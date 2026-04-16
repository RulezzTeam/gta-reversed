# Function: `GetVehicle`

> **Qualified Name:** `CPools::GetVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fc40` |
| **Signature** | `CVehicle * GetVehicle(int32 nRef)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fc40` .. `0x31fc4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fc40
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: CVehicle * GetVehicle(int32 nRef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVehicle @ 0x5f23f4 | CPools
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CVehicle * CPools::GetVehicle(int32 nRef)

{
  CVehicle *pCVar1;
  
  pCVar1 = GetVehicle(nRef);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fc4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5f23f4, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31fc4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nRef | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nRef | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CVehicle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fc40 | — |
| stmt_0 | StmtNode | call | 0x31fc4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5f23f4, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31fc4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fc4c | (register, 0x4000, 8) = (ram, 0x5f23f4, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x5f23f4, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31fc4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc40\n0x31fc4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fc40 | 0x31fc4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc40\n0x31fc4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fc40 | 0x31fc4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nRef | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f23f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetVehicle["GetVehicle"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> GetVehicle
    LoadAfter_caller["LoadAfter"]
    LoadAfter_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    GetPoolVehicle_caller["GetPoolVehicle"]
    GetPoolVehicle_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetVehicle
    GetVehicle_callee["GetVehicle"]
    GetVehicle -->|"call"| GetVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleGangDriveBy` | `0x68ae28` |
| `CreateTask` | `CTaskComplexMedicTreatInjuredPed` | `0x6847ec` |
| `CreateTask` | `CTaskComplexOpenPassengerDoor` | `0x68825c` |
| `CreateTask` | `CTaskSimpleCarSetTempAction` | `0x687de0` |
| `CreateTask` | `CTaskComplexLeaveCarAndDie` | `0x687154` |
| `CreateTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x686308` |
| `CreateTask` | `CTaskSimpleGunControl` | `0x68acb8` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x6891d8` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68953c` |
| `CreateTask` | `CTaskComplexDestroyCar` | `0x68a9a0` |
| `CreateTask` | `CTaskComplexLeaveCar` | `0x687014` |
| `CreateTask` | `CTaskComplexLeaveCarAndWander` | `0x6873a0` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x689a54` |
| `CreateTask` | `CTaskSimpleEvasiveStep` | `0x68604c` |
| `CreateTask` | `CTaskComplexSeekEntityAiming` | `0x68a760` |
| `CreateTask` | `CTaskComplexCarDrive` | `0x6880a0` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x688e78` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6896ec` |
| `CreateTask` | `CTaskComplexCarDriveMissionFleeScene` | `0x6881b4` |
| `CreateTask` | `CTaskComplexEnterCarAsPassengerTimed` | `0x6877e8` |
| `CreateTask` | `CTaskComplexDrivePointRoute` | `0x687c44` |
| `CreateTask` | `CTaskComplexLeaveCarAndFlee` | `0x687260` |
| `CreateTask` | `CTaskComplexEnterCarAsPassenger` | `0x686e60` |
| `CreateTask` | `CTaskSimpleCarDriveTimed` | `0x687b60` |
| `CreateTask` | `CTaskComplexGoPickUpEntity` | `0x685b24` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x689028` |
| `CreateTask` | `CTaskComplexScreamInCarThenLeave` | `0x6874b4` |
| `CreateTask` | `CTaskComplexHitPedWithCar` | `0x686420` |
| `CreateTask` | `CTaskComplexCarDriveMissionKillPed` | `0x68831c` |
| `CreateTask` | `CTaskSimpleJetPack` | `0x68b2e0` |
| `CreateTask` | `CTaskComplexEvasiveCower` | `0x686ae8` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x689388` |
| `CreateTask` | `CTaskComplexGoToPointAnyMeans` | `0x689e68` |
| `CreateTask` | `CTaskSimpleHurtPedWithCar` | `0x6865a0` |
| `CreateTask` | `CTaskComplexWalkRoundObject` | `0x686950` |
| `CreateTask` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x689fbc` |
| `CreateTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x687a24` |
| `CreateTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6898a0` |
| `CreateTask` | `CTaskComplexEvasiveStep` | `0x68618c` |
| `CreateTask` | `CTaskComplexCarDriveWander` | `0x6876fc` |
| `CreateTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x6884d4` |
| `CreateTask` | `CTaskComplexFleeAnyMeans` | `0x68a338` |
| `CreateTask` | `CTaskSimpleKillPedWithCar` | `0x6864e0` |
| `CreateTask` | `CTaskComplexLeaveBoat` | `0x687964` |
| `CreateTask` | `CTaskComplexGoToPointAiming` | `0x68a148` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `LoadAfter` | `CTheScripts` | `0x67c7bc` |
| `CreateTask` | `CTaskComplexSmartFleeEntity` | `0x689c08` |
| `GetPoolVehicle` | `—` | `0x675ce8` |
| `CreateTask` | `CTaskSimpleClimb` | `0x6852a8` |
| `CreateTask` | `CTaskComplexCarDriveMission` | `0x687ecc` |
| `CreateTask` | `CTaskComplexWalkRoundCar` | `0x686660` |
| `CreateTask` | `CTaskSimpleUseGun` | `0x68aab4` |
| `CreateTask` | `CTaskComplexDriveToPoint` | `0x687574` |
| `CreateTask` | `CTaskComplexGoToPointShooting` | `0x68867c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVehicle` | `CPools` | `0x5f23f4` | `0x31fc4c` | No | No |  |

