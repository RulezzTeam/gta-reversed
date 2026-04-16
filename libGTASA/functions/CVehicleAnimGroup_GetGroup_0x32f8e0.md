# Function: `GetGroup`

> **Qualified Name:** `CVehicleAnimGroup::GetGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f8e0` |
| **Signature** | `int GetGroup(CVehicleAnimGroup * this, int index)` |
| **Return Type** | `int` |
| **Namespace** | `CVehicleAnimGroup` |
| **Class** | `CVehicleAnimGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f8e0` .. `0x32f8ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f8e0
 * Qualified namespace: CVehicleAnimGroup
 * Class / struct (namespace): CVehicleAnimGroup
 * Signature: int GetGroup(CVehicleAnimGroup * this, int index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x7b6f24 | CVehicleAnimGroup
 * TYPE: CVehicleAnimGroup * | CVehicleAnimGroup
 * TYPE: int | int
 */

int __thiscall CVehicleAnimGroup::GetGroup(CVehicleAnimGroup *this,int index)

{
  int iVar1;
  
  iVar1 = GetGroup(this,index);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f8ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7b6f24, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32f8ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32f8ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| index | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleAnimGroup * | 1 |
| index | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f8e0 | — |
| stmt_0 | StmtNode | call | 0x32f8ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7b6f24, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f8ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32f8ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f8ec | (register, 0x4000, 4) = (ram, 0x7b6f24, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x7b6f24, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32f8ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32f8ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f8e0\n0x32f8ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f8e0 | 0x32f8ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f8e0\n0x32f8ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f8e0 | 0x32f8ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleAnimGroup * |
| parameter | index | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b6f24, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetGroup["GetGroup"]
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetGroup
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetGroup
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetGroup
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetGroup
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> GetGroup
    FinishAnimCarOpenDoorFromOutsideCB_caller["FinishAnimCarOpenDoorFromOutsideCB"]
    FinishAnimCarOpenDoorFromOutsideCB_caller --> GetGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetGroup
    ComputeAnimID_caller["ComputeAnimID"]
    ComputeAnimID_caller --> GetGroup
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetGroup
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetGroup
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetGroup
    ComputeAnimID_caller["ComputeAnimID"]
    ComputeAnimID_caller --> GetGroup
    StartAnimDoorCloseRolling_caller["StartAnimDoorCloseRolling"]
    StartAnimDoorCloseRolling_caller --> GetGroup
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetGroup
    FinishAnimCloseDoorRollingCB_caller["FinishAnimCloseDoorRollingCB"]
    FinishAnimCloseDoorRollingCB_caller --> GetGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetGroup
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetGroup
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetGroup
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetGroup
    ComputeAnimID_caller["ComputeAnimID"]
    ComputeAnimID_caller --> GetGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetGroup
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetGroup
    FinishAnimCarSlowDragPedOutCB_caller["FinishAnimCarSlowDragPedOutCB"]
    FinishAnimCarSlowDragPedOutCB_caller --> GetGroup
    ComputeAnimID_caller["ComputeAnimID"]
    ComputeAnimID_caller --> GetGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetGroup
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> GetGroup
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetGroup
    FinishAnimCarCloseDoorFromInsideCB_caller["FinishAnimCarCloseDoorFromInsideCB"]
    FinishAnimCarCloseDoorFromInsideCB_caller --> GetGroup
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetGroup
    ComputeAnimID_caller["ComputeAnimID"]
    ComputeAnimID_caller --> GetGroup
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetGroup
    ComputeAnimID_caller["ComputeAnimID"]
    ComputeAnimID_caller --> GetGroup
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetGroup
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetGroup
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetGroup
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetGroup
    ComputeAnimID_caller["ComputeAnimID"]
    ComputeAnimID_caller --> GetGroup
    ComputeAnimID_caller["ComputeAnimID"]
    ComputeAnimID_caller --> GetGroup
    GetGroup_callee["GetGroup"]
    GetGroup -->|"call"| GetGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartAnim` | `CTaskSimpleCarFallOut` | `0x7150e8` |
