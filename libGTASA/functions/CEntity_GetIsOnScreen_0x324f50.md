# Function: `GetIsOnScreen`

> **Qualified Name:** `CEntity::GetIsOnScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324f50` |
| **Signature** | `bool GetIsOnScreen(CEntity * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324f50` .. `0x324f5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324f50
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: bool GetIsOnScreen(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsOnScreen @ 0x5cbc98 | CEntity
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 */

bool __thiscall CEntity::GetIsOnScreen(CEntity *this)

{
  bool bVar1;
  
  bVar1 = GetIsOnScreen(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324f5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5cbc98, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x324f5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x324f5c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324f50 | — |
| stmt_0 | StmtNode | call | 0x324f5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5cbc98, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324f5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x324f5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324f5c | (register, 0x4000, 1) = (ram, 0x5cbc98, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5cbc98, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x324f5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x324f5c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324f50\n0x324f5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324f50 | 0x324f5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324f50\n0x324f5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324f50 | 0x324f5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cbc98, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsOnScreen["GetIsOnScreen"]
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> GetIsOnScreen
    PointArm_caller["PointArm"]
    PointArm_caller --> GetIsOnScreen
    SetupMapEntityVisibility_caller["SetupMapEntityVisibility"]
    SetupMapEntityVisibility_caller --> GetIsOnScreen
    CanAccept_caller["CanAccept"]
    CanAccept_caller --> GetIsOnScreen
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> GetIsOnScreen
    DoFootLanded_caller["DoFootLanded"]
    DoFootLanded_caller --> GetIsOnScreen
    Update_caller["Update"]
    Update_caller --> GetIsOnScreen
    KeepAreaAroundPlayerClear_caller["KeepAreaAroundPlayerClear"]
    KeepAreaAroundPlayerClear_caller --> GetIsOnScreen
    ManagePed_caller["ManagePed"]
    ManagePed_caller --> GetIsOnScreen
    AddGunshell_caller["AddGunshell"]
    AddGunshell_caller --> GetIsOnScreen
    IsPlayerAllowedToGoInThisDirection_caller["IsPlayerAllowedToGoInThisDirection"]
    IsPlayerAllowedToGoInThisDirection_caller --> GetIsOnScreen
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> GetIsOnScreen
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> GetIsOnScreen
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> GetIsOnScreen
    ScanSectorList_caller["ScanSectorList"]
    ScanSectorList_caller --> GetIsOnScreen
    IsItTimeForNewcam_caller["IsItTimeForNewcam"]
    IsItTimeForNewcam_caller --> GetIsOnScreen
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetIsOnScreen
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> GetIsOnScreen
    LookAtInterestingEntities_caller["LookAtInterestingEntities"]
    LookAtInterestingEntities_caller --> GetIsOnScreen
    CanAcceptLookAt_caller["CanAcceptLookAt"]
    CanAcceptLookAt_caller --> GetIsOnScreen
    FUN_007ac004_caller["FUN_007ac004"]
    FUN_007ac004_caller --> GetIsOnScreen
    ManageObject_caller["ManageObject"]
    ManageObject_caller --> GetIsOnScreen
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetIsOnScreen
    DeleteLeastUsedEntityRwObject_caller["DeleteLeastUsedEntityRwObject"]
    DeleteLeastUsedEntityRwObject_caller --> GetIsOnScreen
    SetupEntityVisibility_caller["SetupEntityVisibility"]
    SetupEntityVisibility_caller --> GetIsOnScreen
    PossiblyRemoveVehicle_caller["PossiblyRemoveVehicle"]
    PossiblyRemoveVehicle_caller --> GetIsOnScreen
    dmgDrawCarCollidingParticles_caller["dmgDrawCarCollidingParticles"]
    dmgDrawCarCollidingParticles_caller --> GetIsOnScreen
    GetIsOnScreen_callee["GetIsOnScreen"]
    GetIsOnScreen -->|"call"| GetIsOnScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `PointArm` | `IKChainManager_c` | `0x6d3b94` |
| `SetupMapEntityVisibility` | `CRenderer` | `0x5f78c8` |
| `CanAccept` | `IKChainManager_c` | `0x6d35e4` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `DoFootLanded` | `CPed` | `0x69a79c` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x6c7718` |
| `ManagePed` | `CPopulation` | `0x6cd970` |
| `AddGunshell` | `CWeapon` | `0x80572c` |
| `IsPlayerAllowedToGoInThisDirection` | `CGameLogic` | `0x4cef9c` |
| `SetUpIK` | `CTaskSimpleGoTo` | `0x731794` |
| `SetUpIK` | `CTaskComplexAvoidEntity` | `0x738f88` |
| `SetUpIK` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73878c` |
| `ScanSectorList` | `CRenderer` | `0x5f5e50` |
| `IsItTimeForNewcam` | `CCamera` | `0x5b9e60` |
| `ProcessPed` | `CTaskSimpleDoHandSignal` | `0x72dfac` |
| `SetUpIK` | `CTaskSimpleAchieveHeading` | `0x7321a4` |
| `LookAtInterestingEntities` | `CPedIntelligence` | `0x6bd914` |
| `CanAcceptLookAt` | `IKChainManager_c` | `0x6d36b8` |
| `FUN_007ac004` | `—` | `0x7ac004` |
| `ManageObject` | `CPopulation` | `0x6cd398` |
| `ProcessControl` | `CCopPed` | `0x694464` |
| `DeleteLeastUsedEntityRwObject` | `CStreaming` | `0x49825c` |
| `SetupEntityVisibility` | `CRenderer` | `0x5f6490` |
| `PossiblyRemoveVehicle` | `CCarCtrl` | `0x4b0410` |
| `dmgDrawCarCollidingParticles` | `CAutomobile` | `0x770f14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsOnScreen` | `CEntity` | `0x5cbc98` | `0x324f5c` | No | No |  |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f7ac8` | CRenderer::SetupMapEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7b20` | CRenderer::SetupMapEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac19c` | FUN_007ac004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4983f4` | CStreaming::DeleteLeastUsedEntityRwObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad400` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af188` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b04f0` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0610` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b06e0` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0890` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf044` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f678c` | CRenderer::SetupEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f68ac` | CRenderer::SetupEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694510` | CCopPed::ProcessControl | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69aa30` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69aba0` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd970` | CPedIntelligence::LookAtInterestingEntities | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c77b4` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd5c0` | CPopulation::ManageObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd638` | CPopulation::ManageObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdb10` | CPopulation::ManagePed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdb88` | CPopulation::ManagePed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3614` | IKChainManager_c::CanAccept | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d36e0` | IKChainManager_c::CanAcceptLookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3bf4` | IKChainManager_c::PointArm | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dfc8` | CTaskSimpleDoHandSignal::ProcessPed | CTaskSimpleDoHandSignal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7317c0` | CTaskSimpleGoTo::SetUpIK | CTaskSimpleGoTo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7321f0` | CTaskSimpleAchieveHeading::SetUpIK | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7387d0` | CTaskComplexAvoidOtherPedWhileWandering::SetUpIK | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738fcc` | CTaskComplexAvoidEntity::SetUpIK | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770f44` | CAutomobile::dmgDrawCarCollidingParticles | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805760` | CWeapon::AddGunshell | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6148` | CRenderer::ScanSectorList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6ee4` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba3d4` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CEntity::GetIsOnScreen | CEntity | DATA | Yes | Yes |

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
