# Function: `IsPathToDoorBlockedByVehicleCollisionModel`

> **Qualified Name:** `CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329530` |
| **Signature** | `bool IsPathToDoorBlockedByVehicleCollisionModel(CPed * ped, CVehicle * vehicle, CVector * door_pos)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329530` .. `0x32953f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329530
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool IsPathToDoorBlockedByVehicleCollisionModel(CPed * ped, CVehicle * vehicle, CVector * door_pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPathToDoorBlockedByVehicleCollisionModel @ 0x718704 | CCarEnterExit
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel
               (CPed *ped,CVehicle *vehicle,CVector *door_pos)

{
  bool bVar1;
  
  bVar1 = IsPathToDoorBlockedByVehicleCollisionModel(ped,vehicle,door_pos);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32953c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x718704, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32953c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32953c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| door_pos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| vehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| door_pos | CVector * | 1 |
| vehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329530 | — |
| stmt_0 | StmtNode | call | 0x32953c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x718704, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32953c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32953c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32953c | (register, 0x4000, 1) = (ram, 0x718704, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x718704, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32953c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32953c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329530\n0x32953c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329530 | 0x32953c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329530\n0x32953f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329530 | 0x32953f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | door_pos | CVector * |
| parameter | vehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x718704, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPathToDoorBlockedByVehicleCollisionModel["IsPathToDoorBlockedByVehicleCollisionModel"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPathToDoorBlockedByVehicleCollisionModel
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsPathToDoorBlockedByVehicleCollisionModel
    IsPathToDoorBlockedByVehicleCollisionModel_callee["IsPathToDoorBlockedByVehicleCollisionModel"]
    IsPathToDoorBlockedByVehicleCollisionModel -->|"call"| IsPathToDoorBlockedByVehicleCollisionModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d7d0` |
| `CreateFirstSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPathToDoorBlockedByVehicleCollisionModel` | `CCarEnterExit` | `0x718704` | `0x32953c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70d33c` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d3f0` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d4d4` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d540` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d8f8` | CTaskComplexGoToCarDoorAndStandStill::ControlSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel | CCarEnterExit | DATA | Yes | Yes |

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

