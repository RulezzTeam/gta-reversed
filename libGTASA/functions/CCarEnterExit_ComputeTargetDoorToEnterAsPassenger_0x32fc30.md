# Function: `ComputeTargetDoorToEnterAsPassenger`

> **Qualified Name:** `CCarEnterExit::ComputeTargetDoorToEnterAsPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fc30` |
| **Signature** | `int ComputeTargetDoorToEnterAsPassenger(CVehicle * vehicle, int iSeat)` |
| **Return Type** | `int` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fc30` .. `0x32fc3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fc30
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: int ComputeTargetDoorToEnterAsPassenger(CVehicle * vehicle, int iSeat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeTargetDoorToEnterAsPassenger @ 0x719140 | CCarEnterExit
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int CCarEnterExit::ComputeTargetDoorToEnterAsPassenger(CVehicle *vehicle,int iSeat)

{
  int iVar1;
  
  iVar1 = ComputeTargetDoorToEnterAsPassenger(vehicle,iSeat);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fc3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x719140, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32fc3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32fc3c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSeat | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| vehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSeat | int | 1 |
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
| block_0 | BlockNode | B0 | 0x32fc30 | — |
| stmt_0 | StmtNode | call | 0x32fc3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x719140, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32fc3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32fc3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fc3c | (register, 0x4000, 4) = (ram, 0x719140, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x719140, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32fc3c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32fc3c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fc30\n0x32fc3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fc30 | 0x32fc3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fc30\n0x32fc3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fc30 | 0x32fc3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSeat | int |
| parameter | vehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x719140, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeTargetDoorToEnterAsPassenger["ComputeTargetDoorToEnterAsPassenger"]
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> ComputeTargetDoorToEnterAsPassenger
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> ComputeTargetDoorToEnterAsPassenger
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> ComputeTargetDoorToEnterAsPassenger
    FillVehicleWithPeds_caller["FillVehicleWithPeds"]
    FillVehicleWithPeds_caller --> ComputeTargetDoorToEnterAsPassenger
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> ComputeTargetDoorToEnterAsPassenger
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> ComputeTargetDoorToEnterAsPassenger
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> ComputeTargetDoorToEnterAsPassenger
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> ComputeTargetDoorToEnterAsPassenger
    AddPedInCar_caller["AddPedInCar"]
    AddPedInCar_caller --> ComputeTargetDoorToEnterAsPassenger
    ComputeTargetDoorToEnterAsPassenger_callee["ComputeTargetDoorToEnterAsPassenger"]
    ComputeTargetDoorToEnterAsPassenger -->|"call"| ComputeTargetDoorToEnterAsPassenger_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorSitInLeaderCar` | `0x6ac62c` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `CreateSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x70177c` |
| `FillVehicleWithPeds` | `CVehicle` | `0x7b57c4` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `AddPedInCar` | `CPopulation` | `0x6d008c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeTargetDoorToEnterAsPassenger` | `CCarEnterExit` | `0x719140` | `0x32fc3c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67a0d8` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac734` | CPedGroupDefaultTaskAllocatorSitInLeaderCar::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorSitInLeaderCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d024c` | CPopulation::AddPedInCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701874` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b58f4` | CVehicle::FillVehicleWithPeds | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbbdc` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f32c` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b620` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520df4` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCarEnterExit::ComputeTargetDoorToEnterAsPassenger | CCarEnterExit | DATA | Yes | Yes |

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

