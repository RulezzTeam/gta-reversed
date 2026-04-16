# Function: `ComputeSlowJackedPed`

> **Qualified Name:** `CCarEnterExit::ComputeSlowJackedPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323f30` |
| **Signature** | `CPed * ComputeSlowJackedPed(CVehicle * vehicle, int iTargetDoor)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323f30` .. `0x323f3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323f30
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: CPed * ComputeSlowJackedPed(CVehicle * vehicle, int iTargetDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeSlowJackedPed @ 0x718d48 | CCarEnterExit
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPed * CCarEnterExit::ComputeSlowJackedPed(CVehicle *vehicle,int iTargetDoor)

{
  CPed *pCVar1;
  
  pCVar1 = ComputeSlowJackedPed(vehicle,iTargetDoor);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323f3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x718d48, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x323f3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iTargetDoor | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |
| iTargetDoor | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| vehicle | CVehicle * | (register, 0x4000, 8) |
| pCVar1 | CPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323f30 | — |
| stmt_0 | StmtNode | call | 0x323f3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x718d48, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x323f3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323f3c | (register, 0x4000, 8) = (ram, 0x718d48, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x718d48, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x323f3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323f30\n0x323f3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323f30 | 0x323f3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323f30\n0x323f3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323f30 | 0x323f3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x718d48, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeSlowJackedPed["ComputeSlowJackedPed"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ComputeSlowJackedPed
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> ComputeSlowJackedPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ComputeSlowJackedPed
    ComputeSlowJackedPed_callee["ComputeSlowJackedPed"]
    ComputeSlowJackedPed -->|"call"| ComputeSlowJackedPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `ControlSubTask` | `CTaskComplexEnterCar` | `0x6ffc18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeSlowJackedPed` | `CCarEnterExit` | `0x718d48` | `0x323f3c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ffd14` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700044` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700354` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff2e4` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CCarEnterExit::ComputeSlowJackedPed | CCarEnterExit | DATA | Yes | Yes |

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

