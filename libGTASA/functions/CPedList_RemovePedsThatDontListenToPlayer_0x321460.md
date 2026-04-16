# Function: `RemovePedsThatDontListenToPlayer`

> **Qualified Name:** `CPedList::RemovePedsThatDontListenToPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321460` |
| **Signature** | `void RemovePedsThatDontListenToPlayer(CPedList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedList` |
| **Class** | `CPedList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321460` .. `0x32146f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321460
 * Qualified namespace: CPedList
 * Class / struct (namespace): CPedList
 * Signature: void RemovePedsThatDontListenToPlayer(CPedList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemovePedsThatDontListenToPlayer @ 0x767650 | CPedList
 * TYPE: CPedList * | CPedList
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPedList::RemovePedsThatDontListenToPlayer(CPedList *this)

{
  RemovePedsThatDontListenToPlayer(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32146c` | **CALL** | `` | `(ram, 0x767650, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32146c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321460 | — |
| stmt_0 | StmtNode | call | 0x32146c | 0 |
| expr_1 | ExprNode | None (ram, 0x767650, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32146c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32146c | (ram, 0x767650, 8)((register, 0x4000, 8)) |  | (ram, 0x767650, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32146c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321460\n0x32146c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321460 | 0x32146c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321460\n0x32146f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321460 | 0x32146f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x767650, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePedsThatDontListenToPlayer["RemovePedsThatDontListenToPlayer"]
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> RemovePedsThatDontListenToPlayer
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> RemovePedsThatDontListenToPlayer
    RemovePedsThatDontListenToPlayer_callee["RemovePedsThatDontListenToPlayer"]
    RemovePedsThatDontListenToPlayer -->|"call"| RemovePedsThatDontListenToPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemovePedsThatDontListenToPlayer` | `CPedList` | `0x767650` | `0x32146c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x768e7c` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76986c` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPedList::RemovePedsThatDontListenToPlayer | CPedList | DATA | Yes | Yes |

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

