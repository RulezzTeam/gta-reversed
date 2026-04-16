# Function: `CTaskComplexDestroyCar`

> **Qualified Name:** `CTaskComplexDestroyCar::CTaskComplexDestroyCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328500` |
| **Signature** | `void CTaskComplexDestroyCar(CTaskComplexDestroyCar * this, CVehicle * pTargetVehicle, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32 nPercentageDuckChance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDestroyCar` |
| **Class** | `CTaskComplexDestroyCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328500` .. `0x32850f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328500
 * Qualified namespace: CTaskComplexDestroyCar
 * Class / struct (namespace): CTaskComplexDestroyCar
 * Signature: void CTaskComplexDestroyCar(CTaskComplexDestroyCar * this, CVehicle * pTargetVehicle, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32 nPercentageDuckChance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexDestroyCar @ 0x6e9b80 | CTaskComplexDestroyCar
 * TYPE: CTaskComplexDestroyCar * | CTaskComplexDestroyCar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexDestroyCar::CTaskComplexDestroyCar
          (CTaskComplexDestroyCar *this,CVehicle *pTargetVehicle,uint32 nDuckingConditions,
          uint32 nTimeToDuck,uint32 nPercentageDuckChance)

{
  CTaskComplexDestroyCar(this,pTargetVehicle,nDuckingConditions,nTimeToDuck,nPercentageDuckChance);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32850c` | **CALL** | `` | `(ram, 0x6e9b80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32850c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nDuckingConditions | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nPercentageDuckChance | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| nTimeToDuck | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCar * | 1 |
| nDuckingConditions | typedef uint32 dword | 1 |
| pTargetVehicle | CVehicle * | 1 |
| nPercentageDuckChance | typedef uint32 dword | 1 |
| nTimeToDuck | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328500 | — |
| stmt_0 | StmtNode | call | 0x32850c | 0 |
| expr_1 | ExprNode | None (ram, 0x6e9b80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32850c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32850c | (ram, 0x6e9b80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x6e9b80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32850c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328500\n0x32850c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328500 | 0x32850c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328500\n0x32850f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328500 | 0x32850f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCar * |
| parameter | nDuckingConditions | typedef uint32 dword |
| parameter | pTargetVehicle | CVehicle * |
| parameter | nPercentageDuckChance | typedef uint32 dword |
| parameter | nTimeToDuck | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e9b80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexDestroyCar["CTaskComplexDestroyCar"]
    ComputePedEnteredVehicleResponse_caller["ComputePedEnteredVehicleResponse"]
    ComputePedEnteredVehicleResponse_caller --> CTaskComplexDestroyCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexDestroyCar
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexDestroyCar
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> CTaskComplexDestroyCar
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> CTaskComplexDestroyCar
    CTaskComplexDestroyCar_callee["CTaskComplexDestroyCar"]
    CTaskComplexDestroyCar -->|"call"| CTaskComplexDestroyCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePedEnteredVehicleResponse` | `CEventHandler` | `0x556598` |
| `CreateSubTask` | `CTaskComplexArrestPed` | `0x75949c` |
| `CreateTask` | `CTaskComplexDestroyCar` | `0x68a9a0` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexDestroyCar` | `CTaskComplexDestroyCar` | `0x6e9b80` | `0x32850c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68aa88` | CTaskComplexDestroyCar::CreateTask | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5541d8` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55683c` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75974c` | CTaskComplexArrestPed::CreateSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527f4c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexDestroyCar::CTaskComplexDestroyCar | CTaskComplexDestroyCar | DATA | Yes | Yes |

## Class Context: `CTaskComplexDestroyCar`

```mermaid
classDiagram
    class CTaskComplexDestroyCar {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        uint32 m_nDuckingConditions
        uint32 m_nTimeToDuck
        CreateTask()
        CTaskComplexDestroyCar()
        CreateTask()
        CTaskComplexDestroyCar()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ec8`
