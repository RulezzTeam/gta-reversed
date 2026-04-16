# Function: `GettPoolVehicleRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3259a0` |
| **Signature** | `int GettPoolVehicleRef(CVehicle * veh)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3259a0` .. `0x3259af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3259a0
 * Signature: int GettPoolVehicleRef(CVehicle * veh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GettPoolVehicleRef @ 0x675cd8 | (global)
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int GettPoolVehicleRef(CVehicle *veh)

{
  int iVar1;
  
  iVar1 = GettPoolVehicleRef(veh);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3259ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x675cd8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3259ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3259ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| veh | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| veh | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3259a0 | — |
| stmt_0 | StmtNode | call | 0x3259ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x675cd8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3259ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3259ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3259ac | (register, 0x4000, 4) = (ram, 0x675cd8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x675cd8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3259ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3259ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3259a0\n0x3259ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3259a0 | 0x3259ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3259a0\n0x3259af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3259a0 | 0x3259af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | veh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x675cd8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GettPoolVehicleRef["GettPoolVehicleRef"]
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    Serialize_caller["Serialize"]
    Serialize_caller --> GettPoolVehicleRef
    GettPoolVehicleRef_callee["GettPoolVehicleRef"]
    GettPoolVehicleRef -->|"call"| GettPoolVehicleRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Serialize` | `CTaskComplexEnterCarAsDriverTimed` | `0x70a718` |
