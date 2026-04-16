# Function: `GetVehicleAppearance`

> **Qualified Name:** `CVehicle::GetVehicleAppearance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324530` |
| **Signature** | `eVehicleAppearance GetVehicleAppearance(CVehicle * this)` |
| **Return Type** | `eVehicleAppearance` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324530` .. `0x32453f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324530
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: eVehicleAppearance GetVehicleAppearance(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVehicleAppearance @ 0x7a65dc | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: eVehicleAppearance | eVehicleAppearance
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

eVehicleAppearance __thiscall CVehicle::GetVehicleAppearance(CVehicle *this)

{
  eVehicleAppearance eVar1;
  
  eVar1 = GetVehicleAppearance(this);
  return eVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32453c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7a65dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32453c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32453c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| eVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| eVar1 | eVehicleAppearance | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324530 | — |
| stmt_0 | StmtNode | call | 0x32453c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7a65dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32453c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32453c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32453c | (register, 0x4000, 4) = (ram, 0x7a65dc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x7a65dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32453c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32453c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324530\n0x32453c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324530 | 0x32453c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324530\n0x32453f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324530 | 0x32453f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a65dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetVehicleAppearance["GetVehicleAppearance"]
    CamControl_caller["CamControl"]
    CamControl_caller --> GetVehicleAppearance
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> GetVehicleAppearance
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> GetVehicleAppearance
    PreRender_caller["PreRender"]
    PreRender_caller --> GetVehicleAppearance
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> GetVehicleAppearance
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> GetVehicleAppearance
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> GetVehicleAppearance
    ShouldCarStopForLight_caller["ShouldCarStopForLight"]
    ShouldCarStopForLight_caller --> GetVehicleAppearance
    Process_caller["Process"]
    Process_caller --> GetVehicleAppearance
    RegisterCarBlownUpByPlayer_caller["RegisterCarBlownUpByPlayer"]
    RegisterCarBlownUpByPlayer_caller --> GetVehicleAppearance
    LookBehind_caller["LookBehind"]
    LookBehind_caller --> GetVehicleAppearance
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> GetVehicleAppearance
    SetZoomValueCamStringScript_caller["SetZoomValueCamStringScript"]
    SetZoomValueCamStringScript_caller --> GetVehicleAppearance
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetVehicleAppearance
    LookRight_caller["LookRight"]
    LookRight_caller --> GetVehicleAppearance
    ShouldCarStopForBridge_caller["ShouldCarStopForBridge"]
    ShouldCarStopForBridge_caller --> GetVehicleAppearance
    GetAIPlaneToAttackPlayer_caller["GetAIPlaneToAttackPlayer"]
    GetAIPlaneToAttackPlayer_caller --> GetVehicleAppearance
    RenderExtraPlayerShadows_caller["RenderExtraPlayerShadows"]
    RenderExtraPlayerShadows_caller --> GetVehicleAppearance
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> GetVehicleAppearance
    ProcessSamSiteBehaviour_caller["ProcessSamSiteBehaviour"]
    ProcessSamSiteBehaviour_caller --> GetVehicleAppearance
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> GetVehicleAppearance
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> GetVehicleAppearance
    Process_WheelCam_caller["Process_WheelCam"]
    Process_WheelCam_caller --> GetVehicleAppearance
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> GetVehicleAppearance
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> GetVehicleAppearance
    Update_caller["Update"]
    Update_caller --> GetVehicleAppearance
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetVehicleAppearance
    Process_caller["Process"]
    Process_caller --> GetVehicleAppearance
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> GetVehicleAppearance
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> GetVehicleAppearance
    IsTaskValid_caller["IsTaskValid"]
    IsTaskValid_caller --> GetVehicleAppearance
    Render_caller["Render"]
    Render_caller --> GetVehicleAppearance
    Update_caller["Update"]
    Update_caller --> GetVehicleAppearance
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    GetVehicleAppearance -->|"call"| GetVehicleAppearance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `SetupSuspensionLines` | `CAutomobile` | `0x76ee5c` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `ShouldCarStopForLight` | `CTrafficLights` | `0x5323e4` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `RegisterCarBlownUpByPlayer` | `CDarkel` | `0x4c95c8` |
| `LookBehind` | `CCam` | `0x5af3ec` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |
| `SetZoomValueCamStringScript` | `CCamera` | `0x5bf384` |
| `ProcessControl` | `CBoat` | `0x78dce8` |
| `LookRight` | `CCam` | `0x5afbf0` |
| `ShouldCarStopForBridge` | `CTrafficLights` | `0x53384c` |
| `GetAIPlaneToAttackPlayer` | `CCarCtrl` | `0x4ba72c` |
| `RenderExtraPlayerShadows` | `CShadows` | `0x7e2204` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `ProcessSamSiteBehaviour` | `CObject` | `0x63d640` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `Process_WheelCam` | `CCam` | `0x5a73e0` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `Update` | `CStuntJumpManager` | `0x5304d0` |
| `CreateFirstSubTask` | `CTaskComplexDieInCar` | `0x6f0344` |
| `Process` | `CCam` | `0x59eebc` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |
| `IsTaskValid` | `CTaskComplexProstituteSolicit` | `0x72fc0c` |
| `Render` | `CAutomobile` | `0x77c21c` |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVehicleAppearance` | `CVehicle` | `0x7a65dc` | `0x32453c` | No | No |  |

## Reference Graph

**Incoming:** 73 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a8814` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8f3c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8f54` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8f74` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8f88` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8fbc` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8fcc` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a93f4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9444` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac440` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac680` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba7cc` | CCarCtrl::GetAIPlaneToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c96bc` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530570` | CStuntJumpManager::Update | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53058c` | CStuntJumpManager::Update | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53059c` | CStuntJumpManager::Update | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532400` | CTrafficLights::ShouldCarStopForLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532410` | CTrafficLights::ShouldCarStopForLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53385c` | CTrafficLights::ShouldCarStopForBridge | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53386c` | CTrafficLights::ShouldCarStopForBridge | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f554` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f564` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af888` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af8fc` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0248` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fe88` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a00c4` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7580` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7590` | CCam::Process_WheelCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a97e4` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b59b8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b780c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf3ac` | CCamera::SetZoomValueCamStringScript | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee25c` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee978` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee9cc` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eea20` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eea74` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eeac8` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eeb40` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eec04` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d6d8` | CObject::ProcessSamSiteBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d6f0` | CObject::ProcessSamSiteBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f04c0` | CTaskComplexDieInCar::CreateFirstSubTask | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fc84` | CTaskComplexProstituteSolicit::IsTaskValid | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76eff0` | CAutomobile::SetupSuspensionLines | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f000` | CAutomobile::SetupSuspensionLines | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b254` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c544` | CAutomobile::Render | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ddec` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d2d0` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d2e8` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d460` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d478` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2264` | CShadows::RenderExtraPlayerShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d19c` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d1b0` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e724` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e734` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fac7c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fac8c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512198` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5121a8` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bb3c` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c680` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c6d4` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c728` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d577c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5794` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5005f4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500648` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509658` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509668` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CVehicle::GetVehicleAppearance | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
