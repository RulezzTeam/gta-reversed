# Function: `CTaskComplexFallAndGetUp`

> **Qualified Name:** `CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a020` |
| **Signature** | `void CTaskComplexFallAndGetUp(CTaskComplexFallAndGetUp * this, AnimationId animID, AssocGroupId animGroup, int iDownTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFallAndGetUp` |
| **Class** | `CTaskComplexFallAndGetUp` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a020` .. `0x32a02f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a020
 * Qualified namespace: CTaskComplexFallAndGetUp
 * Class / struct (namespace): CTaskComplexFallAndGetUp
 * Signature: void CTaskComplexFallAndGetUp(CTaskComplexFallAndGetUp * this, AnimationId animID, AssocGroupId animGroup, int iDownTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexFallAndGetUp @ 0x7446e8 | CTaskComplexFallAndGetUp
 * TYPE: AnimationId | AnimationId
 * TYPE: int | int
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 */

void __thiscall
CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp
          (CTaskComplexFallAndGetUp *this,AnimationId animID,AssocGroupId animGroup,int iDownTime)

{
  CTaskComplexFallAndGetUp(this,animID,animGroup,iDownTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a02c` | **CALL** | `` | `(ram, 0x7446e8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32a02c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| animID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| iDownTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| animGroup | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animID | AnimationId | 1 |
| iDownTime | int | 1 |
| animGroup | AssocGroupId | 1 |
| this | CTaskComplexFallAndGetUp * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a020 | — |
| stmt_0 | StmtNode | call | 0x32a02c | 0 |
| expr_1 | ExprNode | None (ram, 0x7446e8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a02c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a02c | (ram, 0x7446e8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x7446e8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32a02c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a020\n0x32a02c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a020 | 0x32a02c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a020\n0x32a02f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a020 | 0x32a02f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animID | AnimationId |
| parameter | iDownTime | int |
| parameter | animGroup | AssocGroupId |
| parameter | this | CTaskComplexFallAndGetUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7446e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFallAndGetUp["CTaskComplexFallAndGetUp"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexFallAndGetUp
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexFallAndGetUp
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexFallAndGetUp
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexFallAndGetUp
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> CTaskComplexFallAndGetUp
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexFallAndGetUp
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexFallAndGetUp
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> CTaskComplexFallAndGetUp
    CTaskComplexFallAndGetUp_callee["CTaskComplexFallAndGetUp"]
    CTaskComplexFallAndGetUp -->|"call"| CTaskComplexFallAndGetUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexHitPedWithCar` | `0x71c07c` |
| `CreateSubTask` | `CTaskComplexReactToAttack` | `0x6e2c0c` |
| `CreateSubTask` | `CTaskComplexHitPedWithCar` | `0x71c108` |
| `CreateFirstSubTask` | `CTaskComplexReactToAttack` | `0x6e2d78` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `CreateTask` | `CTaskComplexFallAndGetUp` | `0x684a34` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x7446e8` | `0x32a02c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x684ad8` | CTaskComplexFallAndGetUp::CreateTask | CTaskComplexFallAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554b48` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554e2c` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556d0c` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2d5c` | CTaskComplexReactToAttack::CreateSubTask | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2f58` | CTaskComplexReactToAttack::CreateFirstSubTask | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe978` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c100` | CTaskComplexHitPedWithCar::CreateNextSubTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c2b8` | CTaskComplexHitPedWithCar::CreateSubTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp | CTaskComplexFallAndGetUp | DATA | Yes | Yes |

## Class Context: `CTaskComplexFallAndGetUp`

```mermaid
classDiagram
    class CTaskComplexFallAndGetUp {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        int m_iDownTime
        CreateTask()
        CTaskComplexFallAndGetUp()
        IsFalling()
        CTaskComplexFallAndGetUp()
        SetDownTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a2b8`
