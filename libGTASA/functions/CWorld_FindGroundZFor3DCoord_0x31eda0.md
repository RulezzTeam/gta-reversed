# Function: `FindGroundZFor3DCoord`

> **Qualified Name:** `CWorld::FindGroundZFor3DCoord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eda0` |
| **Signature** | `float FindGroundZFor3DCoord(float x, float y, float z, bool * pBool, CEntity * * ppEnt)` |
| **Return Type** | `float` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eda0` .. `0x31edaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eda0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: float FindGroundZFor3DCoord(float x, float y, float z, bool * pBool, CEntity * * ppEnt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindGroundZFor3DCoord @ 0x60f408 | CWorld
 * TYPE: float | float
 * TYPE: CEntity * * | CEntity
 * TYPE: bool * | bool
 */

float CWorld::FindGroundZFor3DCoord(float x,float y,float z,bool *pBool,CEntity **ppEnt)

{
  float fVar1;
  
  fVar1 = FindGroundZFor3DCoord(x,y,z,pBool,ppEnt);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31edac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x60f408, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x31edac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| z | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| ppEnt | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pBool | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| z | float | 1 |
| y | float | 1 |
| ppEnt | CEntity * * | 1 |
| pBool | bool * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| x | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eda0 | — |
| stmt_0 | StmtNode | call | 0x31edac | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x60f408, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31edac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31edac | (register, 0x5000, 4) = (ram, 0x60f408, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x5000, 4) | (ram, 0x60f408, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x31edac | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eda0\n0x31edac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eda0 | 0x31edac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eda0\n0x31edaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eda0 | 0x31edaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | z | float |
| parameter | y | float |
| parameter | ppEnt | CEntity * * |
| parameter | pBool | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60f408, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindGroundZFor3DCoord["FindGroundZFor3DCoord"]
    GeneratePedCreationCoors_caller["GeneratePedCreationCoors"]
    GeneratePedCreationCoors_caller --> FindGroundZFor3DCoord
    CanPedJumpObstacle_caller["CanPedJumpObstacle"]
    CanPedJumpObstacle_caller --> FindGroundZFor3DCoord
    GetLookAlongGroundPos_caller["GetLookAlongGroundPos"]
    GetLookAlongGroundPos_caller --> FindGroundZFor3DCoord
    CamControl_caller["CamControl"]
    CamControl_caller --> FindGroundZFor3DCoord
    GeneratePedCreationCoors_Interior_caller["GeneratePedCreationCoors_Interior"]
    GeneratePedCreationCoors_Interior_caller --> FindGroundZFor3DCoord
    Update_caller["Update"]
    Update_caller --> FindGroundZFor3DCoord
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> FindGroundZFor3DCoord
    UpdateZCoordinate_caller["UpdateZCoordinate"]
    UpdateZCoordinate_caller --> FindGroundZFor3DCoord
    Update_caller["Update"]
    Update_caller --> FindGroundZFor3DCoord
    GeneratePanesForWindow_caller["GeneratePanesForWindow"]
    GeneratePanesForWindow_caller --> FindGroundZFor3DCoord
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> FindGroundZFor3DCoord
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> FindGroundZFor3DCoord
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> FindGroundZFor3DCoord
    ProcessArrestCamOne_caller["ProcessArrestCamOne"]
    ProcessArrestCamOne_caller --> FindGroundZFor3DCoord
    ComputePathNodes_caller["ComputePathNodes"]
    ComputePathNodes_caller --> FindGroundZFor3DCoord
    PlaceCouple_caller["PlaceCouple"]
    PlaceCouple_caller --> FindGroundZFor3DCoord
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> FindGroundZFor3DCoord
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> FindGroundZFor3DCoord
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> FindGroundZFor3DCoord
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> FindGroundZFor3DCoord
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> FindGroundZFor3DCoord
    CreatePickupCoorsCloseToCoors_caller["CreatePickupCoorsCloseToCoors"]
    CreatePickupCoorsCloseToCoors_caller --> FindGroundZFor3DCoord
    GivePlayerRemoteControlledCar_caller["GivePlayerRemoteControlledCar"]
    GivePlayerRemoteControlledCar_caller --> FindGroundZFor3DCoord
    AddDeadPedInFrontOfCar_caller["AddDeadPedInFrontOfCar"]
    AddDeadPedInFrontOfCar_caller --> FindGroundZFor3DCoord
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> FindGroundZFor3DCoord
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> FindGroundZFor3DCoord
    CreateSomeMoney_caller["CreateSomeMoney"]
    CreateSomeMoney_caller --> FindGroundZFor3DCoord
    SendDownSwat_caller["SendDownSwat"]
    SendDownSwat_caller --> FindGroundZFor3DCoord
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> FindGroundZFor3DCoord
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> FindGroundZFor3DCoord
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    FindGroundZFor3DCoord -->|"call"| FindGroundZFor3DCoord_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GeneratePedCreationCoors` | `CPathFind` | `0x4dcfcc` |
| `CanPedJumpObstacle` | `CPedGeometryAnalyser` | `0x6a9ef8` |
| `GetLookAlongGroundPos` | `CCam` | `0x5b3594` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `GeneratePedCreationCoors_Interior` | `CPathFind` | `0x4dd5f0` |
| `Update` | `CRope` | `0x5f7d1c` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `UpdateZCoordinate` | `C3dMarker` | `0x7e776c` |
| `Update` | `CFireManager` | `0x5d361c` |
| `GeneratePanesForWindow` | `CGlass` | `0x7d0fb0` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |
| `ComputePathNodes` | `CTaskComplexFollowNodeRoute` | `0x7351bc` |
| `PlaceCouple` | `CPopulation` | `0x6ce570` |
| `ProcessControlInputs` | `CPlane` | `0x799628` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `CreatePickupCoorsCloseToCoors` | `CPickups` | `0x4e8e4c` |
| `GivePlayerRemoteControlledCar` | `CRemote` | `0x4ec8b4` |
| `AddDeadPedInFrontOfCar` | `CPopulation` | `0x6cf0c0` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `CreateSomeMoney` | `CPickups` | `0x4e8aa8` |
| `SendDownSwat` | `CHeli` | `0x794284` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindGroundZFor3DCoord` | `CWorld` | `0x60f408` | `0x31edac` | No | No |  |

## Reference Graph

**Incoming:** 41 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec96c` | CRemote::GivePlayerRemoteControlledCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d33c4` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3814` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d25f4` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2884` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd500` | CPathFind::GeneratePedCreationCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd890` | CPathFind::GeneratePedCreationCoors_Interior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8b68` | CPickups::CreateSomeMoney | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8fa4` | CPickups::CreatePickupCoorsCloseToCoors | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee9c0` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abc28` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b367c` | CCam::GetLookAlongGroundPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6fb0` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7614` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3764` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7e38` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa0f4` | CPedGeometryAnalyser::CanPedJumpObstacle | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2f2c` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b30bc` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3540` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3c44` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc77c` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce668` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce874` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf160` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfed4` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73520c` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79443c` | CHeli::SendDownSwat | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799a08` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1094` | CGlass::GeneratePanesForWindow | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e77fc` | C3dMarker::UpdateZCoordinate | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd9f4` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510e4c` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd898` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bda38` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdcf0` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be6f8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be7c0` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd5e0` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd654` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5018f4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWorld::FindGroundZFor3DCoord | CWorld | DATA | Yes | Yes |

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

