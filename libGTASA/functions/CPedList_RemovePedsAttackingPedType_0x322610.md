# Function: `RemovePedsAttackingPedType`

> **Qualified Name:** `CPedList::RemovePedsAttackingPedType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322610` |
| **Signature** | `void RemovePedsAttackingPedType(CPedList * this, Int32 PedType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedList` |
| **Class** | `CPedList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322610` .. `0x32261f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322610
 * Qualified namespace: CPedList
 * Class / struct (namespace): CPedList
 * Signature: void RemovePedsAttackingPedType(CPedList * this, Int32 PedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemovePedsAttackingPedType @ 0x76773c | CPedList
 * TYPE: CPedList * | CPedList
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPedList::RemovePedsAttackingPedType(CPedList *this,Int32 PedType)

{
  RemovePedsAttackingPedType(this,PedType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32261c` | **CALL** | `` | `(ram, 0x76773c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32261c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| PedType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedList * | 1 |
| PedType | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322610 | — |
| stmt_0 | StmtNode | call | 0x32261c | 0 |
| expr_1 | ExprNode | None (ram, 0x76773c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32261c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32261c | (ram, 0x76773c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x76773c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32261c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322610\n0x32261c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322610 | 0x32261c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322610\n0x32261f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322610 | 0x32261f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedList * |
| parameter | PedType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76773c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePedsAttackingPedType["RemovePedsAttackingPedType"]
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> RemovePedsAttackingPedType
    RemovePedsAttackingPedType_callee["RemovePedsAttackingPedType"]
    RemovePedsAttackingPedType -->|"call"| RemovePedsAttackingPedType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemovePedsAttackingPedType` | `CPedList` | `0x76773c` | `0x32261c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76987c` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPedList::RemovePedsAttackingPedType | CPedList | DATA | Yes | Yes |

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

