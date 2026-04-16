# Function: `ProcessVerticalLine`

> **Qualified Name:** `CWorld::ProcessVerticalLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fe60` |
| **Signature** | `bool ProcessVerticalLine(CVector * vecStart, float zEnd, CColPoint * colPoint, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, CStoredCollPoly * pStoredPoly)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fe60` .. `0x31fe6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fe60
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool ProcessVerticalLine(CVector * vecStart, float zEnd, CColPoint * colPoint, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, CStoredCollPoly * pStoredPoly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x60a700 | CWorld
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CEntity * * | CEntity
 * TYPE: CColPoint * | CColPoint
 * TYPE: bool | bool
 * TYPE: CStoredCollPoly * | CStoredCollPoly
 */

bool CWorld::ProcessVerticalLine
               (CVector *vecStart,float zEnd,CColPoint *colPoint,CEntity **refEntityPtr,
               bool bCheckBuildings,bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,
               bool bCheckDummies,bool bSeeThroughStuff,CStoredCollPoly *pStoredPoly)

{
  bool bVar1;
  
  bVar1 = ProcessVerticalLine(vecStart,zEnd,colPoint,refEntityPtr,bCheckBuildings,bCheckVehicles,
                              bCheckPeds,bCheckObjects,bCheckDummies,bSeeThroughStuff,pStoredPoly);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fe6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60a700, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31fe6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31fe6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| zEnd | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vecStart | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| refEntityPtr | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| colPoint | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bCheckVehicles | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| bCheckBuildings | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bCheckObjects | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bCheckPeds | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| bSeeThroughStuff | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| bCheckDummies | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 28 | 17 |
| pStoredPoly | (stack, 0x8, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| zEnd | float | 1 |
| vecStart | CVector * | 1 |
| refEntityPtr | CEntity * * | 1 |
| colPoint | CColPoint * | 1 |
| bCheckVehicles | bool | 1 |
| bCheckBuildings | bool | 1 |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| bSeeThroughStuff | bool | 1 |
| bCheckDummies | bool | 1 |
| pStoredPoly | CStoredCollPoly * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 12 | Edges: 13

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fe60 | — |
| stmt_0 | StmtNode | call | 0x31fe6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x60a700, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31fe6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31fe6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fe6c | (register, 0x4000, 1) = (ram, 0x60a700, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 8)) | (register, 0x4000, 1) | (ram, 0x60a700, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31fe6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31fe6c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bSeeThroughStuff | bool | parameter | 0 | 0 | 0 |
| 8 | pStoredPoly | CStoredCollPoly * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe60\n0x31fe6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fe60 | 0x31fe6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe60\n0x31fe6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fe60 | 0x31fe6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | zEnd | float |
| parameter | vecStart | CVector * |
| parameter | refEntityPtr | CEntity * * |
| parameter | colPoint | CColPoint * |
| parameter | bCheckVehicles | bool |
| parameter | bCheckBuildings | bool |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | bSeeThroughStuff | bool |
| parameter | bCheckDummies | bool |
| parameter | pStoredPoly | CStoredCollPoly * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60a700, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessVerticalLine["ProcessVerticalLine"]
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> ProcessVerticalLine
    PlaceOnRoadProperly_caller["PlaceOnRoadProperly"]
    PlaceOnRoadProperly_caller --> ProcessVerticalLine
    Update_caller["Update"]
    Update_caller --> ProcessVerticalLine
    GenerateOneEmergencyServicesCar_caller["GenerateOneEmergencyServicesCar"]
    GenerateOneEmergencyServicesCar_caller --> ProcessVerticalLine
    IsRoomForPedToLeaveCar_caller["IsRoomForPedToLeaveCar"]
    IsRoomForPedToLeaveCar_caller --> ProcessVerticalLine
    FindZCoorForPed_caller["FindZCoorForPed"]
    FindZCoorForPed_caller --> ProcessVerticalLine
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> ProcessVerticalLine
    GetLightingFromCollisionBelow_caller["GetLightingFromCollisionBelow"]
    GetLightingFromCollisionBelow_caller --> ProcessVerticalLine
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> ProcessVerticalLine
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ProcessVerticalLine
    GetCameraStickModifier_caller["GetCameraStickModifier"]
    GetCameraStickModifier_caller --> ProcessVerticalLine
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> ProcessVerticalLine
    Init_caller["Init"]
    Init_caller --> ProcessVerticalLine
    DoHeliDustEffect_caller["DoHeliDustEffect"]
    DoHeliDustEffect_caller --> ProcessVerticalLine
    DragCarToPoint_caller["DragCarToPoint"]
    DragCarToPoint_caller --> ProcessVerticalLine
    UpdateSoundDistances_caller["UpdateSoundDistances"]
    UpdateSoundDistances_caller --> ProcessVerticalLine
    TestPedStuck_caller["TestPedStuck"]
    TestPedStuck_caller --> ProcessVerticalLine
    ProcessVerticalLineUsingCache_caller["ProcessVerticalLineUsingCache"]
    ProcessVerticalLineUsingCache_caller --> ProcessVerticalLine
    GetLightingFromCollision_caller["GetLightingFromCollision"]
    GetLightingFromCollision_caller --> ProcessVerticalLine
    AddRain_caller["AddRain"]
    AddRain_caller --> ProcessVerticalLine
    CalculateGroundHeight_caller["CalculateGroundHeight"]
    CalculateGroundHeight_caller --> ProcessVerticalLine
    IsInAir_caller["IsInAir"]
    IsInAir_caller --> ProcessVerticalLine
    GetWaterDepth_caller["GetWaterDepth"]
    GetWaterDepth_caller --> ProcessVerticalLine
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> ProcessVerticalLine
    PreRender_caller["PreRender"]
    PreRender_caller --> ProcessVerticalLine
    ChoosePutDownHeight_caller["ChoosePutDownHeight"]
    ChoosePutDownHeight_caller --> ProcessVerticalLine
    IsWanderPathClear_caller["IsWanderPathClear"]
    IsWanderPathClear_caller --> ProcessVerticalLine
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessVerticalLine
    TryToStartFireAtCoors_caller["TryToStartFireAtCoors"]
    TryToStartFireAtCoors_caller --> ProcessVerticalLine
    GetValue_caller["GetValue"]
    GetValue_caller --> ProcessVerticalLine
    DrawDebugAngledSquare_caller["DrawDebugAngledSquare"]
    DrawDebugAngledSquare_caller --> ProcessVerticalLine
    TryToGenerateCopCar_caller["TryToGenerateCopCar"]
    TryToGenerateCopCar_caller --> ProcessVerticalLine
    GetGroundLevel_caller["GetGroundLevel"]
    GetGroundLevel_caller --> ProcessVerticalLine
    IsSkateable_caller["IsSkateable"]
    IsSkateable_caller --> ProcessVerticalLine
    FindPositionOnTrackFromCoors_caller["FindPositionOnTrackFromCoors"]
    FindPositionOnTrackFromCoors_caller --> ProcessVerticalLine
    PlaceOnRoadProperly_caller["PlaceOnRoadProperly"]
    PlaceOnRoadProperly_caller --> ProcessVerticalLine
    GetGroundLevel_WS_caller["GetGroundLevel_WS"]
    GetGroundLevel_WS_caller --> ProcessVerticalLine
    TryToGenerateCopPed_caller["TryToGenerateCopPed"]
    TryToGenerateCopPed_caller --> ProcessVerticalLine
    RenderFogEffect_caller["RenderFogEffect"]
    RenderFogEffect_caller --> ProcessVerticalLine
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessVerticalLine
    CreateConvoy_caller["CreateConvoy"]
    CreateConvoy_caller --> ProcessVerticalLine
    PreRender_caller["PreRender"]
    PreRender_caller --> ProcessVerticalLine
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> ProcessVerticalLine
    IsInTunnel_caller["IsInTunnel"]
    IsInTunnel_caller --> ProcessVerticalLine
    DrawDebugSquare_caller["DrawDebugSquare"]
    DrawDebugSquare_caller --> ProcessVerticalLine
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    ProcessVerticalLine -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x77f698` |
| `Update` | `CExplosion` | `0x7fdc88` |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf388` |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` |
| `FindZCoorForPed` | `CPedPlacement` | `0x6bfc3c` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `GetLightingFromCollisionBelow` | `CObject` | `0x63ddd4` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `MakeAbortable` | `CTaskComplexLeaveCar` | `0x702ba8` |
| `GetCameraStickModifier` | `CTaskSimpleClimb` | `0x748f54` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |
| `Init` | `BreakObject_c` | `0x63a438` |
| `DoHeliDustEffect` | `CAutomobile` | `0x780db0` |
| `DragCarToPoint` | `CCarCtrl` | `0x4b12c8` |
| `UpdateSoundDistances` | `CCamera` | `0x5bcdc8` |
| `TestPedStuck` | `CPedStuckChecker` | `0x6b53ec` |
| `ProcessVerticalLineUsingCache` | `CPointLights` | `0x7d67a0` |
| `GetLightingFromCollision` | `CTrainNode` | `0x79fd30` |
| `AddRain` | `CWeather` | `0x7f1d1c` |
| `CalculateGroundHeight` | `CCamera` | `0x5ba958` |
| `IsInAir` | `CPedGeometryAnalyser` | `0x6aa3e0` |
| `GetWaterDepth` | `CWaterLevel` | `0x7c0178` |
| `RenderReflections` | `CCoronas` | `0x7c647c` |
| `PreRender` | `CObject` | `0x63de48` |
| `ChoosePutDownHeight` | `CTaskSimpleHoldEntity` | `0x75f32c` |
| `IsWanderPathClear` | `CPedGeometryAnalyser` | `0x6a9b68` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `TryToStartFireAtCoors` | `CCreepingFire` | `0x5d4c6c` |
| `GetValue` | `FxInfoGroundCollide_c` | `0x53b5ac` |
| `DrawDebugAngledSquare` | `CTheScripts` | `0x5184a8` |
| `TryToGenerateCopCar` | `CSetPiece` | `0x52dac8` |
| `GetGroundLevel` | `CWaterLevel` | `0x7bff84` |
| `IsSkateable` | `CPopulation` | `0x6ce98c` |
| `FindPositionOnTrackFromCoors` | `CTrain` | `0x7a3400` |
| `PlaceOnRoadProperly` | `CBike` | `0x7881f0` |
| `GetGroundLevel_WS` | `CWaterLevel` | `0x7c0028` |
| `TryToGenerateCopPed` | `CSetPiece` | `0x52dcb0` |
| `RenderFogEffect` | `CPointLights` | `0x7d6068` |
| `ProcessPed` | `CTaskSimpleInAir` | `0x745550` |
| `CreateConvoy` | `CCarCtrl` | `0x4af450` |
| `PreRender` | `CCutsceneObject` | `0x650f44` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |
| `IsInTunnel` | `CTrain` | `0x7a0114` |
| `DrawDebugSquare` | `CTheScripts` | `0x516b08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x60a700` | `0x31fe6c` | No | No |  |

