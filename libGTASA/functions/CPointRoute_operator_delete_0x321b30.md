# Function: `operator_delete`

> **Qualified Name:** `CPointRoute::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321b30` |
| **Signature** | `void operator_delete(void * pVoid)` |
| **Return Type** | `void` |
| **Namespace** | `CPointRoute` |
| **Class** | `CPointRoute` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321b30` .. `0x321b3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321b30
 * Qualified namespace: CPointRoute
 * Class / struct (namespace): CPointRoute
 * Signature: void operator_delete(void * pVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x4ef5b4 | CPointRoute
 * TYPE: void * | void
 */

void CPointRoute::operator_delete(void *pVoid)

{
  operator_delete(pVoid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321b3c` | **CALL** | `` | `(ram, 0x4ef5b4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321b3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoid | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoid | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321b30 | — |
| stmt_0 | StmtNode | call | 0x321b3c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ef5b4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321b3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321b3c | (ram, 0x4ef5b4, 8)((register, 0x4000, 8)) |  | (ram, 0x4ef5b4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321b3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321b30\n0x321b3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321b30 | 0x321b3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321b30\n0x321b3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321b30 | 0x321b3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef5b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete["operator_delete"]
    _CTaskComplexGoToCarDoorAndStandStill_caller["~CTaskComplexGoToCarDoorAndStandStill"]
    _CTaskComplexGoToCarDoorAndStandStill_caller --> operator_delete
    _CTaskComplexFollowNodeRouteShooting_caller["~CTaskComplexFollowNodeRouteShooting"]
    _CTaskComplexFollowNodeRouteShooting_caller --> operator_delete
    _CTaskComplexFollowPointRoute_caller["~CTaskComplexFollowPointRoute"]
    _CTaskComplexFollowPointRoute_caller --> operator_delete
    _CTaskComplexFollowPointRoute_caller["~CTaskComplexFollowPointRoute"]
    _CTaskComplexFollowPointRoute_caller --> operator_delete
    _CTaskComplexFollowNodeRoute_caller["~CTaskComplexFollowNodeRoute"]
    _CTaskComplexFollowNodeRoute_caller --> operator_delete
    _CTaskComplexFollowNodeRoute_caller["~CTaskComplexFollowNodeRoute"]
    _CTaskComplexFollowNodeRoute_caller --> operator_delete
    _CTaskComplexWalkRoundObject_caller["~CTaskComplexWalkRoundObject"]
    _CTaskComplexWalkRoundObject_caller --> operator_delete
    _CTaskComplexFollowPedFootsteps_caller["~CTaskComplexFollowPedFootsteps"]
    _CTaskComplexFollowPedFootsteps_caller --> operator_delete
    _CTaskComplexFollowNodeRouteShooting_caller["~CTaskComplexFollowNodeRouteShooting"]
    _CTaskComplexFollowNodeRouteShooting_caller --> operator_delete
    _CTaskComplexDrivePointRoute_caller["~CTaskComplexDrivePointRoute"]
    _CTaskComplexDrivePointRoute_caller --> operator_delete
    _CTaskComplexWalkRoundCar_caller["~CTaskComplexWalkRoundCar"]
    _CTaskComplexWalkRoundCar_caller --> operator_delete
    _CTaskComplexWalkRoundBuildingAttempt_caller["~CTaskComplexWalkRoundBuildingAttempt"]
    _CTaskComplexWalkRoundBuildingAttempt_caller --> operator_delete
    _CTaskComplexWalkRoundObject_caller["~CTaskComplexWalkRoundObject"]
    _CTaskComplexWalkRoundObject_caller --> operator_delete
    _CTaskComplexWalkRoundCar_caller["~CTaskComplexWalkRoundCar"]
    _CTaskComplexWalkRoundCar_caller --> operator_delete
    _CTaskComplexDrivePointRoute_caller["~CTaskComplexDrivePointRoute"]
    _CTaskComplexDrivePointRoute_caller --> operator_delete
    _CTaskComplexWalkRoundBuildingAttempt_caller["~CTaskComplexWalkRoundBuildingAttempt"]
    _CTaskComplexWalkRoundBuildingAttempt_caller --> operator_delete
    _CTaskComplexFollowPedFootsteps_caller["~CTaskComplexFollowPedFootsteps"]
    _CTaskComplexFollowPedFootsteps_caller --> operator_delete
    _CTaskComplexGoToCarDoorAndStandStill_caller["~CTaskComplexGoToCarDoorAndStandStill"]
    _CTaskComplexGoToCarDoorAndStandStill_caller --> operator_delete
    operator_delete_callee["operator_delete"]
    operator_delete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexGoToCarDoorAndStandStill` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cd2c` |
| `~CTaskComplexFollowNodeRouteShooting` | `CTaskComplexFollowNodeRouteShooting` | `0x73e8d4` |
| `~CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x733b84` |
| `~CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x733bc0` |
| `~CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x734ec4` |
| `~CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x734f0c` |
| `~CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x71f03c` |
| `~CTaskComplexFollowPedFootsteps` | `CTaskComplexFollowPedFootsteps` | `0x763fb0` |
| `~CTaskComplexFollowNodeRouteShooting` | `CTaskComplexFollowNodeRouteShooting` | `0x73e93c` |
| `~CTaskComplexDrivePointRoute` | `CTaskComplexDrivePointRoute` | `0x707b58` |
| `~CTaskComplexWalkRoundCar` | `CTaskComplexWalkRoundCar` | `0x71d0a8` |
| `~CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71df40` |
| `~CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x71eff0` |
| `~CTaskComplexWalkRoundCar` | `CTaskComplexWalkRoundCar` | `0x71d0f4` |
| `~CTaskComplexDrivePointRoute` | `CTaskComplexDrivePointRoute` | `0x707b1c` |
| `~CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71dee8` |
| `~CTaskComplexFollowPedFootsteps` | `CTaskComplexFollowPedFootsteps` | `0x763f60` |
| `~CTaskComplexGoToCarDoorAndStandStill` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cd78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CPointRoute` | `0x4ef5b4` | `0x321b3c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73e91c` | CTaskComplexFollowNodeRouteShooting::~CTaskComplexFollowNodeRouteShooting | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e984` | CTaskComplexFollowNodeRouteShooting::~CTaskComplexFollowNodeRouteShooting | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707b44` | CTaskComplexDrivePointRoute::~CTaskComplexDrivePointRoute | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707b80` | CTaskComplexDrivePointRoute::~CTaskComplexDrivePointRoute | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cd64` | CTaskComplexGoToCarDoorAndStandStill::~CTaskComplexGoToCarDoorAndStandStill | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cdb0` | CTaskComplexGoToCarDoorAndStandStill::~CTaskComplexGoToCarDoorAndStandStill | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d0e0` | CTaskComplexWalkRoundCar::~CTaskComplexWalkRoundCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d12c` | CTaskComplexWalkRoundCar::~CTaskComplexWalkRoundCar | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71df10` | CTaskComplexWalkRoundBuildingAttempt::~CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71df1c` | CTaskComplexWalkRoundBuildingAttempt::~CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71df68` | CTaskComplexWalkRoundBuildingAttempt::~CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71df74` | CTaskComplexWalkRoundBuildingAttempt::~CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f028` | CTaskComplexWalkRoundObject::~CTaskComplexWalkRoundObject | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f074` | CTaskComplexWalkRoundObject::~CTaskComplexWalkRoundObject | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733bac` | CTaskComplexFollowPointRoute::~CTaskComplexFollowPointRoute | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733be8` | CTaskComplexFollowPointRoute::~CTaskComplexFollowPointRoute | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734eec` | CTaskComplexFollowNodeRoute::~CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734f34` | CTaskComplexFollowNodeRoute::~CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763f98` | CTaskComplexFollowPedFootsteps::~CTaskComplexFollowPedFootsteps | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763fe8` | CTaskComplexFollowPedFootsteps::~CTaskComplexFollowPedFootsteps | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPointRoute::operator_delete | CPointRoute | DATA | Yes | Yes |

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

