# Function: `CTaskComplexAvoidOtherPedWhileWandering`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::CTaskComplexAvoidOtherPedWhileWandering`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320100` |
| **Signature** | `void CTaskComplexAvoidOtherPedWhileWandering(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pOtherPed, CVector * vTarget, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320100` .. `0x32010f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320100
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: void CTaskComplexAvoidOtherPedWhileWandering(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pOtherPed, CVector * vTarget, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexAvoidOtherPedWhileWandering @ 0x737e54 | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexAvoidOtherPedWhileWandering::CTaskComplexAvoidOtherPedWhileWandering
          (CTaskComplexAvoidOtherPedWhileWandering *this,CPed *pOtherPed,CVector *vTarget,
          int iMoveState)

{
  CTaskComplexAvoidOtherPedWhileWandering(this,pOtherPed,vTarget,iMoveState);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32010c` | **CALL** | `` | `(ram, 0x737e54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32010c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pOtherPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| vTarget | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAvoidOtherPedWhileWandering * | 1 |
| pOtherPed | CPed * | 1 |
| iMoveState | int | 1 |
| vTarget | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320100 | — |
| stmt_0 | StmtNode | call | 0x32010c | 0 |
| expr_1 | ExprNode | None (ram, 0x737e54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32010c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32010c | (ram, 0x737e54, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x737e54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32010c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320100\n0x32010c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320100 | 0x32010c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320100\n0x32010f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320100 | 0x32010f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAvoidOtherPedWhileWanderi... |
| parameter | pOtherPed | CPed * |
| parameter | iMoveState | int |
| parameter | vTarget | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x737e54, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexAvoidOtherPedWhileWandering["CTaskComplexAvoidOtherPedWhileWandering"]
    ComputePotentialPedCollideResponse_caller["ComputePotentialPedCollideResponse"]
    ComputePotentialPedCollideResponse_caller --> CTaskComplexAvoidOtherPedWhileWandering
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexAvoidOtherPedWhileWandering
    CTaskComplexAvoidOtherPedWhileWandering_callee["CTaskComplexAvoidOtherPedWhileWandering"]
    CTaskComplexAvoidOtherPedWhileWandering -->|"call"| CTaskComplexAvoidOtherPedWhileWandering_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePotentialPedCollideResponse` | `CEventHandler` | `0x5563dc` |
| `CreateTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x689d7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexAvoidOtherPedWhileWandering` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x737e54` | `0x32010c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x689e3c` | CTaskComplexAvoidOtherPedWhileWandering::CreateTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556568` | CEventHandler::ComputePotentialPedCollideResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskComplexAvoidOtherPedWhileWandering::CTaskComplexAvoidOtherPedWhileWandering | CTaskComplexAvoidOtherPedWhileWandering | DATA | Yes | Yes |

## Class Context: `CTaskComplexAvoidOtherPedWhileWandering`

```mermaid
classDiagram
    class CTaskComplexAvoidOtherPedWhileWandering {
        CTaskComplex super_CTaskComplex
        CPed * m_pOtherPed
        CVector m_vStartPoint
        CVector m_vTarget
        CVector m_vDetourTarget
        CTaskComplexAvoidOtherPedWhileWandering()
        CreateTask()
        CreateTask()
        CTaskComplexAvoidOtherPedWhileWandering()
        virtual ~CTaskComplexAvoidOtherPedWhileWandering()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9393a8`
