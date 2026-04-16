# Function: `Init`

> **Qualified Name:** `InteriorGroup_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62f7cc` |
| **Signature** | `void Init(InteriorGroup_c * this, CEntity * pEntity, int32 groupId)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x62f7cc` .. `0x62f82b` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:51
DWARF DIE: b46a79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(InteriorGroup_c * this, CEntity * pEntity, int32 groupId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62f7cc
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void Init(InteriorGroup_c * this, CEntity * pEntity, int32 groupId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:51
   DWARF DIE: b46a79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(InteriorGroup_c * this, CEntity * pEntity, int32 groupId) */

void __thiscall InteriorGroup_c::Init(InteriorGroup_c *this,CEntity *pEntity,int32 groupId)

{
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_pInteriors[5] = (Interior_c *)0x0;
  this->m_pInteriors[4] = (Interior_c *)0x0;
  this->m_pInteriors[7] = (Interior_c *)0x0;
  this->m_pInteriors[6] = (Interior_c *)0x0;
  this->m_pInteriors[1] = (Interior_c *)0x0;
  this->m_pInteriors[0] = (Interior_c *)0x0;
  this->m_pInteriors[3] = (Interior_c *)0x0;
  this->m_pInteriors[2] = (Interior_c *)0x0;
  memset(this->m_pPeds,0,0x100);
  this->m_pEntity = pEntity;
  this->m_groupId = (int8)groupId;
  this->m_numInteriors = '\0';
  this->m_pathsSetup = '\0';
  this->m_pedsSetup = '\0';
  this->m_isVisible = '\0';
  this->m_lastIsVisible = '\0';
  this->m_animsReferenced = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62f7ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x62f7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x62f7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x62f7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x62f7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x62f7f8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x62f7f8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62f7f8` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62f7f8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62f7f8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000031, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x62f7f8` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000041, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x62f7f8` | **PTRADD** | `(unique, 0x10000009, 8)` | `(unique, 0x10000051, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x62f7f8` | **PTRADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000061, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x62f7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x62f7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x62f7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x62f7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x62f7fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x62f7fc` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x62f7fc` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x62f7fc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x62f7fc` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000079, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x62f7fc` | **PTRADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000089, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x62f7fc` | **PTRADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x62f800` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 25 | `0x62f804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 26 | `0x62f804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x62f808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 28 | `0x62f808` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x62f808` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x62f80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x62f80c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x62f810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x62f810` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x62f810` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x171, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x62f810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x62f814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x62f814` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x62f814` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x69, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x62f814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x62f818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x62f818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x172, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x62f828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| groupId | (register, 0x4010, 4) | ? | — | 103 | 103 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 51 | 51 | 0 |
| this | (register, 0x4000, 8) | ? | — | 130 | 163 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| groupId | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |
| this | InteriorGroup_c * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 19

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62f7cc | — |
| stmt_0 | StmtNode | assignment | 0x62f7ec | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | store | 0x62f7f8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x62f7f8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x62f7f8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x62f7f8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62f7f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62f7f8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62f7f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62f7f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62f7f8 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000031, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x62f7f8 | 10 |
| expr_21 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000041, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62f7f8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000051, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_24 | StmtNode | assignment | 0x62f7f8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000061, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_26 | StmtNode | store | 0x62f7fc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x62f7fc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x62f7fc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x62f7fc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x62f7fc | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62f7fc | 18 |
| expr_37 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62f7fc | 19 |
| expr_39 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62f7fc | 20 |
| expr_41 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62f7fc | 21 |
| expr_43 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000079, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62f7fc | 22 |
| expr_45 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000089, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_46 | StmtNode | assignment | 0x62f7fc | 23 |
| expr_47 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_48 | StmtNode | call | 0x62f800 | 24 |
| expr_49 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x100... | — | — |
| stmt_50 | StmtNode | store | 0x62f804 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62f804 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | store | 0x62f808 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x62f808 | 28 |
| expr_57 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x62f808 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_60 | StmtNode | store | 0x62f80c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x62f80c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_64 | StmtNode | store | 0x62f810 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x62f810 | 33 |
| expr_67 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x62f810 | 34 |
| expr_69 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x171, 8) | — | — |
| stmt_70 | StmtNode | store | 0x62f810 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | store | 0x62f814 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x62f814 | 37 |
| expr_75 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x62f814 | 38 |
| expr_77 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x69, 8) | — | — |
| stmt_78 | StmtNode | store | 0x62f814 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | store | 0x62f818 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x62f818 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x172, 8) | — | — |
| stmt_84 | StmtNode | return | 0x62f828 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62f7ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 1 | 0x62f7f8 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 2 | 0x62f7f8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 3 | 0x62f7f8 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 4 | 0x62f7f8 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 5 | 0x62f7f8 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x62f7f8 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x62f7f8 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x62f7f8 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x62f7f8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000031, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000031, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 10 | 0x62f7f8 | (unique, 0x282300, 8) = ptradd((unique, 0x10000041, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000041, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 11 | 0x62f7f8 | (unique, 0x10000009, 8) = ptradd((unique, 0x10000051, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000051, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 12 | 0x62f7f8 | (unique, 0x10000011, 8) = ptradd((unique, 0x10000061, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000061, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 13 | 0x62f7fc | *((unique, 0x10000019, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | exact |
| 14 | 0x62f7fc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 15 | 0x62f7fc | *((unique, 0x10000021, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | exact |
| 16 | 0x62f7fc | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 17 | 0x62f7fc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x62f7fc | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x62f7fc | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x62f7fc | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x62f7fc | (unique, 0x282300, 8) = ptradd((unique, 0x10000079, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000079, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x62f7fc | (unique, 0x10000019, 8) = ptradd((unique, 0x10000089, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000089, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 23 | 0x62f7fc | (unique, 0x10000021, 8) = ptradd((unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 24 | 0x62f800 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 25 | 0x62f804 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 26 | 0x62f804 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x62f808 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 28 | 0x62f808 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 29 | 0x62f808 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 30 | 0x62f80c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 31 | 0x62f80c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 32 | 0x62f810 | *((unique, 0x10000111, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x0, 1) | exact |
| 33 | 0x62f810 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 34 | 0x62f810 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x171, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x171, 8) | inferred |
| 35 | 0x62f810 | *((unique, 0x10000119, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x0, 1) | exact |
| 36 | 0x62f814 | *((unique, 0x10000121, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 1) | exact |
| 37 | 0x62f814 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 38 | 0x62f814 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x69, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x69, 8) | inferred |
| 39 | 0x62f814 | *((unique, 0x10000129, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 1) | exact |
| 40 | 0x62f818 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 41 | 0x62f818 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x172, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x172, 8) | inferred |
| 42 | 0x62f828 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62f7cc\n0x62f828"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62f7cc | 0x62f828 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62f7cc\n0x62f82b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62f7cc | 0x62f82b | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | groupId | typedef int32 sdword |
| parameter | pEntity | CEntity * |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000019, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    memset_callee["memset"]
    Init -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `InteriorGroup_c` | `0x320740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x62f800` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941450` | — | — | DATA | No | Yes |
| `0x32074c` | InteriorGroup_c::Init | InteriorGroup_c | COMPUTED_CALL | Yes | Yes |
| `0x87a6e8` | — | — | INDIRECTION | No | Yes |
| `0x8d8490` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | InteriorGroup_c::Init | InteriorGroup_c | WRITE | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

