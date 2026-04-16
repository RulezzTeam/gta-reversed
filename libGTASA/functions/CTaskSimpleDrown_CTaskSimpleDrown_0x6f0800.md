# Function: `CTaskSimpleDrown`

> **Qualified Name:** `CTaskSimpleDrown::CTaskSimpleDrown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f0800` |
| **Signature** | `void CTaskSimpleDrown(CTaskSimpleDrown * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDrown` |
| **Class** | `CTaskSimpleDrown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x6f0800` .. `0x6f085b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:715
DWARF DIE: ed3169
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleDrown(CTaskSimpleDrown * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f0800
 * Qualified namespace: CTaskSimpleDrown
 * Class / struct (namespace): CTaskSimpleDrown
 * Signature: void CTaskSimpleDrown(CTaskSimpleDrown * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: byte | byte
 * TYPE: CTaskSimpleDrown * | CTaskSimpleDrown
 */

/* TaskBasic.cpp:715
   DWARF DIE: ed3169
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleDrown(CTaskSimpleDrown * this) */

void __thiscall CTaskSimpleDrown::CTaskSimpleDrown(CTaskSimpleDrown *this)

{
  byte bVar1;
  
                    /* Begin: inline void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId
                       animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  (this->super_CTaskSimpleDie).m_fAnimSpeed = 0.0;
  (this->super_CTaskSimpleDie).m_pAnim = (CAnimBlendAssociation *)0x0;
  bVar1 = (this->super_CTaskSimpleDie).field_0x2c;
  (this->super_CTaskSimpleDie).m_animGroup = ANIM_STD_PED;
  (this->super_CTaskSimpleDie).m_animID = ANIM_STD_DROWN;
  (this->super_CTaskSimpleDie).m_pAnimHierarchy = (CAnimBlendHierarchy *)0x0;
  (this->super_CTaskSimpleDie).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleDie_009346f0;
  (this->super_CTaskSimpleDie).m_flags = 0;
  (this->super_CTaskSimpleDie).m_fBlendDelta = 4.0;
  (this->super_CTaskSimpleDie).field_0x2c = bVar1 & 0xfc;
  this->m_bFirstTime = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0810` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000121, 8)` | Direct function call |
| 1 | `0x6f0810` | **CAST** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x6f0814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x6f0814` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f0814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000011, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f0818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x6f0818` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f0818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f0820` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6f0820` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f0820` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000031, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f082c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x6f082c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x6f082c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f082c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000051, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f082c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f082c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f082c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f082c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f082c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x8c, 4)` | Store value to memory address |
| 20 | `0x6f083c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x10000129, 8)` | Store value to memory address |
| 21 | `0x6f083c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9346f0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f083c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f083c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f083c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f083c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f083c` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 27 | `0x6f0840` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 28 | `0x6f0844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x6f0844` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f0844` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f0844` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f0844` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f0844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x40800000, 4)` | Store value to memory address |
| 34 | `0x6f0848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 35 | `0x6f0848` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f0848` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000079, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f084c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 38 | `0x6f084c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f0858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 27 | 91 | 64 |
| this | (register, 0x4000, 8) | ? | — | 103 | 139 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDrown * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 14

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f0800 | — |
| stmt_0 | StmtNode | call | 0x6f0810 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000121, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f0810 | 1 |
| expr_3 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6f0814 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f0814 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f0814 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000011, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6f0818 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f0818 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f0818 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6f0820 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f0820 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f0820 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000031, 8), (const, 0x2c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6f082c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x6f082c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f082c | 13 |
| expr_27 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f082c | 14 |
| expr_29 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000051, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f082c | 15 |
| expr_31 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f082c | 16 |
| expr_33 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f082c | 17 |
| expr_35 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f082c | 18 |
| expr_37 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6f082c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x8c, 4) | — | — |
| stmt_40 | StmtNode | store | 0x6f083c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x10000129, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f083c | 21 |
| expr_43 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9346f0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f083c | 22 |
| expr_45 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f083c | 23 |
| expr_47 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f083c | 24 |
| expr_49 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f083c | 25 |
| expr_51 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f083c | 26 |
| expr_53 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000009, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f0840 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_56 | StmtNode | store | 0x6f0844 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f0844 | 29 |
| expr_59 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f0844 | 30 |
| expr_61 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f0844 | 31 |
| expr_63 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f0844 | 32 |
| expr_65 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x24, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6f0844 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x40800000, 4) | — | — |
| stmt_68 | StmtNode | store | 0x6f0848 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f0848 | 35 |
| expr_71 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f0848 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000079, 8), (const, 0x2c, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6f084c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f084c | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_78 | StmtNode | return | 0x6f0858 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0810 | (ram, 0x32b7f0, 8)((unique, 0x10000121, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000121, 8) | inferred |
| 1 | 0x6f0810 | (unique, 0x10000121, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6f0814 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x6f0814 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f0814 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000011, 8), (const, 0x28, 8) | inferred |
| 5 | 0x6f0818 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x6f0818 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f0818 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8), (const, 0x30, 8) | inferred |
| 8 | 0x6f0820 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6f0820 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f0820 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000031, 8), (const, 0x2c, 8) | inferred |
| 11 | 0x6f082c | *((unique, 0x100000e9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x0, 4) | exact |
| 12 | 0x6f082c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 13 | 0x6f082c | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f082c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (unique, 0x10000051, 8), (const, 0x18, 8) | inferred |
| 15 | 0x6f082c | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f082c | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x10, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6f082c | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f082c | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x14, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x14, 8) | inferred |
| 19 | 0x6f082c | *((unique, 0x100000f9, 8)) = (const, 0x8c, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x8c, 4) | exact |
| 20 | 0x6f083c | *((unique, 0x100000d9, 8)) = (unique, 0x10000129, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x10000129, 8) | exact |
| 21 | 0x6f083c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9346f0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9346f0, 8) | inferred |
| 22 | 0x6f083c | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f083c | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f083c | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f083c | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f083c | (unique, 0x10000129, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000009, 8) | inferred |
| 27 | 0x6f0840 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 28 | 0x6f0844 | *((unique, 0x10000109, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (const, 0x0, 4) | exact |
| 29 | 0x6f0844 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6f0844 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x20, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6f0844 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f0844 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x24, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x24, 8) | inferred |
| 33 | 0x6f0844 | *((unique, 0x10000119, 8)) = (const, 0x40800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0x40800000, 4) | exact |
| 34 | 0x6f0848 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 35 | 0x6f0848 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6f0848 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000079, 8), (const, 0x2c, 8) | inferred |
| 37 | 0x6f084c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 38 | 0x6f084c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 39 | 0x6f0858 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0800\n0x6f0858"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f0800 | 0x6f0858 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0800\n0x6f085b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f0800 | 0x6f085b | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDrown * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDrown["CTaskSimpleDrown"]
    CTaskSimpleDrown_caller["CTaskSimpleDrown"]
    CTaskSimpleDrown_caller --> CTaskSimpleDrown
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleDrown -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleDrown` | `CTaskSimpleDrown` | `0x32bb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f0810` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e38` | — | — | DATA | No | Yes |
| `0x32bb1c` | CTaskSimpleDrown::CTaskSimpleDrown | CTaskSimpleDrown | COMPUTED_CALL | Yes | Yes |
| `0x87f638` | — | — | INDIRECTION | No | Yes |
| `0x8ed4a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDrown::CTaskSimpleDrown | CTaskSimpleDrown | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDrown`

```mermaid
classDiagram
    class CTaskSimpleDrown {
        CTaskSimpleDie super_CTaskSimpleDie
        bool m_bFirstTime
        CTaskSimpleDrown()
        CTaskSimpleDrown()
        virtual ~CTaskSimpleDrown()
        virtual ProcessPed()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9346e0`
