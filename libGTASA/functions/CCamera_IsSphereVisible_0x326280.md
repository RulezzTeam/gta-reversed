# Function: `IsSphereVisible`

> **Qualified Name:** `CCamera::IsSphereVisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326280` |
| **Signature** | `bool IsSphereVisible(CCamera * this, CVector * posn, float radius)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326280` .. `0x32628f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326280
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool IsSphereVisible(CCamera * this, CVector * posn, float radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSphereVisible @ 0x4c0430 | CCamera
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CCamera::IsSphereVisible(CCamera *this,CVector *posn,float radius)

{
  bool bVar1;
  
  bVar1 = IsSphereVisible(this,posn,radius);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32628c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c0430, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32628c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32628c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| radius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| posn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| radius | float | 1 |
| posn | CVector * | 1 |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326280 | — |
| stmt_0 | StmtNode | call | 0x32628c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4c0430, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32628c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32628c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32628c | (register, 0x4000, 1) = (ram, 0x4c0430, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x4c0430, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32628c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32628c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326280\n0x32628c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326280 | 0x32628c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326280\n0x32628f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326280 | 0x32628f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | radius | float |
| parameter | posn | CVector * |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c0430, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSphereVisible["IsSphereVisible"]
    GeneratePedCreationCoors_caller["GeneratePedCreationCoors"]
    GeneratePedCreationCoors_caller --> IsSphereVisible
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> IsSphereVisible
    PictureTaken_caller["PictureTaken"]
    PictureTaken_caller --> IsSphereVisible
    GetIsOnScreen_caller["GetIsOnScreen"]
    GetIsOnScreen_caller --> IsSphereVisible
    Render_caller["Render"]
    Render_caller --> IsSphereVisible
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> IsSphereVisible
    CheckIfWithinRangeOfAnyPlayers_caller["CheckIfWithinRangeOfAnyPlayers"]
    CheckIfWithinRangeOfAnyPlayers_caller --> IsSphereVisible
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> IsSphereVisible
    Update_caller["Update"]
    Update_caller --> IsSphereVisible
    Update_caller["Update"]
    Update_caller --> IsSphereVisible
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> IsSphereVisible
    UpdateAnim_caller["UpdateAnim"]
    UpdateAnim_caller --> IsSphereVisible
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> IsSphereVisible
    IsVisible_caller["IsVisible"]
    IsVisible_caller --> IsSphereVisible
    RenderHighDetailWaterRectangle_caller["RenderHighDetailWaterRectangle"]
    RenderHighDetailWaterRectangle_caller --> IsSphereVisible
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> IsSphereVisible
    AttemptToWarpVehicle_caller["AttemptToWarpVehicle"]
    AttemptToWarpVehicle_caller --> IsSphereVisible
    PlaceCouple_caller["PlaceCouple"]
    PlaceCouple_caller --> IsSphereVisible
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsSphereVisible
    Update_caller["Update"]
    Update_caller --> IsSphereVisible
    GeneratePedsAtAttractors_caller["GeneratePedsAtAttractors"]
    GeneratePedsAtAttractors_caller --> IsSphereVisible
    RenderHighDetailWaterTriangle_caller["RenderHighDetailWaterTriangle"]
    RenderHighDetailWaterTriangle_caller --> IsSphereVisible
    BeforeConstructRenderList_caller["BeforeConstructRenderList"]
    BeforeConstructRenderList_caller --> IsSphereVisible
    RegisterOne_caller["RegisterOne"]
    RegisterOne_caller --> IsSphereVisible
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> IsSphereVisible
    GenerateCarCreationCoors2_caller["GenerateCarCreationCoors2"]
    GenerateCarCreationCoors2_caller --> IsSphereVisible
    AddDeadPedInFrontOfCar_caller["AddDeadPedInFrontOfCar"]
    AddDeadPedInFrontOfCar_caller --> IsSphereVisible
    Process_caller["Process"]
    Process_caller --> IsSphereVisible
    StoreRealTimeShadow_caller["StoreRealTimeShadow"]
    StoreRealTimeShadow_caller --> IsSphereVisible
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> IsSphereVisible
    StoreShadowForPedObject_caller["StoreShadowForPedObject"]
    StoreShadowForPedObject_caller --> IsSphereVisible
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> IsSphereVisible
    IsSphereVisible_callee["IsSphereVisible"]
    IsSphereVisible -->|"call"| IsSphereVisible_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GeneratePedCreationCoors` | `CPathFind` | `0x4dcfcc` |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `PictureTaken` | `CPickups` | `0x4e93bc` |
