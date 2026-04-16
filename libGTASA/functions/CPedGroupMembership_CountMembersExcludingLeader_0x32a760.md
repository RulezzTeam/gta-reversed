# Function: `CountMembersExcludingLeader`

> **Qualified Name:** `CPedGroupMembership::CountMembersExcludingLeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a760` |
| **Signature** | `int CountMembersExcludingLeader(CPedGroupMembership * this)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a760` .. `0x32a76f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a760
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: int CountMembersExcludingLeader(CPedGroupMembership * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountMembersExcludingLeader @ 0x6ab990 | CPedGroupMembership
 * TYPE: int | int
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int __thiscall CPedGroupMembership::CountMembersExcludingLeader(CPedGroupMembership *this)

{
  int iVar1;
  
  iVar1 = CountMembersExcludingLeader(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a76c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6ab990, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a76c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32a76c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a760 | — |
| stmt_0 | StmtNode | call | 0x32a76c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6ab990, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a76c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a76c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a76c | (register, 0x4000, 4) = (ram, 0x6ab990, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x6ab990, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a76c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32a76c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a760\n0x32a76c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a760 | 0x32a76c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a760\n0x32a76f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a760 | 0x32a76f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ab990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CountMembersExcludingLeader["CountMembersExcludingLeader"]
    MakeGroupRespondToPlayerTakingDamage_caller["MakeGroupRespondToPlayerTakingDamage"]
    MakeGroupRespondToPlayerTakingDamage_caller --> CountMembersExcludingLeader
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CountMembersExcludingLeader
    PlayerWantsToAttack_caller["PlayerWantsToAttack"]
    PlayerWantsToAttack_caller --> CountMembersExcludingLeader
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> CountMembersExcludingLeader
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> CountMembersExcludingLeader
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> CountMembersExcludingLeader
    RenderStat_caller["RenderStat"]
    RenderStat_caller --> CountMembersExcludingLeader
    TellGroupToStartFollowingPlayer_caller["TellGroupToStartFollowingPlayer"]
    TellGroupToStartFollowingPlayer_caller --> CountMembersExcludingLeader
    DisbandPlayerGroup_caller["DisbandPlayerGroup"]
    DisbandPlayerGroup_caller --> CountMembersExcludingLeader
    LookForGangMembers_caller["LookForGangMembers"]
    LookForGangMembers_caller --> CountMembersExcludingLeader
    IsPlayerInPositionForConversation_caller["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation_caller --> CountMembersExcludingLeader
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> CountMembersExcludingLeader
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> CountMembersExcludingLeader
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> CountMembersExcludingLeader
    ProcessGroupBehaviour_caller["ProcessGroupBehaviour"]
    ProcessGroupBehaviour_caller --> CountMembersExcludingLeader
    GetCurrentCJMood_caller["GetCurrentCJMood"]
    GetCurrentCJMood_caller --> CountMembersExcludingLeader
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> CountMembersExcludingLeader
    CountMembersExcludingLeader_callee["CountMembersExcludingLeader"]
    CountMembersExcludingLeader -->|"call"| CountMembersExcludingLeader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeGroupRespondToPlayerTakingDamage` | `CPlayerPed` | `0x6c8464` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `PlayerWantsToAttack` | `CPlayerPed` | `0x6c8358` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `RenderStat` | `CWidgetHelpText` | `0x477780` |
| `TellGroupToStartFollowingPlayer` | `CPlayerPed` | `0x6c1d34` |
| `DisbandPlayerGroup` | `CPlayerPed` | `0x6c7d6c` |
| `LookForGangMembers` | `CTaskComplexWanderStandard` | `0x7397dc` |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `ProcessGroupBehaviour` | `CPlayerPed` | `0x6c3c70` |
| `GetCurrentCJMood` | `CAEPedSpeechAudioEntity` | `0x5780d4` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x6ab990` | `0x32a76c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c1d8c` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1ea8` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4778dc` | CWidgetHelpText::RenderStat | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5d84` | CConversationForPed::IsPlayerInPositionForConversation | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578174` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2e50` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3cd4` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7d9c` | CPlayerPed::DisbandPlayerGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7fb4` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7fd8` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7ffc` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c838c` | CPlayerPed::PlayerWantsToAttack | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c84a8` | CPlayerPed::MakeGroupRespondToPlayerTakingDamage | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729688` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7398d0` | CTaskComplexWanderStandard::LookForGangMembers | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522e70` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a5c4` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c8c0` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500768` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506000` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPedGroupMembership::CountMembersExcludingLeader | CPedGroupMembership | DATA | Yes | Yes |

## Class Context: `CPedGroupMembership`

```mermaid
classDiagram
    class CPedGroupMembership {
        CPedGroup * m_pPedGroup
        CPed *[8] m_pMembers
        float m_fMaxSeparation
        GetLeader()
        RemoveNFollowers()
        IsMember()
        SetLeader()
        RemoveMember()
    }
    note "No inheritance relations found"
```

