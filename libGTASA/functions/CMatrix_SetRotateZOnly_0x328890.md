# Function: `SetRotateZOnly`

> **Qualified Name:** `CMatrix::SetRotateZOnly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328890` |
| **Signature** | `void SetRotateZOnly(CMatrix * this, float a)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328890` .. `0x32889f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328890
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetRotateZOnly(CMatrix * this, float a)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRotateZOnly @ 0x637958 | CMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 */

void __thiscall CMatrix::SetRotateZOnly(CMatrix *this,float a)

{
  SetRotateZOnly(this,a);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32889c` | **CALL** | `` | `(ram, 0x637958, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32889c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| a | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| a | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328890 | — |
| stmt_0 | StmtNode | call | 0x32889c | 0 |
| expr_1 | ExprNode | None (ram, 0x637958, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32889c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32889c | (ram, 0x637958, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x637958, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32889c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328890\n0x32889c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328890 | 0x32889c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328890\n0x32889f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328890 | 0x32889f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | a | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637958, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRotateZOnly["SetRotateZOnly"]
    LoadObjectInstance_caller["LoadObjectInstance"]
    LoadObjectInstance_caller --> SetRotateZOnly
    SetPedSafePosition_caller["SetPedSafePosition"]
    SetPedSafePosition_caller --> SetRotateZOnly
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetRotateZOnly
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> SetRotateZOnly
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> SetRotateZOnly
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> SetRotateZOnly
    Process_FollowPedWithMouse_caller["Process_FollowPedWithMouse"]
    Process_FollowPedWithMouse_caller --> SetRotateZOnly
    PositionPedOutOfCollision_caller["PositionPedOutOfCollision"]
    PositionPedOutOfCollision_caller --> SetRotateZOnly
    UpdateMatrix_caller["UpdateMatrix"]
    UpdateMatrix_caller --> SetRotateZOnly
    WarpGangWithPlayer_caller["WarpGangWithPlayer"]
    WarpGangWithPlayer_caller --> SetRotateZOnly
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> SetRotateZOnly
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetRotateZOnly
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetRotateZOnly
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> SetRotateZOnly
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetRotateZOnly
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetRotateZOnly
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> SetRotateZOnly
    PlacePedAtEffect_caller["PlacePedAtEffect"]
    PlacePedAtEffect_caller --> SetRotateZOnly
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetRotateZOnly
    ProcessSamSiteBehaviour_caller["ProcessSamSiteBehaviour"]
    ProcessSamSiteBehaviour_caller --> SetRotateZOnly
    AttemptToWarpVehicle_caller["AttemptToWarpVehicle"]
    AttemptToWarpVehicle_caller --> SetRotateZOnly
    SetTowLink_caller["SetTowLink"]
    SetTowLink_caller --> SetRotateZOnly
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetRotateZOnly
    Init_caller["Init"]
    Init_caller --> SetRotateZOnly
    BuildCameraMatrixForScreens_caller["BuildCameraMatrixForScreens"]
    BuildCameraMatrixForScreens_caller --> SetRotateZOnly
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> SetRotateZOnly
    FUN_005a700c_caller["FUN_005a700c"]
    FUN_005a700c_caller --> SetRotateZOnly
    Update_caller["Update"]
    Update_caller --> SetRotateZOnly
    UpdatePosition_caller["UpdatePosition"]
    UpdatePosition_caller --> SetRotateZOnly
    ModifyMatrixForCrane_caller["ModifyMatrixForCrane"]
    ModifyMatrixForCrane_caller --> SetRotateZOnly
    Update_caller["Update"]
    Update_caller --> SetRotateZOnly
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> SetRotateZOnly
    GivePlayerRemoteControlledCar_caller["GivePlayerRemoteControlledCar"]
    GivePlayerRemoteControlledCar_caller --> SetRotateZOnly
    Process_SpecialFixedForSyphon_caller["Process_SpecialFixedForSyphon"]
    Process_SpecialFixedForSyphon_caller --> SetRotateZOnly
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetRotateZOnly
    Update_caller["Update"]
    Update_caller --> SetRotateZOnly
    PositionPedOutOfCollision_caller["PositionPedOutOfCollision"]
    PositionPedOutOfCollision_caller --> SetRotateZOnly
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> SetRotateZOnly
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> SetRotateZOnly
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> SetRotateZOnly
    ComputeVehiclePotentialCollisionResponse_caller["ComputeVehiclePotentialCollisionResponse"]
    ComputeVehiclePotentialCollisionResponse_caller --> SetRotateZOnly
    SetTowLink_caller["SetTowLink"]
    SetTowLink_caller --> SetRotateZOnly
    ResetDoorAngle_caller["ResetDoorAngle"]
    ResetDoorAngle_caller --> SetRotateZOnly
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> SetRotateZOnly
    SetRotateZOnly_callee["SetRotateZOnly"]
    SetRotateZOnly -->|"call"| SetRotateZOnly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadObjectInstance` | `CFileLoader` | `0x5d20fc` |
