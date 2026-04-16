# Function: `RemoveAllFollowersFromGroup`

> **Qualified Name:** `CPedGroups::RemoveAllFollowersFromGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b24a8` |
| **Signature** | `void RemoveAllFollowersFromGroup(int iGroupID)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6b24a8` .. `0x6b24db` |

## Function Metadata

**Comment:**

PedGroup.cpp:3835
DWARF DIE: db7e22
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b24a8
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: void RemoveAllFollowersFromGroup(int iGroupID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAllFollowers @ 0x6ab084 | CPedGroupMembership
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3835
   DWARF DIE: db7e22
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPedGroups::RemoveAllFollowersFromGroup(int iGroupID)

{
  if (ms_activeGroups[iGroupID] != false) {
                    /* Begin: inline void RemoveAllFollowers(CPedGroup * this) */
    CPedGroupMembership::RemoveAllFollowers(&ms_groups[iGroupID].m_membership,false);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b24b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6b24b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6b24b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6b24b4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x6b24b4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b24b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x6b24b8` | **CBRANCH** | `` | `(ram, 0x6b24d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6b24d0` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b24d0` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6b24d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b24d4` | **CALL** | `` | `(ram, 0x6ab084, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 11 | `0x6b24d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x6b24d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iGroupID | (register, 0x4000, 4) | ? | — | 57 | 58 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iGroupID | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b24a8 | — |
| block_1 | BlockNode | B1 | 0x6b24d8 | — |
| block_2 | BlockNode | B2 | 0x6b24bc | — |
| stmt_0 | StmtNode | assignment | 0x6b24b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b24b0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b24b4 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_6 | StmtNode | load | 0x6b24b4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b24b4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b24b8 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6b24b8 | 6 |
| expr_13 | ExprNode | None (ram, 0x6b24d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b24d0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b24d0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000000a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x6b24d0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002a, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6b24d4 | 10 |
| expr_21 | ExprNode | None (ram, 0x6ab084, 8), (unique, 0x23700, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | return | 0x6b24d4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6b24d8 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b24b0 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x6b24b0 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x6b24b4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 3 | 0x6b24b4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x6b24b4 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 5 | 0x6b24b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 6 | 0x6b24b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6b24d8, 1) |  | (ram, 0x6b24d8, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x6b24d0 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 8 | 0x6b24d0 | (unique, 0x1000002a, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 9 | 0x6b24d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002a, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6b24d4 | (ram, 0x6ab084, 8)((unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x6ab084, 8), (unique, 0x23700, 8), (const, 0x0, 1) | inferred |
| 11 | 0x6b24d4 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x6b24d8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6b24a8\n0x6b24b8"]
    BB1["Block 1\n0x6b24d8\n0x6b24d8"]
    BB2["Block 2\n0x6b24bc\n0x6b24d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b24a8 | 0x6b24b8 | 0 | 2 |
| 1 | 0x6b24d8 | 0x6b24d8 | 1 | 0 |
| 2 | 0x6b24bc | 0x6b24d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6b24a8\n0x6b24bb"]
    BB1["Block 1\n0x6b24bc\n0x6b24d7"]
    BB2["Block 2\n0x6b24d8\n0x6b24db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b24a8 | 0x6b24bb | 5 |
| 1 | 0x6b24bc | 0x6b24d7 | 7 |
| 2 | 0x6b24d8 | 0x6b24db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iGroupID | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ab084, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllFollowersFromGroup["RemoveAllFollowersFromGroup"]
    RemoveAllFollowersFromGroup_caller["RemoveAllFollowersFromGroup"]
    RemoveAllFollowersFromGroup_caller --> RemoveAllFollowersFromGroup
    RemoveAllFollowers_callee["RemoveAllFollowers"]
    RemoveAllFollowersFromGroup -->|"call"| RemoveAllFollowers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAllFollowersFromGroup` | `CPedGroups` | `0x319380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAllFollowers` | `CPedGroupMembership` | `0x6ab084` | `0x6b24d4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da70` | — | — | DATA | No | Yes |
| `0x31938c` | CPedGroups::RemoveAllFollowersFromGroup | CPedGroups | COMPUTED_CALL | Yes | Yes |
| `0x87d738` | — | — | INDIRECTION | No | Yes |
| `0x8e53c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CPedGroups::RemoveAllFollowersFromGroup | CPedGroups | DATA | Yes | Yes |

## Class Context: `CPedGroups`

```mermaid
classDiagram
    class CPedGroups {
        undefined ?
        RemoveAllFollowersFromGroup()
        GetPedsGroup()
        Process()
        CleanUpForShutDown()
        RemoveGroup()
    }
    note "No inheritance relations found"
```

