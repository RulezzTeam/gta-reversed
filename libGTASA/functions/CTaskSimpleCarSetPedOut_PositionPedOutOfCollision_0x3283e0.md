# Function: `PositionPedOutOfCollision`

> **Qualified Name:** `CTaskSimpleCarSetPedOut::PositionPedOutOfCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3283e0` |
| **Signature** | `void PositionPedOutOfCollision(CPed * pPed, CVehicle * pVehicle, int nDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSetPedOut` |
| **Class** | `CTaskSimpleCarSetPedOut` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3283e0` .. `0x3283ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3283e0
 * Qualified namespace: CTaskSimpleCarSetPedOut
 * Class / struct (namespace): CTaskSimpleCarSetPedOut
 * Signature: void PositionPedOutOfCollision(CPed * pPed, CVehicle * pVehicle, int nDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PositionPedOutOfCollision @ 0x7126bc | CTaskSimpleCarSetPedOut
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CTaskSimpleCarSetPedOut::PositionPedOutOfCollision(CPed *pPed,CVehicle *pVehicle,int nDoor)

{
  PositionPedOutOfCollision(pPed,pVehicle,nDoor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3283ec` | **CALL** | `` | `(ram, 0x7126bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3283ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nDoor | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pPed | CPed * | 1 |
| nDoor | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3283e0 | — |
| stmt_0 | StmtNode | call | 0x3283ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7126bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3283ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3283ec | (ram, 0x7126bc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x7126bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3283ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3283e0\n0x3283ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3283e0 | 0x3283ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3283e0\n0x3283ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3283e0 | 0x3283ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pPed | CPed * |
| parameter | nDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7126bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PositionPedOutOfCollision["PositionPedOutOfCollision"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> PositionPedOutOfCollision
    PositionPedOutOfCollision_callee["PositionPedOutOfCollision"]
    PositionPedOutOfCollision -->|"call"| PositionPedOutOfCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PositionPedOutOfCollision` | `CTaskSimpleCarSetPedOut` | `0x7126bc` | `0x3283ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fe444` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe9dc` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskSimpleCarSetPedOut::PositionPedOutOfCollision | CTaskSimpleCarSetPedOut | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarSetPedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedOut {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        bool m_bSwitchOffEngine
        bool m_bWarpingOutOfCar
        CTaskSimpleCarSetPedOut()
        ProcessPed()
        ~CTaskSimpleCarSetPedOut()
        PositionPedOutOfCollision()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937308`