| `GetIsOnScreen` | `CEntity` | `0x5cbc98` |
| `Render` | `CRope` | `0x5f93b8` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `CheckIfWithinRangeOfAnyPlayers` | `CCarGenerator` | `0x79021c` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `Update` | `CEntryExitManager` | `0x4ca290` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `UpdateAnim` | `CEntity` | `0x5cbb50` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `IsVisible` | `CEntity` | `0x5cd2b0` |
| `RenderHighDetailWaterRectangle` | `CWaterLevel` | `0x7be140` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `AttemptToWarpVehicle` | `CStuckCarCheck` | `0x4f0ef4` |
| `PlaceCouple` | `CPopulation` | `0x6ce570` |
| `ProcessPed` | `CTaskSimpleCreateCarAndGetIn` | `0x715c74` |
| `Update` | `WaterCreatureManager_c` | `0x7b8098` |
| `GeneratePedsAtAttractors` | `CPopulation` | `0x6cd028` |
| `RenderHighDetailWaterTriangle` | `CWaterLevel` | `0x7bd248` |
| `BeforeConstructRenderList` | `CMirrors` | `0x7e8b80` |
| `RegisterOne` | `CSkidmarks` | `0x7e333c` |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `GenerateCarCreationCoors2` | `CCarCtrl` | `0x4aafcc` |
| `AddDeadPedInFrontOfCar` | `CPopulation` | `0x6cf0c0` |
| `Process` | `CStuckCarCheck` | `0x4f0ff4` |
| `StoreRealTimeShadow` | `CShadows` | `0x7de7e0` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `StoreShadowForPedObject` | `CShadows` | `0x7de5c4` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSphereVisible` | `CCamera` | `0x4c0430` | `0x32628c` | No | No |  |

## Reference Graph

**Incoming:** 38 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ab734` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab840` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af1a0` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca3f8` | CEntryExitManager::Update | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d270c` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd46c` | CPathFind::GeneratePedCreationCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e94e8` | CPickups::PictureTaken | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0f28` | CStuckCarCheck::AttemptToWarpVehicle | CStuckCarCheck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f11a4` | CStuckCarCheck::Process | CStuckCarCheck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbc48` | CEntity::UpdateAnim | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbd18` | CEntity::GetIsOnScreen | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd348` | CEntity::IsVisible | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f93dc` | CRope::Render | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2e9c` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3428` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3b38` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd1ec` | CPopulation::GeneratePedsAtAttractors | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc7a8` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce5c8` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf0f4` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715e24` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715e60` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790330` | CCarGenerator::CheckIfWithinRangeOfAnyPlayers | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b81cc` | WaterCreatureManager_c::Update | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd2e0` | CWaterLevel::RenderHighDetailWaterTriangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be1d4` | CWaterLevel::RenderHighDetailWaterRectangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de688` | CShadows::StoreShadowForPedObject | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de8dc` | CShadows::StoreRealTimeShadow | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e347c` | CSkidmarks::RegisterOne | CSkidmarks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8c90` | CMirrors::BeforeConstructRenderList | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8cf8` | CMirrors::BeforeConstructRenderList | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fc934` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcab8` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80613c` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8061d0` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8064bc` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510e1c` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5c08` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCamera::IsSphereVisible | CCamera | DATA | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
