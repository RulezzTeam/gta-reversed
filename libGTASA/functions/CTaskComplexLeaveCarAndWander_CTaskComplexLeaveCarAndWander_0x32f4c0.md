# Function: `CTaskComplexLeaveCarAndWander`

> **Qualified Name:** `CTaskComplexLeaveCarAndWander::CTaskComplexLeaveCarAndWander`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f4c0` |
| **Signature** | `void CTaskComplexLeaveCarAndWander(CTaskComplexLeaveCarAndWander * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCarAndWander` |
| **Class** | `CTaskComplexLeaveCarAndWander` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f4c0` .. `0x32f4cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f4c0
 * Qualified namespace: CTaskComplexLeaveCarAndWander
 * Class / struct (namespace): CTaskComplexLeaveCarAndWander
 * Signature: void CTaskComplexLeaveCarAndWander(CTaskComplexLeaveCarAndWander * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexLeaveCarAndWander @ 0x703e68 | CTaskComplexLeaveCarAndWander
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTaskComplexLeaveCarAndWander * | CTaskComplexLeaveCarAndWander
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexLeaveCarAndWander::CTaskComplexLeaveCarAndWander
          (CTaskComplexLeaveCarAndWander *this,CVehicle *pTargetVehicle,int iTargetDoor,
          int iDelayTime,bool bSensibleLeaveCar)

{
  CTaskComplexLeaveCarAndWander(this,pTargetVehicle,iTargetDoor,iDelayTime,bSensibleLeaveCar);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f4cc` | **CALL** | `` | `(ram, 0x703e68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f4cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bSensibleLeaveCar | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| iDelayTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTargetDoor | int | 1 |
| pTargetVehicle | CVehicle * | 1 |
| bSensibleLeaveCar | bool | 1 |
| iDelayTime | int | 1 |
| this | CTaskComplexLeaveCarAndWander * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f4c0 | — |
| stmt_0 | StmtNode | call | 0x32f4cc | 0 |
| expr_1 | ExprNode | None (ram, 0x703e68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32f4cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f4cc | (ram, 0x703e68, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1)) |  | (ram, 0x703e68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f4cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f4c0\n0x32f4cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f4c0 | 0x32f4cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f4c0\n0x32f4cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f4c0 | 0x32f4cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTargetDoor | int |
| parameter | pTargetVehicle | CVehicle * |
| parameter | bSensibleLeaveCar | bool |
| parameter | iDelayTime | int |
| parameter | this | CTaskComplexLeaveCarAndWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x703e68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexLeaveCarAndWander["CTaskComplexLeaveCarAndWander"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexLeaveCarAndWander
    ComputePedEnteredVehicleResponse_caller["ComputePedEnteredVehicleResponse"]
    ComputePedEnteredVehicleResponse_caller --> CTaskComplexLeaveCarAndWander
    RemoveRandomPassenger_caller["RemoveRandomPassenger"]
    RemoveRandomPassenger_caller --> CTaskComplexLeaveCarAndWander
    ComputeSpecialResponse_caller["ComputeSpecialResponse"]
    ComputeSpecialResponse_caller --> CTaskComplexLeaveCarAndWander
    CTaskComplexLeaveCarAndWander_callee["CTaskComplexLeaveCarAndWander"]
    CTaskComplexLeaveCarAndWander -->|"call"| CTaskComplexLeaveCarAndWander_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexLeaveCarAndWander` | `0x6873a0` |
| `ComputePedEnteredVehicleResponse` | `CEventHandler` | `0x556598` |
| `RemoveRandomPassenger` | `CTrain` | `0x7a208c` |
| `ComputeSpecialResponse` | `CEventHandler` | `0x5590d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexLeaveCarAndWander` | `CTaskComplexLeaveCarAndWander` | `0x703e68` | `0x32f4cc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x687488` | CTaskComplexLeaveCarAndWander::CreateTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2200` | CTrain::RemoveRandomPassenger | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55673c` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559398` | CEventHandler::ComputeSpecialResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskComplexLeaveCarAndWander::CTaskComplexLeaveCarAndWander | CTaskComplexLeaveCarAndWander | DATA | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAndWander`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndWander {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        CTaskComplexLeaveCarAndWander()
        CreateTask()
        CTaskComplexLeaveCarAndWander()
        virtual ~CTaskComplexLeaveCarAndWander()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9364a8`
