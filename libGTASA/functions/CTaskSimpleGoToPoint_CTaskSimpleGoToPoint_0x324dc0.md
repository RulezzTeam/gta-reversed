# Function: `CTaskSimpleGoToPoint`

> **Qualified Name:** `CTaskSimpleGoToPoint::CTaskSimpleGoToPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324dc0` |
| **Signature** | `void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int iMoveState, CVector * vTarget, float fTargetRadius, bool bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoToPoint` |
| **Class** | `CTaskSimpleGoToPoint` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324dc0` .. `0x324dcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324dc0
 * Qualified namespace: CTaskSimpleGoToPoint
 * Class / struct (namespace): CTaskSimpleGoToPoint
 * Signature: void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int iMoveState, CVector * vTarget, float fTargetRadius, bool bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleGoToPoint @ 0x7319c4 | CTaskSimpleGoToPoint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 */

void __thiscall
CTaskSimpleGoToPoint::CTaskSimpleGoToPoint
          (CTaskSimpleGoToPoint *this,int iMoveState,CVector *vTarget,float fTargetRadius,
          bool bSlowSmoothlyApproachTarget,bool bMustOverShootTarget)

{
  CTaskSimpleGoToPoint
            (this,iMoveState,vTarget,fTargetRadius,bSlowSmoothlyApproachTarget,bMustOverShootTarget)
  ;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324dcc` | **CALL** | `` | `(ram, 0x7319c4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x324dcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bMustOverShootTarget | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| bSlowSmoothlyApproachTarget | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMoveState | int | 1 |
| fTargetRadius | float | 1 |
| vTarget | CVector * | 1 |
| bMustOverShootTarget | bool | 1 |
| bSlowSmoothlyApproachTarget | bool | 1 |
| this | CTaskSimpleGoToPoint * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324dc0 | — |
| stmt_0 | StmtNode | call | 0x324dcc | 0 |
| expr_1 | ExprNode | None (ram, 0x7319c4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x324dcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324dcc | (ram, 0x7319c4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x7319c4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x324dcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324dc0\n0x324dcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324dc0 | 0x324dcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324dc0\n0x324dcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324dc0 | 0x324dcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMoveState | int |
| parameter | fTargetRadius | float |
| parameter | vTarget | CVector * |
| parameter | bMustOverShootTarget | bool |
| parameter | bSlowSmoothlyApproachTarget | bool |
| parameter | this | CTaskSimpleGoToPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7319c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleGoToPoint["CTaskSimpleGoToPoint"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleGoToPoint
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleGoToPoint
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleGoToPoint
    CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse_caller["CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse"]
    CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse_caller --> CTaskSimpleGoToPoint
    PlayerGaveCommand_Gather_caller["PlayerGaveCommand_Gather"]
    PlayerGaveCommand_Gather_caller --> CTaskSimpleGoToPoint
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleGoToPoint
    ComputeResponseNewGangMember_caller["ComputeResponseNewGangMember"]
    ComputeResponseNewGangMember_caller --> CTaskSimpleGoToPoint
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleGoToPoint
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleGoToPoint
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleGoToPoint
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleGoToPoint
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleGoToPoint
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleGoToPoint
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleGoToPoint
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleGoToPoint
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleGoToPoint
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleGoToPoint
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleGoToPoint
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleGoToPoint
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CTaskSimpleGoToPoint -->|"call"| CTaskSimpleGoToPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexFollowPedFootsteps` | `0x764018` |
| `ControlSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d7d0` |
| `CreateSubTask` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701e9c` |
| `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `0x71056c` |
| `PlayerGaveCommand_Gather` | `CPedGroup` | `0x6b1f9c` |
| `CreateSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cf88` |
| `ComputeResponseNewGangMember` | `CGroupEventHandler` | `0x6b056c` |
| `CreateNextSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70cdcc` |
| `CreateNextSubTask` | `CTaskComplexLeaveCarAndFlee` | `0x704204` |
| `CreateNextSubTask` | `CTaskComplexFleePoint` | `0x7255cc` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e5c0c` |
| `CreateFirstSubTask` | `CTaskComplexGoToCarDoorAndStandStill` | `0x70d250` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundFire` | `0x720070` |
| `CreateSubTask` | `CTaskComplexFleePoint` | `0x725368` |
| `CreateSubTask` | `CTaskComplexInvestigateDeadPed` | `0x765390` |
| `CreateSubTask` | `CTaskComplexLeaveCarAndFlee` | `0x704394` |
| `CreateFirstSubTask` | `CTaskInteriorGoToInfo` | `0x74181c` |
| `CreateSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e1b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x7319c4` | `0x324dcc` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b069c` | CGroupEventHandler::ComputeResponseNewGangMember | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2064` | CPedGroup::PlayerGaveCommand_Gather | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5dd4` | CTaskComplexKillPedOnFootArmed::CreateFirstSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7118` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702080` | CTaskComplexLeaveCarAsPassengerWait::CreateSubTask | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7042e0` | CTaskComplexLeaveCarAndFlee::CreateNextSubTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7044ac` | CTaskComplexLeaveCarAndFlee::CreateSubTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ce60` | CTaskComplexGoToCarDoorAndStandStill::CreateNextSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d04c` | CTaskComplexGoToCarDoorAndStandStill::CreateSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7105d0` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d580` | CTaskComplexGoToCarDoorAndStandStill::CreateFirstSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70db7c` | CTaskComplexGoToCarDoorAndStandStill::ControlSubTask | CTaskComplexGoToCarDoorAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e214` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72010c` | CTaskComplexWalkRoundFire::CreateFirstSubTask | CTaskComplexWalkRoundFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725498` | CTaskComplexFleePoint::CreateSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725734` | CTaskComplexFleePoint::CreateNextSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7419c0` | CTaskInteriorGoToInfo::CreateFirstSubTask | CTaskInteriorGoToInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7641e4` | CTaskComplexFollowPedFootsteps::CreateSubTask | CTaskComplexFollowPedFootsteps | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7653f8` | CTaskComplexInvestigateDeadPed::CreateSubTask | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimpleGoToPoint::CTaskSimpleGoToPoint | CTaskSimpleGoToPoint | DATA | Yes | Yes |

## Class Context: `CTaskSimpleGoToPoint`

```mermaid
classDiagram
    class CTaskSimpleGoToPoint {
        CTaskSimpleGoTo super_CTaskSimpleGoTo
        uint8:1 m_bSlowSmoothlyApproachTarget
        uint8:1 m_bAborting
        uint8:1 m_bSuccessful
        uint8:1 m_bMustOverShootTarget
        CTaskSimpleGoToPoint()
        CTaskSimpleGoToPoint()
        virtual ~CTaskSimpleGoToPoint()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938f70`