## Reference Graph

**Incoming:** 68 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68483c` | CTaskComplexMedicTreatInjuredPed::CreateTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685378` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685bf0` | CTaskComplexGoPickUpEntity::CreateTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686118` | CTaskSimpleEvasiveStep::CreateTask | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68625c` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686358` | CTaskComplexEvasiveDiveAndGetUp::CreateTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686470` | CTaskComplexHitPedWithCar::CreateTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686530` | CTaskSimpleKillPedWithCar::CreateTask | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6865f0` | CTaskSimpleHurtPedWithCar::CreateTask | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6866b0` | CTaskComplexWalkRoundCar::CreateTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686a6c` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686bb8` | CTaskComplexEvasiveCower::CreateTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686eb0` | CTaskComplexEnterCarAsPassenger::CreateTask | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687064` | CTaskComplexLeaveCar::CreateTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6871a4` | CTaskComplexLeaveCarAndDie::CreateTask | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6872b0` | CTaskComplexLeaveCarAndFlee::CreateTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6873f0` | CTaskComplexLeaveCarAndWander::CreateTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687504` | CTaskComplexScreamInCarThenLeave::CreateTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6876b0` | CTaskComplexDriveToPoint::CreateTask | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68774c` | CTaskComplexCarDriveWander::CreateTask | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687834` | CTaskComplexEnterCarAsPassengerTimed::CreateTask | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6879b4` | CTaskComplexLeaveBoat::CreateTask | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687a74` | CTaskComplexEnterCarAsPassengerWait::CreateTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687bb0` | CTaskSimpleCarDriveTimed::CreateTask | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687c94` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687e30` | CTaskSimpleCarSetTempAction::CreateTask | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687f1c` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687fe8` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6880f0` | CTaskComplexCarDrive::CreateTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688200` | CTaskComplexCarDriveMissionFleeScene::CreateTask | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6882ac` | CTaskComplexOpenPassengerDoor::CreateTask | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68836c` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688438` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688524` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68879c` | CTaskComplexGoToPointShooting::CreateTask | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688f44` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6890f4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6892a4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689454` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689608` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6897b8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68996c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689b20` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689cd4` | CTaskComplexSmartFleeEntity::CreateTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689f30` | CTaskComplexGoToPointAnyMeans::CreateTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a084` | CTaskComplexTurnToFaceEntityOrCoord::CreateTask | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a240` | CTaskComplexGoToPointAiming::CreateTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a408` | CTaskComplexFleeAnyMeans::CreateTask | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a830` | CTaskComplexSeekEntityAiming::CreateTask | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a9f0` | CTaskComplexDestroyCar::CreateTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ab84` | CTaskSimpleUseGun::CreateTask | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ad80` | CTaskSimpleGunControl::CreateTask | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68aef0` | CTaskSimpleGangDriveBy::CreateTask | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b424` | CTaskSimpleJetPack::CreateTask | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a1b8` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a2a8` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a30c` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c8d4` | CTheScripts::LoadAfter | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675cf0` | GetPoolVehicle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6787b4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678990` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6789d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678a58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678abc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678b08` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678b80` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678bcc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678c54` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPools::GetVehicle | CPools | DATA | Yes | Yes |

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