| `StartAnim` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e70c` |
| `MakeAbortable` | `CTaskSimpleCarCloseDoorFromInside` | `0x70efd4` |
| `ProcessPed` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f650` |
| `StartAnim` | `CTaskSimpleCarAlign` | `0x70e098` |
| `ProcessPed` | `CTaskSimpleCarFallOut` | `0x714fc4` |
| `FUN_00705028` | `—` | `0x705028` |
| `FinishAnimCarOpenDoorFromOutsideCB` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e7cc` |
| `ProcessPed` | `CTaskSimpleCarSlowDragPedOut` | `0x712ccc` |
| `ComputeAnimID` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f5e4` |
| `MakeAbortable` | `CTaskSimpleCarSlowBeDraggedOut` | `0x7133e0` |
| `MakeAbortable` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e358` |
| `ProcessPed` | `CTaskSimplePickUpBike` | `0x70ec88` |
| `StartAnim` | `CTaskSimpleCarJumpOut` | `0x7121ec` |
| `ProcessPed` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70e9b8` |
| `ProcessPed` | `CTaskSimpleCarCloseDoorFromInside` | `0x70f0fc` |
| `ComputeAnimID` | `CTaskSimpleCarJumpOut` | `0x712274` |
| `StartAnimDoorCloseRolling` | `CTaskSimpleCarDrive` | `0x7058c4` |
| `StartAnim` | `CTaskSimplePickUpBike` | `0x70edcc` |
| `ProcessPed` | `CTaskSimpleCarShuffle` | `0x70ff74` |
| `FinishAnimCloseDoorRollingCB` | `CTaskSimpleCarDrive` | `0x705c90` |
| `ProcessPed` | `CTaskSimpleCarJumpOut` | `0x711e38` |
| `StartAnim` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f740` |
| `ProcessPed` | `CTaskSimpleCarGetOut` | `0x71178c` |
| `MakeAbortable` | `CTaskSimpleCarFallOut` | `0x714ea0` |
| `StartAnim` | `CTaskSimpleCarSlowBeDraggedOut` | `0x7136b4` |
| `ComputeAnimID` | `CTaskSimpleCarCloseDoorFromInside` | `0x70f090` |
| `ProcessPed` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e4ac` |
| `StartAnim` | `CTaskSimpleCarGetOut` | `0x71198c` |
| `FinishAnimCarSlowDragPedOutCB` | `CTaskSimpleCarSlowDragPedOut` | `0x713190` |
| `ComputeAnimID` | `CTaskSimpleCarGetOut` | `0x711ac0` |
| `ProcessPed` | `CTaskSimpleCarSlowBeDraggedOut` | `0x7134fc` |
| `SetPedPosition` | `CTaskSimpleCarSlowBeDraggedOut` | `0x71375c` |
| `StartAnim` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70ea64` |
| `FinishAnimCarCloseDoorFromInsideCB` | `CTaskSimpleCarCloseDoorFromInside` | `0x70f344` |
| `MakeAbortable` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f520` |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `ProcessPed` | `CTaskSimpleCarAlign` | `0x70de40` |
| `ComputeAnimID` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e440` |
| `StartAnim` | `CTaskSimpleCarGetIn` | `0x70fc98` |
| `ComputeAnimID` | `CTaskSimpleCarSlowDragPedOut` | `0x712c50` |
| `StartAnim` | `CTaskSimpleCarShuffle` | `0x71000c` |
| `MakeAbortable` | `CTaskSimpleCarSlowDragPedOut` | `0x712b84` |
| `StartAnim` | `CTaskSimpleCarSlowDragPedOut` | `0x712fc8` |
| `StartAnim` | `CTaskSimpleCarCloseDoorFromInside` | `0x70f280` |
| `ComputeAnimID` | `CTaskSimpleCarFallOut` | `0x714f68` |
| `ComputeAnimID` | `CTaskSimpleCarSlowBeDraggedOut` | `0x713490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x7b6f24` | `0x32f8ec` | No | No |  |

## Reference Graph

**Incoming:** 60 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705230` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7054ec` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705894` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7058fc` | CTaskSimpleCarDrive::StartAnimDoorCloseRolling | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705cf0` | CTaskSimpleCarDrive::FinishAnimCloseDoorRollingCB | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70df08` | CTaskSimpleCarAlign::ProcessPed | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e138` | CTaskSimpleCarAlign::StartAnim | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e3dc` | CTaskSimpleCarOpenDoorFromOutside::MakeAbortable | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e498` | CTaskSimpleCarOpenDoorFromOutside::ComputeAnimID | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e550` | CTaskSimpleCarOpenDoorFromOutside::ProcessPed | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e5b4` | CTaskSimpleCarOpenDoorFromOutside::ProcessPed | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e658` | CTaskSimpleCarOpenDoorFromOutside::ProcessPed | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e76c` | CTaskSimpleCarOpenDoorFromOutside::StartAnim | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e830` | CTaskSimpleCarOpenDoorFromOutside::FinishAnimCarOpenDoorFromOutsideCB | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ea20` | CTaskSimpleCarOpenLockedDoorFromOutside::ProcessPed | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70eab0` | CTaskSimpleCarOpenLockedDoorFromOutside::StartAnim | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ed7c` | CTaskSimplePickUpBike::ProcessPed | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ee38` | CTaskSimplePickUpBike::StartAnim | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f050` | CTaskSimpleCarCloseDoorFromInside::MakeAbortable | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f0e8` | CTaskSimpleCarCloseDoorFromInside::ComputeAnimID | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f1c0` | CTaskSimpleCarCloseDoorFromInside::ProcessPed | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f200` | CTaskSimpleCarCloseDoorFromInside::ProcessPed | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f24c` | CTaskSimpleCarCloseDoorFromInside::ProcessPed | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f2e0` | CTaskSimpleCarCloseDoorFromInside::StartAnim | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f3a8` | CTaskSimpleCarCloseDoorFromInside::FinishAnimCarCloseDoorFromInsideCB | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f5a4` | CTaskSimpleCarCloseDoorFromOutside::MakeAbortable | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f63c` | CTaskSimpleCarCloseDoorFromOutside::ComputeAnimID | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f70c` | CTaskSimpleCarCloseDoorFromOutside::ProcessPed | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f948` | CTaskSimpleCarCloseDoorFromOutside::StartAnim | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fd18` | CTaskSimpleCarGetIn::StartAnim | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ffc8` | CTaskSimpleCarShuffle::ProcessPed | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710044` | CTaskSimpleCarShuffle::StartAnim | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7118f0` | CTaskSimpleCarGetOut::ProcessPed | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711a7c` | CTaskSimpleCarGetOut::StartAnim | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711bc0` | CTaskSimpleCarGetOut::ComputeAnimID | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712098` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712100` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712238` | CTaskSimpleCarJumpOut::StartAnim | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7122cc` | CTaskSimpleCarJumpOut::ComputeAnimID | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712c10` | CTaskSimpleCarSlowDragPedOut::MakeAbortable | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712cb8` | CTaskSimpleCarSlowDragPedOut::ComputeAnimID | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712dac` | CTaskSimpleCarSlowDragPedOut::ProcessPed | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712e08` | CTaskSimpleCarSlowDragPedOut::ProcessPed | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713030` | CTaskSimpleCarSlowDragPedOut::StartAnim | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713200` | CTaskSimpleCarSlowDragPedOut::FinishAnimCarSlowDragPedOutCB | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713448` | CTaskSimpleCarSlowBeDraggedOut::MakeAbortable | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7134e8` | CTaskSimpleCarSlowBeDraggedOut::ComputeAnimID | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7135c0` | CTaskSimpleCarSlowBeDraggedOut::ProcessPed | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713668` | CTaskSimpleCarSlowBeDraggedOut::ProcessPed | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713708` | CTaskSimpleCarSlowBeDraggedOut::StartAnim | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7137e8` | CTaskSimpleCarSlowBeDraggedOut::SetPedPosition | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714f20` | CTaskSimpleCarFallOut::MakeAbortable | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714fb0` | CTaskSimpleCarFallOut::ComputeAnimID | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715040` | CTaskSimpleCarFallOut::ProcessPed | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7150ac` | CTaskSimpleCarFallOut::ProcessPed | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71513c` | CTaskSimpleCarFallOut::StartAnim | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719cb8` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719d38` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719db8` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719e34` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CVehicleAnimGroup::GetGroup | CVehicleAnimGroup | DATA | Yes | Yes |

## Class Context: `CVehicleAnimGroup`

```mermaid
classDiagram
    class CVehicleAnimGroup {
        int8 m_firstGroup
        int8 m_secondGroup
        int m_flags
        int m_specialFlags
        float[5] m_criticalBlendTimes
        ComputeCriticalBlendTime()
        ComputeAnimDoorOffsets()
        GetGroup()
        GetGroup()
        ComputeCriticalBlendTime()
    }
    note "No inheritance relations found"
```

