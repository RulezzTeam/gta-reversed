# Function: `SetMoveState`

> **Qualified Name:** `CPed::SetMoveState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3313f0` |
| **Signature** | `void SetMoveState(CPed * this, eMoveState MoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3313f0` .. `0x3313ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3313f0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetMoveState(CPed * this, eMoveState MoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMoveState @ 0x696cac | CPed
 * TYPE: eMoveState | eMoveState
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::SetMoveState(CPed *this,eMoveState MoveState)

{
  SetMoveState(this,MoveState);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3313fc` | **CALL** | `` | `(ram, 0x696cac, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3313fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MoveState | eMoveState | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3313f0 | — |
| stmt_0 | StmtNode | call | 0x3313fc | 0 |
| expr_1 | ExprNode | None (ram, 0x696cac, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3313fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3313fc | (ram, 0x696cac, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x696cac, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3313fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3313f0\n0x3313fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3313f0 | 0x3313fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3313f0\n0x3313ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3313f0 | 0x3313ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MoveState | eMoveState |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x696cac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMoveState["SetMoveState"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    SetBlendedMoveAnim_caller["SetBlendedMoveAnim"]
    SetBlendedMoveAnim_caller --> SetMoveState
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    Finish_caller["Finish"]
    Finish_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> SetMoveState
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetMoveState
    RemoveStanceAnims_caller["RemoveStanceAnims"]
    RemoveStanceAnims_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> SetMoveState
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> SetMoveState
    ProcessAnims_caller["ProcessAnims"]
    ProcessAnims_caller --> SetMoveState
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetMoveState
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetMoveState
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetMoveState
    ChooseAttackPlayer_caller["ChooseAttackPlayer"]
    ChooseAttackPlayer_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    SetInitialState_caller["SetInitialState"]
    SetInitialState_caller --> SetMoveState
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetMoveState
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetMoveState
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetMoveState
    PhonePickUpCB_caller["PhonePickUpCB"]
    PhonePickUpCB_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetMoveState
    ProcessDrivingAnims_caller["ProcessDrivingAnims"]
    ProcessDrivingAnims_caller --> SetMoveState
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> SetMoveState
    ClearTaskDuckSecondary_caller["ClearTaskDuckSecondary"]
    ClearTaskDuckSecondary_caller --> SetMoveState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveState
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetMoveState
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> SetMoveState
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetMoveState
    SetMoveState_callee["SetMoveState"]
    SetMoveState -->|"call"| SetMoveState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleWaitUntilPedIsInCar` | `0x7161f0` |
| `SetBlendedMoveAnim` | `CTaskSimpleGoToPointFine` | `0x72b324` |
| `MakeAbortable` | `CTaskSimpleSwim` | `0x7560f0` |
| `ProcessPed` | `CTaskInteriorSitInChair` | `0x7421c0` |
| `Finish` | `CTaskSimpleGoToPointFine` | `0x72b1c4` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c138` |
| `RemoveStanceAnims` | `CTaskSimpleUseGun` | `0x6ddbd0` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69340c` |
| `ProcessPed` | `CTaskSimpleGoToPoint` | `0x731b4c` |
| `SetMoveAnim` | `CTaskSimpleUseGun` | `0x6df684` |
| `ProcessAnims` | `CTaskSimpleJetPack` | `0x74ae98` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690e6c` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe470` |
| `ProcessPed` | `CTaskSimpleAchieveHeading` | `0x73231c` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69213c` |
| `ChooseAttackPlayer` | `CTaskSimpleFight` | `0x6dae0c` |
| `ProcessPed` | `CTaskInteriorLieInBed` | `0x7429b4` |
| `MakeAbortable` | `CTaskSimpleDie` | `0x6eff44` |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `SetInitialState` | `CPlayerPed` | `0x6c0d50` |
| `StartAnim` | `CTaskSimpleFight` | `0x6da8f4` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3148` |
| `ProcessPed` | `CTaskSimpleTired` | `0x6f1570` |
| `ProcessPed` | `CTaskInteriorSitAtDesk` | `0x743058` |
| `ProcessPed` | `CTaskSimpleThrowControl` | `0x6e1658` |
| `ProcessPed` | `CTaskLeanOnVehicle` | `0x72efc4` |
| `StartAnim` | `CTaskSimpleTired` | `0x6f1694` |
| `ProcessPed` | `CTaskSimpleGoToPointFine` | `0x72b218` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fbac` |
| `StartAnim` | `CTaskSimpleClimb` | `0x74894c` |
| `PhonePickUpCB` | `—` | `0x4e34d0` |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e8f8` |
| `ProcessDrivingAnims` | `CBmx` | `0x78b948` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d760` |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x6ef6ec` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `ClearTaskDuckSecondary` | `CPedIntelligence` | `0x6bcff8` |
| `ProcessPed` | `CTaskSimplePlayerOnFoot` | `0x755e28` |
| `ControlSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb844` |
| `MakeAbortable` | `CTaskSimpleGoToPointFine` | `0x72b164` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMoveState` | `CPed` | `0x696cac` | `0x3313fc` | No | No |  |

## Reference Graph

**Incoming:** 71 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e3634` | PhonePickUpCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe558` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c220` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d830` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e9e0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68fc94` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690f54` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692224` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6934f4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0dd8` | CPlayerPed::SetInitialState | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1320` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1338` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c13e0` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1498` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c17b0` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1894` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1be8` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd058` | CPedIntelligence::ClearTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da4e4` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db034` | CTaskSimpleFight::ChooseAttackPlayer | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddce8` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddd00` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddda4` | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df7b0` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e04e4` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e16a4` | CTaskSimpleThrowControl::ProcessPed | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e33f8` | CTaskComplexKillPedOnFoot::CreateNextSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3a5c` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebac4` | CTaskComplexDestroyCarArmed::ControlSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef77c` | CTaskSimpleStandStill::ProcessPed | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef7f0` | CTaskSimpleStandStill::ProcessPed | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eff84` | CTaskSimpleDie::MakeAbortable | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f15c8` | CTaskSimpleTired::ProcessPed | CTaskSimpleTired | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f16b8` | CTaskSimpleTired::StartAnim | CTaskSimpleTired | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710ca0` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71144c` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716210` | CTaskSimpleWaitUntilPedIsInCar::ProcessPed | CTaskSimpleWaitUntilPedIsInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b184` | CTaskSimpleGoToPointFine::MakeAbortable | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b1a0` | CTaskSimpleGoToPointFine::MakeAbortable | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b1e0` | CTaskSimpleGoToPointFine::Finish | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b1fc` | CTaskSimpleGoToPointFine::Finish | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b2a0` | CTaskSimpleGoToPointFine::ProcessPed | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b2bc` | CTaskSimpleGoToPointFine::ProcessPed | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b4bc` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b6f0` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f01c` | CTaskLeanOnVehicle::ProcessPed | CTaskLeanOnVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731db0` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731e58` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732358` | CTaskSimpleAchieveHeading::ProcessPed | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742200` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7429e8` | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743090` | CTaskInteriorSitAtDesk::ProcessPed | CTaskInteriorSitAtDesk | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74af48` | CTaskSimpleJetPack::ProcessAnims | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755838` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755b4c` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755ea0` | CTaskSimplePlayerOnFoot::ProcessPed | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756138` | CTaskSimpleSwim::MakeAbortable | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756258` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756338` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756388` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7563ac` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756500` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b9d4` | CBmx::ProcessDrivingAnims | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfb60` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7489ac` | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fede4` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff51c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6daacc` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dac84` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dacac` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6daaac` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPed::SetMoveState | CPed | DATA | Yes | Yes |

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