| `SetPedSafePosition` | `CEventKnockOffBike` | `0x549058` |
| `ProcessPed` | `CTaskInteriorSitInChair` | `0x7421c0` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |
| `PositionPedOutOfCollision` | `CTaskSimpleCarSetPedOut` | `0x7126bc` |
| `UpdateMatrix` | `CSimpleTransform` | `0x5ebca8` |
| `WarpGangWithPlayer` | `CEntryExit` | `0x4cc900` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `ProcessPed` | `CTaskInteriorLieInBed` | `0x7429b4` |
| `ProcessPed` | `CTaskSimpleCarJumpOut` | `0x711e38` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `CreateFirstSubTask` | `CTaskInteriorGoToInfo` | `0x74181c` |
| `ProcessPed` | `CTaskInteriorSitAtDesk` | `0x743058` |
| `ProcessEntityCollision` | `CPed` | `0x6996dc` |
| `PlacePedAtEffect` | `CPedAttractorPedPlacer` | `0x6a4c44` |
| `ProcessPed` | `CTaskSimpleLand` | `0x745f24` |
| `ProcessSamSiteBehaviour` | `CObject` | `0x63d640` |
| `AttemptToWarpVehicle` | `CStuckCarCheck` | `0x4f0ef4` |
| `SetTowLink` | `CTrailer` | `0x79f6bc` |
| `CreateFirstSubTask` | `CTaskComplexGoPickUpEntity` | `0x760028` |
| `Init` | `WaterCreature_c` | `0x7b70e0` |
| `BuildCameraMatrixForScreens` | `CMirrors` | `0x7e9010` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `FUN_005a700c` | `—` | `0x5a700c` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |
| `UpdatePosition` | `CPed` | `0x697b04` |
| `ModifyMatrixForCrane` | `CEntity` | `0x5ccb44` |
| `Update` | `CPad` | `0x5db63c` |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `GivePlayerRemoteControlledCar` | `CRemote` | `0x4ec8b4` |
| `Process_SpecialFixedForSyphon` | `CCam` | `0x5a7edc` |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `Update` | `WaterCreature_c` | `0x7b74e8` |
| `PositionPedOutOfCollision` | `CPed` | `0x695ca4` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |
| `SetTowLink` | `CAutomobile` | `0x77f474` |
| `ResetDoorAngle` | `CObject` | `0x63f3f0` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRotateZOnly` | `CMatrix` | `0x637958` | `0x32889c` | No | No |  |

## Reference Graph

**Incoming:** 52 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec988` | CRemote::GivePlayerRemoteControlledCar | CRemote | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a71bc` | FUN_005a700c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cacb8` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccc10` | CEntryExit::WarpGangWithPlayer | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd464` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d341c` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3bb8` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0fe0` | CStuckCarCheck::AttemptToWarpVehicle | CStuckCarCheck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5490ec` | CEventKnockOffBike::SetPedSafePosition | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5557e0` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a220c` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6b7c` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a80c8` | CCam::Process_SpecialFixedForSyphon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab018` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccbbc` | CEntity::ModifyMatrixForCrane | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d25d0` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbcb4` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f424` | CObject::ResetDoorAngle | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d7b8` | CObject::ProcessSamSiteBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6966a4` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697b68` | CPed::UpdatePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699804` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a498` | CPed::ProcessEntityCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4da8` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccbf0` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccdcc` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cff7c` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71271c` | CTaskSimpleCarSetPedOut::PositionPedOutOfCollision | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71205c` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a638` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741970` | CTaskInteriorGoToInfo::CreateFirstSubTask | CTaskInteriorGoToInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7423d0` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742bc8` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743178` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74604c` | CTaskSimpleLand::ProcessPed | CTaskSimpleLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760198` | CTaskComplexGoPickUpEntity::CreateFirstSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f5a4` | CAutomobile::SetTowLink | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f78c` | CTrailer::SetTowLink | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b73f0` | WaterCreature_c::Init | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b75d0` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7954` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7ae8` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9210` | CMirrors::BuildCameraMatrixForScreens | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebcdc` | CSimpleTransform::UpdateMatrix | CSimpleTransform | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697b50` | CPed::UpdatePosition | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50df68` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e4b8` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e520` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ceb0c` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5159e0` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515ce8` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5133dc` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CMatrix::SetRotateZOnly | CMatrix | DATA | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

