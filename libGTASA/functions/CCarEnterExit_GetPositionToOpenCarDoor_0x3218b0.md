# Function: `GetPositionToOpenCarDoor`

> **Qualified Name:** `CCarEnterExit::GetPositionToOpenCarDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3218b0` |
| **Signature** | `CVector GetPositionToOpenCarDoor(CVehicle * vehicle, int iDoor)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3218b0` .. `0x3218bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3218b0
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: CVector GetPositionToOpenCarDoor(CVehicle * vehicle, int iDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionToOpenCarDoor @ 0x717e20 | CCarEnterExit
 * TYPE: undefined4 | undefined4
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CVector CCarEnterExit::GetPositionToOpenCarDoor(CVehicle *vehicle,int iDoor)

{
  undefined4 extraout_s0;
  undefined4 in_s1;
  RwReal in_s2;
  CVector CVar1;
  
  GetPositionToOpenCarDoor(vehicle,iDoor);
  CVar1.super_RwV3d.y = (RwReal)in_s1;
  CVar1.super_RwV3d.x = (RwReal)extraout_s0;
  CVar1.super_RwV3d.z = in_s2;
  return (CVector)CVar1.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3218bc` | **CALL** | `` | `(ram, 0x717e20, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3218bc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000021, 12)` | Return from current function |
| 2 | `0x3218bc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 3 | `0x3218bc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 4 | `0x3218bc` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3218bc` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3218bc` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3218bc` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 8 | `0x3218bc` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000019, 4)` | Direct copy/assignment of a value |
| 9 | `0x3218bc` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x1000001d, 4)` | Direct copy/assignment of a value |
| 10 | `0x3218bc` | **CAST** | `(unique, 0x10000019, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 11 | `0x3218bc` | **CAST** | `(unique, 0x1000001d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 12 | `0x3218bc` | **CAST** | `(unique, 0x10000021, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_s1 | (register, 0x5020, 4) | ? | — | 33 | 39 | 6 |
| in_s1 | (register, 0x5020, 4) | ? | — | 33 | 33 | 0 |
| vehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| in_s2 | (register, 0x5040, 4) | ? | — | 34 | 36 | 2 |
| in_s2 | (register, 0x5040, 4) | ? | — | 34 | 34 | 0 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 32 | 40 | 8 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 16 | 41 | 25 |
| iDoor | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |
| iDoor | int | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 12

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3218b0 | — |
| stmt_0 | StmtNode | call | 0x3218bc | 0 |
| expr_1 | ExprNode | None (ram, 0x717e20, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3218bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x10000021, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x3218bc | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3218bc | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3218bc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3218bc | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xb, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3218bc | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xb, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3218bc | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3218bc | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (unique, 0x10000019, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3218bc | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3218bc | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3218bc | 11 |
| expr_23 | ExprNode | (unique, 0x1000001d, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3218bc | 12 |
| expr_25 | ExprNode | (unique, 0x10000021, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3218bc | (ram, 0x717e20, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x717e20, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3218bc | return (unique, 0x10000021, 12) |  | (const, 0x0, 8), (unique, 0x10000021, 12) | inferred |
| 2 | 0x3218bc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 3 | 0x3218bc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x3218bc | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xb, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xb, 4) | inferred |
| 5 | 0x3218bc | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xb, 4) | inferred |
| 6 | 0x3218bc | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xb, 4) | inferred |
| 7 | 0x3218bc | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 8 | 0x3218bc | (register, 0x5020, 4) = copy((unique, 0x10000019, 4)) | (register, 0x5020, 4) | (unique, 0x10000019, 4) | inferred |
| 9 | 0x3218bc | (register, 0x5000, 4) = copy((unique, 0x1000001d, 4)) | (register, 0x5000, 4) | (unique, 0x1000001d, 4) | inferred |
| 10 | 0x3218bc | (unique, 0x10000019, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000019, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x3218bc | (unique, 0x1000001d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000001d, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x3218bc | (unique, 0x10000021, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000021, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3218b0\n0x3218bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3218b0 | 0x3218bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3218b0\n0x3218bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3218b0 | 0x3218bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |
| parameter | iDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x717e20, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000021 |

## Call Graph

```mermaid
flowchart LR
    GetPositionToOpenCarDoor["GetPositionToOpenCarDoor"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetPositionToOpenCarDoor
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetPositionToOpenCarDoor
    CreateTaskUtilityLineUpPedWithCar_caller["CreateTaskUtilityLineUpPedWithCar"]
    CreateTaskUtilityLineUpPedWithCar_caller --> GetPositionToOpenCarDoor
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetPositionToOpenCarDoor
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> GetPositionToOpenCarDoor
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetPositionToOpenCarDoor
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetPositionToOpenCarDoor
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetPositionToOpenCarDoor
    PositionPedOutOfCollision_caller["PositionPedOutOfCollision"]
    PositionPedOutOfCollision_caller --> GetPositionToOpenCarDoor
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetPositionToOpenCarDoor
    ComputeTarget_caller["ComputeTarget"]
    ComputeTarget_caller --> GetPositionToOpenCarDoor
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetPositionToOpenCarDoor
    CreateTaskUtilityLineUpPedWithCar_caller["CreateTaskUtilityLineUpPedWithCar"]
    CreateTaskUtilityLineUpPedWithCar_caller --> GetPositionToOpenCarDoor
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    GetPositionToOpenCarDoor -->|"call"| GetPositionToOpenCarDoor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d7d0` |
| `StartAnim` | `CTaskSimpleCarAlign` | `0x70e098` |
| `CreateTaskUtilityLineUpPedWithCar` | `CTaskComplexShuffleSeats` | `0x7083a4` |
| `CreateNextSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cdcc` |
| `SetPedPosition` | `CTaskSimpleCarAlign` | `0x70e174` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `ProcessPed` | `CTaskSimpleCarAlign` | `0x70de40` |
| `CreateFirstSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d250` |
| `PositionPedOutOfCollision` | `CPed` | `0x695ca4` |
| `ProcessPed` | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `0x710724` |
| `ComputeTarget` | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `0x710860` |
| `CreateSubTask` | `CTaskComplexProstituteSolicit` | `0x72febc` |
| `CreateTaskUtilityLineUpPedWithCar` | `CTaskComplexEnterCar` | `0x6ffb84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x717e20` | `0x3218bc` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x695da0` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695e8c` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffba8` | CTaskComplexEnterCar::CreateTaskUtilityLineUpPedWithCar | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708400` | CTaskComplexShuffleSeats::CreateTaskUtilityLineUpPedWithCar | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ce20` | CTaskComplexGoToCarDoorAndStandStill::CreateNextSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d324` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d378` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d880` | CTaskComplexGoToCarDoorAndStandStill::ControlSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d974` | CTaskComplexGoToCarDoorAndStandStill::ControlSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d990` | CTaskComplexGoToCarDoorAndStandStill::ControlSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70da10` | CTaskComplexGoToCarDoorAndStandStill::ControlSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70de8c` | CTaskSimpleCarAlign::ProcessPed | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e0bc` | CTaskSimpleCarAlign::StartAnim | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e194` | CTaskSimpleCarAlign::SetPedPosition | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71074c` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::ProcessPed | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710884` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::ComputeTarget | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730014` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730034` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff240` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fef98` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCarEnterExit::GetPositionToOpenCarDoor | CCarEnterExit | DATA | Yes | Yes |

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

