# Function: `operator_new`

> **Qualified Name:** `CPointRoute::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325760` |
| **Signature** | `void * operator_new(size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `CPointRoute` |
| **Class** | `CPointRoute` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325760` .. `0x32576f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325760
 * Qualified namespace: CPointRoute
 * Class / struct (namespace): CPointRoute
 * Signature: void * operator_new(size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x4ef530 | CPointRoute
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

void * CPointRoute::operator_new(size_t nSize)

{
  void *pvVar1;
  
  pvVar1 = operator_new(nSize);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32576c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4ef530, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32576c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nSize | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325760 | — |
| stmt_0 | StmtNode | call | 0x32576c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4ef530, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32576c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32576c | (register, 0x4000, 8) = (ram, 0x4ef530, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x4ef530, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32576c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325760\n0x32576c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325760 | 0x32576c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325760\n0x32576f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325760 | 0x32576f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef530, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    CTaskComplexFollowPedFootsteps_caller["CTaskComplexFollowPedFootsteps"]
    CTaskComplexFollowPedFootsteps_caller --> operator_new
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> operator_new
    CTaskComplexDrivePointRoute_caller["CTaskComplexDrivePointRoute"]
    CTaskComplexDrivePointRoute_caller --> operator_new
    ComputeRouteToDoor_caller["ComputeRouteToDoor"]
    ComputeRouteToDoor_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CTaskComplexWalkRoundBuildingAttempt_caller["CTaskComplexWalkRoundBuildingAttempt"]
    CTaskComplexWalkRoundBuildingAttempt_caller --> operator_new
    CTaskComplexWalkRoundObject_caller["CTaskComplexWalkRoundObject"]
    CTaskComplexWalkRoundObject_caller --> operator_new
    CTaskComplexWalkRoundCar_caller["CTaskComplexWalkRoundCar"]
    CTaskComplexWalkRoundCar_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CTaskComplexFollowNodeRoute_caller["CTaskComplexFollowNodeRoute"]
    CTaskComplexFollowNodeRoute_caller --> operator_new
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> operator_new
    CTaskComplexFollowPointRoute_caller["CTaskComplexFollowPointRoute"]
    CTaskComplexFollowPointRoute_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CTaskComplexWalkRoundBuildingAttempt_caller["CTaskComplexWalkRoundBuildingAttempt"]
    CTaskComplexWalkRoundBuildingAttempt_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    operator_new_callee["operator_new"]
    operator_new -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexFollowPedFootsteps` | `CTaskComplexFollowPedFootsteps` | `0x763ed8` |
| `CreateSubTask` | `CTaskComplexFollowPatrolRoute` | `0x73c418` |
| `CTaskComplexDrivePointRoute` | `CTaskComplexDrivePointRoute` | `0x707a5c` |
| `ComputeRouteToDoor` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d590` |
| `Clone` | `CTaskComplexFollowNodeRouteShooting` | `0x73e9ac` |
| `CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71de00` |
| `CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x71ef6c` |
| `CTaskComplexWalkRoundCar` | `CTaskComplexWalkRoundCar` | `0x71cff0` |
| `Clone` | `CTaskComplexDrivePointRoute` | `0x70c4fc` |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x734d8c` |
| `CreateSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b6cc` |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x733948` |
| `Clone` | `CTaskComplexWalkRoundCar` | `0x7211f0` |
| `Clone` | `CTaskComplexWalkRoundObject` | `0x721710` |
| `Clone` | `CTaskComplexFollowNodeRoute` | `0x73f90c` |
| `CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71dd3c` |
| `Clone` | `CTaskComplexWalkRoundBuildingAttempt` | `0x72141c` |
| `Clone` | `CTaskComplexFollowPedFootsteps` | `0x764ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CPointRoute` | `0x4ef530` | `0x32576c` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70c550` | CTaskComplexDrivePointRoute::Clone | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721290` | CTaskComplexWalkRoundCar::Clone | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7214ac` | CTaskComplexWalkRoundBuildingAttempt::Clone | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7214bc` | CTaskComplexWalkRoundBuildingAttempt::Clone | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721780` | CTaskComplexWalkRoundObject::Clone | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ea50` | CTaskComplexFollowNodeRouteShooting::Clone | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f9bc` | CTaskComplexFollowNodeRoute::Clone | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764d54` | CTaskComplexFollowPedFootsteps::Clone | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707ab0` | CTaskComplexDrivePointRoute::CTaskComplexDrivePointRoute | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d5c0` | CTaskComplexGoToCarDoorAndStandStill::ComputeRouteToDoor | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d088` | CTaskComplexWalkRoundCar::CTaskComplexWalkRoundCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ddd0` | CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71dde0` | CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71dea8` | CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71deb8` | CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71efd4` | CTaskComplexWalkRoundObject::CTaskComplexWalkRoundObject | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7339e4` | CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734e54` | CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b7d0` | CTaskComplexGoToPointAnyMeans::CreateSubTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c524` | CTaskComplexFollowPatrolRoute::CreateSubTask | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763f40` | CTaskComplexFollowPedFootsteps::CTaskComplexFollowPedFootsteps | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPointRoute::operator_new | CPointRoute | DATA | Yes | Yes |

## Class Context: `CPointRoute`

```mermaid
classDiagram
    class CPointRoute {
        int m_iRouteSize
        CVector[8] m_routePoints
        operator_delete()
        operator_new()
        operator_new()
        operator_delete()
    }
    note "No inheritance relations found"
```

