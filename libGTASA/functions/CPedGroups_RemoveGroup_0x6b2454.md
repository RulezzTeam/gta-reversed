# Function: `RemoveGroup`

> **Qualified Name:** `CPedGroups::RemoveGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b2454` |
| **Signature** | `void RemoveGroup(int iGroupID)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6b2454` .. `0x6b24a7` |

## Function Metadata

**Comment:**

PedGroup.cpp:3821
DWARF DIE: db7dbc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b2454
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: void RemoveGroup(int iGroupID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x6aaee8 | CPedGroupMembership
 * CALLEE: Flush @ 0x6acacc | CPedGroupIntelligence
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3821
   DWARF DIE: db7dbc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedGroups::RemoveGroup(int iGroupID)

{
  if (ms_activeGroups[iGroupID] != false) {
    ms_activeGroups[iGroupID] = false;
                    /* Begin: inline void Flush(CPedGroup * this) */
    CPedGroupMembership::Flush(&ms_groups[iGroupID].m_membership);
    CPedGroupIntelligence::Flush(&ms_groups[iGroupID].m_intelligence);
                    /* Begin: inline void SetGroupCreatedBy(CPedGroup * this, int iGroupCreatedBy)
                        */
    ms_groups[iGroupID].m_iGroupCreatedBy = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b245c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6b245c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6b245c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6b245c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6b245c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6b2460` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6b2460` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x6b2460` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b2464` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6b2464` | **CBRANCH** | `` | `(ram, 0x6b24a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6b2474` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6b2474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x6b2474` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b2488` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b2488` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6b2488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b248c` | **CALL** | `` | `(ram, 0x6aaee8, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x6b2490` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b2490` | **PTRADD** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6b2490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007b, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b2494` | **CALL** | `` | `(ram, 0x6acacc, 8), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x6b249c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x6b249c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b249c` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6b249c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008b, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b24a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iGroupID | (register, 0x4000, 4) | ? | — | 163 | 167 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iGroupID | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b2454 | — |
| block_1 | BlockNode | B1 | 0x6b2468 | — |
| block_2 | BlockNode | B2 | 0x6b24a4 | — |
| stmt_0 | StmtNode | assignment | 0x6b245c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b245c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b245c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b245c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b245c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b2460 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x6b2460 | 6 |
| expr_13 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b2460 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b2464 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6b2464 | 9 |
| expr_19 | ExprNode | None (ram, 0x6b24a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b2474 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | store | 0x6b2474 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b2474 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b2488 | 13 |
| expr_27 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b2488 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000013, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x6b2488 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006b, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6b248c | 16 |
| expr_33 | ExprNode | None (ram, 0x6aaee8, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b2490 | 17 |
| expr_35 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b2490 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000023, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x6b2490 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007b, 8), (const, 0x60, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6b2494 | 20 |
| expr_41 | ExprNode | None (ram, 0x6acacc, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6b249c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b249c | 22 |
| expr_45 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b249c | 23 |
| expr_47 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000033, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x6b249c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008b, 8), (const, 0x498, 8) | — | — |
| stmt_50 | StmtNode | return | 0x6b24a4 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b245c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x6b245c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x6b245c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x6b245c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x6b245c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x6b2460 | (unique, 0xe300, 8) = ptradd((unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 6 | 0x6b2460 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x6b2460 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 8 | 0x6b2464 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6b2464 | if ((unique, 0x31500, 1)) goto (ram, 0x6b24a4, 1) |  | (ram, 0x6b24a4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6b2474 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 11 | 0x6b2474 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 12 | 0x6b2474 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 13 | 0x6b2488 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 14 | 0x6b2488 | (unique, 0x1000006b, 8) = ptradd((unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 15 | 0x6b2488 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006b, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6b248c | (ram, 0x6aaee8, 8)((unique, 0x23700, 8)) |  | (ram, 0x6aaee8, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x6b2490 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 18 | 0x6b2490 | (unique, 0x1000007b, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 19 | 0x6b2490 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007b, 8), (const, 0x60, 8) | inferred |
| 20 | 0x6b2494 | (ram, 0x6acacc, 8)((unique, 0x23700, 8)) |  | (ram, 0x6acacc, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x6b249c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 22 | 0x6b249c | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 23 | 0x6b249c | (unique, 0x1000008b, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 24 | 0x6b249c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x498, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008b, 8), (const, 0x498, 8) | inferred |
| 25 | 0x6b24a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2454\n0x6b2464"]
    BB1["Block 1\n0x6b2468\n0x6b24a0"]
    BB2["Block 2\n0x6b24a4\n0x6b24a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b2454 | 0x6b2464 | 0 | 2 |
| 1 | 0x6b2468 | 0x6b24a0 | 1 | 1 |
| 2 | 0x6b24a4 | 0x6b24a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2454\n0x6b2467"]
    BB1["Block 1\n0x6b2468\n0x6b24a3"]
    BB2["Block 2\n0x6b24a4\n0x6b24a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b2454 | 0x6b2467 | 5 |
| 1 | 0x6b2468 | 0x6b24a3 | 15 |
| 2 | 0x6b24a4 | 0x6b24a7 | 1 |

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
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x6aaee8, 8) |
| call_arg | callee: (ram, 0x6acacc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveGroup["RemoveGroup"]
    RemoveGroup_caller["RemoveGroup"]
    RemoveGroup_caller --> RemoveGroup
    Flush_callee["Flush"]
    RemoveGroup -->|"call"| Flush_callee
    Flush_callee["Flush"]
    RemoveGroup -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveGroup` | `CPedGroups` | `0x31fd60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPedGroupMembership` | `0x6aaee8` | `0x6b248c` | No | No |  |
| `Flush` | `CPedGroupIntelligence` | `0x6acacc` | `0x6b2494` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940f60` | — | — | DATA | No | Yes |
| `0x31fd6c` | CPedGroups::RemoveGroup | CPedGroups | COMPUTED_CALL | Yes | Yes |
| `0x87d730` | — | — | INDIRECTION | No | Yes |
| `0x8e53a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CPedGroups::RemoveGroup | CPedGroups | DATA | Yes | Yes |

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

