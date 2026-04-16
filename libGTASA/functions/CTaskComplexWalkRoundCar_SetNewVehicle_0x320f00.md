# Function: `SetNewVehicle`

> **Qualified Name:** `CTaskComplexWalkRoundCar::SetNewVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320f00` |
| **Signature** | `void SetNewVehicle(CTaskComplexWalkRoundCar * this, CVehicle * vehicle, int iForceThisDirectionRoundCar)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundCar` |
| **Class** | `CTaskComplexWalkRoundCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320f00` .. `0x320f0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320f00
 * Qualified namespace: CTaskComplexWalkRoundCar
 * Class / struct (namespace): CTaskComplexWalkRoundCar
 * Signature: void SetNewVehicle(CTaskComplexWalkRoundCar * this, CVehicle * vehicle, int iForceThisDirectionRoundCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetNewVehicle @ 0x71d238 | CTaskComplexWalkRoundCar
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexWalkRoundCar::SetNewVehicle
          (CTaskComplexWalkRoundCar *this,CVehicle *vehicle,int iForceThisDirectionRoundCar)

{
  SetNewVehicle(this,vehicle,iForceThisDirectionRoundCar);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320f0c` | **CALL** | `` | `(ram, 0x71d238, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x320f0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iForceThisDirectionRoundCar | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| vehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iForceThisDirectionRoundCar | int | 1 |
| vehicle | CVehicle * | 1 |
| this | CTaskComplexWalkRoundCar * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320f00 | — |
| stmt_0 | StmtNode | call | 0x320f0c | 0 |
| expr_1 | ExprNode | None (ram, 0x71d238, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320f0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320f0c | (ram, 0x71d238, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x71d238, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x320f0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f00\n0x320f0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320f00 | 0x320f0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f00\n0x320f0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320f00 | 0x320f0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iForceThisDirectionRoundCar | int |
| parameter | vehicle | CVehicle * |
| parameter | this | CTaskComplexWalkRoundCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71d238, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNewVehicle["SetNewVehicle"]
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> SetNewVehicle
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> SetNewVehicle
    SetNewVehicle_callee["SetNewVehicle"]
    SetNewVehicle -->|"call"| SetNewVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectsPed` | `CEventVehicleCollision` | `0x542dbc` |
| `AffectsPed` | `CEventPotentialWalkIntoVehicle` | `0x546a54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetNewVehicle` | `CTaskComplexWalkRoundCar` | `0x71d238` | `0x320f0c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x543084` | CEventVehicleCollision::AffectsPed | CEventVehicleCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546b30` | CEventPotentialWalkIntoVehicle::AffectsPed | CEventPotentialWalkIntoVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskComplexWalkRoundCar::SetNewVehicle | CTaskComplexWalkRoundCar | DATA | Yes | Yes |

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
