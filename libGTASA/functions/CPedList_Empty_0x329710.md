# Function: `Empty`

> **Qualified Name:** `CPedList::Empty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329710` |
| **Signature** | `void Empty(CPedList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedList` |
| **Class** | `CPedList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329710` .. `0x32971f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329710
 * Qualified namespace: CPedList
 * Class / struct (namespace): CPedList
 * Signature: void Empty(CPedList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Empty @ 0x7672dc | CPedList
 * TYPE: CPedList * | CPedList
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPedList::Empty(CPedList *this)

{
  Empty(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32971c` | **CALL** | `` | `(ram, 0x7672dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32971c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedList * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329710 | — |
| stmt_0 | StmtNode | call | 0x32971c | 0 |
| expr_1 | ExprNode | None (ram, 0x7672dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32971c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32971c | (ram, 0x7672dc, 8)((register, 0x4000, 8)) |  | (ram, 0x7672dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32971c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329710\n0x32971c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329710 | 0x32971c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329710\n0x32971f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329710 | 0x32971f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7672dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Empty["Empty"]
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> Empty
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> Empty
    PlayerGaveCommand_Gather_caller["PlayerGaveCommand_Gather"]
    PlayerGaveCommand_Gather_caller --> Empty
    Empty_callee["Empty"]
    Empty -->|"call"| Empty_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |
| `PlayerGaveCommand_Gather` | `CPedGroup` | `0x6b1f9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Empty` | `CPedList` | `0x7672dc` | `0x32971c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b1fc8` | CPedGroup::PlayerGaveCommand_Gather | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768e30` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768e38` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76980c` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPedList::Empty | CPedList | DATA | Yes | Yes |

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

