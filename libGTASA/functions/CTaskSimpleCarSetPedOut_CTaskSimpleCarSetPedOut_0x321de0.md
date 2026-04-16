# Function: `CTaskSimpleCarSetPedOut`

> **Qualified Name:** `CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321de0` |
| **Signature** | `void CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this, CVehicle * pTargetVehicle, int iTargetDoor, bool bSwitchOffEngine)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSetPedOut` |
| **Class** | `CTaskSimpleCarSetPedOut` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321de0` .. `0x321def` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321de0
 * Qualified namespace: CTaskSimpleCarSetPedOut
 * Class / struct (namespace): CTaskSimpleCarSetPedOut
 * Signature: void CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this, CVehicle * pTargetVehicle, int iTargetDoor, bool bSwitchOffEngine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x7125c0 | CTaskSimpleCarSetPedOut
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskSimpleCarSetPedOut * | CTaskSimpleCarSetPedOut
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut
          (CTaskSimpleCarSetPedOut *this,CVehicle *pTargetVehicle,int iTargetDoor,
          bool bSwitchOffEngine)

{
  CTaskSimpleCarSetPedOut(this,pTargetVehicle,iTargetDoor,bSwitchOffEngine);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321dec` | **CALL** | `` | `(ram, 0x7125c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x321dec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSwitchOffEngine | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSwitchOffEngine | bool | 1 |
| iTargetDoor | int | 1 |
| this | CTaskSimpleCarSetPedOut * | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321de0 | — |
| stmt_0 | StmtNode | call | 0x321dec | 0 |
| expr_1 | ExprNode | None (ram, 0x7125c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x321dec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321dec | (ram, 0x7125c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 1)) |  | (ram, 0x7125c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x321dec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321de0\n0x321dec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321de0 | 0x321dec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321de0\n0x321def"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321de0 | 0x321def | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSwitchOffEngine | bool |
| parameter | iTargetDoor | int |
| parameter | this | CTaskSimpleCarSetPedOut * |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7125c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarSetPedOut["CTaskSimpleCarSetPedOut"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleCarSetPedOut
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleCarSetPedOut
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarSetPedOut
    SetPedOutCar_caller["SetPedOutCar"]
    SetPedOutCar_caller --> CTaskSimpleCarSetPedOut
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleCarSetPedOut
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> CTaskSimpleCarSetPedOut
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarSetPedOut
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarSetPedOut
    Teleport_caller["Teleport"]
    Teleport_caller --> CTaskSimpleCarSetPedOut
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> CTaskSimpleCarSetPedOut
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleCarSetPedOut
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> CTaskSimpleCarSetPedOut
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> CTaskSimpleCarSetPedOut
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarSetPedOut
    SetPedInZerothPassengerSeat_caller["SetPedInZerothPassengerSeat"]
    SetPedInZerothPassengerSeat_caller --> CTaskSimpleCarSetPedOut
    AddPoliceCarOccupants_caller["AddPoliceCarOccupants"]
    AddPoliceCarOccupants_caller --> CTaskSimpleCarSetPedOut
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleCarSetPedOut
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> CTaskSimpleCarSetPedOut
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarSetPedOut
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    CTaskSimpleCarSetPedOut -->|"call"| CTaskSimpleCarSetPedOut_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |
| `CreateFirstSubTask` | `CTaskComplexLeaveBoat` | `0x703cc8` |
| `CreateSubTask` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701e9c` |
| `SetPedOutCar` | `CEventKnockOffBike` | `0x548ae8` |
| `ControlSubTask` | `CTaskComplexLeaveCar` | `0x703ad8` |
| `MakeAbortable` | `CTaskComplexLeaveCar` | `0x702ba8` |
| `CreateSubTask` | `CTaskComplexShuffleSeats` | `0x708084` |
| `CreateSubTask` | `CTaskComplexLeaveBoat` | `0x703d04` |
| `Teleport` | `CPedGroup` | `0x6b1d08` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `MakeAbortable` | `CTaskComplexEnterCar` | `0x6fde48` |
| `MakeAbortable` | `CTaskSimpleCarDrive` | `0x704cf0` |
| `CreateSubTask` | `CTaskComplexLeaveCar` | `0x702fac` |
| `SetPedInZerothPassengerSeat` | `CTaskComplexLeaveCarAsPassengerWait` | `0x702288` |
| `AddPoliceCarOccupants` | `CCarAI` | `0x4a9f24` |
| `CreateNextSubTask` | `CTaskComplexShuffleSeats` | `0x7081bc` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x7125c0` | `0x321dec` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x548b74` | CEventKnockOffBike::SetPedOutCar | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1de0` | CPedGroup::Teleport | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fded0` | CTaskComplexEnterCar::MakeAbortable | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701ef4` | CTaskComplexLeaveCarAsPassengerWait::CreateSubTask | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7022bc` | CTaskComplexLeaveCarAsPassengerWait::SetPedInZerothPassengerSeat | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702c50` | CTaskComplexLeaveCar::MakeAbortable | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7036ec` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703bcc` | CTaskComplexLeaveCar::ControlSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703cf0` | CTaskComplexLeaveBoat::CreateFirstSubTask | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703d34` | CTaskComplexLeaveBoat::CreateSubTask | CTaskComplexLeaveBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704d40` | CTaskSimpleCarDrive::MakeAbortable | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6feb20` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7031f4` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe82c` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bbac` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9fcc` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708238` | CTaskComplexShuffleSeats::CreateNextSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708174` | CTaskComplexShuffleSeats::CreateSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f00c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut | CTaskSimpleCarSetPedOut | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarSetPedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedOut {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        bool m_bSwitchOffEngine
        bool m_bWarpingOutOfCar
        CTaskSimpleCarSetPedOut()
        ProcessPed()
        ~CTaskSimpleCarSetPedOut()
        PositionPedOutOfCollision()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937308`
