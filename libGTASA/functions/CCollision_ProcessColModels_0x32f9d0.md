# Function: `ProcessColModels`

> **Qualified Name:** `CCollision::ProcessColModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f9d0` |
| **Signature** | `int32 ProcessColModels(CMatrix * matA, CColModel * colModelA, CMatrix * matB, CColModel * colModelB, CColPoint * aColPoints, CColPoint * aLineColPoints, float * aLineRatios, bool bReturnAllCollisions)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f9d0` .. `0x32f9df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f9d0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: int32 ProcessColModels(CMatrix * matA, CColModel * colModelA, CMatrix * matB, CColModel * colModelB, CColPoint * aColPoints, CColPoint * aLineColPoints, float * aLineRatios, bool bReturnAllCollisions)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessColModels @ 0x49f854 | CCollision
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: CColPoint * | CColPoint
 * TYPE: float * | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

int32 CCollision::ProcessColModels
                (CMatrix *matA,CColModel *colModelA,CMatrix *matB,CColModel *colModelB,
                CColPoint *aColPoints,CColPoint *aLineColPoints,float *aLineRatios,
                bool bReturnAllCollisions)

{
  int32 iVar1;
  
  iVar1 = ProcessColModels(matA,colModelA,matB,colModelB,aColPoints,aLineColPoints,aLineRatios,
                           bReturnAllCollisions);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f9dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x49f854, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f9dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32f9dc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matA | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| matB | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| colModelA | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| aColPoints | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| colModelB | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| aLineRatios | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| aLineColPoints | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| bReturnAllCollisions | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matA | CMatrix * | 1 |
| matB | CMatrix * | 1 |
| colModelA | CColModel * | 1 |
| aColPoints | CColPoint * | 1 |
| colModelB | CColModel * | 1 |
| aLineRatios | float * | 1 |
| aLineColPoints | CColPoint * | 1 |
| bReturnAllCollisions | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 10

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f9d0 | — |
| stmt_0 | StmtNode | call | 0x32f9dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x49f854, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f9dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32f9dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f9dc | (register, 0x4000, 4) = (ram, 0x49f854, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 1)) | (register, 0x4000, 4) | (ram, 0x49f854, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f9dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32f9dc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f9d0\n0x32f9dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f9d0 | 0x32f9dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f9d0\n0x32f9df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f9d0 | 0x32f9df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matA | CMatrix * |
| parameter | matB | CMatrix * |
| parameter | colModelA | CColModel * |
| parameter | aColPoints | CColPoint * |
| parameter | colModelB | CColModel * |
| parameter | aLineRatios | float * |
| parameter | aLineColPoints | CColPoint * |
| parameter | bReturnAllCollisions | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49f854, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessColModels["ProcessColModels"]
    TestSafeForRealObject_caller["TestSafeForRealObject"]
    TestSafeForRealObject_caller --> ProcessColModels
    ClearSpaceForMissionEntity_caller["ClearSpaceForMissionEntity"]
    ClearSpaceForMissionEntity_caller --> ProcessColModels
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> ProcessColModels
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> ProcessColModels
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> ProcessColModels
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ProcessColModels
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> ProcessColModels
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> ProcessColModels
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> ProcessColModels
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessColModels
    ScanToGrabSectorList_caller["ScanToGrabSectorList"]
    ScanToGrabSectorList_caller --> ProcessColModels
    IsPositionClearOfCars_caller["IsPositionClearOfCars"]
    IsPositionClearOfCars_caller --> ProcessColModels
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> ProcessColModels
    DettachEntityFromEntity_caller["DettachEntityFromEntity"]
    DettachEntityFromEntity_caller --> ProcessColModels
    AddDeadPedInFrontOfCar_caller["AddDeadPedInFrontOfCar"]
    AddDeadPedInFrontOfCar_caller --> ProcessColModels
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> ProcessColModels
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> ProcessColModels
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> ProcessColModels
    TestSphereAgainstSectorList_caller["TestSphereAgainstSectorList"]
    TestSphereAgainstSectorList_caller --> ProcessColModels
    BladeColSectorList_caller["BladeColSectorList"]
    BladeColSectorList_caller --> ProcessColModels
    ProcessColModels_callee["ProcessColModels"]
    ProcessColModels -->|"call"| ProcessColModels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestSafeForRealObject` | `CPopulation` | `0x6ce0f8` |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x519be0` |
| `ProcessEntityCollision` | `CPed` | `0x6996dc` |
| `StartAnim` | `CTaskSimpleGetUp` | `0x743bb0` |
| `ProcessEntityCollision` | `CPhysical` | `0x5e9a48` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `ProcessEntityCollision` | `CBike` | `0x786dac` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `ProcessEntityCollision` | `CMonsterTruck` | `0x798c6c` |
| `ProcessControl` | `CPed` | `0x698730` |
| `ScanToGrabSectorList` | `CTaskSimpleClimb` | `0x74a290` |
| `IsPositionClearOfCars` | `CPedPlacement` | `0x6bfb7c` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `DettachEntityFromEntity` | `CPhysical` | `0x5ead74` |
| `AddDeadPedInFrontOfCar` | `CPopulation` | `0x6cf0c0` |
| `ProcessEntityCollision` | `CAutomobile` | `0x77c60c` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `ProcessEntityCollision` | `CTrailer` | `0x79f958` |
| `TestSphereAgainstSectorList` | `CWorld` | `0x610858` |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessColModels` | `CCollision` | `0x49f854` | `0x32f9dc` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7abc50` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519d54` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9ac8` | CPhysical::ProcessEntityCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eae54` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610a2c` | CWorld::TestSphereAgainstSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698994` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699920` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a304` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfc20` | CPedPlacement::IsPositionClearOfCars | CPedPlacement | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce304` | CPopulation::TestSafeForRealObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf290` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db7c0` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d0e4` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743cd4` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a8d4` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a688` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773190` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c7c8` | CAutomobile::ProcessEntityCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786e84` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786fb4` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798d40` | CMonsterTruck::ProcessEntityCollision | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79facc` | CTrailer::ProcessEntityCollision | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802024` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCollision::ProcessColModels | CCollision | DATA | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

