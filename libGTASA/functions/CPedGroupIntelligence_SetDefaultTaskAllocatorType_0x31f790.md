# Function: `SetDefaultTaskAllocatorType`

> **Qualified Name:** `CPedGroupIntelligence::SetDefaultTaskAllocatorType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f790` |
| **Signature** | `void SetDefaultTaskAllocatorType(CPedGroupIntelligence * this, int iType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f790` .. `0x31f79f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f790
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void SetDefaultTaskAllocatorType(CPedGroupIntelligence * this, int iType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDefaultTaskAllocatorType @ 0x6acc94 | CPedGroupIntelligence
 * TYPE: int | int
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPedGroupIntelligence::SetDefaultTaskAllocatorType(CPedGroupIntelligence *this,int iType)

{
  SetDefaultTaskAllocatorType(this,iType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f79c` | **CALL** | `` | `(ram, 0x6acc94, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31f79c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iType | int | 1 |
| this | CPedGroupIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f790 | — |
| stmt_0 | StmtNode | call | 0x31f79c | 0 |
| expr_1 | ExprNode | None (ram, 0x6acc94, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31f79c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f79c | (ram, 0x6acc94, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6acc94, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31f79c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f790\n0x31f79c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f790 | 0x31f79c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f790\n0x31f79f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f790 | 0x31f79f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iType | int |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6acc94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDefaultTaskAllocatorType["SetDefaultTaskAllocatorType"]
    ForceGroupToNeverFollow_caller["ForceGroupToNeverFollow"]
    ForceGroupToNeverFollow_caller --> SetDefaultTaskAllocatorType
    CPlayerPed_caller["CPlayerPed"]
    CPlayerPed_caller --> SetDefaultTaskAllocatorType
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> SetDefaultTaskAllocatorType
    Load_caller["Load"]
    Load_caller --> SetDefaultTaskAllocatorType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetDefaultTaskAllocatorType
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> SetDefaultTaskAllocatorType
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> SetDefaultTaskAllocatorType
    TellGroupToStartFollowingPlayer_caller["TellGroupToStartFollowingPlayer"]
    TellGroupToStartFollowingPlayer_caller --> SetDefaultTaskAllocatorType
    SetDefaultTaskAllocatorType_callee["SetDefaultTaskAllocatorType"]
    SetDefaultTaskAllocatorType -->|"call"| SetDefaultTaskAllocatorType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForceGroupToNeverFollow` | `CPlayerPed` | `0x6c82f0` |
| `CPlayerPed` | `CPlayerPed` | `0x6c0bac` |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `Load` | `CPedGroups` | `0x67c0f0` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `TellGroupToStartFollowingPlayer` | `CPlayerPed` | `0x6c1d34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDefaultTaskAllocatorType` | `CPedGroupIntelligence` | `0x6acc94` | `0x31f79c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f00d0` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0c7c` | CPlayerPed::CPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1dcc` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c1f4` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728ad8` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8340` | CPlayerPed::ForceGroupToNeverFollow | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd074` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522658` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPedGroupIntelligence::SetDefaultTaskAllocatorType | CPedGroupIntelligence | DATA | Yes | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