| `Serialize` | `CTaskSimpleEvasiveDive` | `0x720994` |
| `Serialize` | `CTaskComplexEvasiveStep` | `0x720780` |
| `Serialize` | `CTaskComplexCarDriveMissionKillPed` | `0x55a87c` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe0b0` |
| `Serialize` | `CTaskComplexGoPickUpEntity` | `0x761e0c` |
| `Serialize` | `CTaskComplexLeaveCarAndFlee` | `0x70b688` |
| `Serialize` | `CTaskComplexSeekEntityAiming` | `0x764b0c` |
| `Serialize` | `CTaskComplexShuffleSeats` | `0x70c954` |
| `Serialize` | `CTaskComplexCarDriveWander` | `0x70be60` |
| `Serialize` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x74005c` |
| `Serialize` | `CTaskSimpleGunControl` | `0x6ee254` |
| `Serialize` | `CTaskComplexEnterBoatAsDriver` | `0x70ada0` |
| `Serialize` | `CTaskComplexDrivePointRoute` | `0x70c5c4` |
| `Serialize` | `CTaskComplexEvasiveDiveAndGetUp` | `0x720b34` |
| `Serialize` | `CTaskComplexMedicTreatInjuredPed` | `0x724b5c` |
| `Serialize` | `CTaskSimpleKillPedWithCar` | `0x720ef4` |
| `Serialize` | `CTaskComplexGoToPointAiming` | `0x73f2bc` |
| `Serialize` | `CTaskComplexGoToPointShooting` | `0x7406e8` |
| `Serialize` | `CTaskComplexLeaveCarAsPassengerWait` | `0x70ac30` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bd7c` |
| `Serialize` | `CTaskComplexEnterCarAsDriver` | `0x709d74` |
| `Serialize` | `CTaskComplexEvasiveCower` | `0x721af8` |
| `Serialize` | `CTaskComplexEnterCarAsPassengerWait` | `0x70aa0c` |
| `Serialize` | `CTaskSimpleCarDriveTimed` | `0x4ff04c` |
| `Serialize` | `CTaskComplexEnterCarAsPassengerTimed` | `0x70a88c` |
| `Serialize` | `CTaskSimpleEvasiveStep` | `0x720584` |
| `Serialize` | `CTaskSimpleGangDriveBy` | `0x6eedfc` |
| `Serialize` | `CTaskComplexWalkRoundCar` | `0x7212bc` |
| `Serialize` | `CTaskComplexDriveToPoint` | `0x70c2f8` |
| `Serialize` | `CTaskComplexGoToPointAnyMeans` | `0x73fdf4` |
| `Serialize` | `CTaskComplexCarDriveMissionFleeScene` | `0x55a4b0` |
| `Serialize` | `CTaskComplexCarDrive` | `0x70bc28` |
| `Serialize` | `CTaskComplexLeaveBoat` | `0x70b2ac` |
| `Serialize` | `CTaskSimpleCarDrive` | `0x70babc` |
| `Serialize` | `CTaskComplexLeaveCarAndWander` | `0x70b46c` |
| `Serialize` | `CTaskComplexSmartFleeEntity` | `0x727f74` |
| `Serialize` | `CTaskComplexScreamInCarThenLeave` | `0x70b8c0` |
| `Serialize` | `CTaskSimpleJetPack` | `0x74dc38` |
| `Serialize` | `CTaskComplexEnterCarAsPassenger` | `0x709f58` |
| `Serialize` | `CTaskComplexHitPedWithCar` | `0x720d3c` |
| `Serialize` | `CTaskSimpleHurtPedWithCar` | `0x7210b0` |
| `Serialize` | `CTaskComplexStealCar` | `0x70af1c` |
| `Serialize` | `CTaskComplexCarDriveMission` | `0x70c05c` |
| `Serialize` | `CTaskSimpleCarSetTempAction` | `0x70cb24` |
| `Serialize` | `CTaskComplexDestroyCar` | `0x6ef084` |
| `Serialize` | `CTaskComplexLeaveCar` | `0x70b0d0` |
| `Serialize` | `CTaskComplexGoToCarDoorAndStandStill` | `0x716358` |
| `Serialize` | `CTaskComplexOpenDriverDoor` | `0x70a190` |
| `Serialize` | `CTaskComplexFleeAnyMeans` | `0x7282d8` |
| `Serialize` | `CTaskSimpleClimb` | `0x74d958` |
| `Serialize` | `CTaskComplexWalkRoundObject` | `0x7217a8` |
| `Serialize` | `CTaskComplexOpenPassengerDoor` | `0x70a364` |
| `Serialize` | `CTaskComplexLeaveCarAndDie` | `0x709948` |
| `Serialize` | `CTaskSimpleUseGun` | `0x6edf30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GettPoolVehicleRef` | `—` | `0x675cd8` | `0x3259ac` | No | No |  |

## Reference Graph

**Incoming:** 57 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe210` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff0c4` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bedc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a528` | CTaskComplexCarDriveMissionFleeScene::Serialize | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a8f4` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aa14` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee064` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee378` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eef20` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef0fc` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7099c0` | CTaskComplexLeaveCarAndDie::Serialize | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709dec` | CTaskComplexEnterCarAsDriver::Serialize | CTaskComplexEnterCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709fd4` | CTaskComplexEnterCarAsPassenger::Serialize | CTaskComplexEnterCarAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a208` | CTaskComplexOpenDriverDoor::Serialize | CTaskComplexOpenDriverDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a3dc` | CTaskComplexOpenPassengerDoor::Serialize | CTaskComplexOpenPassengerDoor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a78c` | CTaskComplexEnterCarAsDriverTimed::Serialize | CTaskComplexEnterCarAsDriverTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a900` | CTaskComplexEnterCarAsPassengerTimed::Serialize | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70aa84` | CTaskComplexEnterCarAsPassengerWait::Serialize | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70aca8` | CTaskComplexLeaveCarAsPassengerWait::Serialize | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ae18` | CTaskComplexEnterBoatAsDriver::Serialize | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70af94` | CTaskComplexStealCar::Serialize | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b144` | CTaskComplexLeaveCar::Serialize | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b324` | CTaskComplexLeaveBoat::Serialize | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b4e4` | CTaskComplexLeaveCarAndWander::Serialize | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b700` | CTaskComplexLeaveCarAndFlee::Serialize | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b938` | CTaskComplexScreamInCarThenLeave::Serialize | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bb30` | CTaskSimpleCarDrive::Serialize | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bca0` | CTaskComplexCarDrive::Serialize | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bed4` | CTaskComplexCarDriveWander::Serialize | CTaskComplexCarDriveWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c0d0` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c1c0` | CTaskComplexCarDriveMission::Serialize | CTaskComplexCarDriveMission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c36c` | CTaskComplexDriveToPoint::Serialize | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c63c` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c9cc` | CTaskComplexShuffleSeats::Serialize | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cb98` | CTaskSimpleCarSetTempAction::Serialize | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7163d0` | CTaskComplexGoToCarDoorAndStandStill::Serialize | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7206b0` | CTaskSimpleEvasiveStep::Serialize | CTaskSimpleEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7208ac` | CTaskComplexEvasiveStep::Serialize | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720a0c` | CTaskSimpleEvasiveDive::Serialize | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720bac` | CTaskComplexEvasiveDiveAndGetUp::Serialize | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720db4` | CTaskComplexHitPedWithCar::Serialize | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720f6c` | CTaskSimpleKillPedWithCar::Serialize | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721128` | CTaskSimpleHurtPedWithCar::Serialize | CTaskSimpleHurtPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721330` | CTaskComplexWalkRoundCar::Serialize | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72193c` | CTaskComplexWalkRoundObject::Serialize | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721c24` | CTaskComplexEvasiveCower::Serialize | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724bd4` | CTaskComplexMedicTreatInjuredPed::Serialize | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7280a0` | CTaskComplexSmartFleeEntity::Serialize | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728404` | CTaskComplexFleeAnyMeans::Serialize | CTaskComplexFleeAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f418` | CTaskComplexGoToPointAiming::Serialize | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ff00` | CTaskComplexGoToPointAnyMeans::Serialize | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740180` | CTaskComplexTurnToFaceEntityOrCoord::Serialize | CTaskComplexTurnToFaceEntityOrCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74087c` | CTaskComplexGoToPointShooting::Serialize | CTaskComplexGoToPointShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74da84` | CTaskSimpleClimb::Serialize | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ddfc` | CTaskSimpleJetPack::Serialize | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761f38` | CTaskComplexGoPickUpEntity::Serialize | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764c38` | CTaskComplexSeekEntityAiming::Serialize | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | GettPoolVehicleRef | — | DATA | Yes | Yes |
