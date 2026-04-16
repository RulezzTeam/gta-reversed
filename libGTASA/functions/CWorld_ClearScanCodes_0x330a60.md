# Function: `ClearScanCodes`

> **Qualified Name:** `CWorld::ClearScanCodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330a60` |
| **Signature** | `void ClearScanCodes(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330a60` .. `0x330a6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330a60
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ClearScanCodes(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 */

void CWorld::ClearScanCodes(void)

{
  ClearScanCodes();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330a6c` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 1 | `0x330a6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330a60 | — |
| stmt_0 | StmtNode | call | 0x330a6c | 0 |
| expr_1 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330a6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330a6c | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 1 | 0x330a6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a60\n0x330a6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330a60 | 0x330a6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a60\n0x330a6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330a60 | 0x330a6f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ce20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearScanCodes["ClearScanCodes"]
    FindAngleToWeaveThroughTraffic_caller["FindAngleToWeaveThroughTraffic"]
    FindAngleToWeaveThroughTraffic_caller --> ClearScanCodes
    ScanForNearbyEntities_caller["ScanForNearbyEntities"]
    ScanForNearbyEntities_caller --> ClearScanCodes
    CheckCollision_SimpleCar_caller["CheckCollision_SimpleCar"]
    CheckCollision_SimpleCar_caller --> ClearScanCodes
    GetObjectsInFrustum_caller["GetObjectsInFrustum"]
    GetObjectsInFrustum_caller --> ClearScanCodes
    BuildCacheOfCameraCollision_caller["BuildCacheOfCameraCollision"]
    BuildCacheOfCameraCollision_caller --> ClearScanCodes
    RcbanditCheckHitWheels_caller["RcbanditCheckHitWheels"]
    RcbanditCheckHitWheels_caller --> ClearScanCodes
    ProcessCollision_caller["ProcessCollision"]
    ProcessCollision_caller --> ClearScanCodes
    ScanToGrab_caller["ScanToGrab"]
    ScanToGrab_caller --> ClearScanCodes
    RenderStoredShadows_caller["RenderStoredShadows"]
    RenderStoredShadows_caller --> ClearScanCodes
    Process_caller["Process"]
    Process_caller --> ClearScanCodes
    ScanForEntitiesInRange_caller["ScanForEntitiesInRange"]
    ScanForEntitiesInRange_caller --> ClearScanCodes
    Update_caller["Update"]
    Update_caller --> ClearScanCodes
    MarkSurroundingEntitiesForCollisionWithTrain_caller["MarkSurroundingEntitiesForCollisionWithTrain"]
    MarkSurroundingEntitiesForCollisionWithTrain_caller --> ClearScanCodes
    RequestObjectsInFrustum_caller["RequestObjectsInFrustum"]
    RequestObjectsInFrustum_caller --> ClearScanCodes
    ScanForPedDanger_caller["ScanForPedDanger"]
    ScanForPedDanger_caller --> ClearScanCodes
    Update_caller["Update"]
    Update_caller --> ClearScanCodes
    DeadPedMakesTyresBloody_caller["DeadPedMakesTyresBloody"]
    DeadPedMakesTyresBloody_caller --> ClearScanCodes
    FindObjectToSteal_caller["FindObjectToSteal"]
    FindObjectToSteal_caller --> ClearScanCodes
    AddModelsToRequestList_caller["AddModelsToRequestList"]
    AddModelsToRequestList_caller --> ClearScanCodes
    _ColEntityCache_Update_caller["_ColEntityCache_Update"]
    _ColEntityCache_Update_caller --> ClearScanCodes
    ScanWorld_caller["ScanWorld"]
    ScanWorld_caller --> ClearScanCodes
    GeneratePolysForStaticShadow_caller["GeneratePolysForStaticShadow"]
    GeneratePolysForStaticShadow_caller --> ClearScanCodes
    ProcessShift_caller["ProcessShift"]
    ProcessShift_caller --> ClearScanCodes
    FindMaximumSpeedForThisCarInTraffic_caller["FindMaximumSpeedForThisCarInTraffic"]
    FindMaximumSpeedForThisCarInTraffic_caller --> ClearScanCodes
    CalcPedRoute_caller["CalcPedRoute"]
    CalcPedRoute_caller --> ClearScanCodes
    DoBladeCollision_caller["DoBladeCollision"]
    DoBladeCollision_caller --> ClearScanCodes
    CheckCollision_caller["CheckCollision"]
    CheckCollision_caller --> ClearScanCodes
    HasGlassBeenShatteredAtCoors_caller["HasGlassBeenShatteredAtCoors"]
    HasGlassBeenShatteredAtCoors_caller --> ClearScanCodes
    AddLodsToRequestList_caller["AddLodsToRequestList"]
    AddLodsToRequestList_caller --> ClearScanCodes
    FindPlaneCreationCoors_caller["FindPlaneCreationCoors"]
    FindPlaneCreationCoors_caller --> ClearScanCodes
    DeleteRwObjectsBehindCamera_caller["DeleteRwObjectsBehindCamera"]
    DeleteRwObjectsBehindCamera_caller --> ClearScanCodes
    ClearScanCodes_callee["ClearScanCodes"]
    ClearScanCodes -->|"call"| ClearScanCodes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindAngleToWeaveThroughTraffic` | `CCarCtrl` | `0x4b2e3c` |
