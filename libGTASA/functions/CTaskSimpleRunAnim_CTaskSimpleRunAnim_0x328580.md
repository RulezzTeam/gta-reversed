# Function: `CTaskSimpleRunAnim`

> **Qualified Name:** `CTaskSimpleRunAnim::CTaskSimpleRunAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328580` |
| **Signature** | `void CTaskSimpleRunAnim(CTaskSimpleRunAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, int iTaskType, char * pTaskName, bool bHoldLastFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunAnim` |
| **Class** | `CTaskSimpleRunAnim` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328580` .. `0x32858f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328580
 * Qualified namespace: CTaskSimpleRunAnim
 * Class / struct (namespace): CTaskSimpleRunAnim
 * Signature: void CTaskSimpleRunAnim(CTaskSimpleRunAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, int iTaskType, char * pTaskName, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleRunAnim @ 0x6d77e0 | CTaskSimpleRunAnim
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */

void __thiscall
CTaskSimpleRunAnim::CTaskSimpleRunAnim
          (CTaskSimpleRunAnim *this,AssocGroupId animGroup,AnimationId animID,float fBlendDelta,
          int iTaskType,char *pTaskName,bool bHoldLastFrame)

{
  CTaskSimpleRunAnim(this,animGroup,animID,fBlendDelta,iTaskType,pTaskName,bHoldLastFrame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32858c` | **CALL** | `` | `(ram, 0x6d77e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32858c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTaskType | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bHoldLastFrame | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| pTaskName | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| animID | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| animGroup | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTaskType | int | 1 |
| fBlendDelta | float | 1 |
| this | CTaskSimpleRunAnim * | 1 |
| bHoldLastFrame | bool | 1 |
| pTaskName | char * | 1 |
| animID | AnimationId | 1 |
| animGroup | AssocGroupId | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328580 | — |
| stmt_0 | StmtNode | call | 0x32858c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d77e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32858c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32858c | (ram, 0x6d77e0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x4018, 4), (register, 0x4020, 8), (register, 0x4028, 1)) |  | (ram, 0x6d77e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32858c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328580\n0x32858c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328580 | 0x32858c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328580\n0x32858f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328580 | 0x32858f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTaskType | int |
| parameter | fBlendDelta | float |
| parameter | this | CTaskSimpleRunAnim * |
| parameter | bHoldLastFrame | bool |
| parameter | pTaskName | char * |
| parameter | animID | AnimationId |
| parameter | animGroup | AssocGroupId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d77e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleRunAnim["CTaskSimpleRunAnim"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunAnim
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleRunAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunAnim
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleRunAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunAnim
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleRunAnim
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleRunAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunAnim
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleRunAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunAnim
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskSimpleRunAnim
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleRunAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleRunAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunAnim
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskSimpleRunAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleRunAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleRunAnim
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleRunAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunAnim
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleRunAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleRunAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunAnim
    ComputeGunAimedAtResponse_caller["ComputeGunAimedAtResponse"]
    ComputeGunAimedAtResponse_caller --> CTaskSimpleRunAnim
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CTaskSimpleRunAnim -->|"call"| CTaskSimpleRunAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexEvasiveCower` | `0x71fbd8` |
| `CreateFirstSubTask` | `CTaskComplexHitResponse` | `0x6f2d68` |
| `Clone` | `CTaskSimpleUseAtm` | `0x524f54` |
| `Clone` | `CTaskSimpleAbseil` | `0x68ce88` |
| `CreateSubTask` | `CTaskComplexMoveBackAndJump` | `0x71f9e0` |
| `CreateSubTask` | `CTaskComplexHitPedWithCar` | `0x71c108` |
| `Clone` | `CTaskSimpleCower` | `0x524cb4` |
| `Clone` | `CTaskSimpleScratchHead` | `0x525080` |
| `CreateFirstSubTask` | `CTaskComplexHitByGunResponse` | `0x6f2f00` |
| `Clone` | `CTaskSimpleHitByGunFromFront` | `0x68c1c4` |
| `Clone` | `CTaskSimpleHailTaxi` | `0x68b588` |
| `CreateFirstSubTask` | `CTaskComplexMoveBackAndJump` | `0x71fa68` |
| `CreateFirstSubTask` | `CTaskComplexUseSwatRope` | `0x724154` |
| `Clone` | `CTaskSimpleHitByGunFromRear` | `0x68c018` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e3fc` |
| `CreateSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e1b0` |
| `Clone` | `CTaskSimpleHitFromBehind` | `0x68c874` |
| `Clone` | `CTaskSimpleHitFromLeft` | `0x68bcc0` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `CreateNextSubTask` | `CTaskComplexWander` | `0x736fc4` |
| `ControlSubTask` | `CTaskComplexPolicePursuit` | `0x75a328` |
| `Clone` | `CTaskSimpleHitFromFront` | `0x68bb14` |
| `CreateSubTask` | `CTaskComplexPolicePursuit` | `0x75a170` |
| `CreateSubTask` | `CTaskComplexUseSwatRope` | `0x724060` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `ControlSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71ed54` |
| `ControlSubTask` | `CTaskComplexWander` | `0x737540` |
| `CreateFirstSubTask` | `CTaskComplexUseAttractor` | `0x6f443c` |
| `CreateSubTask` | `CTaskComplexWander` | `0x736d70` |
| `Clone` | `CTaskSimpleHitFromBack` | `0x68b968` |
| `CreateNextSubTask` | `CTaskComplexInvestigateDisturbance` | `0x73d9ec` |
| `Clone` | `CTaskSimpleHitWall` | `0x68c6c8` |
| `Clone` | `CTaskSimpleHitByGunFromLeft` | `0x68c370` |
| `Clone` | `CTaskSimpleHitByGunFromRight` | `0x68c51c` |
| `CreateSubTask` | `CTaskComplexReactToGunAimedAt` | `0x765adc` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootStealth` | `0x6e4790` |
| `Clone` | `CTaskSimpleHitFromRight` | `0x68be6c` |
| `ComputeGunAimedAtResponse` | `CEventHandler` | `0x556f84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x6d77e0` | `0x32858c` | No | No |  |

## Reference Graph

**Incoming:** 64 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x524ce8` | CTaskSimpleCower::Clone | CTaskSimpleCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524f88` | CTaskSimpleUseAtm::Clone | CTaskSimpleUseAtm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5250b4` | CTaskSimpleScratchHead::Clone | CTaskSimpleScratchHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b5bc` | CTaskSimpleHailTaxi::Clone | CTaskSimpleHailTaxi | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b99c` | CTaskSimpleHitFromBack::Clone | CTaskSimpleHitFromBack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bb48` | CTaskSimpleHitFromFront::Clone | CTaskSimpleHitFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bcf4` | CTaskSimpleHitFromLeft::Clone | CTaskSimpleHitFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bea0` | CTaskSimpleHitFromRight::Clone | CTaskSimpleHitFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c04c` | CTaskSimpleHitByGunFromRear::Clone | CTaskSimpleHitByGunFromRear | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c1f8` | CTaskSimpleHitByGunFromFront::Clone | CTaskSimpleHitByGunFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c3a4` | CTaskSimpleHitByGunFromLeft::Clone | CTaskSimpleHitByGunFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c550` | CTaskSimpleHitByGunFromRight::Clone | CTaskSimpleHitByGunFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c6fc` | CTaskSimpleHitWall::Clone | CTaskSimpleHitWall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c8a8` | CTaskSimpleHitFromBehind::Clone | CTaskSimpleHitFromBehind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cebc` | CTaskSimpleAbseil::Clone | CTaskSimpleAbseil | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4b44` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c168` | CTaskComplexHitPedWithCar::CreateSubTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e25c` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e3d0` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e4b0` | CTaskComplexWalkRoundBuildingAttempt::CreateFirstSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e4f0` | CTaskComplexWalkRoundBuildingAttempt::CreateFirstSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ef40` | CTaskComplexWalkRoundBuildingAttempt::ControlSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fa3c` | CTaskComplexMoveBackAndJump::CreateSubTask | CTaskComplexMoveBackAndJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fa9c` | CTaskComplexMoveBackAndJump::CreateFirstSubTask | CTaskComplexMoveBackAndJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fc60` | CTaskComplexEvasiveCower::CreateSubTask | CTaskComplexEvasiveCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7240f8` | CTaskComplexUseSwatRope::CreateSubTask | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724188` | CTaskComplexUseSwatRope::CreateFirstSubTask | CTaskComplexUseSwatRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736ddc` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737174` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737368` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737788` | CTaskComplexWander::ControlSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dab0` | CTaskComplexInvestigateDisturbance::CreateNextSubTask | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a1d0` | CTaskComplexPolicePursuit::CreateSubTask | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a500` | CTaskComplexPolicePursuit::ControlSubTask | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765d44` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55790c` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2f54` | CTaskComplexHitByGunResponse::CreateFirstSubTask | CTaskComplexHitByGunResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2f94` | CTaskComplexHitByGunResponse::CreateFirstSubTask | CTaskComplexHitByGunResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2fcc` | CTaskComplexHitByGunResponse::CreateFirstSubTask | CTaskComplexHitByGunResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3004` | CTaskComplexHitByGunResponse::CreateFirstSubTask | CTaskComplexHitByGunResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5571bc` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2dbc` | CTaskComplexHitResponse::CreateFirstSubTask | CTaskComplexHitResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2dfc` | CTaskComplexHitResponse::CreateFirstSubTask | CTaskComplexHitResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2e34` | CTaskComplexHitResponse::CreateFirstSubTask | CTaskComplexHitResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2e6c` | CTaskComplexHitResponse::CreateFirstSubTask | CTaskComplexHitResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4504` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5204cc` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52058c` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5205e0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677e90` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6782a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6782e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678318` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678350` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678388` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6783c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6783f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678430` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678468` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6784a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678540` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678654` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67868c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67872c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskSimpleRunAnim::CTaskSimpleRunAnim | CTaskSimpleRunAnim | DATA | Yes | Yes |

## Class Context: `CTaskSimpleRunAnim`

```mermaid
classDiagram
    class CTaskSimpleRunAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        uint16 m_iTaskType
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        CTaskSimpleRunAnim()
        virtual GetTaskType()
        CTaskSimpleRunAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933578`
