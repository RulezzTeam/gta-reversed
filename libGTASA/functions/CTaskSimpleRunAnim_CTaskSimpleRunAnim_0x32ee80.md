# Function: `CTaskSimpleRunAnim`

> **Qualified Name:** `CTaskSimpleRunAnim::CTaskSimpleRunAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ee80` |
| **Signature** | `void CTaskSimpleRunAnim(CTaskSimpleRunAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, bool bHoldLastFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunAnim` |
| **Class** | `CTaskSimpleRunAnim` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ee80` .. `0x32ee8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ee80
 * Qualified namespace: CTaskSimpleRunAnim
 * Class / struct (namespace): CTaskSimpleRunAnim
 * Signature: void CTaskSimpleRunAnim(CTaskSimpleRunAnim * this, AssocGroupId animGroup, AnimationId animID, float fBlendDelta, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleRunAnim @ 0x6d776c | CTaskSimpleRunAnim
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */

void __thiscall
CTaskSimpleRunAnim::CTaskSimpleRunAnim
          (CTaskSimpleRunAnim *this,AssocGroupId animGroup,AnimationId animID,float fBlendDelta,
          bool bHoldLastFrame)

{
  CTaskSimpleRunAnim(this,animGroup,animID,fBlendDelta,bHoldLastFrame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ee8c` | **CALL** | `` | `(ram, 0x6d776c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32ee8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| animID | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| animGroup | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bHoldLastFrame | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleRunAnim * | 1 |
| animID | AnimationId | 1 |
| animGroup | AssocGroupId | 1 |
| bHoldLastFrame | bool | 1 |
| fBlendDelta | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ee80 | — |
| stmt_0 | StmtNode | call | 0x32ee8c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d776c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ee8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ee8c | (ram, 0x6d776c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x4018, 1)) |  | (ram, 0x6d776c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32ee8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ee80\n0x32ee8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ee80 | 0x32ee8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ee80\n0x32ee8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ee80 | 0x32ee8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleRunAnim * |
| parameter | animID | AnimationId |
| parameter | animGroup | AssocGroupId |
| parameter | bHoldLastFrame | bool |
| parameter | fBlendDelta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d776c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleRunAnim["CTaskSimpleRunAnim"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleRunAnim
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleRunAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleRunAnim
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleRunAnim
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleRunAnim
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> CTaskSimpleRunAnim
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleRunAnim
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> CTaskSimpleRunAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunAnim
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleRunAnim
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> CTaskSimpleRunAnim
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleRunAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleRunAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleRunAnim
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleRunAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleRunAnim
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleRunAnim
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleRunAnim
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleRunAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleRunAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleRunAnim
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleRunAnim
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleRunAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleRunAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleRunAnim
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CTaskSimpleRunAnim -->|"call"| CTaskSimpleRunAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexGangJoinRespond` | `0x72f808` |
| `CreateNextSubTask` | `CTaskComplexObserveTrafficLights` | `0x6f26bc` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `CreateNextSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73d10c` |
| `CreateNextSubTask` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6f2abc` |
| `GetPartnerSequence` | `CTaskComplexPartnerDeal` | `0x74fe18` |
| `CreateNextSubTask` | `CTaskInteriorUseInfo` | `0x741b3c` |
| `GetPartnerSequence` | `CTaskComplexPartnerGreet` | `0x750120` |
| `CreateSubTask` | `CTaskComplexFleePoint` | `0x725368` |
| `CreateSubTask` | `CTaskComplexInvestigateDeadPed` | `0x765390` |
| `CreateFirstSubTask` | `CTaskComplexChat` | `0x750cdc` |
| `GetPartnerSequence` | `CTaskComplexPartnerShove` | `0x7510d0` |
| `CreateNextSubTask` | `CTaskComplexWander` | `0x736fc4` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `CreateSubTask` | `CTaskComplexSmartFleePoint` | `0x72627c` |
| `ControlSubTask` | `CTaskComplexStareAtPed` | `0x72db5c` |
| `CreateNextSubTask` | `CTaskComplexFleePoint` | `0x7255cc` |
| `ControlSubTask` | `CTaskGangHasslePed` | `0x72d560` |
| `CreateNextSubTask` | `CTaskComplexInvestigateDisturbance` | `0x73d9ec` |
| `CreateFirstSubTask` | `CTaskComplexInWater` | `0x6f8da0` |
| `CreateNextSubTask` | `CTaskComplexSignalAtPed` | `0x72e1c4` |
| `ControlSubTask` | `CTaskInteriorShopKeeper` | `0x7415a8` |
| `ControlSubTask` | `CTaskComplexFleePoint` | `0x7258e8` |
| `CreateSubTask` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6f2a30` |
| `CreateFirstSubTask` | `CTaskComplexGetOnBoatSeat` | `0x715aa4` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootStealth` | `0x6e4790` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x6d776c` | `0x32ee8c` | No | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e4b0c` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2708` | CTaskComplexObserveTrafficLights::CreateNextSubTask | CTaskComplexObserveTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2aa0` | CTaskComplexCrossRoadLookAndAchieveHeading::CreateSubTask | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2b00` | CTaskComplexCrossRoadLookAndAchieveHeading::CreateNextSubTask | CTaskComplexCrossRoadLookAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8f00` | CTaskComplexInWater::CreateFirstSubTask | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715ae8` | CTaskComplexGetOnBoatSeat::CreateFirstSubTask | CTaskComplexGetOnBoatSeat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72543c` | CTaskComplexFleePoint::CreateSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725768` | CTaskComplexFleePoint::CreateNextSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725af4` | CTaskComplexFleePoint::ControlSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7262e0` | CTaskComplexSmartFleePoint::CreateSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728f0c` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ad00` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cfa0` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d774` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72de3c` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e2e8` | CTaskComplexSignalAtPed::CreateNextSubTask | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f8ac` | CTaskComplexGangJoinRespond::CreateNextSubTask | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73713c` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d17c` | CTaskComplexGotoDoorAndOpen::CreateNextSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73da60` | CTaskComplexInvestigateDisturbance::CreateNextSubTask | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7415dc` | CTaskInteriorShopKeeper::ControlSubTask | CTaskInteriorShopKeeper | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fea0` | CTaskComplexPartnerDeal::GetPartnerSequence | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750e44` | CTaskComplexChat::CreateFirstSubTask | CTaskComplexChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751158` | CTaskComplexPartnerShove::GetPartnerSequence | CTaskComplexPartnerShove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7654bc` | CTaskComplexInvestigateDeadPed::CreateSubTask | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750260` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741e0c` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741eb0` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a85c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskSimpleRunAnim::CTaskSimpleRunAnim | CTaskSimpleRunAnim | DATA | Yes | Yes |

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
