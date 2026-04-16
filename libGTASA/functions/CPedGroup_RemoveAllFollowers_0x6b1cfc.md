# Function: `RemoveAllFollowers`

> **Qualified Name:** `CPedGroup::RemoveAllFollowers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b1cfc` |
| **Signature** | `void RemoveAllFollowers(CPedGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroup` |
| **Class** | `CPedGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x6b1cfc` .. `0x6b1d07` |

## Function Metadata

**Comment:**

PedGroup.cpp:3468
DWARF DIE: db6c91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveAllFollowers(CPedGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b1cfc
 * Qualified namespace: CPedGroup
 * Class / struct (namespace): CPedGroup
 * Signature: void RemoveAllFollowers(CPedGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAllFollowers @ 0x6ab084 | CPedGroupMembership
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3468
   DWARF DIE: db6c91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveAllFollowers(CPedGroup * this) */

void __thiscall CPedGroup::RemoveAllFollowers(CPedGroup *this)

{
  CPedGroupMembership::RemoveAllFollowers(&this->m_membership,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b1cfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b1d04` | **CALL** | `` | `(ram, 0x6ab084, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 2 | `0x6b1d04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroup * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b1cfc | — |
| stmt_0 | StmtNode | assignment | 0x6b1cfc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6b1d04 | 1 |
| expr_3 | ExprNode | None (ram, 0x6ab084, 8), (unique, 0x23700, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | return | 0x6b1d04 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b1cfc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x6b1d04 | (ram, 0x6ab084, 8)((unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x6ab084, 8), (unique, 0x23700, 8), (const, 0x0, 1) | inferred |
| 2 | 0x6b1d04 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1cfc\n0x6b1d04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b1cfc | 0x6b1d04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1cfc\n0x6b1d07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b1cfc | 0x6b1d07 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ab084, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllFollowers["RemoveAllFollowers"]
    RemoveAllFollowers_callee["RemoveAllFollowers"]
    RemoveAllFollowers -->|"call"| RemoveAllFollowers_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAllFollowers` | `CPedGroupMembership` | `0x6ab084` | `0x6b1d04` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d6e8` | — | — | INDIRECTION | No | Yes |
| `0x8e5258` | — | — | DATA | No | Yes |

## Class Context: `CPedGroup`

```mermaid
classDiagram
    class CPedGroup {
        CPed * m_lastPedRespondedTo
        bool8 m_followLeader
        CPedGroupMembership m_membership
        CPedGroupIntelligence m_intelligence
        int8 m_iGroupCreatedBy
        GetClosestGroupPed()
        Process()
        FindDistanceToFurthestMember()
        PlayerGaveCommand_Attack()
        FindDistanceToNearestMember()
    }
    note "No inheritance relations found"
```

