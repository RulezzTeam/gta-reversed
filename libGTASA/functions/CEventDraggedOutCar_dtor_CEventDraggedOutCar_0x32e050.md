# Function: `~CEventDraggedOutCar`

> **Qualified Name:** `CEventDraggedOutCar::~CEventDraggedOutCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e050` |
| **Signature** | `void ~CEventDraggedOutCar(CEventDraggedOutCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDraggedOutCar` |
| **Class** | `CEventDraggedOutCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e050` .. `0x32e05f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e050
 * Qualified namespace: CEventDraggedOutCar
 * Class / struct (namespace): CEventDraggedOutCar
 * Signature: void ~CEventDraggedOutCar(CEventDraggedOutCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventDraggedOutCar @ 0x5439fc | CEventDraggedOutCar
 * TYPE: CEventDraggedOutCar * | CEventDraggedOutCar
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventDraggedOutCar::~CEventDraggedOutCar(CEventDraggedOutCar *this)

{
  ~CEventDraggedOutCar(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e05c` | **CALL** | `` | `(ram, 0x5439fc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e05c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDraggedOutCar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e050 | — |
| stmt_0 | StmtNode | call | 0x32e05c | 0 |
| expr_1 | ExprNode | None (ram, 0x5439fc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e05c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e05c | (ram, 0x5439fc, 8)((register, 0x4000, 8)) |  | (ram, 0x5439fc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e05c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e050\n0x32e05c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e050 | 0x32e05c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e050\n0x32e05f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e050 | 0x32e05f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDraggedOutCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5439fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventDraggedOutCar["~CEventDraggedOutCar"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> _CEventDraggedOutCar
    MakeUndraggedDriverPedLeaveCar_caller["MakeUndraggedDriverPedLeaveCar"]
    MakeUndraggedDriverPedLeaveCar_caller --> _CEventDraggedOutCar
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> _CEventDraggedOutCar
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> _CEventDraggedOutCar
    _CEventDraggedOutCar_callee["~CEventDraggedOutCar"]
    _CEventDraggedOutCar -->|"call"| _CEventDraggedOutCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `MakeUndraggedDriverPedLeaveCar` | `CCarEnterExit` | `0x7195f4` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x5439fc` | `0x32e05c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x556e3c` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7006b8` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71963c` | CCarEnterExit::MakeUndraggedDriverPedLeaveCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff75c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff938` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff4f0` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEventDraggedOutCar::~CEventDraggedOutCar | CEventDraggedOutCar | DATA | Yes | Yes |

## Class Context: `CEventDraggedOutCar`

```mermaid
classDiagram
    class CEventDraggedOutCar {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pDraggingPed
        CVehicle * m_pVehicle
        bool m_bWasDriver
        CEventDraggedOutCar()
        ~CEventDraggedOutCar()
        CEventDraggedOutCar()
        virtual ~CEventDraggedOutCar()
        virtual ~CEventDraggedOutCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cfd0`
