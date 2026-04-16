# Function: `CTaskComplexGoToPointAnyMeans`

> **Qualified Name:** `CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c6d0` |
| **Signature** | `void CTaskComplexGoToPointAnyMeans(CTaskComplexGoToPointAnyMeans * this, int iMoveState, CVector * vTarget, float fTargetRadius, int iDesiredCarModel)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAnyMeans` |
| **Class** | `CTaskComplexGoToPointAnyMeans` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c6d0` .. `0x31c6df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c6d0
 * Qualified namespace: CTaskComplexGoToPointAnyMeans
 * Class / struct (namespace): CTaskComplexGoToPointAnyMeans
 * Signature: void CTaskComplexGoToPointAnyMeans(CTaskComplexGoToPointAnyMeans * this, int iMoveState, CVector * vTarget, float fTargetRadius, int iDesiredCarModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGoToPointAnyMeans @ 0x73b45c | CTaskComplexGoToPointAnyMeans
 * TYPE: CTaskComplexGoToPointAnyMeans * | CTaskComplexGoToPointAnyMeans
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans
          (CTaskComplexGoToPointAnyMeans *this,int iMoveState,CVector *vTarget,float fTargetRadius,
          int iDesiredCarModel)

{
  CTaskComplexGoToPointAnyMeans(this,iMoveState,vTarget,fTargetRadius,iDesiredCarModel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c6dc` | **CALL** | `` | `(ram, 0x73b45c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31c6dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vTarget | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iDesiredCarModel | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAnyMeans * | 1 |
| iMoveState | int | 1 |
| fTargetRadius | float | 1 |
| vTarget | CVector * | 1 |
| iDesiredCarModel | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c6d0 | — |
| stmt_0 | StmtNode | call | 0x31c6dc | 0 |
| expr_1 | ExprNode | None (ram, 0x73b45c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c6dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c6dc | (ram, 0x73b45c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 4)) |  | (ram, 0x73b45c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31c6dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c6d0\n0x31c6dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c6d0 | 0x31c6dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c6d0\n0x31c6df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c6d0 | 0x31c6df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAnyMeans * |
| parameter | iMoveState | int |
| parameter | fTargetRadius | float |
| parameter | vTarget | CVector * |
| parameter | iDesiredCarModel | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73b45c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToPointAnyMeans["CTaskComplexGoToPointAnyMeans"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexGoToPointAnyMeans
    CreateSubTaskCannotGetInCar_caller["CreateSubTaskCannotGetInCar"]
    CreateSubTaskCannotGetInCar_caller --> CTaskComplexGoToPointAnyMeans
    CTaskComplexGoToPointAnyMeans_callee["CTaskComplexGoToPointAnyMeans"]
    CTaskComplexGoToPointAnyMeans -->|"call"| CTaskComplexGoToPointAnyMeans_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexGoToPointAnyMeans` | `0x689e68` |
| `CreateSubTaskCannotGetInCar` | `CTaskComplexDriveToPoint` | `0x707628` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGoToPointAnyMeans` | `CTaskComplexGoToPointAnyMeans` | `0x73b45c` | `0x31c6dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x689fa0` | CTaskComplexGoToPointAnyMeans::CreateTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70765c` | CTaskComplexDriveToPoint::CreateSubTaskCannotGetInCar | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans | CTaskComplexGoToPointAnyMeans | DATA | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAnyMeans`

```mermaid
classDiagram
    class CTaskComplexGoToPointAnyMeans {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        CVehicle * m_pTargetVehicle
        CTaskComplexGoToPointAnyMeans()
        CreateTask()
        CTaskComplexGoToPointAnyMeans()
        CreateTask()
        CTaskComplexGoToPointAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9395a8`
