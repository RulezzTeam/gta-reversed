# Function: `IsCarDoorInUse`

> **Qualified Name:** `CCarEnterExit::IsCarDoorInUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324560` |
| **Signature** | `bool IsCarDoorInUse(CVehicle * vehicle, int iDoor, int iDoorOpposite)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324560` .. `0x32456f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324560
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool IsCarDoorInUse(CVehicle * vehicle, int iDoor, int iDoorOpposite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCarDoorInUse @ 0x718970 | CCarEnterExit
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CCarEnterExit::IsCarDoorInUse(CVehicle *vehicle,int iDoor,int iDoorOpposite)

{
  bool bVar1;
  
  bVar1 = IsCarDoorInUse(vehicle,iDoor,iDoorOpposite);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32456c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x718970, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32456c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32456c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iDoorOpposite | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| iDoor | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |
| iDoorOpposite | int | 1 |
| iDoor | int | 1 |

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
| block_0 | BlockNode | B0 | 0x324560 | — |
| stmt_0 | StmtNode | call | 0x32456c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x718970, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32456c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32456c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32456c | (register, 0x4000, 1) = (ram, 0x718970, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x718970, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32456c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32456c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324560\n0x32456c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324560 | 0x32456c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324560\n0x32456f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324560 | 0x32456f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |
| parameter | iDoorOpposite | int |
| parameter | iDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x718970, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCarDoorInUse["IsCarDoorInUse"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsCarDoorInUse
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsCarDoorInUse
    IsCarDoorInUse_callee["IsCarDoorInUse"]
    IsCarDoorInUse -->|"call"| IsCarDoorInUse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `ProcessPed` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x710464` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCarDoorInUse` | `CCarEnterExit` | `0x718970` | `0x32456c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71047c` | CTaskSimpleCarWaitForDoorNotToBeInUse::ProcessPed | CTaskSimpleCarWaitForDoorNotToBeInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fedc0` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CCarEnterExit::IsCarDoorInUse | CCarEnterExit | DATA | Yes | Yes |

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

