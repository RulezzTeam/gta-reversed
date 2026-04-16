# Function: `GetNearestCarPassengerDoor`

> **Qualified Name:** `CCarEnterExit::GetNearestCarPassengerDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319820` |
| **Signature** | `bool GetNearestCarPassengerDoor(CPed * ped, CVehicle * vehicle, CVector * vDoorPos, int * iDoor, bool bRequireSeatNotBeingUsed, bool bRequireDoorNotBeingUsed, bool bRequireDoorNotBlocked)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319820` .. `0x31982f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319820
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool GetNearestCarPassengerDoor(CPed * ped, CVehicle * vehicle, CVector * vDoorPos, int * iDoor, bool bRequireSeatNotBeingUsed, bool bRequireDoorNotBeingUsed, bool bRequireDoorNotBlocked)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNearestCarPassengerDoor @ 0x717490 | CCarEnterExit
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: int * | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CCarEnterExit::GetNearestCarPassengerDoor
               (CPed *ped,CVehicle *vehicle,CVector *vDoorPos,int *iDoor,
               bool bRequireSeatNotBeingUsed,bool bRequireDoorNotBeingUsed,
               bool bRequireDoorNotBlocked)

{
  bool bVar1;
  
  bVar1 = GetNearestCarPassengerDoor
                    (ped,vehicle,vDoorPos,iDoor,bRequireSeatNotBeingUsed,bRequireDoorNotBeingUsed,
                     bRequireDoorNotBlocked);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31982c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x717490, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31982c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31982c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bRequireDoorNotBlocked | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bRequireDoorNotBeingUsed | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 24 | 13 |
| ped | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vDoorPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| vehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bRequireSeatNotBeingUsed | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| iDoor | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bRequireDoorNotBlocked | bool | 1 |
| bRequireDoorNotBeingUsed | bool | 1 |
| ped | CPed * | 1 |
| vDoorPos | CVector * | 1 |
| vehicle | CVehicle * | 1 |
| bRequireSeatNotBeingUsed | bool | 1 |
| iDoor | int * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319820 | — |
| stmt_0 | StmtNode | call | 0x31982c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x717490, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31982c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31982c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31982c | (register, 0x4000, 1) = (ram, 0x717490, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1)) | (register, 0x4000, 1) | (ram, 0x717490, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31982c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31982c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319820\n0x31982c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319820 | 0x31982c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319820\n0x31982f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319820 | 0x31982f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bRequireDoorNotBlocked | bool |
| parameter | bRequireDoorNotBeingUsed | bool |
| parameter | ped | CPed * |
| parameter | vDoorPos | CVector * |
| parameter | vehicle | CVehicle * |
| parameter | bRequireSeatNotBeingUsed | bool |
| parameter | iDoor | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x717490, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNearestCarPassengerDoor["GetNearestCarPassengerDoor"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetNearestCarPassengerDoor
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetNearestCarPassengerDoor
    GetNearestCarPassengerDoor_callee["GetNearestCarPassengerDoor"]
    GetNearestCarPassengerDoor -->|"call"| GetNearestCarPassengerDoor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d7d0` |
| `CreateFirstSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNearestCarPassengerDoor` | `CCarEnterExit` | `0x717490` | `0x31982c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70d4a8` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d52c` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70dc48` | CTaskComplexGoToCarDoorAndStandStill::ControlSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70dc88` | CTaskComplexGoToCarDoorAndStandStill::ControlSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CCarEnterExit::GetNearestCarPassengerDoor | CCarEnterExit | DATA | Yes | Yes |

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