| `ScanForNearbyEntities` | `CInterestingEvents` | `0x6beb34` |
| `CheckCollision_SimpleCar` | `CPhysical` | `0x5e2db0` |
| `GetObjectsInFrustum` | `CRenderer` | `0x5f76ac` |
| `BuildCacheOfCameraCollision` | `CCollision` | `0x4a23d8` |
| `RcbanditCheckHitWheels` | `CAutomobile` | `0x779294` |
| `ProcessCollision` | `CPhysical` | `0x5e2668` |
| `ScanToGrab` | `CTaskSimpleClimb` | `0x749244` |
| `RenderStoredShadows` | `CShadows` | `0x7def10` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `ScanForEntitiesInRange` | `CEntityScanner` | `0x6b5dd4` |
| `Update` | `CCover` | `0x6d5610` |
| `MarkSurroundingEntitiesForCollisionWithTrain` | `—` | `0x7a26dc` |
| `RequestObjectsInFrustum` | `CRenderer` | `0x5f7014` |
| `ScanForPedDanger` | `CCarCtrl` | `0x4b237c` |
| `Update` | `IKChainManager_c` | `0x6d338c` |
| `DeadPedMakesTyresBloody` | `CPed` | `0x77e79c` |
| `FindObjectToSteal` | `CPlayerInfo` | `0x5ef89c` |
| `AddModelsToRequestList` | `CStreaming` | `0x492874` |
| `_ColEntityCache_Update` | `CPlantMgr` | `0x48f97c` |
| `ScanWorld` | `CRenderer` | `0x5f43bc` |
| `GeneratePolysForStaticShadow` | `CShadows` | `0x7dd99c` |
| `ProcessShift` | `CPhysical` | `0x5e4a34` |
| `FindMaximumSpeedForThisCarInTraffic` | `CCarCtrl` | `0x4b17a8` |
| `CalcPedRoute` | `CPedPath` | `0x4e2490` |
| `DoBladeCollision` | `CVehicle` | `0x7ab5dc` |
| `CheckCollision` | `CPhysical` | `0x5e2e30` |
| `HasGlassBeenShatteredAtCoors` | `CGlass` | `0x7d1ef4` |
| `AddLodsToRequestList` | `CStreaming` | `0x492b6c` |
| `FindPlaneCreationCoors` | `CPlane` | `0x79c41c` |
| `DeleteRwObjectsBehindCamera` | `CStreaming` | `0x4984f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x330a6c` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e2634` | CPedPath::CalcPedRoute | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fae8` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4986ac` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4987b8` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498930` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498a3c` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498bbc` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492954` | CStreaming::AddModelsToRequestList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492c24` | CStreaming::AddLodsToRequestList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2550` | CCollision::BuildCacheOfCameraCollision | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b18cc` | CCarCtrl::FindMaximumSpeedForThisCarInTraffic | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2470` | CCarCtrl::ScanForPedDanger | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2f40` | CCarCtrl::FindAngleToWeaveThroughTraffic | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e29cc` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2f10` | CPhysical::CheckCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2dec` | CPhysical::CheckCollision_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4ba4` | CPhysical::ProcessShift | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4c9c` | CPhysical::ProcessShift | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eee9c` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef984` | CPlayerInfo::FindObjectToSteal | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f44d0` | CRenderer::ScanWorld | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7244` | CRenderer::RequestObjectsInFrustum | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f773c` | CRenderer::GetObjectsInFrustum | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5f28` | CEntityScanner::ScanForEntitiesInRange | CEntityScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6becf4` | CInterestingEvents::ScanForNearbyEntities | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d33c8` | IKChainManager_c::Update | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5abc` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7493a8` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779354` | CAutomobile::RcbanditCheckHitWheels | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e85c` | CPed::DeadPedMakesTyresBloody | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c5f0` | CPlane::FindPlaneCreationCoors | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2798` | MarkSurroundingEntitiesForCollisionWithTrain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab824` | CVehicle::DoBladeCollision | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1fb0` | CGlass::HasGlassBeenShatteredAtCoors | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ddaac` | CShadows::GeneratePolysForStaticShadow | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7df288` | CShadows::RenderStoredShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CWorld::ClearScanCodes | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

