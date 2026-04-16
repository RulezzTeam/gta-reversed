# Function: `MakeUndraggedPassengerPedsLeaveCar`

> **Qualified Name:** `CCarEnterExit::MakeUndraggedPassengerPedsLeaveCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aef0` |
| **Signature** | `void MakeUndraggedPassengerPedsLeaveCar(CVehicle * vehicle, CPed * pDraggedPed, CPed * pDraggingPed)` |
| **Return Type** | `void` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aef0` .. `0x32aeff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aef0
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: void MakeUndraggedPassengerPedsLeaveCar(CVehicle * vehicle, CPed * pDraggedPed, CPed * pDraggingPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeUndraggedPassengerPedsLeaveCar @ 0x7194c4 | CCarEnterExit
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarEnterExit::MakeUndraggedPassengerPedsLeaveCar
               (CVehicle *vehicle,CPed *pDraggedPed,CPed *pDraggingPed)

{
  MakeUndraggedPassengerPedsLeaveCar(vehicle,pDraggedPed,pDraggingPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aefc` | **CALL** | `` | `(ram, 0x7194c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32aefc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDraggedPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pDraggingPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDraggedPed | CPed * | 1 |
| vehicle | CVehicle * | 1 |
| pDraggingPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32aef0 | — |
| stmt_0 | StmtNode | call | 0x32aefc | 0 |
| expr_1 | ExprNode | None (ram, 0x7194c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32aefc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aefc | (ram, 0x7194c4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x7194c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32aefc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aef0\n0x32aefc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aef0 | 0x32aefc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aef0\n0x32aeff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aef0 | 0x32aeff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDraggedPed | CPed * |
| parameter | vehicle | CVehicle * |
| parameter | pDraggingPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7194c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeUndraggedPassengerPedsLeaveCar["MakeUndraggedPassengerPedsLeaveCar"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> MakeUndraggedPassengerPedsLeaveCar
    MakeUndraggedPassengerPedsLeaveCar_callee["MakeUndraggedPassengerPedsLeaveCar"]
    MakeUndraggedPassengerPedsLeaveCar -->|"call"| MakeUndraggedPassengerPedsLeaveCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeUndraggedPassengerPedsLeaveCar` | `CCarEnterExit` | `0x7194c4` | `0x32aefc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fee84` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff03c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCarEnterExit::MakeUndraggedPassengerPedsLeaveCar | CCarEnterExit | DATA | Yes | Yes |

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

