# Function: `CTaskComplexFollowNodeRoute`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320910` |
| **Signature** | `void CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute * this, int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, float fFollowNodeThresholdHeightChange, bool bKeepNodesHeadingAwayFromTarget, int iTime, bool bUseBlending)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320910` .. `0x32091f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320910
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: void CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute * this, int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, float fFollowNodeThresholdHeightChange, bool bKeepNodesHeadingAwayFromTarget, int iTime, bool bUseBlending)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexFollowNodeRoute @ 0x734d8c | CTaskComplexFollowNodeRoute
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 */

void __thiscall
CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute
          (CTaskComplexFollowNodeRoute *this,int iMoveState,CVector *vTarget,float fTargetRadius,
          float fSlowDownDistance,float fFollowNodeThresholdHeightChange,
          bool bKeepNodesHeadingAwayFromTarget,int iTime,bool bUseBlending)

{
  CTaskComplexFollowNodeRoute
            (this,iMoveState,vTarget,fTargetRadius,fSlowDownDistance,
             fFollowNodeThresholdHeightChange,bKeepNodesHeadingAwayFromTarget,iTime,bUseBlending);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32091c` | **CALL** | `` | `(ram, 0x734d8c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32091c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vTarget | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fFollowNodeThresholdHeightChange | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| fSlowDownDistance | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| iTime | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| bKeepNodesHeadingAwayFromTarget | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bUseBlending | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMoveState | int | 1 |
| fTargetRadius | float | 1 |
| vTarget | CVector * | 1 |
| fFollowNodeThresholdHeightChange | float | 1 |
| fSlowDownDistance | float | 1 |
| iTime | int | 1 |
| bKeepNodesHeadingAwayFromTarget | bool | 1 |
| this | CTaskComplexFollowNodeRoute * | 1 |
| bUseBlending | bool | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320910 | — |
| stmt_0 | StmtNode | call | 0x32091c | 0 |
| expr_1 | ExprNode | None (ram, 0x734d8c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32091c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32091c | (ram, 0x734d8c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4018, 1), (register, 0x4020, 4), (register, 0x4028, 1)) |  | (ram, 0x734d8c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32091c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320910\n0x32091c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320910 | 0x32091c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320910\n0x32091f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320910 | 0x32091f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMoveState | int |
| parameter | fTargetRadius | float |
| parameter | vTarget | CVector * |
| parameter | fFollowNodeThresholdHeightChange | float |
| parameter | fSlowDownDistance | float |
| parameter | iTime | int |
| parameter | bKeepNodesHeadingAwayFromTarget | bool |
| parameter | this | CTaskComplexFollowNodeRoute * |
| parameter | bUseBlending | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734d8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFollowNodeRoute["CTaskComplexFollowNodeRoute"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexFollowNodeRoute
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexFollowNodeRoute
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexFollowNodeRoute
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexFollowNodeRoute
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexFollowNodeRoute
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexFollowNodeRoute
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexFollowNodeRoute
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexFollowNodeRoute
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexFollowNodeRoute
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexFollowNodeRoute
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexFollowNodeRoute
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexFollowNodeRoute
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexFollowNodeRoute
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> CTaskComplexFollowNodeRoute
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexFollowNodeRoute
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexFollowNodeRoute
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexFollowNodeRoute
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexFollowNodeRoute
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexFollowNodeRoute
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexFollowNodeRoute
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexFollowNodeRoute
    CTaskComplexFollowNodeRoute_callee["CTaskComplexFollowNodeRoute"]
    CTaskComplexFollowNodeRoute -->|"call"| CTaskComplexFollowNodeRoute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x690448` |
| `CreateTask` | `CTaskComplexFollowNodeRoute` | `0x688cd4` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68df1c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69228c` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6929d8` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c9d4` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fed20` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x691708` |
| `CreateNextSubTask` | `CTaskComplexTrackEntity` | `0x72b9c8` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68f194` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `CreateFirstSubTask` | `CTaskInteriorGoToInfo` | `0x74181c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x693ca8` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |
| `CreateNextSubTask` | `CTaskInteriorGoToInfo` | `0x7416c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x734d8c` | `0x32091c` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4feb94` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fefa8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c86c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cc64` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688e60` | CTaskComplexFollowNodeRoute::CreateTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dbe4` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e154` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f02c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f424` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6902e0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6906d8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6915a0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691998` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692870` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692c68` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693b40` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693f38` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72bad4` | CTaskComplexTrackEntity::CreateNextSubTask | CTaskComplexTrackEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7417b0` | CTaskInteriorGoToInfo::CreateNextSubTask | CTaskInteriorGoToInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741938` | CTaskInteriorGoToInfo::CreateFirstSubTask | CTaskInteriorGoToInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523254` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d6a8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | DATA | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
