# Function: `IsGroupLeader`

> **Qualified Name:** `CPedGroups::IsGroupLeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b2a5c` |
| **Signature** | `bool IsGroupLeader(CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x6b2a5c` .. `0x6b2b47` |

## Function Metadata

**Comment:**

PedGroup.cpp:3959
DWARF DIE: db8085
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b2a5c
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: bool IsGroupLeader(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3959
   DWARF DIE: db8085
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPedGroups::IsGroupLeader(CPed *pPed)

{
                    /* Unresolved local var: int i@[???]
                       Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPedGroup * r@[???]
                       Begin: inline bool IsLeader(CPedGroupMembership * this, CPed * pLeader) */
  if (((((ms_groups[0].m_membership.m_pMembers[7] != pPed) || (pPed == (CPed *)0x0)) ||
       (!ms_activeGroups[0])) &&
      ((((((ms_groups[1].m_membership.m_pMembers[7] != pPed || (pPed == (CPed *)0x0)) ||
          (!ms_activeGroups[1])) &&
         (((ms_groups[2].m_membership.m_pMembers[7] != pPed || (pPed == (CPed *)0x0)) ||
          (!ms_activeGroups[2])))) &&
        (((ms_groups[3].m_membership.m_pMembers[7] != pPed || (pPed == (CPed *)0x0)) ||
         (!ms_activeGroups[3])))) &&
       (((ms_groups[4].m_membership.m_pMembers[7] != pPed || (pPed == (CPed *)0x0)) ||
        (!ms_activeGroups[4])))))) &&
     ((((ms_groups[5].m_membership.m_pMembers[7] != pPed || (pPed == (CPed *)0x0)) ||
       (!ms_activeGroups[5])) &&
      (((ms_groups[6].m_membership.m_pMembers[7] != pPed || (pPed == (CPed *)0x0)) ||
       (!ms_activeGroups[6])))))) {
    return ms_groups[7].m_membership.m_pMembers[7] == pPed &&
           (pPed != (CPed *)0x0 && ms_activeGroups[7]);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b2a68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd89c70, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6b2a74` | **CBRANCH** | `` | `(ram, 0x6b2a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6b2a78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6b2a78` | **CBRANCH** | `` | `(ram, 0x6b2a84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b2a80` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xd8c150, 1)` | Boolean NOT (logical negation) |
| 5 | `0x6b2a80` | **CBRANCH** | `` | `(ram, 0x6b2b14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b2a88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8a110, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6b2a8c` | **CBRANCH** | `` | `(ram, 0x6b2a9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6b2a90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x6b2a90` | **CBRANCH** | `` | `(ram, 0x6b2a9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6b2a98` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xd8c151, 1)` | Boolean NOT (logical negation) |
| 11 | `0x6b2a98` | **CBRANCH** | `` | `(ram, 0x6b2b14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6b2aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8a5b0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6b2aa4` | **CBRANCH** | `` | `(ram, 0x6b2ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6b2aa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x6b2aa8` | **CBRANCH** | `` | `(ram, 0x6b2ab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6b2ab0` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xd8c152, 1)` | Boolean NOT (logical negation) |
| 17 | `0x6b2ab0` | **CBRANCH** | `` | `(ram, 0x6b2b14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6b2ab8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8aa50, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 19 | `0x6b2abc` | **CBRANCH** | `` | `(ram, 0x6b2acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6b2ac0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x6b2ac0` | **CBRANCH** | `` | `(ram, 0x6b2acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6b2ac8` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xd8c153, 1)` | Boolean NOT (logical negation) |
| 23 | `0x6b2ac8` | **CBRANCH** | `` | `(ram, 0x6b2b14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6b2ad0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8aef0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6b2ad4` | **CBRANCH** | `` | `(ram, 0x6b2ae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6b2ad8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x6b2ad8` | **CBRANCH** | `` | `(ram, 0x6b2ae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6b2ae0` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xd8c154, 1)` | Boolean NOT (logical negation) |
| 29 | `0x6b2ae0` | **CBRANCH** | `` | `(ram, 0x6b2b14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6b2ae8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8b390, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 31 | `0x6b2aec` | **CBRANCH** | `` | `(ram, 0x6b2afc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6b2af0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x6b2af0` | **CBRANCH** | `` | `(ram, 0x6b2afc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6b2af8` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xd8c155, 1)` | Boolean NOT (logical negation) |
| 35 | `0x6b2af8` | **CBRANCH** | `` | `(ram, 0x6b2b14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6b2b00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8b830, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 37 | `0x6b2b04` | **CBRANCH** | `` | `(ram, 0x6b2b1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6b2b08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x6b2b08` | **CBRANCH** | `` | `(ram, 0x6b2b1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6b2b10` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xd8c156, 1)` | Boolean NOT (logical negation) |
| 41 | `0x6b2b10` | **CBRANCH** | `` | `(ram, 0x6b2b1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6b2b18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x6b2b18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x6b2b18` | **COPY** | `(ram, 0xd89c70, 8)` | `(ram, 0xd89c70, 8)` | Direct copy/assignment of a value |
| 45 | `0x6b2b18` | **COPY** | `(ram, 0xd8a110, 8)` | `(ram, 0xd8a110, 8)` | Direct copy/assignment of a value |
| 46 | `0x6b2b18` | **COPY** | `(ram, 0xd8a5b0, 8)` | `(ram, 0xd8a5b0, 8)` | Direct copy/assignment of a value |
| 47 | `0x6b2b18` | **COPY** | `(ram, 0xd8aa50, 8)` | `(ram, 0xd8aa50, 8)` | Direct copy/assignment of a value |
| 48 | `0x6b2b18` | **COPY** | `(ram, 0xd8aef0, 8)` | `(ram, 0xd8aef0, 8)` | Direct copy/assignment of a value |
| 49 | `0x6b2b18` | **COPY** | `(ram, 0xd8b390, 8)` | `(ram, 0xd8b390, 8)` | Direct copy/assignment of a value |
| 50 | `0x6b2b18` | **COPY** | `(ram, 0xd8b830, 8)` | `(ram, 0xd8b830, 8)` | Direct copy/assignment of a value |
| 51 | `0x6b2b18` | **COPY** | `(ram, 0xd8bcd0, 8)` | `(ram, 0xd8bcd0, 8)` | Direct copy/assignment of a value |
| 52 | `0x6b2b18` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 53 | `0x6b2b18` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 54 | `0x6b2b18` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 55 | `0x6b2b18` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 56 | `0x6b2b18` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 57 | `0x6b2b18` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 58 | `0x6b2b18` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 59 | `0x6b2b18` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 60 | `0x6b2b24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x6b2b34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd8bcd0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 62 | `0x6b2b38` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (ram, 0xd8c157, 1)` | Boolean AND |
| 63 | `0x6b2b40` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (unique, 0x24900, 1)` | Boolean AND |
| 64 | `0x6b2b44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x6b2b44` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 66 | `0x6b2b44` | **COPY** | `(ram, 0xd89c70, 8)` | `(ram, 0xd89c70, 8)` | Direct copy/assignment of a value |
| 67 | `0x6b2b44` | **COPY** | `(ram, 0xd8a110, 8)` | `(ram, 0xd8a110, 8)` | Direct copy/assignment of a value |
| 68 | `0x6b2b44` | **COPY** | `(ram, 0xd8a5b0, 8)` | `(ram, 0xd8a5b0, 8)` | Direct copy/assignment of a value |
| 69 | `0x6b2b44` | **COPY** | `(ram, 0xd8aa50, 8)` | `(ram, 0xd8aa50, 8)` | Direct copy/assignment of a value |
| 70 | `0x6b2b44` | **COPY** | `(ram, 0xd8aef0, 8)` | `(ram, 0xd8aef0, 8)` | Direct copy/assignment of a value |
| 71 | `0x6b2b44` | **COPY** | `(ram, 0xd8b390, 8)` | `(ram, 0xd8b390, 8)` | Direct copy/assignment of a value |
| 72 | `0x6b2b44` | **COPY** | `(ram, 0xd8b830, 8)` | `(ram, 0xd8b830, 8)` | Direct copy/assignment of a value |
| 73 | `0x6b2b44` | **COPY** | `(ram, 0xd8bcd0, 8)` | `(ram, 0xd8bcd0, 8)` | Direct copy/assignment of a value |
| 74 | `0x6b2b44` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 75 | `0x6b2b44` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 76 | `0x6b2b44` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 77 | `0x6b2b44` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 78 | `0x6b2b44` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 79 | `0x6b2b44` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 80 | `0x6b2b44` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 81 | `0x6b2b44` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 9 | 182 | 173 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 16

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b2a5c | — |
| block_1 | BlockNode | B1 | 0x6b2a78 | — |
| block_2 | BlockNode | B2 | 0x6b2a7c | — |
| block_3 | BlockNode | B3 | 0x6b2a84 | — |
| block_4 | BlockNode | B4 | 0x6b2a90 | — |
| block_5 | BlockNode | B5 | 0x6b2a94 | — |
| block_6 | BlockNode | B6 | 0x6b2a9c | — |
| block_7 | BlockNode | B7 | 0x6b2aa8 | — |
| block_8 | BlockNode | B8 | 0x6b2aac | — |
| block_9 | BlockNode | B9 | 0x6b2ab4 | — |
| block_10 | BlockNode | B10 | 0x6b2ac0 | — |
| block_11 | BlockNode | B11 | 0x6b2ac4 | — |
| block_12 | BlockNode | B12 | 0x6b2acc | — |
| block_13 | BlockNode | B13 | 0x6b2ad8 | — |
| block_14 | BlockNode | B14 | 0x6b2adc | — |
| block_15 | BlockNode | B15 | 0x6b2ae4 | — |
| block_16 | BlockNode | B16 | 0x6b2af0 | — |
| block_17 | BlockNode | B17 | 0x6b2af4 | — |
| block_18 | BlockNode | B18 | 0x6b2afc | — |
| block_19 | BlockNode | B19 | 0x6b2b08 | — |
| block_20 | BlockNode | B20 | 0x6b2b0c | — |
| block_21 | BlockNode | B21 | 0x6b2b1c | — |
| block_22 | BlockNode | B22 | 0x6b2b14 | — |
| stmt_0 | StmtNode | assignment | 0x6b2a68 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd89c70, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6b2a74 | 1 |
| expr_3 | ExprNode | None (ram, 0x6b2a84, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b2a78 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6b2a78 | 3 |
| expr_7 | ExprNode | None (ram, 0x6b2a84, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b2a80 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (ram, 0xd8c150, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6b2a80 | 5 |
| expr_11 | ExprNode | None (ram, 0x6b2b14, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b2a88 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xd8a110, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6b2a8c | 7 |
| expr_15 | ExprNode | None (ram, 0x6b2a9c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b2a90 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6b2a90 | 9 |
| expr_19 | ExprNode | None (ram, 0x6b2a9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b2a98 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (ram, 0xd8c151, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6b2a98 | 11 |
| expr_23 | ExprNode | None (ram, 0x6b2b14, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b2aa0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xd8a5b0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6b2aa4 | 13 |
| expr_27 | ExprNode | None (ram, 0x6b2ab4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b2aa8 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6b2aa8 | 15 |
| expr_31 | ExprNode | None (ram, 0x6b2ab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b2ab0 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (ram, 0xd8c152, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x6b2ab0 | 17 |
| expr_35 | ExprNode | None (ram, 0x6b2b14, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b2ab8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xd8aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6b2abc | 19 |
| expr_39 | ExprNode | None (ram, 0x6b2acc, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b2ac0 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6b2ac0 | 21 |
| expr_43 | ExprNode | None (ram, 0x6b2acc, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b2ac8 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (ram, 0xd8c153, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x6b2ac8 | 23 |
| expr_47 | ExprNode | None (ram, 0x6b2b14, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b2ad0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xd8aef0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6b2ad4 | 25 |
| expr_51 | ExprNode | None (ram, 0x6b2ae4, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b2ad8 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6b2ad8 | 27 |
| expr_55 | ExprNode | None (ram, 0x6b2ae4, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b2ae0 | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (ram, 0xd8c154, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x6b2ae0 | 29 |
| expr_59 | ExprNode | None (ram, 0x6b2b14, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b2ae8 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (ram, 0xd8b390, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6b2aec | 31 |
| expr_63 | ExprNode | None (ram, 0x6b2afc, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b2af0 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6b2af0 | 33 |
| expr_67 | ExprNode | None (ram, 0x6b2afc, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b2af8 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (ram, 0xd8c155, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x6b2af8 | 35 |
| expr_71 | ExprNode | None (ram, 0x6b2b14, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b2b00 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (ram, 0xd8b830, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6b2b04 | 37 |
| expr_75 | ExprNode | None (ram, 0x6b2b1c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b2b08 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6b2b08 | 39 |
| expr_79 | ExprNode | None (ram, 0x6b2b1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b2b10 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd8c156, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x6b2b10 | 41 |
| expr_83 | ExprNode | None (ram, 0x6b2b1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | return | 0x6b2b18 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b2b18 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b2b18 | 44 |
| expr_89 | ExprNode | (ram, 0xd89c70, 8) (ram, 0xd89c70, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b2b18 | 45 |
| expr_91 | ExprNode | (ram, 0xd8a110, 8) (ram, 0xd8a110, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b2b18 | 46 |
| expr_93 | ExprNode | (ram, 0xd8a5b0, 8) (ram, 0xd8a5b0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b2b18 | 47 |
| expr_95 | ExprNode | (ram, 0xd8aa50, 8) (ram, 0xd8aa50, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b2b18 | 48 |
| expr_97 | ExprNode | (ram, 0xd8aef0, 8) (ram, 0xd8aef0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b2b18 | 49 |
| expr_99 | ExprNode | (ram, 0xd8b390, 8) (ram, 0xd8b390, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b2b18 | 50 |
| expr_101 | ExprNode | (ram, 0xd8b830, 8) (ram, 0xd8b830, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b2b18 | 51 |
| expr_103 | ExprNode | (ram, 0xd8bcd0, 8) (ram, 0xd8bcd0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b2b18 | 52 |
| expr_105 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b2b18 | 53 |
| expr_107 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b2b18 | 54 |
| expr_109 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b2b18 | 55 |
| expr_111 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b2b18 | 56 |
| expr_113 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b2b18 | 57 |
| expr_115 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b2b18 | 58 |
| expr_117 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b2b18 | 59 |
| expr_119 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b2b24 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b2b34 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (ram, 0xd8bcd0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b2b38 | 62 |
| expr_125 | ExprNode | (unique, 0x24900, 1) (register, 0x108, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b2b40 | 63 |
| expr_127 | ExprNode | (unique, 0x24900, 1) (register, 0x108, 1), (unique, 0x24900, 1) | — | — |
| stmt_128 | StmtNode | return | 0x6b2b44 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b2b44 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b2b44 | 66 |
| expr_133 | ExprNode | (ram, 0xd89c70, 8) (ram, 0xd89c70, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b2b44 | 67 |
| expr_135 | ExprNode | (ram, 0xd8a110, 8) (ram, 0xd8a110, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b2b44 | 68 |
| expr_137 | ExprNode | (ram, 0xd8a5b0, 8) (ram, 0xd8a5b0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b2b44 | 69 |
| expr_139 | ExprNode | (ram, 0xd8aa50, 8) (ram, 0xd8aa50, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b2b44 | 70 |
| expr_141 | ExprNode | (ram, 0xd8aef0, 8) (ram, 0xd8aef0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b2b44 | 71 |
| expr_143 | ExprNode | (ram, 0xd8b390, 8) (ram, 0xd8b390, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b2b44 | 72 |
| expr_145 | ExprNode | (ram, 0xd8b830, 8) (ram, 0xd8b830, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b2b44 | 73 |
| expr_147 | ExprNode | (ram, 0xd8bcd0, 8) (ram, 0xd8bcd0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b2b44 | 74 |
| expr_149 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b2b44 | 75 |
| expr_151 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b2b44 | 76 |
| expr_153 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b2b44 | 77 |
| expr_155 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b2b44 | 78 |
| expr_157 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b2b44 | 79 |
| expr_159 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b2b44 | 80 |
| expr_161 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b2b44 | 81 |
| expr_163 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b2a68 | (register, 0x108, 1) = int_notequal((ram, 0xd89c70, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd89c70, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x6b2a74 | if ((register, 0x108, 1)) goto (ram, 0x6b2a84, 1) |  | (ram, 0x6b2a84, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6b2a78 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b2a78 | if ((unique, 0x31600, 1)) goto (ram, 0x6b2a84, 1) |  | (ram, 0x6b2a84, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6b2a80 | (unique, 0x31300, 1) = bool_negate((ram, 0xd8c150, 1)) | (unique, 0x31300, 1) | (ram, 0xd8c150, 1) | inferred |
| 5 | 0x6b2a80 | if ((unique, 0x31300, 1)) goto (ram, 0x6b2b14, 1) |  | (ram, 0x6b2b14, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x6b2a88 | (register, 0x108, 1) = int_notequal((ram, 0xd8a110, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd8a110, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x6b2a8c | if ((register, 0x108, 1)) goto (ram, 0x6b2a9c, 1) |  | (ram, 0x6b2a9c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6b2a90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b2a90 | if ((unique, 0x31600, 1)) goto (ram, 0x6b2a9c, 1) |  | (ram, 0x6b2a9c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6b2a98 | (unique, 0x31300, 1) = bool_negate((ram, 0xd8c151, 1)) | (unique, 0x31300, 1) | (ram, 0xd8c151, 1) | inferred |
| 11 | 0x6b2a98 | if ((unique, 0x31300, 1)) goto (ram, 0x6b2b14, 1) |  | (ram, 0x6b2b14, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x6b2aa0 | (register, 0x108, 1) = int_notequal((ram, 0xd8a5b0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd8a5b0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x6b2aa4 | if ((register, 0x108, 1)) goto (ram, 0x6b2ab4, 1) |  | (ram, 0x6b2ab4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6b2aa8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6b2aa8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b2ab4, 1) |  | (ram, 0x6b2ab4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6b2ab0 | (unique, 0x31300, 1) = bool_negate((ram, 0xd8c152, 1)) | (unique, 0x31300, 1) | (ram, 0xd8c152, 1) | inferred |
| 17 | 0x6b2ab0 | if ((unique, 0x31300, 1)) goto (ram, 0x6b2b14, 1) |  | (ram, 0x6b2b14, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x6b2ab8 | (register, 0x108, 1) = int_notequal((ram, 0xd8aa50, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd8aa50, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x6b2abc | if ((register, 0x108, 1)) goto (ram, 0x6b2acc, 1) |  | (ram, 0x6b2acc, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6b2ac0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6b2ac0 | if ((unique, 0x31600, 1)) goto (ram, 0x6b2acc, 1) |  | (ram, 0x6b2acc, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6b2ac8 | (unique, 0x31300, 1) = bool_negate((ram, 0xd8c153, 1)) | (unique, 0x31300, 1) | (ram, 0xd8c153, 1) | inferred |
| 23 | 0x6b2ac8 | if ((unique, 0x31300, 1)) goto (ram, 0x6b2b14, 1) |  | (ram, 0x6b2b14, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x6b2ad0 | (register, 0x108, 1) = int_notequal((ram, 0xd8aef0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd8aef0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x6b2ad4 | if ((register, 0x108, 1)) goto (ram, 0x6b2ae4, 1) |  | (ram, 0x6b2ae4, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6b2ad8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6b2ad8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b2ae4, 1) |  | (ram, 0x6b2ae4, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x6b2ae0 | (unique, 0x31300, 1) = bool_negate((ram, 0xd8c154, 1)) | (unique, 0x31300, 1) | (ram, 0xd8c154, 1) | inferred |
| 29 | 0x6b2ae0 | if ((unique, 0x31300, 1)) goto (ram, 0x6b2b14, 1) |  | (ram, 0x6b2b14, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x6b2ae8 | (register, 0x108, 1) = int_notequal((ram, 0xd8b390, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd8b390, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x6b2aec | if ((register, 0x108, 1)) goto (ram, 0x6b2afc, 1) |  | (ram, 0x6b2afc, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6b2af0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6b2af0 | if ((unique, 0x31600, 1)) goto (ram, 0x6b2afc, 1) |  | (ram, 0x6b2afc, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6b2af8 | (unique, 0x31300, 1) = bool_negate((ram, 0xd8c155, 1)) | (unique, 0x31300, 1) | (ram, 0xd8c155, 1) | inferred |
| 35 | 0x6b2af8 | if ((unique, 0x31300, 1)) goto (ram, 0x6b2b14, 1) |  | (ram, 0x6b2b14, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x6b2b00 | (register, 0x108, 1) = int_notequal((ram, 0xd8b830, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd8b830, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x6b2b04 | if ((register, 0x108, 1)) goto (ram, 0x6b2b1c, 1) |  | (ram, 0x6b2b1c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6b2b08 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6b2b08 | if ((unique, 0x31600, 1)) goto (ram, 0x6b2b1c, 1) |  | (ram, 0x6b2b1c, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x6b2b10 | (unique, 0x31500, 1) = bool_negate((ram, 0xd8c156, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c156, 1) | inferred |
| 41 | 0x6b2b10 | if ((unique, 0x31500, 1)) goto (ram, 0x6b2b1c, 1) |  | (ram, 0x6b2b1c, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x6b2b18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x6b2b18 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x6b2b18 | (ram, 0xd89c70, 8) = copy((ram, 0xd89c70, 8)) | (ram, 0xd89c70, 8) | (ram, 0xd89c70, 8) | inferred |
| 45 | 0x6b2b18 | (ram, 0xd8a110, 8) = copy((ram, 0xd8a110, 8)) | (ram, 0xd8a110, 8) | (ram, 0xd8a110, 8) | inferred |
| 46 | 0x6b2b18 | (ram, 0xd8a5b0, 8) = copy((ram, 0xd8a5b0, 8)) | (ram, 0xd8a5b0, 8) | (ram, 0xd8a5b0, 8) | inferred |
| 47 | 0x6b2b18 | (ram, 0xd8aa50, 8) = copy((ram, 0xd8aa50, 8)) | (ram, 0xd8aa50, 8) | (ram, 0xd8aa50, 8) | inferred |
| 48 | 0x6b2b18 | (ram, 0xd8aef0, 8) = copy((ram, 0xd8aef0, 8)) | (ram, 0xd8aef0, 8) | (ram, 0xd8aef0, 8) | inferred |
| 49 | 0x6b2b18 | (ram, 0xd8b390, 8) = copy((ram, 0xd8b390, 8)) | (ram, 0xd8b390, 8) | (ram, 0xd8b390, 8) | inferred |
| 50 | 0x6b2b18 | (ram, 0xd8b830, 8) = copy((ram, 0xd8b830, 8)) | (ram, 0xd8b830, 8) | (ram, 0xd8b830, 8) | inferred |
| 51 | 0x6b2b18 | (ram, 0xd8bcd0, 8) = copy((ram, 0xd8bcd0, 8)) | (ram, 0xd8bcd0, 8) | (ram, 0xd8bcd0, 8) | inferred |
| 52 | 0x6b2b18 | (ram, 0xd8c150, 1) = copy((ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1) | inferred |
| 53 | 0x6b2b18 | (ram, 0xd8c151, 1) = copy((ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1) | inferred |
| 54 | 0x6b2b18 | (ram, 0xd8c152, 1) = copy((ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1) | inferred |
| 55 | 0x6b2b18 | (ram, 0xd8c153, 1) = copy((ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1) | inferred |
| 56 | 0x6b2b18 | (ram, 0xd8c154, 1) = copy((ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1) | inferred |
| 57 | 0x6b2b18 | (ram, 0xd8c155, 1) = copy((ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1) | inferred |
| 58 | 0x6b2b18 | (ram, 0xd8c156, 1) = copy((ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1) | inferred |
| 59 | 0x6b2b18 | (ram, 0xd8c157, 1) = copy((ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1) | inferred |
| 60 | 0x6b2b24 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6b2b34 | (register, 0x108, 1) = int_equal((ram, 0xd8bcd0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd8bcd0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x6b2b38 | (unique, 0x24900, 1) = bool_and((register, 0x108, 1), (ram, 0xd8c157, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (ram, 0xd8c157, 1) | inferred |
| 63 | 0x6b2b40 | (unique, 0x24900, 1) = bool_and((register, 0x108, 1), (unique, 0x24900, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (unique, 0x24900, 1) | inferred |
| 64 | 0x6b2b44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x6b2b44 | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |
| 66 | 0x6b2b44 | (ram, 0xd89c70, 8) = copy((ram, 0xd89c70, 8)) | (ram, 0xd89c70, 8) | (ram, 0xd89c70, 8) | inferred |
| 67 | 0x6b2b44 | (ram, 0xd8a110, 8) = copy((ram, 0xd8a110, 8)) | (ram, 0xd8a110, 8) | (ram, 0xd8a110, 8) | inferred |
| 68 | 0x6b2b44 | (ram, 0xd8a5b0, 8) = copy((ram, 0xd8a5b0, 8)) | (ram, 0xd8a5b0, 8) | (ram, 0xd8a5b0, 8) | inferred |
| 69 | 0x6b2b44 | (ram, 0xd8aa50, 8) = copy((ram, 0xd8aa50, 8)) | (ram, 0xd8aa50, 8) | (ram, 0xd8aa50, 8) | inferred |
| 70 | 0x6b2b44 | (ram, 0xd8aef0, 8) = copy((ram, 0xd8aef0, 8)) | (ram, 0xd8aef0, 8) | (ram, 0xd8aef0, 8) | inferred |
| 71 | 0x6b2b44 | (ram, 0xd8b390, 8) = copy((ram, 0xd8b390, 8)) | (ram, 0xd8b390, 8) | (ram, 0xd8b390, 8) | inferred |
| 72 | 0x6b2b44 | (ram, 0xd8b830, 8) = copy((ram, 0xd8b830, 8)) | (ram, 0xd8b830, 8) | (ram, 0xd8b830, 8) | inferred |
| 73 | 0x6b2b44 | (ram, 0xd8bcd0, 8) = copy((ram, 0xd8bcd0, 8)) | (ram, 0xd8bcd0, 8) | (ram, 0xd8bcd0, 8) | inferred |
| 74 | 0x6b2b44 | (ram, 0xd8c150, 1) = copy((ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1) | inferred |
| 75 | 0x6b2b44 | (ram, 0xd8c151, 1) = copy((ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1) | inferred |
| 76 | 0x6b2b44 | (ram, 0xd8c152, 1) = copy((ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1) | inferred |
| 77 | 0x6b2b44 | (ram, 0xd8c153, 1) = copy((ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1) | inferred |
| 78 | 0x6b2b44 | (ram, 0xd8c154, 1) = copy((ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1) | inferred |
| 79 | 0x6b2b44 | (ram, 0xd8c155, 1) = copy((ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1) | inferred |
| 80 | 0x6b2b44 | (ram, 0xd8c156, 1) = copy((ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1) | inferred |
| 81 | 0x6b2b44 | (ram, 0xd8c157, 1) = copy((ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2a5c\n0x6b2a74"]
    BB1["Block 1\n0x6b2a78\n0x6b2a78"]
    BB2["Block 2\n0x6b2a7c\n0x6b2a80"]
    BB3["Block 3\n0x6b2a84\n0x6b2a8c"]
    BB4["Block 4\n0x6b2a90\n0x6b2a90"]
    BB5["Block 5\n0x6b2a94\n0x6b2a98"]
    BB6["Block 6\n0x6b2a9c\n0x6b2aa4"]
    BB7["Block 7\n0x6b2aa8\n0x6b2aa8"]
    BB8["Block 8\n0x6b2aac\n0x6b2ab0"]
    BB9["Block 9\n0x6b2ab4\n0x6b2abc"]
    BB10["Block 10\n0x6b2ac0\n0x6b2ac0"]
    BB11["Block 11\n0x6b2ac4\n0x6b2ac8"]
    BB12["Block 12\n0x6b2acc\n0x6b2ad4"]
    BB13["Block 13\n0x6b2ad8\n0x6b2ad8"]
    BB14["Block 14\n0x6b2adc\n0x6b2ae0"]
    BB15["Block 15\n0x6b2ae4\n0x6b2aec"]
    BB16["Block 16\n0x6b2af0\n0x6b2af0"]
    BB17["Block 17\n0x6b2af4\n0x6b2af8"]
    BB18["Block 18\n0x6b2afc\n0x6b2b04"]
    BB19["Block 19\n0x6b2b08\n0x6b2b08"]
    BB20["Block 20\n0x6b2b0c\n0x6b2b10"]
    BB21["Block 21\n0x6b2b1c\n0x6b2b44"]
    BB22["Block 22\n0x6b2b14\n0x6b2b18"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b2a5c | 0x6b2a74 | 0 | 2 |
| 1 | 0x6b2a78 | 0x6b2a78 | 1 | 2 |
| 2 | 0x6b2a7c | 0x6b2a80 | 1 | 2 |
| 3 | 0x6b2a84 | 0x6b2a8c | 3 | 2 |
| 4 | 0x6b2a90 | 0x6b2a90 | 1 | 2 |
| 5 | 0x6b2a94 | 0x6b2a98 | 1 | 2 |
| 6 | 0x6b2a9c | 0x6b2aa4 | 3 | 2 |
| 7 | 0x6b2aa8 | 0x6b2aa8 | 1 | 2 |
| 8 | 0x6b2aac | 0x6b2ab0 | 1 | 2 |
| 9 | 0x6b2ab4 | 0x6b2abc | 3 | 2 |
| 10 | 0x6b2ac0 | 0x6b2ac0 | 1 | 2 |
| 11 | 0x6b2ac4 | 0x6b2ac8 | 1 | 2 |
| 12 | 0x6b2acc | 0x6b2ad4 | 3 | 2 |
| 13 | 0x6b2ad8 | 0x6b2ad8 | 1 | 2 |
| 14 | 0x6b2adc | 0x6b2ae0 | 1 | 2 |
| 15 | 0x6b2ae4 | 0x6b2aec | 3 | 2 |
| 16 | 0x6b2af0 | 0x6b2af0 | 1 | 2 |
| 17 | 0x6b2af4 | 0x6b2af8 | 1 | 2 |
| 18 | 0x6b2afc | 0x6b2b04 | 3 | 2 |
| 19 | 0x6b2b08 | 0x6b2b08 | 1 | 2 |
| 20 | 0x6b2b0c | 0x6b2b10 | 1 | 2 |
| 21 | 0x6b2b1c | 0x6b2b44 | 3 | 0 |
| 22 | 0x6b2b14 | 0x6b2b18 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2a5c\n0x6b2a77"]
    BB1["Block 1\n0x6b2a78\n0x6b2a7b"]
    BB2["Block 2\n0x6b2a7c\n0x6b2a83"]
    BB3["Block 3\n0x6b2a84\n0x6b2a8f"]
    BB4["Block 4\n0x6b2a90\n0x6b2a93"]
    BB5["Block 5\n0x6b2a94\n0x6b2a9b"]
    BB6["Block 6\n0x6b2a9c\n0x6b2aa7"]
    BB7["Block 7\n0x6b2aa8\n0x6b2aab"]
    BB8["Block 8\n0x6b2aac\n0x6b2ab3"]
    BB9["Block 9\n0x6b2ab4\n0x6b2abf"]
    BB10["Block 10\n0x6b2ac0\n0x6b2ac3"]
    BB11["Block 11\n0x6b2ac4\n0x6b2acb"]
    BB12["Block 12\n0x6b2acc\n0x6b2ad7"]
    BB13["Block 13\n0x6b2ad8\n0x6b2adb"]
    BB14["Block 14\n0x6b2adc\n0x6b2ae3"]
    BB15["Block 15\n0x6b2ae4\n0x6b2aef"]
    BB16["Block 16\n0x6b2af0\n0x6b2af3"]
    BB17["Block 17\n0x6b2af4\n0x6b2afb"]
    BB18["Block 18\n0x6b2afc\n0x6b2b07"]
    BB19["Block 19\n0x6b2b08\n0x6b2b0b"]
    BB20["Block 20\n0x6b2b0c\n0x6b2b13"]
    BB21["Block 21\n0x6b2b14\n0x6b2b1b"]
    BB22["Block 22\n0x6b2b1c\n0x6b2b47"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b2a5c | 0x6b2a77 | 7 |
| 1 | 0x6b2a78 | 0x6b2a7b | 1 |
| 2 | 0x6b2a7c | 0x6b2a83 | 2 |
| 3 | 0x6b2a84 | 0x6b2a8f | 3 |
| 4 | 0x6b2a90 | 0x6b2a93 | 1 |
| 5 | 0x6b2a94 | 0x6b2a9b | 2 |
| 6 | 0x6b2a9c | 0x6b2aa7 | 3 |
| 7 | 0x6b2aa8 | 0x6b2aab | 1 |
| 8 | 0x6b2aac | 0x6b2ab3 | 2 |
| 9 | 0x6b2ab4 | 0x6b2abf | 3 |
| 10 | 0x6b2ac0 | 0x6b2ac3 | 1 |
| 11 | 0x6b2ac4 | 0x6b2acb | 2 |
| 12 | 0x6b2acc | 0x6b2ad7 | 3 |
| 13 | 0x6b2ad8 | 0x6b2adb | 1 |
| 14 | 0x6b2adc | 0x6b2ae3 | 2 |
| 15 | 0x6b2ae4 | 0x6b2aef | 3 |
| 16 | 0x6b2af0 | 0x6b2af3 | 1 |
| 17 | 0x6b2af4 | 0x6b2afb | 2 |
| 18 | 0x6b2afc | 0x6b2b07 | 3 |
| 19 | 0x6b2b08 | 0x6b2b0b | 1 |
| 20 | 0x6b2b0c | 0x6b2b13 | 2 |
| 21 | 0x6b2b14 | 0x6b2b1b | 2 |
| 22 | 0x6b2b1c | 0x6b2b47 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsGroupLeader["IsGroupLeader"]
    IsGroupLeader_caller["IsGroupLeader"]
    IsGroupLeader_caller --> IsGroupLeader
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsGroupLeader` | `CPedGroups` | `0x32e3f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9482a8` | — | — | DATA | No | Yes |
| `0x32e3fc` | CPedGroups::IsGroupLeader | CPedGroups | COMPUTED_CALL | Yes | Yes |
| `0x87d760` | — | — | INDIRECTION | No | Yes |
| `0x8e5468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CPedGroups::IsGroupLeader | CPedGroups | DATA | Yes | Yes |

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

