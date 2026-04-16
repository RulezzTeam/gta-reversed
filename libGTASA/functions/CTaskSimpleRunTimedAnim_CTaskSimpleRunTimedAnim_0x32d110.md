# Function: `CTaskSimpleRunTimedAnim`

> **Qualified Name:** `CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d110` |
| **Signature** | `void CTaskSimpleRunTimedAnim(CTaskSimpleRunTimedAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fBlendOutDelta, int iDuration, int iTaskType, char * pTaskName, bool bHoldLastFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunTimedAnim` |
| **Class** | `CTaskSimpleRunTimedAnim` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d110` .. `0x32d11f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d110
 * Qualified namespace: CTaskSimpleRunTimedAnim
 * Class / struct (namespace): CTaskSimpleRunTimedAnim
 * Signature: void CTaskSimpleRunTimedAnim(CTaskSimpleRunTimedAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float fBlendOutDelta, int iDuration, int iTaskType, char * pTaskName, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x6d7ec8 | CTaskSimpleRunTimedAnim
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: float | float
 */

/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */

void __thiscall
CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
          (CTaskSimpleRunTimedAnim *this,AssocGroupId animGroup,AnimationId animID,float fBlendDelta
          ,float fBlendOutDelta,int iDuration,int iTaskType,char *pTaskName,bool bHoldLastFrame)

{
  CTaskSimpleRunTimedAnim
            (this,animGroup,animID,fBlendDelta,fBlendOutDelta,iDuration,iTaskType,pTaskName,
             bHoldLastFrame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d11c` | **CALL** | `` | `(ram, 0x6d7ec8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32d11c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTaskType | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| iDuration | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| bHoldLastFrame | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| pTaskName | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| animID | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| animGroup | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fBlendOutDelta | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTaskType | int | 1 |
| iDuration | int | 1 |
| bHoldLastFrame | bool | 1 |
| pTaskName | char * | 1 |
| this | CTaskSimpleRunTimedAnim * | 1 |
| animID | AnimationId | 1 |
| animGroup | AssocGroupId | 1 |
| fBlendOutDelta | float | 1 |
| fBlendDelta | float | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d110 | — |
| stmt_0 | StmtNode | call | 0x32d11c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d7ec8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d11c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d11c | (ram, 0x6d7ec8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 8), (register, 0x4030, 1)) |  | (ram, 0x6d7ec8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32d11c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d110\n0x32d11c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d110 | 0x32d11c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d110\n0x32d11f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d110 | 0x32d11f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTaskType | int |
| parameter | iDuration | int |
| parameter | bHoldLastFrame | bool |
| parameter | pTaskName | char * |
| parameter | this | CTaskSimpleRunTimedAnim * |
| parameter | animID | AnimationId |
| parameter | animGroup | AssocGroupId |
| parameter | fBlendOutDelta | float |
| parameter | fBlendDelta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d7ec8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleRunTimedAnim["CTaskSimpleRunTimedAnim"]
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> CTaskSimpleRunTimedAnim
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskSimpleRunTimedAnim
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskSimpleRunTimedAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunTimedAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunTimedAnim
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskSimpleRunTimedAnim
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskSimpleRunTimedAnim
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> CTaskSimpleRunTimedAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunTimedAnim
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> CTaskSimpleRunTimedAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunTimedAnim
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskSimpleRunTimedAnim
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleRunTimedAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunTimedAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunTimedAnim
    ComputeVehiclePotentialCollisionResponse_caller["ComputeVehiclePotentialCollisionResponse"]
    ComputeVehiclePotentialCollisionResponse_caller --> CTaskSimpleRunTimedAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunTimedAnim
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleRunTimedAnim
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleRunTimedAnim
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskSimpleRunTimedAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunTimedAnim
    ComputeGunAimedAtResponse_caller["ComputeGunAimedAtResponse"]
    ComputeGunAimedAtResponse_caller --> CTaskSimpleRunTimedAnim
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    CTaskSimpleRunTimedAnim -->|"call"| CTaskSimpleRunTimedAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPartnerSequence` | `CTaskComplexPartnerChat` | `0x7507c8` |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `Clone` | `CTaskSimpleLookAbout` | `0x5251ac` |
| `Clone` | `CTaskSimpleChat` | `0x68ca20` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorChat` | `0x6ac108` |
| `CreateSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec798` |
| `GetPartnerSequence` | `CTaskComplexPartnerGreet` | `0x750120` |
| `Clone` | `CTaskSimpleHailTaxiAndPause` | `0x68b734` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `CreateNextSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71dfe4` |
| `Clone` | `CTaskSimpleHandsUp` | `0x524de8` |
| `CreateSubTask` | `CTaskComplexReactToGunAimedAt` | `0x765adc` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |
| `CreateSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e1b0` |
| `Clone` | `CTaskSimpleDetonate` | `0x68cc54` |
| `CreateFirstSubTask` | `CTaskComplexChat` | `0x750cdc` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |
| `CreateSubTask` | `CTaskComplexPresentIDToCop` | `0x723714` |
| `ComputeGunAimedAtResponse` | `CEventHandler` | `0x556f84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x6d7ec8` | `0x32d11c` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x524e28` | CTaskSimpleHandsUp::Clone | CTaskSimpleHandsUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5251ec` | CTaskSimpleLookAbout::Clone | CTaskSimpleLookAbout | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b774` | CTaskSimpleHailTaxiAndPause::Clone | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ca60` | CTaskSimpleChat::Clone | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cc94` | CTaskSimpleDetonate::Clone | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555900` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac41c` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec8c8` | CTaskComplexKillPedGroupOnFoot::CreateSubTask | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e08c` | CTaskComplexWalkRoundBuildingAttempt::CreateNextSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e2e8` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7237d4` | CTaskComplexPresentIDToCop::CreateSubTask | CTaskComplexPresentIDToCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7503a8` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750428` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7504b0` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75055c` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7509ec` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750afc` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750e80` | CTaskComplexChat::CreateFirstSubTask | CTaskComplexChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765c14` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76908c` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769df4` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a650` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ab88` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557a40` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557344` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5213a8` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5213f0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6781d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678508` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6785b4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67861c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6786f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim | CTaskSimpleRunTimedAnim | DATA | Yes | Yes |

## Class Context: `CTaskSimpleRunTimedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunTimedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        float m_fBlendOutDelta
        CTaskSimpleRunTimedAnim()
        CTaskSimpleRunTimedAnim()
        CTaskSimpleRunTimedAnim()
        virtual GetTaskType()
        CTaskSimpleRunTimedAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933648`
