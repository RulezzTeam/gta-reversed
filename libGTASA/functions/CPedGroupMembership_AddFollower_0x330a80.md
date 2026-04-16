# Function: `AddFollower`

> **Qualified Name:** `CPedGroupMembership::AddFollower`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330a80` |
| **Signature** | `void AddFollower(CPedGroupMembership * this, CPed * pFollower)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330a80` .. `0x330a8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330a80
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: void AddFollower(CPedGroupMembership * this, CPed * pFollower)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddFollower @ 0x6ab6a8 | CPedGroupMembership
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPedGroupMembership::AddFollower(CPedGroupMembership *this,CPed *pFollower)

{
  AddFollower(this,pFollower);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330a8c` | **CALL** | `` | `(ram, 0x6ab6a8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x330a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFollower | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFollower | CPed * | 1 |
| this | CPedGroupMembership * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330a80 | — |
| stmt_0 | StmtNode | call | 0x330a8c | 0 |
| expr_1 | ExprNode | None (ram, 0x6ab6a8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330a8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330a8c | (ram, 0x6ab6a8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6ab6a8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x330a8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a80\n0x330a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330a80 | 0x330a8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a80\n0x330a8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330a80 | 0x330a8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFollower | CPed * |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ab6a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddFollower["AddFollower"]
    Load_caller["Load"]
    Load_caller --> AddFollower
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> AddFollower
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> AddFollower
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> AddFollower
    AddFollower_callee["AddFollower"]
    AddFollower -->|"call"| AddFollower_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPedGroups` | `0x67c0f0` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddFollower` | `CPedGroupMembership` | `0x6ab6a8` | `0x330a8c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67c364` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8090` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7296e0` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522eac` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPedGroupMembership::AddFollower | CPedGroupMembership | DATA | Yes | Yes |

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

