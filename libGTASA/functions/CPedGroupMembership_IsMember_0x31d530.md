# Function: `IsMember`

> **Qualified Name:** `CPedGroupMembership::IsMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d530` |
| **Signature** | `bool IsMember(CPedGroupMembership * this, CPed * pMember)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d530` .. `0x31d53f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d530
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: bool IsMember(CPedGroupMembership * this, CPed * pMember)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsMember @ 0x6ab868 | CPedGroupMembership
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CPedGroupMembership::IsMember(CPedGroupMembership *this,CPed *pMember)

{
  bool bVar1;
  
  bVar1 = IsMember(this,pMember);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d53c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6ab868, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d53c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31d53c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pMember | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMember | CPed * | 1 |
| this | CPedGroupMembership * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d530 | — |
| stmt_0 | StmtNode | call | 0x31d53c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6ab868, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d53c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d53c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d53c | (register, 0x4000, 1) = (ram, 0x6ab868, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6ab868, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d53c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31d53c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d530\n0x31d53c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d530 | 0x31d53c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d530\n0x31d53f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d530 | 0x31d53f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMember | CPed * |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ab868, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsMember["IsMember"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsMember
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsMember
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsMember
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> IsMember
    KeepAreaAroundPlayerClear_caller["KeepAreaAroundPlayerClear"]
    KeepAreaAroundPlayerClear_caller --> IsMember
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> IsMember
    RegisterKillNotByPlayer_caller["RegisterKillNotByPlayer"]
    RegisterKillNotByPlayer_caller --> IsMember
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsMember
    FindPedToAttack_caller["FindPedToAttack"]
    FindPedToAttack_caller --> IsMember
    Add_caller["Add"]
    Add_caller --> IsMember
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> IsMember
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsMember
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> IsMember
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> IsMember
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> IsMember
    RegisterKillByPlayer_caller["RegisterKillByPlayer"]
    RegisterKillByPlayer_caller --> IsMember
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsMember
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsMember
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsMember
    IsMember_callee["IsMember"]
    IsMember -->|"call"| IsMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69228c` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x6c7718` |
| `ProcessControl` | `CPed` | `0x698730` |
| `RegisterKillNotByPlayer` | `CDarkel` | `0x4c94e4` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `FindPedToAttack` | `CPlayerPed` | `0x6c7b60` |
| `Add` | `CInformGroupEventQueue` | `0x541e28` |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x543b74` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `AffectsPedGroup` | `CEventAcquaintancePed` | `0x548224` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `AffectsPedGroup` | `CEventGroupEvent` | `0x546738` |
| `RegisterKillByPlayer` | `CDarkel` | `0x4c908c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsMember` | `CPedGroupMembership` | `0x6ab868` | `0x31d53c` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fec84` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c95c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dea4` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f11c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6903d0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691690` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692960` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693c30` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c91fc` | CDarkel::RegisterKillByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9534` | CDarkel::RegisterKillNotByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541f3c` | CInformGroupEventQueue::Add | CInformGroupEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543ee0` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548250` | CEventAcquaintancePed::AffectsPedGroup | CEventAcquaintancePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548310` | CEventAcquaintancePed::AffectsPedGroup | CEventAcquaintancePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698b48` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7ef4` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c77a8` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7c78` | CPlayerPed::FindPedToAttack | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7295f0` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546744` | CEventGroupEvent::AffectsPedGroup | CEventGroupEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a604` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPedGroupMembership::IsMember | CPedGroupMembership | DATA | Yes | Yes |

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

