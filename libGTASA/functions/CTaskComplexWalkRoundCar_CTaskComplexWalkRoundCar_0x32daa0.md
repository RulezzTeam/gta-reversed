# Function: `CTaskComplexWalkRoundCar`

> **Qualified Name:** `CTaskComplexWalkRoundCar::CTaskComplexWalkRoundCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32daa0` |
| **Signature** | `void CTaskComplexWalkRoundCar(CTaskComplexWalkRoundCar * this, int iMoveState, CVector * vTargetPos, CVehicle * pVehicle, bool bGoingForDoor, int iForceThisDirectionRoundCar)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundCar` |
| **Class** | `CTaskComplexWalkRoundCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32daa0` .. `0x32daaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32daa0
 * Qualified namespace: CTaskComplexWalkRoundCar
 * Class / struct (namespace): CTaskComplexWalkRoundCar
 * Signature: void CTaskComplexWalkRoundCar(CTaskComplexWalkRoundCar * this, int iMoveState, CVector * vTargetPos, CVehicle * pVehicle, bool bGoingForDoor, int iForceThisDirectionRoundCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexWalkRoundCar @ 0x71cff0 | CTaskComplexWalkRoundCar
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexWalkRoundCar::CTaskComplexWalkRoundCar
          (CTaskComplexWalkRoundCar *this,int iMoveState,CVector *vTargetPos,CVehicle *pVehicle,
          bool bGoingForDoor,int iForceThisDirectionRoundCar)

{
  CTaskComplexWalkRoundCar
            (this,iMoveState,vTargetPos,pVehicle,bGoingForDoor,iForceThisDirectionRoundCar);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32daac` | **CALL** | `` | `(ram, 0x71cff0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32daac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| vTargetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iForceThisDirectionRoundCar | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bGoingForDoor | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMoveState | int | 1 |
| pVehicle | CVehicle * | 1 |
| vTargetPos | CVector * | 1 |
| iForceThisDirectionRoundCar | int | 1 |
| this | CTaskComplexWalkRoundCar * | 1 |
| bGoingForDoor | bool | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32daa0 | — |
| stmt_0 | StmtNode | call | 0x32daac | 0 |
| expr_1 | ExprNode | None (ram, 0x71cff0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32daac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32daac | (ram, 0x71cff0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 4)) |  | (ram, 0x71cff0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32daac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32daa0\n0x32daac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32daa0 | 0x32daac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32daa0\n0x32daaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32daa0 | 0x32daaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMoveState | int |
| parameter | pVehicle | CVehicle * |
| parameter | vTargetPos | CVector * |
| parameter | iForceThisDirectionRoundCar | int |
| parameter | this | CTaskComplexWalkRoundCar * |
| parameter | bGoingForDoor | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71cff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWalkRoundCar["CTaskComplexWalkRoundCar"]
    ComputeVehicleCollisionResponse_caller["ComputeVehicleCollisionResponse"]
    ComputeVehicleCollisionResponse_caller --> CTaskComplexWalkRoundCar
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexWalkRoundCar
    ComputeVehiclePotentialPassiveCollisionResponse_caller["ComputeVehiclePotentialPassiveCollisionResponse"]
    ComputeVehiclePotentialPassiveCollisionResponse_caller --> CTaskComplexWalkRoundCar
    CTaskComplexWalkRoundCar_callee["CTaskComplexWalkRoundCar"]
    CTaskComplexWalkRoundCar -->|"call"| CTaskComplexWalkRoundCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeVehicleCollisionResponse` | `CEventHandler` | `0x551b7c` |
| `CreateTask` | `CTaskComplexWalkRoundCar` | `0x686660` |
| `ComputeVehiclePotentialPassiveCollisionResponse` | `CEventHandler` | `0x555a0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexWalkRoundCar` | `CTaskComplexWalkRoundCar` | `0x71cff0` | `0x32daac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686758` | CTaskComplexWalkRoundCar::CreateTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551d74` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555ab0` | CEventHandler::ComputeVehiclePotentialPassiveCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexWalkRoundCar::CTaskComplexWalkRoundCar | CTaskComplexWalkRoundCar | DATA | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundCar`

```mermaid
classDiagram
    class CTaskComplexWalkRoundCar {
        CTaskComplex super_CTaskComplex
        int8 m_iMoveState
        uint8:1 m_bGoingForDoor
        uint8:1 m_bNewVehicle
        int8:4 m_iDirectionGoingRoundCar
        CreateTask()
        SetNewVehicle()
        CTaskComplexWalkRoundCar()
        GoingForDoor()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c68`
