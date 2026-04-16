# Function: `Process`

> **Qualified Name:** `CPedGroup::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b1ca4` |
| **Signature** | `void Process(CPedGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroup` |
| **Class** | `CPedGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x6b1ca4` .. `0x6b1ccb` |

## Function Metadata

**Comment:**

PedGroup.cpp:3454
DWARF DIE: db6c0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CPedGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b1ca4
 * Qualified namespace: CPedGroup
 * Class / struct (namespace): CPedGroup
 * Signature: void Process(CPedGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process @ 0x6ab9e4 | CPedGroupMembership
 * CALLEE: Process @ 0x6ae61c | CPedGroupIntelligence
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3454
   DWARF DIE: db6c0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CPedGroup * this) */

void __thiscall CPedGroup::Process(CPedGroup *this)

{
  CPedGroupMembership::Process(&this->m_membership);
  CPedGroupIntelligence::Process(&this->m_intelligence);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b1cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b1cb8` | **CALL** | `` | `(ram, 0x6ab9e4, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6b1cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b1cc8` | **CALL** | `` | `(ram, 0x6ae61c, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x6b1cc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 64 | 65 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroup * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b1ca4 | — |
| stmt_0 | StmtNode | assignment | 0x6b1cb4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6b1cb8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6ab9e4, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b1cc0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6b1cc8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6ae61c, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | return | 0x6b1cc8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b1cb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x6b1cb8 | (ram, 0x6ab9e4, 8)((unique, 0x23700, 8)) |  | (ram, 0x6ab9e4, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6b1cc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 3 | 0x6b1cc8 | (ram, 0x6ae61c, 8)((unique, 0x23700, 8)) |  | (ram, 0x6ae61c, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6b1cc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1ca4\n0x6b1cc8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b1ca4 | 0x6b1cc8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1ca4\n0x6b1ccb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b1ca4 | 0x6b1ccb | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ab9e4, 8) |
| call_arg | callee: (ram, 0x6ae61c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedGroup` | `0x31a000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process` | `CPedGroupMembership` | `0x6ab9e4` | `0x6b1cb8` | No | No |  |
| `Process` | `CPedGroupIntelligence` | `0x6ae61c` | `0x6b1cc8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e0b0` | — | — | DATA | No | Yes |
| `0x31a00c` | CPedGroup::Process | CPedGroup | COMPUTED_CALL | Yes | Yes |
| `0x87d6d8` | — | — | INDIRECTION | No | Yes |
| `0x8e5218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroup::Process | CPedGroup | WRITE | Yes | Yes |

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

