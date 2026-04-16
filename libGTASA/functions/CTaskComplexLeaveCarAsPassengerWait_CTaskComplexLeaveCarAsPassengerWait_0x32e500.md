# Function: `CTaskComplexLeaveCarAsPassengerWait`

> **Qualified Name:** `CTaskComplexLeaveCarAsPassengerWait::CTaskComplexLeaveCarAsPassengerWait`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e500` |
| **Signature** | `void CTaskComplexLeaveCarAsPassengerWait(CTaskComplexLeaveCarAsPassengerWait * this, CVehicle * pTargetVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Class** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e500` .. `0x32e50f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e500
 * Qualified namespace: CTaskComplexLeaveCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexLeaveCarAsPassengerWait
 * Signature: void CTaskComplexLeaveCarAsPassengerWait(CTaskComplexLeaveCarAsPassengerWait * this, CVehicle * pTargetVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexLeaveCarAsPassengerWait @ 0x701d4c | CTaskComplexLeaveCarAsPassengerWait
 * TYPE: CTaskComplexLeaveCarAsPassengerWait * | CTaskComplexLeaveCarAsPassengerWait
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexLeaveCarAsPassengerWait::CTaskComplexLeaveCarAsPassengerWait
          (CTaskComplexLeaveCarAsPassengerWait *this,CVehicle *pTargetVehicle)

{
  CTaskComplexLeaveCarAsPassengerWait(this,pTargetVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e50c` | **CALL** | `` | `(ram, 0x701d4c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32e50c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCarAsPassengerWait * | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e500 | — |
| stmt_0 | StmtNode | call | 0x32e50c | 0 |
| expr_1 | ExprNode | None (ram, 0x701d4c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e50c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e50c | (ram, 0x701d4c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x701d4c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32e50c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e500\n0x32e50c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e500 | 0x32e50c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e500\n0x32e50f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e500 | 0x32e50f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAsPassengerWait * |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x701d4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexLeaveCarAsPassengerWait["CTaskComplexLeaveCarAsPassengerWait"]
    ComputeResponseLeaderExitedCar_caller["ComputeResponseLeaderExitedCar"]
    ComputeResponseLeaderExitedCar_caller --> CTaskComplexLeaveCarAsPassengerWait
    CTaskComplexLeaveCarAsPassengerWait_callee["CTaskComplexLeaveCarAsPassengerWait"]
    CTaskComplexLeaveCarAsPassengerWait -->|"call"| CTaskComplexLeaveCarAsPassengerWait_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseLeaderExitedCar` | `CGroupEventHandler` | `0x6af554` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexLeaveCarAsPassengerWait` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701d4c` | `0x32e50c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6af658` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af72c` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679150` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskComplexLeaveCarAsPassengerWait::CTaskComplexLeaveCarAsPassengerWait | CTaskComplexLeaveCarAsPassengerWait | DATA | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        ~CTaskComplexLeaveCarAsPassengerWait()
        CTaskComplexLeaveCarAsPassengerWait()
        CTaskComplexLeaveCarAsPassengerWait()
        virtual ~CTaskComplexLeaveCarAsPassengerWait()
        virtual ~CTaskComplexLeaveCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936250`
