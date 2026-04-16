# Function: `GetBoundCentre`

> **Qualified Name:** `CEntity::GetBoundCentre`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d9c0` |
| **Signature** | `CVector GetBoundCentre(CEntity * this)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d9c0` .. `0x32d9cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d9c0
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: CVector GetBoundCentre(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoundCentre @ 0x5cb9f8 | CEntity
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CEntity * | CEntity
 */

CVector __thiscall CEntity::GetBoundCentre(CEntity *this)

{
  RwV3d RVar1;
  
  RVar1 = (RwV3d)GetBoundCentre(this);
  return (CVector)RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d9cc` | **CALL** | `(unique, 0x10000021, 12)` | `(ram, 0x5cb9f8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d9cc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000002d, 12)` | Return from current function |
| 2 | `0x32d9cc` | **COPY** | `(VARIABLE, 0x0, 12)` | `(VARIABLE, 0x0, 12)` | Direct copy/assignment of a value |
| 3 | `0x32d9cc` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000021, 12)` | Type cast without changing bit representation |
| 4 | `0x32d9cc` | **CAST** | `(unique, 0x1000002d, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (VARIABLE, 0x0, 12) | ? | — | 19 | 36 | 17 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d9c0 | — |
| stmt_0 | StmtNode | call | 0x32d9cc | 0 |
| expr_1 | ExprNode | (unique, 0x10000021, 12) (ram, 0x5cb9f8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d9cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x1000002d, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d9cc | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_6 | StmtNode | assignment | 0x32d9cc | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000021, 12) | — | — |
| stmt_8 | StmtNode | assignment | 0x32d9cc | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d9cc | (unique, 0x10000021, 12) = (ram, 0x5cb9f8, 8)((register, 0x4000, 8)) | (unique, 0x10000021, 12) | (ram, 0x5cb9f8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d9cc | return (unique, 0x1000002d, 12) |  | (const, 0x0, 8), (unique, 0x1000002d, 12) | inferred |
| 2 | 0x32d9cc | (VARIABLE, 0x0, 12) = copy((VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (VARIABLE, 0x0, 12) | inferred |
| 3 | 0x32d9cc | (VARIABLE, 0x0, 12) = cast((unique, 0x10000021, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000021, 12) | inferred |
| 4 | 0x32d9cc | (unique, 0x1000002d, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000002d, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d9c0\n0x32d9cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d9c0 | 0x32d9cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d9c0\n0x32d9cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d9c0 | 0x32d9cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cb9f8, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000002d |

## Call Graph

```mermaid
flowchart LR
    GetBoundCentre["GetBoundCentre"]
    GetBoundRect_caller["GetBoundRect"]
    GetBoundRect_caller --> GetBoundCentre
    CheckCameraCollisionObjects_caller["CheckCameraCollisionObjects"]
    CheckCameraCollisionObjects_caller --> GetBoundCentre
    FindClosestCarSectorList_caller["FindClosestCarSectorList"]
    FindClosestCarSectorList_caller --> GetBoundCentre
    GetCoreDataForDWCineyCamMode_caller["GetCoreDataForDWCineyCamMode"]
    GetCoreDataForDWCineyCamMode_caller --> GetBoundCentre
    CheckCameraCollisionPeds_caller["CheckCameraCollisionPeds"]
    CheckCameraCollisionPeds_caller --> GetBoundCentre
    ShouldThisBuildingHaveItsCoverPointsCreated_caller["ShouldThisBuildingHaveItsCoverPointsCreated"]
    ShouldThisBuildingHaveItsCoverPointsCreated_caller --> GetBoundCentre
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> GetBoundCentre
    CheckCameraCollisionBuildings_caller["CheckCameraCollisionBuildings"]
    CheckCameraCollisionBuildings_caller --> GetBoundCentre
    AddBlockade_caller["AddBlockade"]
    AddBlockade_caller --> GetBoundCentre
    ScanToGrabSectorList_caller["ScanToGrabSectorList"]
    ScanToGrabSectorList_caller --> GetBoundCentre
    SlowCarDownForObjectsSectorList_caller["SlowCarDownForObjectsSectorList"]
    SlowCarDownForObjectsSectorList_caller --> GetBoundCentre
    AddBuildingBlockade_caller["AddBuildingBlockade"]
    AddBuildingBlockade_caller --> GetBoundCentre
    TestRoomForDummyObject_caller["TestRoomForDummyObject"]
    TestRoomForDummyObject_caller --> GetBoundCentre
    FindObjectsKindaCollidingSectorList_caller["FindObjectsKindaCollidingSectorList"]
    FindObjectsKindaCollidingSectorList_caller --> GetBoundCentre
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> GetBoundCentre
    WeaveThroughCarsSectorList_caller["WeaveThroughCarsSectorList"]
    WeaveThroughCarsSectorList_caller --> GetBoundCentre
    Process_caller["Process"]
    Process_caller --> GetBoundCentre
    FindObjectsKindaColliding_caller["FindObjectsKindaColliding"]
    FindObjectsKindaColliding_caller --> GetBoundCentre
    ConvertToDummyObject_caller["ConvertToDummyObject"]
    ConvertToDummyObject_caller --> GetBoundCentre
    ScanForObjectPotentialCollisionEvents_caller["ScanForObjectPotentialCollisionEvents"]
    ScanForObjectPotentialCollisionEvents_caller --> GetBoundCentre
    Update_caller["Update"]
    Update_caller --> GetBoundCentre
    CheckCameraCollisionVehicles_caller["CheckCameraCollisionVehicles"]
    CheckCameraCollisionVehicles_caller --> GetBoundCentre
    TestSphereAgainstSectorList_caller["TestSphereAgainstSectorList"]
    TestSphereAgainstSectorList_caller --> GetBoundCentre
    SlowCarDownForCarsSectorList_caller["SlowCarDownForCarsSectorList"]
    SlowCarDownForCarsSectorList_caller --> GetBoundCentre
    GetBoundCentre_callee["GetBoundCentre"]
    GetBoundCentre -->|"call"| GetBoundCentre_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBoundRect` | `CPhysical` | `0x5e05bc` |
| `CheckCameraCollisionObjects` | `CCollision` | `0x4a20c8` |
| `FindClosestCarSectorList` | `CPlayerInfo` | `0x5efb2c` |
| `GetCoreDataForDWCineyCamMode` | `CCam` | `0x5c02e4` |
| `CheckCameraCollisionPeds` | `CCollision` | `0x4a2230` |
| `ShouldThisBuildingHaveItsCoverPointsCreated` | `CCover` | `0x6d5df4` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `CheckCameraCollisionBuildings` | `CCollision` | `0x4a14c0` |
| `AddBlockade` | `CPedPath` | `0x4e2e6c` |
| `ScanToGrabSectorList` | `CTaskSimpleClimb` | `0x74a290` |
| `SlowCarDownForObjectsSectorList` | `CCarCtrl` | `0x4b21d8` |
| `AddBuildingBlockade` | `CPedPath` | `0x4e3160` |
| `TestRoomForDummyObject` | `CPopulation` | `0x6ce384` |
| `FindObjectsKindaCollidingSectorList` | `CWorld` | `0x60e2b0` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `WeaveThroughCarsSectorList` | `CCarCtrl` | `0x4b3300` |
| `Process` | `CStuckCarCheck` | `0x4f0ff4` |
| `FindObjectsKindaColliding` | `CWorld` | `0x60dd40` |
| `ConvertToDummyObject` | `CPopulation` | `0x6cd64c` |
| `ScanForObjectPotentialCollisionEvents` | `CObjectPotentialCollisionScanner` | `0x6b7a8c` |
| `Update` | `CCover` | `0x6d5610` |
| `CheckCameraCollisionVehicles` | `CCollision` | `0x4a1e64` |
| `TestSphereAgainstSectorList` | `CWorld` | `0x610858` |
| `SlowCarDownForCarsSectorList` | `CCarCtrl` | `0x4b1a38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoundCentre` | `CEntity` | `0x5cb9f8` | `0x32d9cc` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e2f20` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2f50` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2f78` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2fa8` | CPedPath::AddBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a15a4` | CCollision::CheckCameraCollisionBuildings | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1fd8` | CCollision::CheckCameraCollisionVehicles | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2184` | CCollision::CheckCameraCollisionObjects | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2308` | CCollision::CheckCameraCollisionPeds | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1ac8` | CCarCtrl::SlowCarDownForCarsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b22a0` | CCarCtrl::SlowCarDownForObjectsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3390` | CCarCtrl::WeaveThroughCarsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3228` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3258` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3280` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e32b0` | CPedPath::AddBuildingBlockade | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f116c` | CStuckCarCheck::Process | CStuckCarCheck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0484` | CCam::GetCoreDataForDWCineyCamMode | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e05cc` | CPhysical::GetBoundRect | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efc1c` | CPlayerInfo::FindClosestCarSectorList | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60dee4` | CWorld::FindObjectsKindaColliding | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60dfa4` | CWorld::FindObjectsKindaColliding | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e064` | CWorld::FindObjectsKindaColliding | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e124` | CWorld::FindObjectsKindaColliding | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e1e0` | CWorld::FindObjectsKindaColliding | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e31c` | CWorld::FindObjectsKindaCollidingSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6109a8` | CWorld::TestSphereAgainstSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7c74` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd670` | CPopulation::ConvertToDummyObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce39c` | CPopulation::TestRoomForDummyObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5930` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5b54` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5e0c` | CCover::ShouldThisBuildingHaveItsCoverPointsCreated | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db5bc` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db45c` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a800` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510dec` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CEntity::GetBoundCentre | CEntity | DATA | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
