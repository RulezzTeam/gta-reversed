# Function: `IsLeader`

> **Qualified Name:** `CPedGroupMembership::IsLeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ab91c` |
| **Signature** | `bool IsLeader(CPedGroupMembership * this, CPed * pLeader)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6ab91c` .. `0x6ab937` |

## Function Metadata

**Comment:**

PedGroup.cpp:263
DWARF DIE: daf7ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsLeader(CPedGroupMembership * this, CPed * pLeader)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ab91c
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: bool IsLeader(CPedGroupMembership * this, CPed * pLeader)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:263
   DWARF DIE: daf7ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsLeader(CPedGroupMembership * this, CPed * pLeader) */

bool __thiscall CPedGroupMembership::IsLeader(CPedGroupMembership *this,CPed *pLeader)

{
  if (pLeader != (CPed *)0x0) {
    return this->m_pMembers[7] == pLeader;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ab91c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6ab91c` | **CBRANCH** | `` | `(ram, 0x6ab930, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6ab920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6ab920` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ab920` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000009, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6ab924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 6 | `0x6ab92c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x6ab92c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 8 | `0x6ab934` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x6ab934` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLeader | (register, 0x4008, 8) | ? | — | 0 | 8 | 8 |
| this | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLeader | CPed * | 1 |
| this | CPedGroupMembership * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ab91c | — |
| block_1 | BlockNode | B1 | 0x6ab930 | — |
| block_2 | BlockNode | B2 | 0x6ab920 | — |
| stmt_0 | StmtNode | assignment | 0x6ab91c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6ab91c | 1 |
| expr_3 | ExprNode | None (ram, 0x6ab930, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6ab920 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ab920 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ab920 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000009, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ab924 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | return | 0x6ab92c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ab92c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | return | 0x6ab934 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ab934 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ab91c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6ab91c | if ((unique, 0x31600, 1)) goto (ram, 0x6ab930, 1) |  | (ram, 0x6ab930, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6ab920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6ab920 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6ab920 | (unique, 0xc200, 8) = ptradd((unique, 0x10000009, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000009, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6ab924 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x6ab92c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x6ab92c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 8 | 0x6ab934 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x6ab934 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab91c\n0x6ab91c"]
    BB1["Block 1\n0x6ab930\n0x6ab934"]
    BB2["Block 2\n0x6ab920\n0x6ab92c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ab91c | 0x6ab91c | 0 | 2 |
| 1 | 0x6ab930 | 0x6ab934 | 1 | 0 |
| 2 | 0x6ab920 | 0x6ab92c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab91c\n0x6ab91f"]
    BB1["Block 1\n0x6ab920\n0x6ab92f"]
    BB2["Block 2\n0x6ab930\n0x6ab937"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ab91c | 0x6ab91f | 1 |
| 1 | 0x6ab920 | 0x6ab92f | 4 |
| 2 | 0x6ab930 | 0x6ab937 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLeader | CPed * |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsLeader["IsLeader"]
    IsLeader_caller["IsLeader"]
    IsLeader_caller --> IsLeader
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9473d8` | — | — | DATA | No | Yes |
| `0x32c65c` | CPedGroupMembership::IsLeader | CPedGroupMembership | COMPUTED_CALL | Yes | Yes |
| `0x87d448` | — | — | INDIRECTION | No | Yes |
| `0x8e46a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6ab930` | CPedGroupMembership::IsLeader | CPedGroupMembership::IsLeader | CPedGroupMembership | CONDITIONAL_JUMP | No | Yes |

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

