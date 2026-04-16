# Function: `CTaskSimpleFight`

> **Qualified Name:** `CTaskSimpleFight::CTaskSimpleFight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d9a38` |
| **Signature** | `void CTaskSimpleFight(CTaskSimpleFight * this, CEntity * pTargetEntity, int nCommand, uint32 nIdlePeriod)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6d9a38` .. `0x6d9ad3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:163
DWARF DIE: e9cd17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleFight(CTaskSimpleFight * this, CEntity * pTargetEntity, int nCommand, uint32 nIdlePeriod)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d9a38
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: void CTaskSimpleFight(CTaskSimpleFight * this, CEntity * pTargetEntity, int nCommand, uint32 nIdlePeriod)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 */

/* TaskAttack.cpp:163
   DWARF DIE: e9cd17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleFight(CTaskSimpleFight * this, CEntity * pTargetEntity,
   int nCommand, uint32 nIdlePeriod) */

void __thiscall
CTaskSimpleFight::CTaskSimpleFight
          (CTaskSimpleFight *this,CEntity *pTargetEntity,int nCommand,uint32 nIdlePeriod)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bIsFinished = false;
  this->m_bIsInControl = true;
  this->m_bAnimsReferenced = false;
  this->m_nIdleCounter = 0;
  this->m_nContinueStrike = '\0';
  this->m_nChainCounter = '\0';
  this->m_nRequiredAnimGroup = ANIM_MELEE_UNARMED_1;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleFight_00933808;
  this->m_pTargetEntity = pTargetEntity;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  this->m_pIdleAnim = (CAnimBlendAssociation *)0x0;
  this->m_nComboSet = -1;
  this->m_nCurrentMove = -1;
  this->m_nNextCommand = (int8)nCommand;
  this->m_nLastCommand = '\0';
  if (pTargetEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pTargetEntity,&this->m_pTargetEntity);
  }
  if (0x752 < nIdlePeriod >> 5) {
    nIdlePeriod = 60000;
  }
  this->m_nIdlePeriod = (uint16)nIdlePeriod;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d9a58` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000d8, 8)` | Direct function call |
| 1 | `0x6d9a58` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d9a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x6d9a68` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d9a68` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d9a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x6d9a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x6d9a78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d9a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 9 | `0x6d9a7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d9a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x6d9a80` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d9a80` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d9a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x6d9a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4)` | Store value to memory address |
| 15 | `0x6d9a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d9a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x100000e0, 8)` | Store value to memory address |
| 17 | `0x6d9a88` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x933808, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d9a88` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d9a88` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d9a88` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d9a88` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 22 | `0x6d9a90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 23 | `0x6d9a90` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d9a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x6d9a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x6d9a94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d9a94` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d9a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0xff, 1)` | Store value to memory address |
| 29 | `0x6d9a98` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d9a98` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d9a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0xff, 1)` | Store value to memory address |
| 32 | `0x6d9a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 33 | `0x6d9a9c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x6d9a9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d9aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x6d9aa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d9aa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6d9aa4` | **CBRANCH** | `` | `(ram, 0x6d9ab0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6d9aac` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 40 | `0x6d9ab0` | **INT_RIGHT** | `(unique, 0x10000022, 4)` | `(register, 0x4018, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x6d9ab4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x752, 4), (unique, 0x10000022, 4)` | Unsigned integer less-than (<) |
| 42 | `0x6d9abc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6d9abc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xea60, 4)` | Direct copy/assignment of a value |
| 44 | `0x6d9abc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4018, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6d9ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 46 | `0x6d9ac0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x6d9ac0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d9ad0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nCommand | (register, 0x4010, 4) | ? | — | 142 | 142 | 0 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 68 | 91 | 23 |
| nIdlePeriod | (unique, 0x3b200, 4) | ? | — | 140 | 148 | 8 |
| nIdlePeriod | (unique, 0x3b200, 4) | ? | — | 108 | 140 | 32 |
| nIdlePeriod | (register, 0x4018, 4) | ? | — | 140 | 219 | 79 |
| this | (register, 0x4000, 8) | ? | — | 242 | 265 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nCommand | int | 1 |
| pTargetEntity | CEntity * | 1 |
| nIdlePeriod | typedef uint32 dword | 3 |
| this | CTaskSimpleFight * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| nIdlePeriod | (unique, 0x3b200, 4) | 0x6d9abc | SUBPIECE@0x6d9ac0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 27

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d9a38 | — |
| block_1 | BlockNode | B1 | 0x6d9aa8 | — |
| block_2 | BlockNode | B2 | 0x6d9ab0 | — |
| block_3 | BlockNode | B3 | 0x6d9abc | — |
| block_4 | BlockNode | B4 | 0x6d9abc | — |
| stmt_0 | StmtNode | call | 0x6d9a58 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d9a58 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6d9a68 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d9a68 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d9a68 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6d9a68 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | store | 0x6d9a78 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d9a78 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6d9a7c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d9a7c | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6d9a80 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d9a80 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d9a80 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x1d, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6d9a80 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x6d9a84 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d9a84 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6d9a88 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x100000e0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d9a88 | 17 |
| expr_35 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x933808, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d9a88 | 18 |
| expr_37 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d9a88 | 19 |
| expr_39 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d9a88 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d9a88 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000028, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6d9a90 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d9a90 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6d9a94 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6d9a94 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d9a94 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d9a94 | 27 |
| expr_55 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6d9a98 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0xff, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d9a98 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d9a98 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6d9a98 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0xff, 1) | — | — |
| stmt_64 | StmtNode | store | 0x6d9a9c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d9a9c | 33 |
| expr_67 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d9a9c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6d9aa0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d9aa0 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3b, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d9aa4 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6d9aa4 | 38 |
| expr_77 | ExprNode | None (ram, 0x6d9ab0, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x6d9aac | 39 |
| expr_79 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d9ab0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000022, 4) (register, 0x4018, 4), (const, 0x5, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d9ab4 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (const, 0x752, 4), (unique, 0x10000022, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6d9abc | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d9abc | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (const, 0xea60, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d9abc | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (register, 0x4018, 4), (unique, 0x3b200, 4) | — | — |
| stmt_90 | StmtNode | store | 0x6d9ac0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d9ac0 | 46 |
| expr_93 | ExprNode | (unique, 0x74a00, 2) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d9ac0 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | return | 0x6d9ad0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d9a58 | (ram, 0x32b7f0, 8)((unique, 0x100000d8, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000d8, 8) | inferred |
| 1 | 0x6d9a58 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6d9a68 | *((unique, 0x100000a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1) | exact |
| 3 | 0x6d9a68 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6d9a68 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 5 | 0x6d9a68 | *((unique, 0x100000b0, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x1, 1) | exact |
| 6 | 0x6d9a78 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x6d9a78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 8 | 0x6d9a7c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 9 | 0x6d9a7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 10 | 0x6d9a80 | *((unique, 0x100000b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1) | exact |
| 11 | 0x6d9a80 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 12 | 0x6d9a80 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 13 | 0x6d9a80 | *((unique, 0x100000c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1) | exact |
| 14 | 0x6d9a84 | *((unique, 0xc000, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | exact |
| 15 | 0x6d9a84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 16 | 0x6d9a88 | *((unique, 0x100000a0, 8)) = (unique, 0x100000e0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x100000e0, 8) | exact |
| 17 | 0x6d9a88 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x933808, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x933808, 8) | inferred |
| 18 | 0x6d9a88 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6d9a88 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6d9a88 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6d9a88 | (unique, 0x100000e0, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000028, 8) | inferred |
| 22 | 0x6d9a90 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 23 | 0x6d9a90 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6d9a94 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 25 | 0x6d9a94 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 26 | 0x6d9a94 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x6d9a94 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x6d9a98 | *((unique, 0x100000c8, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0xff, 1) | exact |
| 29 | 0x6d9a98 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 30 | 0x6d9a98 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 31 | 0x6d9a98 | *((unique, 0x100000d0, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0xff, 1) | exact |
| 32 | 0x6d9a9c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 33 | 0x6d9a9c | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 34 | 0x6d9a9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 35 | 0x6d9aa0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 36 | 0x6d9aa0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 37 | 0x6d9aa4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6d9aa4 | if ((unique, 0x31600, 1)) goto (ram, 0x6d9ab0, 1) |  | (ram, 0x6d9ab0, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6d9aac | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x6d9ab0 | (unique, 0x10000022, 4) = int_right((register, 0x4018, 4), (const, 0x5, 4)) | (unique, 0x10000022, 4) | (register, 0x4018, 4), (const, 0x5, 4) | inferred |
| 41 | 0x6d9ab4 | (register, 0x105, 1) = int_less((const, 0x752, 4), (unique, 0x10000022, 4)) | (register, 0x105, 1) | (const, 0x752, 4), (unique, 0x10000022, 4) | inferred |
| 42 | 0x6d9abc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 43 | 0x6d9abc | (unique, 0x3b200, 4) = copy((const, 0xea60, 4)) | (unique, 0x3b200, 4) | (const, 0xea60, 4) | inferred |
| 44 | 0x6d9abc | (unique, 0x3b200, 4) = phi((register, 0x4018, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4018, 4), (unique, 0x3b200, 4) | inferred |
| 45 | 0x6d9ac0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 46 | 0x6d9ac0 | (unique, 0x74a00, 2) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 47 | 0x6d9ac0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 48 | 0x6d9ad0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9a38\n0x6d9aa4"]
    BB1["Block 1\n0x6d9aa8\n0x6d9aac"]
    BB2["Block 2\n0x6d9ab0\n0x6d9abc"]
    BB3["Block 3\n0x6d9abc\n0x6d9abc"]
    BB4["Block 4\n0x6d9abc\n0x6d9ad0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d9a38 | 0x6d9aa4 | 0 | 2 |
| 1 | 0x6d9aa8 | 0x6d9aac | 1 | 1 |
| 2 | 0x6d9ab0 | 0x6d9abc | 2 | 2 |
| 3 | 0x6d9abc | 0x6d9abc | 1 | 1 |
| 4 | 0x6d9abc | 0x6d9ad0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9a38\n0x6d9aa7"]
    BB1["Block 1\n0x6d9aa8\n0x6d9aaf"]
    BB2["Block 2\n0x6d9ab0\n0x6d9ad3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d9a38 | 0x6d9aa7 | 28 |
| 1 | 0x6d9aa8 | 0x6d9aaf | 2 |
| 2 | 0x6d9ab0 | 0x6d9ad3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nCommand | int |
| parameter | pTargetEntity | CEntity * |
| parameter | nIdlePeriod | typedef uint32 dword |
| parameter | this | CTaskSimpleFight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleFight["CTaskSimpleFight"]
    CTaskSimpleFight_caller["CTaskSimpleFight"]
    CTaskSimpleFight_caller --> CTaskSimpleFight
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleFight -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleFight -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleFight` | `CTaskSimpleFight` | `0x3260b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6d9a58` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6d9aac` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944108` | — | — | DATA | No | Yes |
| `0x3260bc` | CTaskSimpleFight::CTaskSimpleFight | CTaskSimpleFight | COMPUTED_CALL | Yes | Yes |
| `0x87ec28` | — | — | INDIRECTION | No | Yes |
| `0x8ea968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleFight::CTaskSimpleFight | CTaskSimpleFight | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
