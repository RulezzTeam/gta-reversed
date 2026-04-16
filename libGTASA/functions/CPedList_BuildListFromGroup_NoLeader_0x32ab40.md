# Function: `BuildListFromGroup_NoLeader`

> **Qualified Name:** `CPedList::BuildListFromGroup_NoLeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ab40` |
| **Signature** | `void BuildListFromGroup_NoLeader(CPedList * this, CPedGroupMembership * pGroupMemberShip)` |
| **Return Type** | `void` |
| **Namespace** | `CPedList` |
| **Class** | `CPedList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ab40` .. `0x32ab4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ab40
 * Qualified namespace: CPedList
 * Class / struct (namespace): CPedList
 * Signature: void BuildListFromGroup_NoLeader(CPedList * this, CPedGroupMembership * pGroupMemberShip)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BuildListFromGroup_NoLeader @ 0x7672fc | CPedList
 * TYPE: CPedList * | CPedList
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPedList::BuildListFromGroup_NoLeader(CPedList *this,CPedGroupMembership *pGroupMemberShip)

{
  BuildListFromGroup_NoLeader(this,pGroupMemberShip);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ab4c` | **CALL** | `` | `(ram, 0x7672fc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32ab4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pGroupMemberShip | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedList * | 1 |
| pGroupMemberShip | CPedGroupMembership * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ab40 | — |
| stmt_0 | StmtNode | call | 0x32ab4c | 0 |
| expr_1 | ExprNode | None (ram, 0x7672fc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ab4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ab4c | (ram, 0x7672fc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7672fc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32ab4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab40\n0x32ab4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ab40 | 0x32ab4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab40\n0x32ab4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ab40 | 0x32ab4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedList * |
| parameter | pGroupMemberShip | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7672fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BuildListFromGroup_NoLeader["BuildListFromGroup_NoLeader"]
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> BuildListFromGroup_NoLeader
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> BuildListFromGroup_NoLeader
    BuildListFromGroup_NoLeader_callee["BuildListFromGroup_NoLeader"]
    BuildListFromGroup_NoLeader -->|"call"| BuildListFromGroup_NoLeader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BuildListFromGroup_NoLeader` | `CPedList` | `0x7672fc` | `0x32ab4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x768e50` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769840` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPedList::BuildListFromGroup_NoLeader | CPedList | DATA | Yes | Yes |

## Class Context: `CPedList`

```mermaid
classDiagram
    class CPedList {
        Int32 m_nMembers
        CPed *[30] m_aMembers
        RemovePedsThatDontListenToPlayer()
        RemovePedsAttackingPedType()
        Empty()
        BuildListFromGroup_NoLeader()
        BuildListOfPedsOfPedType()
    }
    note "No inheritance relations found"
```

