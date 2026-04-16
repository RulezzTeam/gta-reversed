# Function: `SetPedState`

> **Qualified Name:** `CPed::SetPedState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cd70` |
| **Signature** | `void SetPedState(CPed * this, ePedState pedState)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cd70` .. `0x31cd7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cd70
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetPedState(CPed * this, ePedState pedState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedState @ 0x697ff0 | CPed
 * TYPE: ePedState | ePedState
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::SetPedState(CPed *this,ePedState pedState)

{
  SetPedState(this,pedState);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cd7c` | **CALL** | `` | `(ram, 0x697ff0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31cd7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pedState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pedState | ePedState | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cd70 | — |
| stmt_0 | StmtNode | call | 0x31cd7c | 0 |
| expr_1 | ExprNode | None (ram, 0x697ff0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31cd7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cd7c | (ram, 0x697ff0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x697ff0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31cd7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cd70\n0x31cd7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cd70 | 0x31cd7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cd70\n0x31cd7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cd70 | 0x31cd7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pedState | ePedState |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x697ff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedState["SetPedState"]
    CamControl_caller["CamControl"]
    CamControl_caller --> SetPedState
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetPedState
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetPedState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetPedState
    PreparePedForVehicleExit_caller["PreparePedForVehicleExit"]
    PreparePedForVehicleExit_caller --> SetPedState
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> SetPedState
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetPedState
    ClearPlayerWeaponMode_caller["ClearPlayerWeaponMode"]
    ClearPlayerWeaponMode_caller --> SetPedState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetPedState
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetPedState
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetPedState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetPedState
    SetInitialState_caller["SetInitialState"]
    SetInitialState_caller --> SetPedState
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetPedState
    PhonePutDownCB_caller["PhonePutDownCB"]
    PhonePutDownCB_caller --> SetPedState
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> SetPedState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetPedState
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetPedState
    CPlayerPed_caller["CPlayerPed"]
    CPlayerPed_caller --> SetPedState
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetPedState
    ComputeReviveResponse_caller["ComputeReviveResponse"]
    ComputeReviveResponse_caller --> SetPedState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetPedState
    Update_caller["Update"]
    Update_caller --> SetPedState
    PreparePedForVehicleExit_caller["PreparePedForVehicleExit"]
    PreparePedForVehicleExit_caller --> SetPedState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetPedState
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetPedState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetPedState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetPedState
    _CTaskSimpleArrestPed_caller["~CTaskSimpleArrestPed"]
    _CTaskSimpleArrestPed_caller --> SetPedState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetPedState
    SetPedState_callee["SetPedState"]
    SetPedState -->|"call"| SetPedState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `CreateFirstSubTask` | `CTaskComplexLeaveCarAndDie` | `0x703d58` |
| `StartAnim` | `CTaskSimpleGetUp` | `0x743bb0` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `PreparePedForVehicleExit` | `CTaskComplexCarSlowBeDraggedOut` | `0x7142d4` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `CreateFirstSubTask` | `CTaskComplexCarSlowBeDraggedOut` | `0x7140a4` |
| `ClearPlayerWeaponMode` | `CCamera` | `0x5b81dc` |
| `ProcessPed` | `CTaskSimpleDrownInCar` | `0x6f0978` |
| `MakeAbortable` | `CTaskSimpleDie` | `0x6eff44` |
| `MakeAbortable` | `CTaskSimpleArrestPed` | `0x758d1c` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `SetInitialState` | `CPlayerPed` | `0x6c0d50` |
| `StartAnim` | `CTaskSimpleArrestPed` | `0x758de8` |
| `PhonePutDownCB` | `—` | `0x4e36a0` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `ProcessPed` | `CTaskSimpleDie` | `0x6effec` |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |
| `CPlayerPed` | `CPlayerPed` | `0x6c0bac` |
| `CreateFirstSubTask` | `CTaskComplexDie` | `0x6f0ca0` |
| `ComputeReviveResponse` | `CEventHandler` | `0x555f34` |
| `ProcessPed` | `CTaskSimpleDrown` | `0x6f08ac` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |
| `PreparePedForVehicleExit` | `CTaskComplexLeaveCar` | `0x703954` |
| `ProcessPed` | `CTaskSimpleStealthKill` | `0x6ecd50` |
| `CreateFirstSubTask` | `CTaskComplexDieInCar` | `0x6f0344` |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `~CTaskSimpleArrestPed` | `CTaskSimpleArrestPed` | `0x758c64` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedState` | `CPed` | `0x697ff0` | `0x31cd7c` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0c38` | CPlayerPed::CPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0dcc` | CPlayerPed::SetInitialState | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e39f0` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3bcc` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5549c4` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555fb0` | CEventHandler::ComputeReviveResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b68c0` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6998` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecd9c` | CTaskSimpleStealthKill::ProcessPed | CTaskSimpleStealthKill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eff78` | CTaskSimpleDie::MakeAbortable | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f00e8` | CTaskSimpleDie::ProcessPed | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0368` | CTaskComplexDieInCar::CreateFirstSubTask | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f08d0` | CTaskSimpleDrown::ProcessPed | CTaskSimpleDrown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0994` | CTaskSimpleDrownInCar::ProcessPed | CTaskSimpleDrownInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0d10` | CTaskComplexDie::CreateFirstSubTask | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0ff4` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703d74` | CTaskComplexLeaveCarAndDie::CreateFirstSubTask | CTaskComplexLeaveCarAndDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710ce0` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71100c` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7114a8` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713c04` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71417c` | CTaskComplexCarSlowBeDraggedOut::CreateFirstSubTask | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743d68` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758ce4` | CTaskSimpleArrestPed::~CTaskSimpleArrestPed | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758dbc` | CTaskSimpleArrestPed::MakeAbortable | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758e78` | CTaskSimpleArrestPed::StartAnim | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e371c` | PhonePutDownCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8220` | CCamera::ClearPlayerWeaponMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70395c` | CTaskComplexLeaveCar::PreparePedForVehicleExit | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71434c` | CTaskComplexCarSlowBeDraggedOut::PreparePedForVehicleExit | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754300` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758ee0` | CTaskSimpleArrestPed::StartAnim | CTaskSimpleArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7033e8` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703514` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7037e0` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703808` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPed::SetPedState | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
