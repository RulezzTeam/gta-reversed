# Function: `BuildListFromGroup_NotInCar_NoLeader`

> **Qualified Name:** `CPedList::BuildListFromGroup_NotInCar_NoLeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331500` |
| **Signature** | `void BuildListFromGroup_NotInCar_NoLeader(CPedList * this, CPedGroupMembership * pGroupMemberShip)` |
| **Return Type** | `void` |
| **Namespace** | `CPedList` |
| **Class** | `CPedList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331500` .. `0x33150f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331500
 * Qualified namespace: CPedList
 * Class / struct (namespace): CPedList
 * Signature: void BuildListFromGroup_NotInCar_NoLeader(CPedList * this, CPedGroupMembership * pGroupMemberShip)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BuildListFromGroup_NotInCar_NoLeader @ 0x7674bc | CPedList
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: CPedList * | CPedList
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPedList::BuildListFromGroup_NotInCar_NoLeader(CPedList *this,CPedGroupMembership *pGroupMemberShip)

{
  BuildListFromGroup_NotInCar_NoLeader(this,pGroupMemberShip);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33150c` | **CALL** | `` | `(ram, 0x7674bc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33150c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGroupMemberShip | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGroupMemberShip | CPedGroupMembership * | 1 |
| this | CPedList * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331500 | — |
| stmt_0 | StmtNode | call | 0x33150c | 0 |
| expr_1 | ExprNode | None (ram, 0x7674bc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33150c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33150c | (ram, 0x7674bc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7674bc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x33150c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331500\n0x33150c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331500 | 0x33150c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331500\n0x33150f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331500 | 0x33150f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGroupMemberShip | CPedGroupMembership * |
| parameter | this | CPedList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7674bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BuildListFromGroup_NotInCar_NoLeader["BuildListFromGroup_NotInCar_NoLeader"]
    PlayerGaveCommand_Gather_caller["PlayerGaveCommand_Gather"]
    PlayerGaveCommand_Gather_caller --> BuildListFromGroup_NotInCar_NoLeader
    BuildListFromGroup_NotInCar_NoLeader_callee["BuildListFromGroup_NotInCar_NoLeader"]
    BuildListFromGroup_NotInCar_NoLeader -->|"call"| BuildListFromGroup_NotInCar_NoLeader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerGaveCommand_Gather` | `CPedGroup` | `0x6b1f9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BuildListFromGroup_NotInCar_NoLeader` | `CPedList` | `0x7674bc` | `0x33150c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b1fd4` | CPedGroup::PlayerGaveCommand_Gather | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPedList::BuildListFromGroup_NotInCar_NoLeader | CPedList | DATA | Yes | Yes |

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

