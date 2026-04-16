# Function: `ProcessPed`

> **Qualified Name:** `CTaskUtilityLineUpPedWithCar::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320870` |
| **Signature** | `bool ProcessPed(CTaskUtilityLineUpPedWithCar * this, CPed * pPed, CVehicle * pVehicle, CAnimBlendAssociation * pAnim)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskUtilityLineUpPedWithCar` |
| **Class** | `CTaskUtilityLineUpPedWithCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320870` .. `0x32087f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320870
 * Qualified namespace: CTaskUtilityLineUpPedWithCar
 * Class / struct (namespace): CTaskUtilityLineUpPedWithCar
 * Signature: bool ProcessPed(CTaskUtilityLineUpPedWithCar * this, CPed * pPed, CVehicle * pVehicle, CAnimBlendAssociation * pAnim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPed @ 0x719b64 | CTaskUtilityLineUpPedWithCar
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
CTaskUtilityLineUpPedWithCar::ProcessPed
          (CTaskUtilityLineUpPedWithCar *this,CPed *pPed,CVehicle *pVehicle,
          CAnimBlendAssociation *pAnim)

{
  bool bVar1;
  
  bVar1 = ProcessPed(this,pPed,pVehicle,pAnim);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32087c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x719b64, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32087c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32087c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pAnim | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |
| pVehicle | CVehicle * | 1 |
| this | CTaskUtilityLineUpPedWithCar * | 1 |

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
| block_0 | BlockNode | B0 | 0x320870 | — |
| stmt_0 | StmtNode | call | 0x32087c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x719b64, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32087c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32087c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32087c | (register, 0x4000, 1) = (ram, 0x719b64, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x719b64, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32087c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32087c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320870\n0x32087c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320870 | 0x32087c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320870\n0x32087f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320870 | 0x32087f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pAnim | CAnimBlendAssociation * |
| parameter | pVehicle | CVehicle * |
| parameter | this | CTaskUtilityLineUpPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x719b64, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> ProcessPed
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> ProcessPed
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> ProcessPed
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> ProcessPed
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> ProcessPed
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> ProcessPed
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> ProcessPed
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> ProcessPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> ProcessPed
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> ProcessPed
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> ProcessPed
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> ProcessPed
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> ProcessPed
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPedPosition` | `CTaskSimpleCarDrive` | `0x705ac8` |
| `SetPedPosition` | `CTaskSimpleCarGetIn` | `0x70fda4` |
| `SetPedPosition` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e7a8` |
| `SetPedPosition` | `CTaskSimpleCarSlowDragPedOut` | `0x71316c` |
| `SetPedPosition` | `CTaskSimpleCarGetOut` | `0x711be4` |
| `SetPedPosition` | `CTaskSimpleCarShuffle` | `0x710080` |
| `SetPedPosition` | `CTaskSimpleCarFallOut` | `0x71517c` |
| `SetPedPosition` | `CTaskSimpleCarCloseDoorFromInside` | `0x70f320` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `SetPedPosition` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f9cc` |
| `SetPedPosition` | `CTaskSimpleCarSlowBeDraggedOut` | `0x71375c` |
| `SetPedPosition` | `CTaskSimpleCarAlign` | `0x70e174` |
| `SetPedPosition` | `CTaskSimplePickUpBike` | `0x70ee74` |
| `SetPedPosition` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x70eaec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` | `0x32087c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705c34` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e1a4` | CTaskSimpleCarAlign::SetPedPosition | CTaskSimpleCarAlign | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e7bc` | CTaskSimpleCarOpenDoorFromOutside::SetPedPosition | CTaskSimpleCarOpenDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70eb00` | CTaskSimpleCarOpenLockedDoorFromOutside::SetPedPosition | CTaskSimpleCarOpenLockedDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ee88` | CTaskSimplePickUpBike::SetPedPosition | CTaskSimplePickUpBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f334` | CTaskSimpleCarCloseDoorFromInside::SetPedPosition | CTaskSimpleCarCloseDoorFromInside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f9e0` | CTaskSimpleCarCloseDoorFromOutside::SetPedPosition | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fdbc` | CTaskSimpleCarGetIn::SetPedPosition | CTaskSimpleCarGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7100c4` | CTaskSimpleCarShuffle::SetPedPosition | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710d68` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711c18` | CTaskSimpleCarGetOut::SetPedPosition | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713180` | CTaskSimpleCarSlowDragPedOut::SetPedPosition | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713794` | CTaskSimpleCarSlowBeDraggedOut::SetPedPosition | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713814` | CTaskSimpleCarSlowBeDraggedOut::SetPedPosition | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71519c` | CTaskSimpleCarFallOut::SetPedPosition | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | DATA | Yes | Yes |

## Class Context: `CTaskUtilityLineUpPedWithCar`

```mermaid
classDiagram
    class CTaskUtilityLineUpPedWithCar {
        CVector m_vInitialBlendVector
        float m_fGroundZCoord
        int m_iBlendTime
        int m_nZFlag
        int m_iTargetDoor
        ProcessPed()
        CTaskUtilityLineUpPedWithCar()
        ~CTaskUtilityLineUpPedWithCar()
        CTaskUtilityLineUpPedWithCar()
        ~CTaskUtilityLineUpPedWithCar()
    }
    note "No inheritance relations found"
```