## Reference Graph

**Incoming:** 74 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5baa64` | CCamera::CalculateGroundHeight | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717cd0` | CCarEnterExit::IsRoomForPedToLeaveCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717e08` | CCarEnterExit::IsRoomForPedToLeaveCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fdcc` | CTrainNode::GetLightingFromCollision | CTrainNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad1c8` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad210` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af0d8` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af120` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af5c4` | CCarCtrl::CreateConvoy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af600` | CCarCtrl::CreateConvoy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf648` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf690` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b14b4` | CCarCtrl::DragCarToPoint | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b14f0` | CCarCtrl::DragCarToPoint | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b15cc` | CCarCtrl::DragCarToPoint | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1608` | CCarCtrl::DragCarToPoint | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516b74` | CTheScripts::DrawDebugSquare | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516bbc` | CTheScripts::DrawDebugSquare | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516c00` | CTheScripts::DrawDebugSquare | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516c44` | CTheScripts::DrawDebugSquare | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518520` | CTheScripts::DrawDebugAngledSquare | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518568` | CTheScripts::DrawDebugAngledSquare | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5185ac` | CTheScripts::DrawDebugAngledSquare | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5185f0` | CTheScripts::DrawDebugAngledSquare | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52db5c` | CSetPiece::TryToGenerateCopCar | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52dcfc` | CSetPiece::TryToGenerateCopPed | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b630` | FxInfoGroundCollide_c::GetValue | FxInfoGroundCollide_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcedc` | CCamera::UpdateSoundDistances | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4d2c` | CCreepingFire::TryToStartFireAtCoors | CCreepingFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a5f0` | BreakObject_c::Init | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63de28` | CObject::GetLightingFromCollisionBelow | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dea8` | CObject::PreRender | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651130` | CCutsceneObject::PreRender | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6981f4` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9ce4` | CPedGeometryAnalyser::IsWanderPathClear | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9d30` | CPedGeometryAnalyser::IsWanderPathClear | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9da0` | CPedGeometryAnalyser::IsWanderPathClear | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa4dc` | CPedGeometryAnalyser::IsInAir | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5724` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b57f8` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b59a0` | CPedStuckChecker::TestPedStuck | CPedStuckChecker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfcac` | CPedPlacement::FindZCoorForPed | CPedPlacement | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfd0c` | CPedPlacement::FindZCoorForPed | CPedPlacement | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc84c` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cca88` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccb94` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce9f0` | CPopulation::IsSkateable | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702f54` | CTaskComplexLeaveCar::MakeAbortable | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745928` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7491ac` | CTaskSimpleClimb::GetCameraStickModifier | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f3c8` | CTaskSimpleHoldEntity::ChoosePutDownHeight | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f744` | CAutomobile::PlaceOnRoadProperly | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f7bc` | CAutomobile::PlaceOnRoadProperly | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f878` | CAutomobile::PlaceOnRoadProperly | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f8ec` | CAutomobile::PlaceOnRoadProperly | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780e48` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78829c` | CBike::PlaceOnRoadProperly | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788344` | CBike::PlaceOnRoadProperly | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fd64` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0168` | CTrain::IsInTunnel | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a15f8` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1bd0` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1cbc` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a35f0` | CTrain::FindPositionOnTrackFromCoors | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a36e0` | CTrain::FindPositionOnTrackFromCoors | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bffe8` | CWaterLevel::GetGroundLevel | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c00dc` | CWaterLevel::GetGroundLevel_WS | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0208` | CWaterLevel::GetWaterDepth | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6678` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c65f4` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6388` | CPointLights::RenderFogEffect | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6830` | CPointLights::ProcessVerticalLineUsingCache | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f208c` | CWeather::AddRain | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe0e4` | CExplosion::Update | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWorld::ProcessVerticalLine | CWorld | DATA | Yes | Yes |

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

