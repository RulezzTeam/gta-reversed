# Function: `ExtractPedsWithGuns`

> **Qualified Name:** `CPedList::ExtractPedsWithGuns`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3318a0` |
| **Signature** | `void ExtractPedsWithGuns(CPedList * this, CPedList * SourcePedList)` |
| **Return Type** | `void` |
| **Namespace** | `CPedList` |
| **Class** | `CPedList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3318a0` .. `0x3318af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3318a0
 * Qualified namespace: CPedList
 * Class / struct (namespace): CPedList
 * Signature: void ExtractPedsWithGuns(CPedList * this, CPedList * SourcePedList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ExtractPedsWithGuns @ 0x767814 | CPedList
 * TYPE: CPedList * | CPedList
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPedList::ExtractPedsWithGuns(CPedList *this,CPedList *SourcePedList)

{
  ExtractPedsWithGuns(this,SourcePedList);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3318ac` | **CALL** | `` | `(ram, 0x767814, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3318ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SourcePedList | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SourcePedList | CPedList * | 1 |
| this | CPedList * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3318a0 | — |
| stmt_0 | StmtNode | call | 0x3318ac | 0 |
| expr_1 | ExprNode | None (ram, 0x767814, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3318ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3318ac | (ram, 0x767814, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x767814, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3318ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3318a0\n0x3318ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3318a0 | 0x3318ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3318a0\n0x3318af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3318a0 | 0x3318af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SourcePedList | CPedList * |
| parameter | this | CPedList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x767814, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ExtractPedsWithGuns["ExtractPedsWithGuns"]
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> ExtractPedsWithGuns
    ExtractPedsWithGuns_callee["ExtractPedsWithGuns"]
    ExtractPedsWithGuns -->|"call"| ExtractPedsWithGuns_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ExtractPedsWithGuns` | `CPedList` | `0x767814` | `0x3318ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x768ea8` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPedList::ExtractPedsWithGuns | CPedList | DATA | Yes | Yes |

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

