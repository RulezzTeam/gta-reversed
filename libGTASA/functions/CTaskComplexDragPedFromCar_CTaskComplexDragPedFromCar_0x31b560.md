# Function: `CTaskComplexDragPedFromCar`

> **Qualified Name:** `CTaskComplexDragPedFromCar::CTaskComplexDragPedFromCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b560` |
| **Signature** | `void CTaskComplexDragPedFromCar(CTaskComplexDragPedFromCar * this, CPed * pTargetPed, int iDraggedPedDownTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDragPedFromCar` |
| **Class** | `CTaskComplexDragPedFromCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b560` .. `0x31b56f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b560
 * Qualified namespace: CTaskComplexDragPedFromCar
 * Class / struct (namespace): CTaskComplexDragPedFromCar
 * Signature: void CTaskComplexDragPedFromCar(CTaskComplexDragPedFromCar * this, CPed * pTargetPed, int iDraggedPedDownTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexDragPedFromCar @ 0x700aec | CTaskComplexDragPedFromCar
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexDragPedFromCar * | CTaskComplexDragPedFromCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexDragPedFromCar::CTaskComplexDragPedFromCar
          (CTaskComplexDragPedFromCar *this,CPed *pTargetPed,int iDraggedPedDownTime)

{
  CTaskComplexDragPedFromCar(this,pTargetPed,iDraggedPedDownTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b56c` | **CALL** | `` | `(ram, 0x700aec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b56c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDraggedPedDownTime | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pTargetPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDraggedPedDownTime | int | 1 |
| pTargetPed | CPed * | 1 |
| this | CTaskComplexDragPedFromCar * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b560 | — |
| stmt_0 | StmtNode | call | 0x31b56c | 0 |
| expr_1 | ExprNode | None (ram, 0x700aec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b56c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b56c | (ram, 0x700aec, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x700aec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b56c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b560\n0x31b56c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b560 | 0x31b56c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b560\n0x31b56f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b560 | 0x31b56f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDraggedPedDownTime | int |
| parameter | pTargetPed | CPed * |
| parameter | this | CTaskComplexDragPedFromCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x700aec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexDragPedFromCar["CTaskComplexDragPedFromCar"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexDragPedFromCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexDragPedFromCar
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> CTaskComplexDragPedFromCar
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexDragPedFromCar
    CTaskComplexDragPedFromCar_callee["CTaskComplexDragPedFromCar"]
    CTaskComplexDragPedFromCar -->|"call"| CTaskComplexDragPedFromCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexArrestPed` | `0x75949c` |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `CreateTask` | `CTaskComplexDragPedFromCar` | `0x686f54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexDragPedFromCar` | `CTaskComplexDragPedFromCar` | `0x700aec` | `0x31b56c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686fe8` | CTaskComplexDragPedFromCar::CreateTask | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5543cc` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5545b0` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3768` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759658` | CTaskComplexArrestPed::CreateSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskComplexDragPedFromCar::CTaskComplexDragPedFromCar | CTaskComplexDragPedFromCar | DATA | Yes | Yes |

## Class Context: `CTaskComplexDragPedFromCar`

```mermaid
classDiagram
    class CTaskComplexDragPedFromCar {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CPed * m_pTargetPed
        CreateTask()
        CTaskComplexDragPedFromCar()
        CreateTask()
        CTaskComplexDragPedFromCar()
        virtual ~CTaskComplexDragPedFromCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936068`
