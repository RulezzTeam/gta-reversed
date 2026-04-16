# Function: `CTaskComplexGoToPointAnyMeans`

> **Qualified Name:** `CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cad0` |
| **Signature** | `void CTaskComplexGoToPointAnyMeans(CTaskComplexGoToPointAnyMeans * this, int iMoveState, CVector * vTarget, CVehicle * pTargetVehicle, float fTargetRadius, int iDesiredCarModel)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAnyMeans` |
| **Class** | `CTaskComplexGoToPointAnyMeans` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cad0` .. `0x32cadf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cad0
 * Qualified namespace: CTaskComplexGoToPointAnyMeans
 * Class / struct (namespace): CTaskComplexGoToPointAnyMeans
 * Signature: void CTaskComplexGoToPointAnyMeans(CTaskComplexGoToPointAnyMeans * this, int iMoveState, CVector * vTarget, CVehicle * pTargetVehicle, float fTargetRadius, int iDesiredCarModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGoToPointAnyMeans @ 0x73b4d4 | CTaskComplexGoToPointAnyMeans
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskComplexGoToPointAnyMeans * | CTaskComplexGoToPointAnyMeans
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans
          (CTaskComplexGoToPointAnyMeans *this,int iMoveState,CVector *vTarget,
          CVehicle *pTargetVehicle,float fTargetRadius,int iDesiredCarModel)

{
  CTaskComplexGoToPointAnyMeans
            (this,iMoveState,vTarget,pTargetVehicle,fTargetRadius,iDesiredCarModel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cadc` | **CALL** | `` | `(ram, 0x73b4d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32cadc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetVehicle | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| vTarget | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iDesiredCarModel | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 1 |
| vTarget | CVector * | 1 |
| iDesiredCarModel | int | 1 |
| fTargetRadius | float | 1 |
| this | CTaskComplexGoToPointAnyMeans * | 1 |
| iMoveState | int | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cad0 | — |
| stmt_0 | StmtNode | call | 0x32cadc | 0 |
| expr_1 | ExprNode | None (ram, 0x73b4d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32cadc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cadc | (ram, 0x73b4d4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x5000, 4), (register, 0x4020, 4)) |  | (ram, 0x73b4d4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32cadc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cad0\n0x32cadc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cad0 | 0x32cadc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cad0\n0x32cadf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cad0 | 0x32cadf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetVehicle | CVehicle * |
| parameter | vTarget | CVector * |
| parameter | iDesiredCarModel | int |
| parameter | fTargetRadius | float |
| parameter | this | CTaskComplexGoToPointAnyMeans * |
| parameter | iMoveState | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73b4d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToPointAnyMeans["CTaskComplexGoToPointAnyMeans"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexGoToPointAnyMeans
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> CTaskComplexGoToPointAnyMeans
    CTaskComplexGoToPointAnyMeans_callee["CTaskComplexGoToPointAnyMeans"]
    CTaskComplexGoToPointAnyMeans -->|"call"| CTaskComplexGoToPointAnyMeans_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexGoToPointAnyMeans` | `0x689e68` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGoToPointAnyMeans` | `CTaskComplexGoToPointAnyMeans` | `0x73b4d4` | `0x32cadc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x689f84` | CTaskComplexGoToPointAnyMeans::CreateTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522b74` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans | CTaskComplexGoToPointAnyMeans | DATA | Yes | Yes |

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
