# Function: `CTaskComplexLeaveCarAndFlee`

> **Qualified Name:** `CTaskComplexLeaveCarAndFlee::CTaskComplexLeaveCarAndFlee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ae30` |
| **Signature** | `void CTaskComplexLeaveCarAndFlee(CTaskComplexLeaveCarAndFlee * this, CVehicle * pTargetVehicle, CVector * vFleePoint, int iTargetDoor, int iDelayTime, bool bWaitUntilSlowedDown)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCarAndFlee` |
| **Class** | `CTaskComplexLeaveCarAndFlee` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ae30` .. `0x31ae3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ae30
 * Qualified namespace: CTaskComplexLeaveCarAndFlee
 * Class / struct (namespace): CTaskComplexLeaveCarAndFlee
 * Signature: void CTaskComplexLeaveCarAndFlee(CTaskComplexLeaveCarAndFlee * this, CVehicle * pTargetVehicle, CVector * vFleePoint, int iTargetDoor, int iDelayTime, bool bWaitUntilSlowedDown)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexLeaveCarAndFlee @ 0x7040e8 | CTaskComplexLeaveCarAndFlee
 * TYPE: CTaskComplexLeaveCarAndFlee * | CTaskComplexLeaveCarAndFlee
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexLeaveCarAndFlee::CTaskComplexLeaveCarAndFlee
          (CTaskComplexLeaveCarAndFlee *this,CVehicle *pTargetVehicle,CVector *vFleePoint,
          int iTargetDoor,int iDelayTime,bool bWaitUntilSlowedDown)

{
  CTaskComplexLeaveCarAndFlee
            (this,pTargetVehicle,vFleePoint,iTargetDoor,iDelayTime,bWaitUntilSlowedDown);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ae3c` | **CALL** | `` | `(ram, 0x7040e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31ae3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vFleePoint | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iDelayTime | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| iTargetDoor | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| bWaitUntilSlowedDown | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCarAndFlee * | 1 |
| vFleePoint | CVector * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| iDelayTime | int | 1 |
| iTargetDoor | int | 1 |
| bWaitUntilSlowedDown | bool | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ae30 | — |
| stmt_0 | StmtNode | call | 0x31ae3c | 0 |
| expr_1 | ExprNode | None (ram, 0x7040e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31ae3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ae3c | (ram, 0x7040e8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 1)) |  | (ram, 0x7040e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31ae3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ae30\n0x31ae3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ae30 | 0x31ae3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ae30\n0x31ae3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ae30 | 0x31ae3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAndFlee * |
| parameter | vFleePoint | CVector * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | iDelayTime | int |
| parameter | iTargetDoor | int |
| parameter | bWaitUntilSlowedDown | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7040e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexLeaveCarAndFlee["CTaskComplexLeaveCarAndFlee"]
    ComputePedEnteredVehicleResponse_caller["ComputePedEnteredVehicleResponse"]
    ComputePedEnteredVehicleResponse_caller --> CTaskComplexLeaveCarAndFlee
    ComputeVehicleDamageResponse_caller["ComputeVehicleDamageResponse"]
    ComputeVehicleDamageResponse_caller --> CTaskComplexLeaveCarAndFlee
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexLeaveCarAndFlee
    ComputeSpecialResponse_caller["ComputeSpecialResponse"]
    ComputeSpecialResponse_caller --> CTaskComplexLeaveCarAndFlee
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskComplexLeaveCarAndFlee
    CTaskComplexLeaveCarAndFlee_callee["CTaskComplexLeaveCarAndFlee"]
    CTaskComplexLeaveCarAndFlee -->|"call"| CTaskComplexLeaveCarAndFlee_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePedEnteredVehicleResponse` | `CEventHandler` | `0x556598` |
| `ComputeVehicleDamageResponse` | `CEventHandler` | `0x558c84` |
| `CreateTask` | `CTaskComplexLeaveCarAndFlee` | `0x687260` |
| `ComputeSpecialResponse` | `CEventHandler` | `0x5590d4` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexLeaveCarAndFlee` | `CTaskComplexLeaveCarAndFlee` | `0x7040e8` | `0x31ae3c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x687374` | CTaskComplexLeaveCarAndFlee::CreateTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556814` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558ef8` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559360` | CEventHandler::ComputeSpecialResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520e9c` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskComplexLeaveCarAndFlee::CTaskComplexLeaveCarAndFlee | CTaskComplexLeaveCarAndFlee | DATA | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAndFlee`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndFlee {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CVector m_vFleePoint
        int m_iDelayTime
        CTaskComplexLeaveCarAndFlee()
        CreateTask()
        CreateTask()
        CTaskComplexLeaveCarAndFlee()
        virtual ~CTaskComplexLeaveCarAndFlee()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936520`
