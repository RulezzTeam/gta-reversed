# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleEvasiveDive::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71bac4` |
| **Signature** | `bool MakeAbortable(CTaskSimpleEvasiveDive * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleEvasiveDive` |
| **Class** | `CTaskSimpleEvasiveDive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x71bac4` .. `0x71bb47` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:324
DWARF DIE: f50725
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleEvasiveDive * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71bac4
 * Qualified namespace: CTaskSimpleEvasiveDive
 * Class / struct (namespace): CTaskSimpleEvasiveDive
 * Signature: bool MakeAbortable(CTaskSimpleEvasiveDive * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleEvasiveDive * | CTaskSimpleEvasiveDive
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:324
   DWARF DIE: f50725
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleEvasiveDive * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleEvasiveDive::MakeAbortable
          (CTaskSimpleEvasiveDive *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  
  if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
    }
  }
  else {
                    /* Begin: inline int32 GetType(CEntity * this) */
    if ((((pEvent == (CEvent *)0x0) || (iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 != 9)) ||
        (*(long *)&pEvent[1].m_iAccumulatedTime == 0)) ||
       (((*(byte *)(*(long *)&pEvent[1].m_iAccumulatedTime + 0x5a) & 7) != 2 ||
        (1 < *(int *)((long)&pEvent[2]._vptr_CEvent + 4) - 0x31U)))) {
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71bad4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x71bad8` | **CBRANCH** | `` | `(ram, 0x71baf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x71badc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x71badc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71bae0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x71bae0` | **CBRANCH** | `` | `(ram, 0x71baec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x71bae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x71bae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71baf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x71baf4` | **CBRANCH** | `` | `(ram, 0x71bb38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71baf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 11 | `0x71baf8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71bb00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x71bb00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x71bb04` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x71bb08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 16 | `0x71bb0c` | **CBRANCH** | `` | `(ram, 0x71bb38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x71bb10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 18 | `0x71bb10` | **PTRADD** | `(unique, 0x10000033, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x71bb10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000033, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71bb10` | **CAST** | `(unique, 0x10000063, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 21 | `0x71bb14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x71bb14` | **CBRANCH** | `` | `(ram, 0x71bb38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x71bb18` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Integer addition |
| 24 | `0x71bb18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x71bb18` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 26 | `0x71bb1c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 27 | `0x71bb20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 28 | `0x71bb24` | **CBRANCH** | `` | `(ram, 0x71bb38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x71bb28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x71bb28` | **PTRADD** | `(unique, 0x10000043, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x71bb28` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x71bb28` | **INT_ADD** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x71bb28` | **CAST** | `(unique, 0x10000073, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 34 | `0x71bb28` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 35 | `0x71bb2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x31, 4)` | Integer subtraction |
| 36 | `0x71bb30` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 37 | `0x71bb34` | **CBRANCH** | `` | `(ram, 0x71baec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x71bb44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x71bb44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x71bb44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x71bb44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 22 | 22 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | 49 | 277 | 228 |
| this | (register, 0x4000, 8) | ? | — | 272 | 272 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 58 | 64 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleEvasiveDive * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71bac4 | — |
| block_1 | BlockNode | B1 | 0x71baf4 | — |
| block_2 | BlockNode | B2 | 0x71baf8 | — |
| block_3 | BlockNode | B3 | 0x71bb10 | — |
| block_4 | BlockNode | B4 | 0x71bb18 | — |
| block_5 | BlockNode | B5 | 0x71bb28 | — |
| block_6 | BlockNode | B6 | 0x71bb38 | — |
| block_7 | BlockNode | B7 | 0x71badc | — |
| block_8 | BlockNode | B8 | 0x71bae4 | — |
| block_9 | BlockNode | B9 | 0x71baec | — |
| stmt_0 | StmtNode | assignment | 0x71bad4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x71bad8 | 1 |
| expr_3 | ExprNode | None (ram, 0x71baf4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x71badc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71badc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71bae0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x71bae0 | 5 |
| expr_11 | ExprNode | None (ram, 0x71baec, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x71bae8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x71bae8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71baf4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x71baf4 | 9 |
| expr_19 | ExprNode | None (ram, 0x71bb38, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x71baf8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71baf8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x71bb00 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71bb00 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x71bb04 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71bb08 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x71bb0c | 16 |
| expr_33 | ExprNode | None (ram, 0x71bb38, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x71bb10 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71bb10 | 18 |
| expr_37 | ExprNode | (unique, 0x10000033, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71bb10 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000033, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71bb10 | 20 |
| expr_41 | ExprNode | (unique, 0x10000063, 8) (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71bb14 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x71bb14 | 22 |
| expr_45 | ExprNode | None (ram, 0x71bb38, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x71bb18 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_48 | StmtNode | load | 0x71bb18 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71bb18 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71bb1c | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x71bb20 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x71bb24 | 28 |
| expr_57 | ExprNode | None (ram, 0x71bb38, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x71bb28 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71bb28 | 30 |
| expr_61 | ExprNode | (unique, 0x10000043, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71bb28 | 31 |
| expr_63 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71bb28 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71bb28 | 33 |
| expr_67 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71bb28 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71bb2c | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x31, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x71bb30 | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x71bb34 | 37 |
| expr_75 | ExprNode | None (ram, 0x71baec, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | return | 0x71bb44 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x71bb44 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x71bb44 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | return | 0x71bb44 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71bad4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x71bad8 | if ((register, 0x108, 1)) goto (ram, 0x71baf4, 1) |  | (ram, 0x71baf4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x71badc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x71badc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x71bae0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71bae0 | if ((unique, 0x31600, 1)) goto (ram, 0x71baec, 1) |  | (ram, 0x71baec, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x71bae8 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x71bae8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x71baf4 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71baf4 | if ((unique, 0x31600, 1)) goto (ram, 0x71bb38, 1) |  | (ram, 0x71bb38, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x71baf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 11 | 0x71baf8 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 12 | 0x71bb00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x71bb00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x71bb04 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 15 | 0x71bb08 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 16 | 0x71bb0c | if ((register, 0x108, 1)) goto (ram, 0x71bb38, 1) |  | (ram, 0x71bb38, 1), (register, 0x108, 1) | inferred |
| 17 | 0x71bb10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 18 | 0x71bb10 | (unique, 0x10000033, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000033, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x71bb10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000033, 8), (const, 0x8, 8) | inferred |
| 20 | 0x71bb10 | (unique, 0x10000063, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000063, 8) | (unique, 0xc200, 8) | inferred |
| 21 | 0x71bb14 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x71bb14 | if ((unique, 0x31600, 1)) goto (ram, 0x71bb38, 1) |  | (ram, 0x71bb38, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x71bb18 | (unique, 0x1000006b, 8) = (register, 0x4040, 8) + (const, 0x5a, 8) | (unique, 0x1000006b, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | exact |
| 24 | 0x71bb18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x71bb18 | (unique, 0xbc00, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006b, 8) | inferred |
| 26 | 0x71bb1c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 27 | 0x71bb20 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 28 | 0x71bb24 | if ((register, 0x108, 1)) goto (ram, 0x71bb38, 1) |  | (ram, 0x71bb38, 1), (register, 0x108, 1) | inferred |
| 29 | 0x71bb28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x71bb28 | (unique, 0x10000043, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000043, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 31 | 0x71bb28 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 32 | 0x71bb28 | (unique, 0x1000007b, 8) = (unique, 0x10000073, 8) + (const, 0x4, 8) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x4, 8) | exact |
| 33 | 0x71bb28 | (unique, 0x10000073, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000004b, 8) | inferred |
| 34 | 0x71bb28 | (unique, 0xc000, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8) | inferred |
| 35 | 0x71bb2c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x31, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x31, 4) | exact |
| 36 | 0x71bb30 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 37 | 0x71bb34 | if ((register, 0x105, 1)) goto (ram, 0x71baec, 1) |  | (ram, 0x71baec, 1), (register, 0x105, 1) | inferred |
| 38 | 0x71bb44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x71bb44 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x71bb44 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x71bb44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x71bac4\n0x71bad8"]
    BB1["Block 1\n0x71baf4\n0x71baf4"]
    BB2["Block 2\n0x71baf8\n0x71bb0c"]
    BB3["Block 3\n0x71bb10\n0x71bb14"]
    BB4["Block 4\n0x71bb18\n0x71bb24"]
    BB5["Block 5\n0x71bb28\n0x71bb34"]
    BB6["Block 6\n0x71bb38\n0x71bb44"]
    BB7["Block 7\n0x71badc\n0x71bae0"]
    BB8["Block 8\n0x71bae4\n0x71bae8"]
    BB9["Block 9\n0x71baec\n0x71bb44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71bac4 | 0x71bad8 | 0 | 2 |
| 1 | 0x71baf4 | 0x71baf4 | 1 | 2 |
| 2 | 0x71baf8 | 0x71bb0c | 1 | 2 |
| 3 | 0x71bb10 | 0x71bb14 | 1 | 2 |
| 4 | 0x71bb18 | 0x71bb24 | 1 | 2 |
| 5 | 0x71bb28 | 0x71bb34 | 1 | 2 |
| 6 | 0x71bb38 | 0x71bb44 | 5 | 0 |
| 7 | 0x71badc | 0x71bae0 | 1 | 2 |
| 8 | 0x71bae4 | 0x71bae8 | 1 | 1 |
| 9 | 0x71baec | 0x71bb44 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x71bac4\n0x71badb"]
    BB1["Block 1\n0x71badc\n0x71bae3"]
    BB2["Block 2\n0x71bae4\n0x71baeb"]
    BB3["Block 3\n0x71baec\n0x71baf3"]
    BB4["Block 4\n0x71baf4\n0x71baf7"]
    BB5["Block 5\n0x71baf8\n0x71bb0f"]
    BB6["Block 6\n0x71bb10\n0x71bb17"]
    BB7["Block 7\n0x71bb18\n0x71bb27"]
    BB8["Block 8\n0x71bb28\n0x71bb37"]
    BB9["Block 9\n0x71bb38\n0x71bb3b"]
    BB10["Block 10\n0x71bb3c\n0x71bb47"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71bac4 | 0x71badb | 6 |
| 1 | 0x71badc | 0x71bae3 | 2 |
| 2 | 0x71bae4 | 0x71baeb | 2 |
| 3 | 0x71baec | 0x71baf3 | 2 |
| 4 | 0x71baf4 | 0x71baf7 | 1 |
| 5 | 0x71baf8 | 0x71bb0f | 6 |
| 6 | 0x71bb10 | 0x71bb17 | 2 |
| 7 | 0x71bb18 | 0x71bb27 | 4 |
| 8 | 0x71bb28 | 0x71bb37 | 4 |
| 9 | 0x71bb38 | 0x71bb3b | 1 |
| 10 | 0x71bb3c | 0x71bb47 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleEvasiveDive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71bb04` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881988` | — | — | INDIRECTION | No | Yes |
| `0x8f6140` | — | — | DATA | No | Yes |
| `0x937a88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleEvasiveDive::MakeAbortable | CTaskSimpleEvasiveDive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleEvasiveDive`

```mermaid
classDiagram
    class CTaskSimpleEvasiveDive {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleEvasiveDive()
        CTaskSimpleEvasiveDive()
        virtual ~CTaskSimpleEvasiveDive()
        virtual ~CTaskSimpleEvasiveDive()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937a40`
