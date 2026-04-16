# Function: `GetTaskDuck`

> **Qualified Name:** `CPedIntelligence::GetTaskDuck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c0a0` |
| **Signature** | `CTaskSimpleDuck * GetTaskDuck(CPedIntelligence * this, bool bSecondaryVersionOnly)` |
| **Return Type** | `CTaskSimpleDuck *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c0a0` .. `0x31c0af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c0a0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTaskSimpleDuck * GetTaskDuck(CPedIntelligence * this, bool bSecondaryVersionOnly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskDuck @ 0x6bccf4 | CPedIntelligence
 * TYPE: bool | bool
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTaskSimpleDuck * __thiscall
CPedIntelligence::GetTaskDuck(CPedIntelligence *this,bool bSecondaryVersionOnly)

{
  CTaskSimpleDuck *pCVar1;
  
  pCVar1 = GetTaskDuck(this,bSecondaryVersionOnly);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c0ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6bccf4, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31c0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSecondaryVersionOnly | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSecondaryVersionOnly | bool | 1 |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this | CPedIntelligence * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c0a0 | — |
| stmt_0 | StmtNode | call | 0x31c0ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6bccf4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c0ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c0ac | (register, 0x4000, 8) = (ram, 0x6bccf4, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x6bccf4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31c0ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c0a0\n0x31c0ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c0a0 | 0x31c0ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c0a0\n0x31c0af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c0a0 | 0x31c0af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSecondaryVersionOnly | bool |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bccf4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskDuck["GetTaskDuck"]
    SetBlendedMoveAnim_caller["SetBlendedMoveAnim"]
    SetBlendedMoveAnim_caller --> GetTaskDuck
    ResetDuckingSystem_caller["ResetDuckingSystem"]
    ResetDuckingSystem_caller --> GetTaskDuck
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskDuck
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> GetTaskDuck
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskDuck
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> GetTaskDuck
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> GetTaskDuck
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetTaskDuck
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> GetTaskDuck
    HandleCameraMotionForDuckingDuringAim_caller["HandleCameraMotionForDuckingDuringAim"]
    HandleCameraMotionForDuckingDuringAim_caller --> GetTaskDuck
    ComputeShotFiredResponse_caller["ComputeShotFiredResponse"]
    ComputeShotFiredResponse_caller --> GetTaskDuck
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> GetTaskDuck
    ConsiderPedAsDucking_caller["ConsiderPedAsDucking"]
    ConsiderPedAsDucking_caller --> GetTaskDuck
    LookBehind_caller["LookBehind"]
    LookBehind_caller --> GetTaskDuck
    PreparePedForVehicleEnter_caller["PreparePedForVehicleEnter"]
    PreparePedForVehicleEnter_caller --> GetTaskDuck
    HandleCameraMotionForDucking_caller["HandleCameraMotionForDucking"]
    HandleCameraMotionForDucking_caller --> GetTaskDuck
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetTaskDuck
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> GetTaskDuck
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTaskDuck
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskDuck
    ComputePersonalityResponseToDamage_caller["ComputePersonalityResponseToDamage"]
    ComputePersonalityResponseToDamage_caller --> GetTaskDuck
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetTaskDuck
    ComputeShotFiredWhizzedByResponse_caller["ComputeShotFiredWhizzedByResponse"]
    ComputeShotFiredWhizzedByResponse_caller --> GetTaskDuck
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetTaskDuck
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskDuck
    ComputeGunAimedAtResponse_caller["ComputeGunAimedAtResponse"]
    ComputeGunAimedAtResponse_caller --> GetTaskDuck
    GetTaskDuck_callee["GetTaskDuck"]
    GetTaskDuck -->|"call"| GetTaskDuck_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBlendedMoveAnim` | `CTaskSimpleGoToPointFine` | `0x72b324` |
| `ResetDuckingSystem` | `CCamera` | `0x5b1520` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` |
| `ProcessPed` | `CTaskSimpleGoToPoint` | `0x731b4c` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `SetMoveAnim` | `CTaskSimpleUseGun` | `0x6df684` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `HandleCameraMotionForDuckingDuringAim` | `CCamera` | `0x5b15a8` |
| `ComputeShotFiredResponse` | `CEventHandler` | `0x555ad0` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `ConsiderPedAsDucking` | `CCamera` | `0x5bf8f4` |
| `LookBehind` | `CCam` | `0x5af3ec` |
| `PreparePedForVehicleEnter` | `CTaskComplexEnterCar` | `0x6ffb20` |
| `HandleCameraMotionForDucking` | `CCamera` | `0x5b1298` |
| `StartAnim` | `CTaskSimpleFight` | `0x6da8f4` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e769c` |
| `ProcessPed` | `CTaskSimpleDuckToggle` | `0x6efa84` |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` |
| `MakeAbortable` | `CTaskSimpleGunControl` | `0x6e037c` |
| `ComputeShotFiredWhizzedByResponse` | `CEventHandler` | `0x5597e4` |
| `StartAnim` | `CTaskSimpleUseGun` | `0x6deb50` |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x6ef6ec` |
| `ComputeGunAimedAtResponse` | `CEventHandler` | `0x556f84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskDuck` | `CPedIntelligence` | `0x6bccf4` | `0x31c0ac` | No | No |  |

## Reference Graph

**Incoming:** 56 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c1714` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559f9c` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555bc4` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559868` | CEventHandler::ComputeShotFiredWhizzedByResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55987c` | CEventHandler::ComputeShotFiredWhizzedByResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559894` | CEventHandler::ComputeShotFiredWhizzedByResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af9e4` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af9f0` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a25b0` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3a50` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3a5c` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5f7c` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6e14` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6e20` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b12cc` | CCamera::HandleCameraMotionForDucking | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b12d8` | CCamera::HandleCameraMotionForDucking | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1544` | CCamera::ResetDuckingSystem | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b15dc` | CCamera::HandleCameraMotionForDuckingDuringAim | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b15e8` | CCamera::HandleCameraMotionForDuckingDuringAim | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf90c` | CCamera::ConsiderPedAsDucking | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6deb88` | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df768` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0444` | CTaskSimpleGunControl::MakeAbortable | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0458` | CTaskSimpleGunControl::MakeAbortable | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0c44` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0c58` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7858` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e786c` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7894` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef71c` | CTaskSimpleStandStill::ProcessPed | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef72c` | CTaskSimpleStandStill::ProcessPed | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef794` | CTaskSimpleStandStill::ProcessPed | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef7a4` | CTaskSimpleStandStill::ProcessPed | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efab4` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efac4` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efb48` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efb58` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efb80` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efb98` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffb44` | CTaskComplexEnterCar::PreparePedForVehicleEnter | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffb54` | CTaskComplexEnterCar::PreparePedForVehicleEnter | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b3c0` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b3e4` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731d70` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731d84` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753edc` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753eec` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754824` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754834` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557a64` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557368` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff20c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff21c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fef64` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fef74` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dacd8` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPedIntelligence::GetTaskDuck | CPedIntelligence | DATA | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

