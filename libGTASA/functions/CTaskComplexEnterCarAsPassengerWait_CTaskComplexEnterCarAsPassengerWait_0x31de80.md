# Function: `CTaskComplexEnterCarAsPassengerWait`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerWait::CTaskComplexEnterCarAsPassengerWait`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31de80` |
| **Signature** | `void CTaskComplexEnterCarAsPassengerWait(CTaskComplexEnterCarAsPassengerWait * this, CVehicle * pTargetVehicle, CPed * pWaitForPed, bool bForceFrontSeat, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerWait` |
| **Class** | `CTaskComplexEnterCarAsPassengerWait` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31de80` .. `0x31de8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31de80
 * Qualified namespace: CTaskComplexEnterCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerWait
 * Signature: void CTaskComplexEnterCarAsPassengerWait(CTaskComplexEnterCarAsPassengerWait * this, CVehicle * pTargetVehicle, CPed * pWaitForPed, bool bForceFrontSeat, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexEnterCarAsPassengerWait @ 0x701558 | CTaskComplexEnterCarAsPassengerWait
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexEnterCarAsPassengerWait * | CTaskComplexEnterCarAsPassengerWait
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexEnterCarAsPassengerWait::CTaskComplexEnterCarAsPassengerWait
          (CTaskComplexEnterCarAsPassengerWait *this,CVehicle *pTargetVehicle,CPed *pWaitForPed,
          bool bForceFrontSeat,int iMoveState)

{
  CTaskComplexEnterCarAsPassengerWait(this,pTargetVehicle,pWaitForPed,bForceFrontSeat,iMoveState);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31de8c` | **CALL** | `` | `(ram, 0x701558, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31de8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pWaitForPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| bForceFrontSeat | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pWaitForPed | CPed * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| iMoveState | int | 1 |
| bForceFrontSeat | bool | 1 |
| this | CTaskComplexEnterCarAsPassengerWait * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31de80 | — |
| stmt_0 | StmtNode | call | 0x31de8c | 0 |
| expr_1 | ExprNode | None (ram, 0x701558, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31de8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31de8c | (ram, 0x701558, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 4)) |  | (ram, 0x701558, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31de8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31de80\n0x31de8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31de80 | 0x31de8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31de80\n0x31de8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31de80 | 0x31de8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pWaitForPed | CPed * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | iMoveState | int |
| parameter | bForceFrontSeat | bool |
| parameter | this | CTaskComplexEnterCarAsPassengerWait * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x701558, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEnterCarAsPassengerWait["CTaskComplexEnterCarAsPassengerWait"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexEnterCarAsPassengerWait
    ComputeResponseLeaderEnteredCar_caller["ComputeResponseLeaderEnteredCar"]
    ComputeResponseLeaderEnteredCar_caller --> CTaskComplexEnterCarAsPassengerWait
    CTaskComplexEnterCarAsPassengerWait_callee["CTaskComplexEnterCarAsPassengerWait"]
    CTaskComplexEnterCarAsPassengerWait -->|"call"| CTaskComplexEnterCarAsPassengerWait_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x687a24` |
| `ComputeResponseLeaderEnteredCar` | `CGroupEventHandler` | `0x6aed1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexEnterCarAsPassengerWait` | `CTaskComplexEnterCarAsPassengerWait` | `0x701558` | `0x31de8c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x687b24` | CTaskComplexEnterCarAsPassengerWait::CreateTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af0bc` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af1ac` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskComplexEnterCarAsPassengerWait::CTaskComplexEnterCarAsPassengerWait | CTaskComplexEnterCarAsPassengerWait | DATA | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CPed * m_pWaitForPed
        int m_iEnterCarFails
        bool m_bForceFrontSeat
        CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        ~CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        CTaskComplexEnterCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9361d8`
