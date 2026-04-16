# Function: `ComputeTargetDoorToExit`

> **Qualified Name:** `CCarEnterExit::ComputeTargetDoorToExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3264a0` |
| **Signature** | `int ComputeTargetDoorToExit(CVehicle * vehicle, CPed * ped)` |
| **Return Type** | `int` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3264a0` .. `0x3264af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3264a0
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: int ComputeTargetDoorToExit(CVehicle * vehicle, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeTargetDoorToExit @ 0x7190b4 | CCarEnterExit
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int CCarEnterExit::ComputeTargetDoorToExit(CVehicle *vehicle,CPed *ped)

{
  int iVar1;
  
  iVar1 = ComputeTargetDoorToExit(vehicle,ped);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3264ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7190b4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3264ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3264ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| vehicle | CVehicle * | 1 |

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
| block_0 | BlockNode | B0 | 0x3264a0 | — |
| stmt_0 | StmtNode | call | 0x3264ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7190b4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3264ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3264ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3264ac | (register, 0x4000, 4) = (ram, 0x7190b4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x7190b4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3264ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3264ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3264a0\n0x3264ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3264a0 | 0x3264ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3264a0\n0x3264af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3264a0 | 0x3264af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | vehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7190b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeTargetDoorToExit["ComputeTargetDoorToExit"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ComputeTargetDoorToExit
    ProcessArmBopping_caller["ProcessArmBopping"]
    ProcessArmBopping_caller --> ComputeTargetDoorToExit
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeTargetDoorToExit
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ComputeTargetDoorToExit
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ComputeTargetDoorToExit
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ComputeTargetDoorToExit
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> ComputeTargetDoorToExit
    Teleport_caller["Teleport"]
    Teleport_caller --> ComputeTargetDoorToExit
    ComputeTargetDoor_caller["ComputeTargetDoor"]
    ComputeTargetDoor_caller --> ComputeTargetDoorToExit
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ComputeTargetDoorToExit
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ComputeTargetDoorToExit
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ComputeTargetDoorToExit
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> ComputeTargetDoorToExit
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ComputeTargetDoorToExit
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeTargetDoorToExit
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ComputeTargetDoorToExit
    ComputeTargetDoorToExit_callee["ComputeTargetDoorToExit"]
    ComputeTargetDoorToExit -->|"call"| ComputeTargetDoorToExit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |
| `ProcessArmBopping` | `CTaskSimpleCarDrive` | `0x70621c` |
| `CreateFirstSubTask` | `CTaskComplexDragPedFromCar` | `0x700c0c` |
| `ControlSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3c38` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `MakeAbortable` | `CTaskComplexLeaveCar` | `0x702ba8` |
| `CreateSubTask` | `CTaskComplexShuffleSeats` | `0x708084` |
| `Teleport` | `CPedGroup` | `0x6b1d08` |
| `ComputeTargetDoor` | `CTaskComplexLeaveCar` | `0x702f7c` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `MakeAbortable` | `CTaskSimpleCarDrive` | `0x704cf0` |
| `CreateNextSubTask` | `CTaskComplexShuffleSeats` | `0x7081bc` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x7190b4` | `0x3264ac` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7064a4` | CTaskSimpleCarDrive::ProcessArmBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1dcc` | CPedGroup::Teleport | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3bf4` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e423c` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4320` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4538` | CTaskComplexKillPedOnFoot::ControlSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0fbc` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700d30` | CTaskComplexDragPedFromCar::CreateFirstSubTask | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702c10` | CTaskComplexLeaveCar::MakeAbortable | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702f98` | CTaskComplexLeaveCar::ComputeTargetDoor | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703360` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704d2c` | CTaskSimpleCarDrive::MakeAbortable | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710b80` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711268` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff65c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff8b0` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff464` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bb98` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708218` | CTaskComplexShuffleSeats::CreateNextSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708154` | CTaskComplexShuffleSeats::CreateSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCarEnterExit::ComputeTargetDoorToExit | CCarEnterExit | DATA | Yes | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

