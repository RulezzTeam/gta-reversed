# Function: `IsPlayerToQuitCarEnter`

> **Qualified Name:** `CCarEnterExit::IsPlayerToQuitCarEnter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3319e0` |
| **Signature** | `bool IsPlayerToQuitCarEnter(CPed * ped, CVehicle * vehicle, int iEnterCarStartTime, CTask * pSubTask)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3319e0` .. `0x3319ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3319e0
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool IsPlayerToQuitCarEnter(CPed * ped, CVehicle * vehicle, int iEnterCarStartTime, CTask * pSubTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayerToQuitCarEnter @ 0x7191f8 | CCarEnterExit
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CCarEnterExit::IsPlayerToQuitCarEnter
               (CPed *ped,CVehicle *vehicle,int iEnterCarStartTime,CTask *pSubTask)

{
  bool bVar1;
  
  bVar1 = IsPlayerToQuitCarEnter(ped,vehicle,iEnterCarStartTime,pSubTask);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3319ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7191f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3319ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3319ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| vehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| ped | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pSubTask | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| iEnterCarStartTime | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |
| ped | CPed * | 1 |
| pSubTask | CTask * | 1 |
| iEnterCarStartTime | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3319e0 | — |
| stmt_0 | StmtNode | call | 0x3319ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7191f8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3319ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3319ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3319ec | (register, 0x4000, 1) = (ram, 0x7191f8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x7191f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3319ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3319ec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3319e0\n0x3319ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3319e0 | 0x3319ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3319e0\n0x3319ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3319e0 | 0x3319ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |
| parameter | ped | CPed * |
| parameter | pSubTask | CTask * |
| parameter | iEnterCarStartTime | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7191f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlayerToQuitCarEnter["IsPlayerToQuitCarEnter"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPlayerToQuitCarEnter
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPlayerToQuitCarEnter
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsPlayerToQuitCarEnter
    IsPlayerToQuitCarEnter_callee["IsPlayerToQuitCarEnter"]
    IsPlayerToQuitCarEnter -->|"call"| IsPlayerToQuitCarEnter_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexWalkRoundCar` | `0x71d594` |
| `ControlSubTask` | `CTaskComplexEnterCar` | `0x6ffc18` |
| `ControlSubTask` | `CTaskComplexGoToBoatSteeringWheel` | `0x7156f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayerToQuitCarEnter` | `CCarEnterExit` | `0x7191f8` | `0x3319ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ffc64` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffe50` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715730` | CTaskComplexGoToBoatSteeringWheel::ControlSubTask | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d5dc` | CTaskComplexWalkRoundCar::ControlSubTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCarEnterExit::IsPlayerToQuitCarEnter | CCarEnterExit | DATA | Yes | Yes |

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

