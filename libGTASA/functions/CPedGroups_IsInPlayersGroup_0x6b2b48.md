# Function: `IsInPlayersGroup`

> **Qualified Name:** `CPedGroups::IsInPlayersGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b2b48` |
| **Signature** | `bool IsInPlayersGroup(CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x6b2b48` .. `0x6b2bd3` |

## Function Metadata

**Comment:**

PedGroup.cpp:4019
DWARF DIE: db80e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b2b48
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: bool IsInPlayersGroup(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:4019
   DWARF DIE: db80e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPedGroups::IsInPlayersGroup(CPed *pPed)

{
                    /* Unresolved local var: CPedGroupMembership * pGroupMembership@[???] */
  if (pPed->m_pPlayerData != (CPlayerPedData *)0x0) {
    return false;
  }
                    /* Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
                    /* Begin: inline bool IsLeader(CPedGroupMembership * this, CPed * pLeader) */
  return ((((((ms_groups[0].m_membership.m_pMembers[0] == pPed ||
              ms_groups[0].m_membership.m_pMembers[1] == pPed) ||
             ms_groups[0].m_membership.m_pMembers[2] == pPed) ||
            ms_groups[0].m_membership.m_pMembers[3] == pPed) ||
           ms_groups[0].m_membership.m_pMembers[4] == pPed) ||
          ms_groups[0].m_membership.m_pMembers[5] == pPed) ||
         ms_groups[0].m_membership.m_pMembers[6] == pPed) ||
         ms_groups[0].m_membership.m_pMembers[7] == pPed;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b2b48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6b2b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b2b4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6b2b4c` | **CBRANCH** | `` | `(ram, 0x6b2b58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b2b54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x6b2b54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x6b2b54` | **COPY** | `(ram, 0xd89c38, 8)` | `(ram, 0xd89c38, 8)` | Direct copy/assignment of a value |
| 7 | `0x6b2b54` | **COPY** | `(ram, 0xd89c40, 8)` | `(ram, 0xd89c40, 8)` | Direct copy/assignment of a value |
| 8 | `0x6b2b54` | **COPY** | `(ram, 0xd89c48, 8)` | `(ram, 0xd89c48, 8)` | Direct copy/assignment of a value |
| 9 | `0x6b2b54` | **COPY** | `(ram, 0xd89c50, 8)` | `(ram, 0xd89c50, 8)` | Direct copy/assignment of a value |
| 10 | `0x6b2b54` | **COPY** | `(ram, 0xd89c58, 8)` | `(ram, 0xd89c58, 8)` | Direct copy/assignment of a value |
| 11 | `0x6b2b54` | **COPY** | `(ram, 0xd89c60, 8)` | `(ram, 0xd89c60, 8)` | Direct copy/assignment of a value |
| 12 | `0x6b2b54` | **COPY** | `(ram, 0xd89c68, 8)` | `(ram, 0xd89c68, 8)` | Direct copy/assignment of a value |
| 13 | `0x6b2b54` | **COPY** | `(ram, 0xd89c70, 8)` | `(ram, 0xd89c70, 8)` | Direct copy/assignment of a value |
| 14 | `0x6b2b68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd89c38, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 15 | `0x6b2b70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd89c40, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 16 | `0x6b2b78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd89c48, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 17 | `0x6b2b7c` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 18 | `0x6b2b84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd89c50, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 19 | `0x6b2b8c` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 20 | `0x6b2b94` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 21 | `0x6b2b98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd89c58, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 22 | `0x6b2ba4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd89c60, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 23 | `0x6b2ba8` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 24 | `0x6b2bb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd89c68, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 25 | `0x6b2bb4` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 26 | `0x6b2bbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd89c70, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 27 | `0x6b2bc0` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 28 | `0x6b2bc8` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x5a100, 1), (register, 0x108, 1)` | Boolean OR |
| 29 | `0x6b2bd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x6b2bd0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |
| 31 | `0x6b2bd0` | **COPY** | `(ram, 0xd89c38, 8)` | `(ram, 0xd89c38, 8)` | Direct copy/assignment of a value |
| 32 | `0x6b2bd0` | **COPY** | `(ram, 0xd89c40, 8)` | `(ram, 0xd89c40, 8)` | Direct copy/assignment of a value |
| 33 | `0x6b2bd0` | **COPY** | `(ram, 0xd89c48, 8)` | `(ram, 0xd89c48, 8)` | Direct copy/assignment of a value |
| 34 | `0x6b2bd0` | **COPY** | `(ram, 0xd89c50, 8)` | `(ram, 0xd89c50, 8)` | Direct copy/assignment of a value |
| 35 | `0x6b2bd0` | **COPY** | `(ram, 0xd89c58, 8)` | `(ram, 0xd89c58, 8)` | Direct copy/assignment of a value |
| 36 | `0x6b2bd0` | **COPY** | `(ram, 0xd89c60, 8)` | `(ram, 0xd89c60, 8)` | Direct copy/assignment of a value |
| 37 | `0x6b2bd0` | **COPY** | `(ram, 0xd89c68, 8)` | `(ram, 0xd89c68, 8)` | Direct copy/assignment of a value |
| 38 | `0x6b2bd0` | **COPY** | `(ram, 0xd89c70, 8)` | `(ram, 0xd89c70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 27 | 229 | 202 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b2b48 | — |
| block_1 | BlockNode | B1 | 0x6b2b58 | — |
| block_2 | BlockNode | B2 | 0x6b2b50 | — |
| stmt_0 | StmtNode | load | 0x6b2b48 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b2b48 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b2b4c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6b2b4c | 3 |
| expr_7 | ExprNode | None (ram, 0x6b2b58, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | return | 0x6b2b54 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b2b54 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b2b54 | 6 |
| expr_13 | ExprNode | (ram, 0xd89c38, 8) (ram, 0xd89c38, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b2b54 | 7 |
| expr_15 | ExprNode | (ram, 0xd89c40, 8) (ram, 0xd89c40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b2b54 | 8 |
| expr_17 | ExprNode | (ram, 0xd89c48, 8) (ram, 0xd89c48, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b2b54 | 9 |
| expr_19 | ExprNode | (ram, 0xd89c50, 8) (ram, 0xd89c50, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b2b54 | 10 |
| expr_21 | ExprNode | (ram, 0xd89c58, 8) (ram, 0xd89c58, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b2b54 | 11 |
| expr_23 | ExprNode | (ram, 0xd89c60, 8) (ram, 0xd89c60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b2b54 | 12 |
| expr_25 | ExprNode | (ram, 0xd89c68, 8) (ram, 0xd89c68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b2b54 | 13 |
| expr_27 | ExprNode | (ram, 0xd89c70, 8) (ram, 0xd89c70, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b2b68 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xd89c38, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b2b70 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0xd89c40, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b2b78 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xd89c48, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b2b7c | 17 |
| expr_35 | ExprNode | (unique, 0x5a100, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b2b84 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xd89c50, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b2b8c | 19 |
| expr_39 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b2b94 | 20 |
| expr_41 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b2b98 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (ram, 0xd89c58, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b2ba4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xd89c60, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b2ba8 | 23 |
| expr_47 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b2bb0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xd89c68, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b2bb4 | 25 |
| expr_51 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b2bbc | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0xd89c70, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b2bc0 | 27 |
| expr_55 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b2bc8 | 28 |
| expr_57 | ExprNode | (unique, 0x5a100, 1) (unique, 0x5a100, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | return | 0x6b2bd0 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b2bd0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b2bd0 | 31 |
| expr_63 | ExprNode | (ram, 0xd89c38, 8) (ram, 0xd89c38, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b2bd0 | 32 |
| expr_65 | ExprNode | (ram, 0xd89c40, 8) (ram, 0xd89c40, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b2bd0 | 33 |
| expr_67 | ExprNode | (ram, 0xd89c48, 8) (ram, 0xd89c48, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b2bd0 | 34 |
| expr_69 | ExprNode | (ram, 0xd89c50, 8) (ram, 0xd89c50, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b2bd0 | 35 |
| expr_71 | ExprNode | (ram, 0xd89c58, 8) (ram, 0xd89c58, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b2bd0 | 36 |
| expr_73 | ExprNode | (ram, 0xd89c60, 8) (ram, 0xd89c60, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b2bd0 | 37 |
| expr_75 | ExprNode | (ram, 0xd89c68, 8) (ram, 0xd89c68, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b2bd0 | 38 |
| expr_77 | ExprNode | (ram, 0xd89c70, 8) (ram, 0xd89c70, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b2b48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6b2b48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 2 | 0x6b2b4c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b2b4c | if ((unique, 0x31600, 1)) goto (ram, 0x6b2b58, 1) |  | (ram, 0x6b2b58, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6b2b54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x6b2b54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x6b2b54 | (ram, 0xd89c38, 8) = copy((ram, 0xd89c38, 8)) | (ram, 0xd89c38, 8) | (ram, 0xd89c38, 8) | inferred |
| 7 | 0x6b2b54 | (ram, 0xd89c40, 8) = copy((ram, 0xd89c40, 8)) | (ram, 0xd89c40, 8) | (ram, 0xd89c40, 8) | inferred |
| 8 | 0x6b2b54 | (ram, 0xd89c48, 8) = copy((ram, 0xd89c48, 8)) | (ram, 0xd89c48, 8) | (ram, 0xd89c48, 8) | inferred |
| 9 | 0x6b2b54 | (ram, 0xd89c50, 8) = copy((ram, 0xd89c50, 8)) | (ram, 0xd89c50, 8) | (ram, 0xd89c50, 8) | inferred |
| 10 | 0x6b2b54 | (ram, 0xd89c58, 8) = copy((ram, 0xd89c58, 8)) | (ram, 0xd89c58, 8) | (ram, 0xd89c58, 8) | inferred |
| 11 | 0x6b2b54 | (ram, 0xd89c60, 8) = copy((ram, 0xd89c60, 8)) | (ram, 0xd89c60, 8) | (ram, 0xd89c60, 8) | inferred |
| 12 | 0x6b2b54 | (ram, 0xd89c68, 8) = copy((ram, 0xd89c68, 8)) | (ram, 0xd89c68, 8) | (ram, 0xd89c68, 8) | inferred |
| 13 | 0x6b2b54 | (ram, 0xd89c70, 8) = copy((ram, 0xd89c70, 8)) | (ram, 0xd89c70, 8) | (ram, 0xd89c70, 8) | inferred |
| 14 | 0x6b2b68 | (register, 0x108, 1) = int_equal((ram, 0xd89c38, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd89c38, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x6b2b70 | (register, 0x108, 1) = int_equal((ram, 0xd89c40, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd89c40, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x6b2b78 | (register, 0x108, 1) = int_equal((ram, 0xd89c48, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd89c48, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x6b2b7c | (unique, 0x5a100, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6b2b84 | (register, 0x108, 1) = int_equal((ram, 0xd89c50, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd89c50, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x6b2b8c | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6b2b94 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6b2b98 | (register, 0x108, 1) = int_equal((ram, 0xd89c58, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd89c58, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x6b2ba4 | (register, 0x108, 1) = int_equal((ram, 0xd89c60, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd89c60, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6b2ba8 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6b2bb0 | (register, 0x108, 1) = int_equal((ram, 0xd89c68, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd89c68, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x6b2bb4 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6b2bbc | (register, 0x108, 1) = int_equal((ram, 0xd89c70, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xd89c70, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x6b2bc0 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6b2bc8 | (unique, 0x5a100, 1) = bool_or((unique, 0x5a100, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x5a100, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6b2bd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x6b2bd0 | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |
| 31 | 0x6b2bd0 | (ram, 0xd89c38, 8) = copy((ram, 0xd89c38, 8)) | (ram, 0xd89c38, 8) | (ram, 0xd89c38, 8) | inferred |
| 32 | 0x6b2bd0 | (ram, 0xd89c40, 8) = copy((ram, 0xd89c40, 8)) | (ram, 0xd89c40, 8) | (ram, 0xd89c40, 8) | inferred |
| 33 | 0x6b2bd0 | (ram, 0xd89c48, 8) = copy((ram, 0xd89c48, 8)) | (ram, 0xd89c48, 8) | (ram, 0xd89c48, 8) | inferred |
| 34 | 0x6b2bd0 | (ram, 0xd89c50, 8) = copy((ram, 0xd89c50, 8)) | (ram, 0xd89c50, 8) | (ram, 0xd89c50, 8) | inferred |
| 35 | 0x6b2bd0 | (ram, 0xd89c58, 8) = copy((ram, 0xd89c58, 8)) | (ram, 0xd89c58, 8) | (ram, 0xd89c58, 8) | inferred |
| 36 | 0x6b2bd0 | (ram, 0xd89c60, 8) = copy((ram, 0xd89c60, 8)) | (ram, 0xd89c60, 8) | (ram, 0xd89c60, 8) | inferred |
| 37 | 0x6b2bd0 | (ram, 0xd89c68, 8) = copy((ram, 0xd89c68, 8)) | (ram, 0xd89c68, 8) | (ram, 0xd89c68, 8) | inferred |
| 38 | 0x6b2bd0 | (ram, 0xd89c70, 8) = copy((ram, 0xd89c70, 8)) | (ram, 0xd89c70, 8) | (ram, 0xd89c70, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2b48\n0x6b2b4c"]
    BB1["Block 1\n0x6b2b58\n0x6b2bd0"]
    BB2["Block 2\n0x6b2b50\n0x6b2b54"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b2b48 | 0x6b2b4c | 0 | 2 |
| 1 | 0x6b2b58 | 0x6b2bd0 | 1 | 0 |
| 2 | 0x6b2b50 | 0x6b2b54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6b2b48\n0x6b2b4f"]
    BB1["Block 1\n0x6b2b50\n0x6b2b57"]
    BB2["Block 2\n0x6b2b58\n0x6b2bd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b2b48 | 0x6b2b4f | 2 |
| 1 | 0x6b2b50 | 0x6b2b57 | 2 |
| 2 | 0x6b2b58 | 0x6b2bd3 | 31 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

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
    IsInPlayersGroup["IsInPlayersGroup"]
    IsInPlayersGroup_caller["IsInPlayersGroup"]
    IsInPlayersGroup_caller --> IsInPlayersGroup
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsInPlayersGroup` | `CPedGroups` | `0x3213b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a88` | — | — | DATA | No | Yes |
| `0x3213bc` | CPedGroups::IsInPlayersGroup | CPedGroups | COMPUTED_CALL | Yes | Yes |
| `0x87d768` | — | — | INDIRECTION | No | Yes |
| `0x8e5480` | — | — | DATA | No | Yes |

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

