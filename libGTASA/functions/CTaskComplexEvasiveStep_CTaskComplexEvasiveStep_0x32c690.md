# Function: `CTaskComplexEvasiveStep`

> **Qualified Name:** `CTaskComplexEvasiveStep::CTaskComplexEvasiveStep`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c690` |
| **Signature** | `void CTaskComplexEvasiveStep(CTaskComplexEvasiveStep * this, CEntity * pTargetEntity, CVector * vMoveDir)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEvasiveStep` |
| **Class** | `CTaskComplexEvasiveStep` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c690` .. `0x32c69f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c690
 * Qualified namespace: CTaskComplexEvasiveStep
 * Class / struct (namespace): CTaskComplexEvasiveStep
 * Signature: void CTaskComplexEvasiveStep(CTaskComplexEvasiveStep * this, CEntity * pTargetEntity, CVector * vMoveDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexEvasiveStep @ 0x71b72c | CTaskComplexEvasiveStep
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexEvasiveStep * | CTaskComplexEvasiveStep
 */

void __thiscall
CTaskComplexEvasiveStep::CTaskComplexEvasiveStep
          (CTaskComplexEvasiveStep *this,CEntity *pTargetEntity,CVector *vMoveDir)

{
  CTaskComplexEvasiveStep(this,pTargetEntity,vMoveDir);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c69c` | **CALL** | `` | `(ram, 0x71b72c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c69c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vMoveDir | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vMoveDir | CVector * | 1 |
| pTargetEntity | CEntity * | 1 |
| this | CTaskComplexEvasiveStep * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c690 | — |
| stmt_0 | StmtNode | call | 0x32c69c | 0 |
| expr_1 | ExprNode | None (ram, 0x71b72c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c69c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c69c | (ram, 0x71b72c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x71b72c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c69c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c690\n0x32c69c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c690 | 0x32c69c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c690\n0x32c69f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c690 | 0x32c69f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vMoveDir | CVector * |
| parameter | pTargetEntity | CEntity * |
| parameter | this | CTaskComplexEvasiveStep * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71b72c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEvasiveStep["CTaskComplexEvasiveStep"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexEvasiveStep
    ComputeVehicleCollisionResponse_caller["ComputeVehicleCollisionResponse"]
    ComputeVehicleCollisionResponse_caller --> CTaskComplexEvasiveStep
    ComputePedCollisionWithPlayerResponse_caller["ComputePedCollisionWithPlayerResponse"]
    ComputePedCollisionWithPlayerResponse_caller --> CTaskComplexEvasiveStep
    ComputeVehiclePotentialCollisionResponse_caller["ComputeVehiclePotentialCollisionResponse"]
    ComputeVehiclePotentialCollisionResponse_caller --> CTaskComplexEvasiveStep
    ComputePedCollisionWithPedResponse_caller["ComputePedCollisionWithPedResponse"]
    ComputePedCollisionWithPedResponse_caller --> CTaskComplexEvasiveStep
    CTaskComplexEvasiveStep_callee["CTaskComplexEvasiveStep"]
    CTaskComplexEvasiveStep -->|"call"| CTaskComplexEvasiveStep_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexEvasiveStep` | `0x68618c` |
| `ComputeVehicleCollisionResponse` | `CEventHandler` | `0x551b7c` |
| `ComputePedCollisionWithPlayerResponse` | `CEventHandler` | `0x552adc` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexEvasiveStep` | `CTaskComplexEvasiveStep` | `0x71b72c` | `0x32c69c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6862ec` | CTaskComplexEvasiveStep::CreateTask | CTaskComplexEvasiveStep | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551c00` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5529f0` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552f98` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555778` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexEvasiveStep::CTaskComplexEvasiveStep | CTaskComplexEvasiveStep | DATA | Yes | Yes |

## Class Context: `CTaskComplexEvasiveStep`

```mermaid
classDiagram
    class CTaskComplexEvasiveStep {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveStep()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveStep()
        virtual ~CTaskComplexEvasiveStep()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9379c8`
