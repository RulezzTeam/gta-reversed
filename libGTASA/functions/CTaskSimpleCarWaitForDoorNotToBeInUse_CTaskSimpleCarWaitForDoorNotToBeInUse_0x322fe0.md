# Function: `CTaskSimpleCarWaitForDoorNotToBeInUse`

> **Qualified Name:** `CTaskSimpleCarWaitForDoorNotToBeInUse::CTaskSimpleCarWaitForDoorNotToBeInUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322fe0` |
| **Signature** | `void CTaskSimpleCarWaitForDoorNotToBeInUse(CTaskSimpleCarWaitForDoorNotToBeInUse * this, CVehicle * pTargetVehicle, int iTargetDoor, int iTargetDoorOpposite)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Class** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322fe0` .. `0x322fef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322fe0
 * Qualified namespace: CTaskSimpleCarWaitForDoorNotToBeInUse
 * Class / struct (namespace): CTaskSimpleCarWaitForDoorNotToBeInUse
 * Signature: void CTaskSimpleCarWaitForDoorNotToBeInUse(CTaskSimpleCarWaitForDoorNotToBeInUse * this, CVehicle * pTargetVehicle, int iTargetDoor, int iTargetDoorOpposite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCarWaitForDoorNotToBeInUse @ 0x71034c | CTaskSimpleCarWaitForDoorNotToBeInUse
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CTaskSimpleCarWaitForDoorNotToBeInUse * | CTaskSimpleCarWaitForDoorNotToBeInUse
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleCarWaitForDoorNotToBeInUse::CTaskSimpleCarWaitForDoorNotToBeInUse
          (CTaskSimpleCarWaitForDoorNotToBeInUse *this,CVehicle *pTargetVehicle,int iTargetDoor,
          int iTargetDoorOpposite)

{
  CTaskSimpleCarWaitForDoorNotToBeInUse(this,pTargetVehicle,iTargetDoor,iTargetDoorOpposite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322fec` | **CALL** | `` | `(ram, 0x71034c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x322fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iTargetDoorOpposite | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 1 |
| iTargetDoorOpposite | int | 1 |
| this | CTaskSimpleCarWaitForDoorNotToBeInUse * | 1 |
| iTargetDoor | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322fe0 | — |
| stmt_0 | StmtNode | call | 0x322fec | 0 |
| expr_1 | ExprNode | None (ram, 0x71034c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322fec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322fec | (ram, 0x71034c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x71034c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x322fec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322fe0\n0x322fec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322fe0 | 0x322fec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322fe0\n0x322fef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322fe0 | 0x322fef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetVehicle | CVehicle * |
| parameter | iTargetDoorOpposite | int |
| parameter | this | CTaskSimpleCarWaitForDoorNotToBeInUse * |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71034c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarWaitForDoorNotToBeInUse["CTaskSimpleCarWaitForDoorNotToBeInUse"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleCarWaitForDoorNotToBeInUse
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarWaitForDoorNotToBeInUse
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleCarWaitForDoorNotToBeInUse
    CTaskSimpleCarWaitForDoorNotToBeInUse_callee["CTaskSimpleCarWaitForDoorNotToBeInUse"]
    CTaskSimpleCarWaitForDoorNotToBeInUse -->|"call"| CTaskSimpleCarWaitForDoorNotToBeInUse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `CreateSubTask` | `CTaskComplexLeaveCar` | `0x702fac` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCarWaitForDoorNotToBeInUse` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x71034c` | `0x322fec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x703178` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff544` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe7d0` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskSimpleCarWaitForDoorNotToBeInUse::CTaskSimpleCarWaitForDoorNotToBeInUse | CTaskSimpleCarWaitForDoorNotToBeInUse | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarWaitForDoorNotToBeInUse`

```mermaid
classDiagram
    class CTaskSimpleCarWaitForDoorNotToBeInUse {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iTargetDoorOpposite
        CheckDoorsFreeOfPeds()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937030`
