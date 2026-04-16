# Function: `CPedGroup`

> **Qualified Name:** `CPedGroup::CPedGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b1c24` |
| **Signature** | `void CPedGroup(CPedGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroup` |
| **Class** | `CPedGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6b1c24` .. `0x6b1c7b` |

## Function Metadata

**Comment:**

PedGroup.cpp:3440
DWARF DIE: db6aec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CPedGroup(CPedGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b1c24
 * Qualified namespace: CPedGroup
 * Class / struct (namespace): CPedGroup
 * Signature: void CPedGroup(CPedGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPedGroupIntelligence @ 0x6ac824 | CPedGroupIntelligence
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3440
   DWARF DIE: db6aec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CPedGroup(CPedGroup * this) */

void __thiscall CPedGroup::CPedGroup(CPedGroup *this)

{
                    /* Begin: inline void CPedGroupMembership(CPedGroupMembership * this)
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int i@[???] */
  (this->m_membership).m_pMembers[7] = (CPed *)0x0;
  (this->m_membership).m_pMembers[6] = (CPed *)0x0;
  (this->m_membership).m_pMembers[5] = (CPed *)0x0;
  (this->m_membership).m_pMembers[4] = (CPed *)0x0;
  (this->m_membership).m_pMembers[3] = (CPed *)0x0;
  (this->m_membership).m_pMembers[2] = (CPed *)0x0;
  (this->m_membership).m_pMembers[1] = (CPed *)0x0;
  (this->m_membership).m_pMembers[0] = (CPed *)0x0;
  (this->m_membership).m_fMaxSeparation = 60.0;
  CPedGroupIntelligence::CPedGroupIntelligence(&this->m_intelligence);
  this->m_iGroupCreatedBy = '\0';
  (this->m_membership).m_pPedGroup = this;
  (this->m_intelligence).m_pPedGroup = this;
  this->m_lastPedRespondedTo = (CPed *)0x0;
  this->m_followLeader = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b1c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b1c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x6b1c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x6b1c40` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b1c40` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b1c40` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000031, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b1c40` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000041, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b1c40` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f9, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6b1c40` | **PTRADD** | `(unique, 0x10000009, 8)` | `(unique, 0x10000109, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6b1c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x6b1c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x6b1c44` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b1c44` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b1c44` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b1c44` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b1c44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000119, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6b1c44` | **PTRADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000129, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6b1c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x6b1c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x6b1c48` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b1c48` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b1c48` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b1c48` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b1c48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000139, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6b1c48` | **PTRADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000149, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6b1c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x6b1c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x6b1c4c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b1c4c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b1c4c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000091, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b1c4c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b1c4c` | **PTRADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000161, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6b1c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42700000, 4)` | Store value to memory address |
| 33 | `0x6b1c50` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b1c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b1, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b1c54` | **CALL** | `` | `(ram, 0x6ac824, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x6b1c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x6b1c5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b1c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (register, 0x4000, 8)` | Store value to memory address |
| 39 | `0x6b1c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b1c60` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b1c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (register, 0x4000, 8)` | Store value to memory address |
| 42 | `0x6b1c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6b1c64` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6b1c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x6b1c68` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6b1c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 47 | `0x6b1c6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6b1c78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 48 | 128 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroup * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 17

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b1c24 | — |
| stmt_0 | StmtNode | assignment | 0x6b1c3c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_2 | StmtNode | store | 0x6b1c40 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6b1c40 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b1c40 | 3 |
| expr_7 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b1c40 | 4 |
| expr_9 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b1c40 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000031, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b1c40 | 6 |
| expr_13 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000041, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b1c40 | 7 |
| expr_15 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f9, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b1c40 | 8 |
| expr_17 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000109, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_18 | StmtNode | store | 0x6b1c44 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6b1c44 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b1c44 | 11 |
| expr_23 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b1c44 | 12 |
| expr_25 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b1c44 | 13 |
| expr_27 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b1c44 | 14 |
| expr_29 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b1c44 | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000119, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b1c44 | 16 |
| expr_33 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000129, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | store | 0x6b1c48 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6b1c48 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b1c48 | 19 |
| expr_39 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b1c48 | 20 |
| expr_41 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b1c48 | 21 |
| expr_43 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b1c48 | 22 |
| expr_45 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b1c48 | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000139, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b1c48 | 24 |
| expr_49 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000149, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_50 | StmtNode | store | 0x6b1c4c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6b1c4c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b1c4c | 27 |
| expr_55 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b1c4c | 28 |
| expr_57 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b1c4c | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000091, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b1c4c | 30 |
| expr_61 | ExprNode | (unique, 0x10000161, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b1c4c | 31 |
| expr_63 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000161, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_64 | StmtNode | store | 0x6b1c50 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42700000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b1c50 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b1c50 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b1, 8), (const, 0x48, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6b1c54 | 35 |
| expr_71 | ExprNode | None (ram, 0x6ac824, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6b1c5c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b1c5c | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6b1c60 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b1c60 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b1c60 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x6b1c64 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b1c64 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b1c64 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6b1c68 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b1c68 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6b1c6c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b1c6c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | return | 0x6b1c78 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b1c3c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 1 | 0x6b1c40 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 2 | 0x6b1c40 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 3 | 0x6b1c40 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6b1c40 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6b1c40 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x8, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000031, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6b1c40 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x8, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000041, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6b1c40 | (unique, 0xcb00, 8) = ptradd((unique, 0x100000f9, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f9, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6b1c40 | (unique, 0x10000009, 8) = ptradd((unique, 0x10000109, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000109, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6b1c44 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 10 | 0x6b1c44 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 11 | 0x6b1c44 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6b1c44 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6b1c44 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6b1c44 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6b1c44 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000119, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000119, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6b1c44 | (unique, 0x10000011, 8) = ptradd((unique, 0x10000129, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000129, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6b1c48 | *((unique, 0x10000019, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | exact |
| 18 | 0x6b1c48 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 19 | 0x6b1c48 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6b1c48 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6b1c48 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6b1c48 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6b1c48 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000139, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000139, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6b1c48 | (unique, 0x10000019, 8) = ptradd((unique, 0x10000149, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000149, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6b1c4c | *((unique, 0x10000021, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | exact |
| 26 | 0x6b1c4c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 27 | 0x6b1c4c | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x6b1c4c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x6b1c4c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000091, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6b1c4c | (unique, 0x10000161, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0x10000161, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6b1c4c | (unique, 0x10000021, 8) = ptradd((unique, 0x10000161, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000161, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6b1c50 | *((unique, 0xc000, 8)) = (const, 0x42700000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42700000, 4) | exact |
| 33 | 0x6b1c50 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6b1c50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b1, 8), (const, 0x48, 8) | inferred |
| 35 | 0x6b1c54 | (ram, 0x6ac824, 8)((unique, 0x23700, 8)) |  | (ram, 0x6ac824, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x6b1c5c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 37 | 0x6b1c5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 38 | 0x6b1c60 | *((unique, 0x100000d1, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (register, 0x4000, 8) | exact |
| 39 | 0x6b1c60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6b1c60 | (unique, 0x100000d1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6b1c64 | *((unique, 0x100000e1, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (register, 0x4000, 8) | exact |
| 42 | 0x6b1c64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 43 | 0x6b1c64 | (unique, 0x100000e1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6b1c68 | *((unique, 0x100000e9, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 8) | exact |
| 45 | 0x6b1c68 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6b1c6c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 47 | 0x6b1c6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6b1c78 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1c24\n0x6b1c78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b1c24 | 0x6b1c78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1c24\n0x6b1c7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b1c24 | 0x6b1c7b | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000019, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x6ac824, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CPedGroup["CPedGroup"]
    CPedGroupIntelligence_callee["CPedGroupIntelligence"]
    CPedGroup -->|"call"| CPedGroupIntelligence_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPedGroupIntelligence` | `CPedGroupIntelligence` | `0x6ac824` | `0x6b1c54` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d6c8` | — | — | INDIRECTION | No | Yes |
| `0x8e51d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroup::CPedGroup | CPedGroup | WRITE | Yes | Yes |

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

