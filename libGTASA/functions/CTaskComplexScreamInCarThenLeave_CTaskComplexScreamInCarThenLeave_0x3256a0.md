# Function: `CTaskComplexScreamInCarThenLeave`

> **Qualified Name:** `CTaskComplexScreamInCarThenLeave::CTaskComplexScreamInCarThenLeave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3256a0` |
| **Signature** | `void CTaskComplexScreamInCarThenLeave(CTaskComplexScreamInCarThenLeave * this, CVehicle * pTargetVehicle, int iTargetDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexScreamInCarThenLeave` |
| **Class** | `CTaskComplexScreamInCarThenLeave` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3256a0` .. `0x3256af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3256a0
 * Qualified namespace: CTaskComplexScreamInCarThenLeave
 * Class / struct (namespace): CTaskComplexScreamInCarThenLeave
 * Signature: void CTaskComplexScreamInCarThenLeave(CTaskComplexScreamInCarThenLeave * this, CVehicle * pTargetVehicle, int iTargetDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexScreamInCarThenLeave @ 0x704520 | CTaskComplexScreamInCarThenLeave
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexScreamInCarThenLeave * | CTaskComplexScreamInCarThenLeave
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexScreamInCarThenLeave::CTaskComplexScreamInCarThenLeave
          (CTaskComplexScreamInCarThenLeave *this,CVehicle *pTargetVehicle,int iTargetDoor)

{
  CTaskComplexScreamInCarThenLeave(this,pTargetVehicle,iTargetDoor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3256ac` | **CALL** | `` | `(ram, 0x704520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3256ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTargetDoor | int | 1 |
| pTargetVehicle | CVehicle * | 1 |
| this | CTaskComplexScreamInCarThenLeave * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3256a0 | — |
| stmt_0 | StmtNode | call | 0x3256ac | 0 |
| expr_1 | ExprNode | None (ram, 0x704520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3256ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3256ac | (ram, 0x704520, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x704520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3256ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3256a0\n0x3256ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3256a0 | 0x3256ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3256a0\n0x3256af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3256a0 | 0x3256af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTargetDoor | int |
| parameter | pTargetVehicle | CVehicle * |
| parameter | this | CTaskComplexScreamInCarThenLeave * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x704520, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexScreamInCarThenLeave["CTaskComplexScreamInCarThenLeave"]
    ComputePedEnteredVehicleResponse_caller["ComputePedEnteredVehicleResponse"]
    ComputePedEnteredVehicleResponse_caller --> CTaskComplexScreamInCarThenLeave
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexScreamInCarThenLeave
    CTaskComplexScreamInCarThenLeave_callee["CTaskComplexScreamInCarThenLeave"]
    CTaskComplexScreamInCarThenLeave -->|"call"| CTaskComplexScreamInCarThenLeave_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePedEnteredVehicleResponse` | `CEventHandler` | `0x556598` |
| `CreateTask` | `CTaskComplexScreamInCarThenLeave` | `0x6874b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexScreamInCarThenLeave` | `CTaskComplexScreamInCarThenLeave` | `0x704520` | `0x3256ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x687548` | CTaskComplexScreamInCarThenLeave::CreateTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556774` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexScreamInCarThenLeave::CTaskComplexScreamInCarThenLeave | CTaskComplexScreamInCarThenLeave | DATA | Yes | Yes |

## Class Context: `CTaskComplexScreamInCarThenLeave`

```mermaid
classDiagram
    class CTaskComplexScreamInCarThenLeave {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskTimer m_timer
        CTaskComplexScreamInCarThenLeave()
        CreateTask()
        CreateTask()
        CTaskComplexScreamInCarThenLeave()
        virtual ~CTaskComplexScreamInCarThenLeave()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936598`
