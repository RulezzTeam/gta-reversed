# Function: `CTaskComplexFollowPointRoute`

> **Qualified Name:** `CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e7b0` |
| **Signature** | `void CTaskComplexFollowPointRoute(CTaskComplexFollowPointRoute * this, int iMoveState, CPointRoute * route, int iMode, float fTargetRadius, float fSlowDownDistance, bool bMustOvershootTarget, bool bUseBlending, bool bStandStillAfterMove)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e7b0` .. `0x31e7bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e7b0
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: void CTaskComplexFollowPointRoute(CTaskComplexFollowPointRoute * this, int iMoveState, CPointRoute * route, int iMode, float fTargetRadius, float fSlowDownDistance, bool bMustOvershootTarget, bool bUseBlending, bool bStandStillAfterMove)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexFollowPointRoute @ 0x733948 | CTaskComplexFollowPointRoute
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: int | int
 * TYPE: CPointRoute * | CPointRoute
 */

void __thiscall
CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute
          (CTaskComplexFollowPointRoute *this,int iMoveState,CPointRoute *route,int iMode,
          float fTargetRadius,float fSlowDownDistance,bool bMustOvershootTarget,bool bUseBlending,
          bool bStandStillAfterMove)

{
  CTaskComplexFollowPointRoute
            (this,iMoveState,route,iMode,fTargetRadius,fSlowDownDistance,bMustOvershootTarget,
             bUseBlending,bStandStillAfterMove);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e7bc` | **CALL** | `` | `(ram, 0x733948, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31e7bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fSlowDownDistance | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bUseBlending | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| bMustOvershootTarget | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| bStandStillAfterMove | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| iMode | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| route | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fSlowDownDistance | float | 1 |
| fTargetRadius | float | 1 |
| bUseBlending | bool | 1 |
| bMustOvershootTarget | bool | 1 |
| bStandStillAfterMove | bool | 1 |
| this | CTaskComplexFollowPointRoute * | 1 |
| iMoveState | int | 1 |
| iMode | int | 1 |
| route | CPointRoute * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e7b0 | — |
| stmt_0 | StmtNode | call | 0x31e7bc | 0 |
| expr_1 | ExprNode | None (ram, 0x733948, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31e7bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e7bc | (ram, 0x733948, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1)) |  | (ram, 0x733948, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31e7bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e7b0\n0x31e7bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e7b0 | 0x31e7bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e7b0\n0x31e7bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e7b0 | 0x31e7bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fSlowDownDistance | float |
| parameter | fTargetRadius | float |
| parameter | bUseBlending | bool |
| parameter | bMustOvershootTarget | bool |
| parameter | bStandStillAfterMove | bool |
| parameter | this | CTaskComplexFollowPointRoute * |
| parameter | iMoveState | int |
| parameter | iMode | int |
| parameter | route | CPointRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x733948, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFollowPointRoute["CTaskComplexFollowPointRoute"]
    ComputePedCollisionWithPlayerResponse_caller["ComputePedCollisionWithPlayerResponse"]
    ComputePedCollisionWithPlayerResponse_caller --> CTaskComplexFollowPointRoute
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexFollowPointRoute
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskComplexFollowPointRoute
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexFollowPointRoute
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexFollowPointRoute
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexFollowPointRoute
    ComputePedCollisionWithPedResponse_caller["ComputePedCollisionWithPedResponse"]
    ComputePedCollisionWithPedResponse_caller --> CTaskComplexFollowPointRoute
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexFollowPointRoute
    CreateRouteTask_caller["CreateRouteTask"]
    CreateRouteTask_caller --> CTaskComplexFollowPointRoute
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexFollowPointRoute
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexFollowPointRoute
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexFollowPointRoute
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexFollowPointRoute
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexFollowPointRoute
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexFollowPointRoute
    CreateRouteTask_caller["CreateRouteTask"]
    CreateRouteTask_caller --> CTaskComplexFollowPointRoute
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    CTaskComplexFollowPointRoute -->|"call"| CTaskComplexFollowPointRoute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePedCollisionWithPlayerResponse` | `CEventHandler` | `0x552adc` |
| `CreateNextSubTask` | `CTaskComplexWalkRoundCar` | `0x71d148` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `ControlSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71ed54` |
| `CreateNextSubTask` | `CTaskComplexWalkRoundObject` | `0x71f090` |
| `CreateSubTask` | `CTaskComplexWalkRoundObject` | `0x71f230` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |
| `CreateSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cf88` |
| `CreateRouteTask` | `CTaskComplexWalkRoundCar` | `0x71d1cc` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundCar` | `0x71d2a8` |
| `CreateFirstSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d250` |
| `CreateTask` | `CTaskComplexFollowPointRoute` | `0x688b38` |
| `CreateNextSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71dfe4` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundObject` | `0x71f33c` |
| `CreateSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e1b0` |
| `CreateRouteTask` | `CTaskComplexWalkRoundObject` | `0x71f2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x733948` | `0x31e7bc` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x688cbc` | CTaskComplexFollowPointRoute::CreateTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5521b8` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55231c` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55300c` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d11c` | CTaskComplexGoToCarDoorAndStandStill::CreateSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d440` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d1b0` | CTaskComplexWalkRoundCar::CreateNextSubTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d21c` | CTaskComplexWalkRoundCar::CreateRouteTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d4b0` | CTaskComplexWalkRoundCar::CreateFirstSubTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e1a8` | CTaskComplexWalkRoundBuildingAttempt::CreateNextSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e2b0` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71eea4` | CTaskComplexWalkRoundBuildingAttempt::ControlSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f1d0` | CTaskComplexWalkRoundObject::CreateNextSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f290` | CTaskComplexWalkRoundObject::CreateSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f320` | CTaskComplexWalkRoundObject::CreateRouteTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f5d0` | CTaskComplexWalkRoundObject::CreateFirstSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5209b0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute | CTaskComplexFollowPointRoute | DATA | Yes | Yes |

## Class Context: `CTaskComplexFollowPointRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPointRoute {
        CTaskComplex super_CTaskComplex
        int m_iMode
        int m_iRouteTraversals
        int m_iMoveState
        float m_fTargetRadius
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939220`
