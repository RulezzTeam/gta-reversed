# Function: `ComputePassengerIndexFromCarDoor`

> **Qualified Name:** `CCarEnterExit::ComputePassengerIndexFromCarDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324ac0` |
| **Signature** | `int ComputePassengerIndexFromCarDoor(CVehicle * vehicle, int iDoor)` |
| **Return Type** | `int` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324ac0` .. `0x324acf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324ac0
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: int ComputePassengerIndexFromCarDoor(CVehicle * vehicle, int iDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputePassengerIndexFromCarDoor @ 0x7191a8 | CCarEnterExit
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int CCarEnterExit::ComputePassengerIndexFromCarDoor(CVehicle *vehicle,int iDoor)

{
  int iVar1;
  
  iVar1 = ComputePassengerIndexFromCarDoor(vehicle,iDoor);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324acc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7191a8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x324acc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x324acc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDoor | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| vehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDoor | int | 1 |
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
| block_0 | BlockNode | B0 | 0x324ac0 | — |
| stmt_0 | StmtNode | call | 0x324acc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7191a8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324acc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x324acc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324acc | (register, 0x4000, 4) = (ram, 0x7191a8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x7191a8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x324acc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x324acc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324ac0\n0x324acc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324ac0 | 0x324acc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324ac0\n0x324acf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324ac0 | 0x324acf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDoor | int |
| parameter | vehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7191a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputePassengerIndexFromCarDoor["ComputePassengerIndexFromCarDoor"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ComputePassengerIndexFromCarDoor
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ComputePassengerIndexFromCarDoor
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ComputePassengerIndexFromCarDoor
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputePassengerIndexFromCarDoor
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> ComputePassengerIndexFromCarDoor
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ComputePassengerIndexFromCarDoor
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ComputePassengerIndexFromCarDoor
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ComputePassengerIndexFromCarDoor
    ComputePassengerIndexFromCarDoor_callee["ComputePassengerIndexFromCarDoor"]
    ComputePassengerIndexFromCarDoor -->|"call"| ComputePassengerIndexFromCarDoor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarForcePedOut` | `0x7124f8` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `ControlSubTask` | `CTaskComplexEnterCarAsPassengerTimed` | `0x701400` |
| `CreateFirstSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d250` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `ProcessPed` | `CTaskSimpleCarSlowDragPedOut` | `0x712ccc` |
| `CreateNextSubTask` | `CTaskComplexShuffleSeats` | `0x7081bc` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputePassengerIndexFromCarDoor` | `CCarEnterExit` | `0x7191a8` | `0x324acc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x700718` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7014b8` | CTaskComplexEnterCarAsPassengerTimed::ControlSubTask | CTaskComplexEnterCarAsPassengerTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d350` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710acc` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71256c` | CTaskSimpleCarForcePedOut::ProcessPed | CTaskSimpleCarForcePedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712e60` | CTaskSimpleCarSlowDragPedOut::ProcessPed | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff584` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7082fc` | CTaskComplexShuffleSeats::CreateNextSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CCarEnterExit::ComputePassengerIndexFromCarDoor | CCarEnterExit | DATA | Yes | Yes |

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

