# Function: `CTaskComplexFollowPatrolRoute`

> **Qualified Name:** `CTaskComplexFollowPatrolRoute::CTaskComplexFollowPatrolRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328e40` |
| **Signature** | `void CTaskComplexFollowPatrolRoute(CTaskComplexFollowPatrolRoute * this, int iMoveState, CPatrolRoute * route, int iMode, float fTargetRadius, float fSlowDownDistance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowPatrolRoute` |
| **Class** | `CTaskComplexFollowPatrolRoute` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328e40` .. `0x328e4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328e40
 * Qualified namespace: CTaskComplexFollowPatrolRoute
 * Class / struct (namespace): CTaskComplexFollowPatrolRoute
 * Signature: void CTaskComplexFollowPatrolRoute(CTaskComplexFollowPatrolRoute * this, int iMoveState, CPatrolRoute * route, int iMode, float fTargetRadius, float fSlowDownDistance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexFollowPatrolRoute @ 0x73bf6c | CTaskComplexFollowPatrolRoute
 * TYPE: CTaskComplexFollowPatrolRoute * | CTaskComplexFollowPatrolRoute
 * TYPE: int | int
 * TYPE: CPatrolRoute * | CPatrolRoute
 * TYPE: float | float
 */

void __thiscall
CTaskComplexFollowPatrolRoute::CTaskComplexFollowPatrolRoute
          (CTaskComplexFollowPatrolRoute *this,int iMoveState,CPatrolRoute *route,int iMode,
          float fTargetRadius,float fSlowDownDistance)

{
  CTaskComplexFollowPatrolRoute(this,iMoveState,route,iMode,fTargetRadius,fSlowDownDistance);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328e4c` | **CALL** | `` | `(ram, 0x73bf6c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x328e4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| iMode | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| route | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fSlowDownDistance | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPatrolRoute * | 1 |
| iMoveState | int | 1 |
| iMode | int | 1 |
| route | CPatrolRoute * | 1 |
| fSlowDownDistance | float | 1 |
| fTargetRadius | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328e40 | — |
| stmt_0 | StmtNode | call | 0x328e4c | 0 |
| expr_1 | ExprNode | None (ram, 0x73bf6c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328e4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328e4c | (ram, 0x73bf6c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x73bf6c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x328e4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328e40\n0x328e4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328e40 | 0x328e4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328e40\n0x328e4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328e40 | 0x328e4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPatrolRoute * |
| parameter | iMoveState | int |
| parameter | iMode | int |
| parameter | route | CPatrolRoute * |
| parameter | fSlowDownDistance | float |
| parameter | fTargetRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73bf6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFollowPatrolRoute["CTaskComplexFollowPatrolRoute"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexFollowPatrolRoute
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> CTaskComplexFollowPatrolRoute
    CTaskComplexFollowPatrolRoute_callee["CTaskComplexFollowPatrolRoute"]
    CTaskComplexFollowPatrolRoute -->|"call"| CTaskComplexFollowPatrolRoute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexFollowPatrolRoute` | `0x68a600` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexFollowPatrolRoute` | `CTaskComplexFollowPatrolRoute` | `0x73bf6c` | `0x328e4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68a744` | CTaskComplexFollowPatrolRoute::CreateTask | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500fac` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexFollowPatrolRoute::CTaskComplexFollowPatrolRoute | CTaskComplexFollowPatrolRoute | DATA | Yes | Yes |

## Class Context: `CTaskComplexFollowPatrolRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPatrolRoute {
        CTaskComplex super_CTaskComplex
        int16 m_iMode
        int16 m_iRouteTraversals
        int16 m_iMoveState
        int16 m_iProgress
        CreateTask()
        CTaskComplexFollowPatrolRoute()
        CTaskComplexFollowPatrolRoute()
        CreateTask()
        CTaskComplexFollowPatrolRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939698`
