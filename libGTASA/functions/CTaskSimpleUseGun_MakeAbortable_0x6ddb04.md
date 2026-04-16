# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleUseGun::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ddb04` |
| **Signature** | `bool MakeAbortable(CTaskSimpleUseGun * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x6ddb04` .. `0x6ddbcf` |

## Function Metadata

**Comment:**

TaskAttack.cpp:2272
DWARF DIE: ea819c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleUseGun * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ddb04
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: bool MakeAbortable(CTaskSimpleUseGun * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveStanceAnims @ 0x6ddbd0 | CTaskSimpleUseGun
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: AbortIK @ 0x6dda2c | CTaskSimpleUseGun
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:2272
   DWARF DIE: ea819c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleUseGun * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleUseGun::MakeAbortable(CTaskSimpleUseGun *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  CAnimBlendAssociation *this_00;
  bool bVar1;
  float in_s0;
  
  if (iPriority - 1U < 2) {
    RemoveStanceAnims(this,pPed,in_s0);
    if (iPriority == 2) {
      CAnimManager::BlendAnimation
                ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                 pPed->m_motionAnimGroup,ANIM_STD_IDLE,1000.0);
    }
    this_00 = this->m_pAnim;
    if (this_00 != (CAnimBlendAssociation *)0x0) {
      if (iPriority == 2) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        this_00->m_fBlendDelta = -1000.0;
        this_00 = this->m_pAnim;
      }
      CAnimBlendAssociation::SetDeleteCallback
                (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
    }
    bVar1 = true;
    this->m_bIsFinished = true;
    AbortIK(this,pPed);
    if (pPed->m_pPlayerData != (CPlayerPedData *)0x0) {
      pPed->m_pPlayerData->m_fAttackButtonCounter = 0.0;
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
    this->m_nNextCommand = '\x06';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ddb18` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x6ddb28` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2 | `0x6ddb28` | **CBRANCH** | `` | `(ram, 0x6ddbb0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6ddb34` | **CALL** | `` | `(ram, 0x6ddbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 4 | `0x6ddb38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 5 | `0x6ddb3c` | **CBRANCH** | `` | `(ram, 0x6ddb58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6ddb44` | **LOAD** | `(unique, 0x100000b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6ddb44` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ddb44` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ddb44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ddb44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 11 | `0x6ddb48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6ddb48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ddb54` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 14 | `0x6ddb58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6ddb58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ddb5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6ddb5c` | **CBRANCH** | `` | `(ram, 0x6ddb88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6ddb60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 19 | `0x6ddb64` | **CBRANCH** | `` | `(ram, 0x6ddb74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6ddb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 21 | `0x6ddb6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ddb70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6ddb70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ddb74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6ddb80` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000038, 8), (...` | Direct function call |
| 26 | `0x6ddb80` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ddb84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x6ddb84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ddb88` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x6ddb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 31 | `0x6ddb94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ddb98` | **CALL** | `` | `(ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 33 | `0x6ddb9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6ddb9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ddba0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x6ddba0` | **CBRANCH** | `` | `(ram, 0x6ddbbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6ddba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x6ddba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ddba8` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x6ddbac` | **BRANCH** | `` | `(ram, 0x6ddbbc, 1)` | Unconditional jump to target address |
| 41 | `0x6ddbb0` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x6ddbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 43 | `0x6ddbb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ddbbc` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6ddbcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x6ddbcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 43 | 413 | 370 |
| bVar1 | (register, 0x40a8, 1) | ? | — | 247 | 352 | 105 |
| bVar1 | (register, 0x40a8, 1) | ? | — | 351 | 352 | 1 |
| bVar1 | (register, 0x40a8, 1) | ? | — | 352 | 357 | 5 |
| bVar1 | (register, 0x40a8, 1) | ? | — | 352 | 355 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 99 | 252 | 153 |
| this_00 | (register, 0x4000, 8) | ? | — | 74 | 407 | 333 |
| this_00 | (register, 0x4000, 8) | ? | — | 93 | 252 | 159 |
| in_s0 | (register, 0x5000, 4) | ? | — | 43 | 43 | 0 |
| iPriority | (register, 0x4010, 4) | ? | — | 23 | 82 | 59 |
| pPed | (register, 0x4008, 8) | ? | — | 43 | 411 | 368 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleUseGun * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x40a8, 1) | 0x6ddbbc | COPY@0x6ddbcc |
| this_00 | (register, 0x4000, 8) | 0x6ddb74 | CALL@0x6ddb80 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 32

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ddb04 | — |
| block_1 | BlockNode | B1 | 0x6ddbb0 | — |
| block_2 | BlockNode | B2 | 0x6ddb2c | — |
| block_3 | BlockNode | B3 | 0x6ddb40 | — |
| block_4 | BlockNode | B4 | 0x6ddb58 | — |
| block_5 | BlockNode | B5 | 0x6ddb60 | — |
| block_6 | BlockNode | B6 | 0x6ddb68 | — |
| block_7 | BlockNode | B7 | 0x6ddb74 | — |
| block_8 | BlockNode | B8 | 0x6ddb88 | — |
| block_9 | BlockNode | B9 | 0x6ddba4 | — |
| block_10 | BlockNode | B10 | 0x6ddbbc | — |
| stmt_0 | StmtNode | assignment | 0x6ddb18 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ddb28 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6ddb28 | 2 |
| expr_5 | ExprNode | None (ram, 0x6ddbb0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | call | 0x6ddb34 | 3 |
| expr_7 | ExprNode | None (ram, 0x6ddbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_8 | StmtNode | assignment | 0x6ddb38 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6ddb3c | 5 |
| expr_11 | ExprNode | None (ram, 0x6ddb58, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6ddb44 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ddb44 | 7 |
| expr_15 | ExprNode | (unique, 0x10000040, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ddb44 | 8 |
| expr_17 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ddb44 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ddb44 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6ddb48 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ddb48 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6ddb54 | 13 |
| expr_27 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_28 | StmtNode | load | 0x6ddb58 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ddb58 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ddb5c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6ddb5c | 17 |
| expr_35 | ExprNode | None (ram, 0x6ddb88, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ddb60 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6ddb64 | 19 |
| expr_39 | ExprNode | None (ram, 0x6ddb74, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | store | 0x6ddb6c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ddb6c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6ddb70 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ddb70 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ddb74 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6ddb80 | 25 |
| expr_51 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000038, 8), (con... | — | — |
| stmt_52 | StmtNode | assignment | 0x6ddb80 | 26 |
| expr_53 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6ddb84 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ddb84 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ddb88 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | store | 0x6ddb94 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ddb94 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6ddb98 | 32 |
| expr_65 | ExprNode | None (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6ddb9c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ddb9c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ddba0 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6ddba0 | 36 |
| expr_73 | ExprNode | None (ram, 0x6ddbbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | store | 0x6ddba4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ddba4 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ddba8 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x6ddbac | 40 |
| expr_81 | ExprNode | None (ram, 0x6ddbbc, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ddbb0 | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | store | 0x6ddbb8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ddbb8 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ddbbc | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x40a8, 1), (register... | — | — |
| stmt_90 | StmtNode | return | 0x6ddbcc | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ddbcc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (register, 0x40a8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ddb18 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 1 | 0x6ddb28 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 2 | 0x6ddb28 | if ((unique, 0x1d00, 1)) goto (ram, 0x6ddbb0, 1) |  | (ram, 0x6ddbb0, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x6ddb34 | (ram, 0x6ddbd0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x6ddbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 4 | 0x6ddb38 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 5 | 0x6ddb3c | if ((register, 0x108, 1)) goto (ram, 0x6ddb58, 1) |  | (ram, 0x6ddb58, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6ddb44 | (unique, 0x100000b0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6ddb44 | (unique, 0x10000040, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ddb44 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ddb44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6ddb44 | (register, 0x4000, 8) = cast((unique, 0x100000b0, 8)) | (register, 0x4000, 8) | (unique, 0x100000b0, 8) | inferred |
| 11 | 0x6ddb48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6ddb48 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 13 | 0x6ddb54 | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x447a0000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 14 | 0x6ddb58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6ddb58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 16 | 0x6ddb5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6ddb5c | if ((unique, 0x31600, 1)) goto (ram, 0x6ddb88, 1) |  | (ram, 0x6ddb88, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6ddb60 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 19 | 0x6ddb64 | if ((register, 0x108, 1)) goto (ram, 0x6ddb74, 1) |  | (ram, 0x6ddb74, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6ddb6c | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 21 | 0x6ddb6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 22 | 0x6ddb70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6ddb70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x6ddb74 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x6ddb80 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000038, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000038, 8),... | inferred |
| 26 | 0x6ddb80 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 27 | 0x6ddb84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x6ddb84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 29 | 0x6ddb88 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x6ddb94 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 31 | 0x6ddb94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6ddb98 | (ram, 0x6dda2c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x6ddb9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6ddb9c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 35 | 0x6ddba0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6ddba0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ddbbc, 1) |  | (ram, 0x6ddbbc, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x6ddba4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 38 | 0x6ddba4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 39 | 0x6ddba8 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x6ddbac | branch((ram, 0x6ddbbc, 1)) |  | (ram, 0x6ddbbc, 1) | inferred |
| 41 | 0x6ddbb0 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x6ddbb8 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 43 | 0x6ddbb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 44 | 0x6ddbbc | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1) | inferred |
| 45 | 0x6ddbcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x6ddbcc | (register, 0x4000, 1) = copy((register, 0x40a8, 1)) | (register, 0x4000, 1) | (register, 0x40a8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6ddb04\n0x6ddb28"]
    BB1["Block 1\n0x6ddbb0\n0x6ddbb8"]
    BB2["Block 2\n0x6ddb2c\n0x6ddb3c"]
    BB3["Block 3\n0x6ddb40\n0x6ddb54"]
    BB4["Block 4\n0x6ddb58\n0x6ddb5c"]
    BB5["Block 5\n0x6ddb60\n0x6ddb64"]
    BB6["Block 6\n0x6ddb68\n0x6ddb70"]
    BB7["Block 7\n0x6ddb74\n0x6ddb84"]
    BB8["Block 8\n0x6ddb88\n0x6ddba0"]
    BB9["Block 9\n0x6ddba4\n0x6ddbac"]
    BB10["Block 10\n0x6ddbbc\n0x6ddbcc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ddb04 | 0x6ddb28 | 0 | 2 |
| 1 | 0x6ddbb0 | 0x6ddbb8 | 1 | 1 |
| 2 | 0x6ddb2c | 0x6ddb3c | 1 | 2 |
| 3 | 0x6ddb40 | 0x6ddb54 | 1 | 1 |
| 4 | 0x6ddb58 | 0x6ddb5c | 2 | 2 |
| 5 | 0x6ddb60 | 0x6ddb64 | 1 | 2 |
| 6 | 0x6ddb68 | 0x6ddb70 | 1 | 1 |
| 7 | 0x6ddb74 | 0x6ddb84 | 2 | 1 |
| 8 | 0x6ddb88 | 0x6ddba0 | 2 | 2 |
| 9 | 0x6ddba4 | 0x6ddbac | 1 | 1 |
| 10 | 0x6ddbbc | 0x6ddbcc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6ddb04\n0x6ddb2b"]
    BB1["Block 1\n0x6ddb2c\n0x6ddb3f"]
    BB2["Block 2\n0x6ddb40\n0x6ddb57"]
    BB3["Block 3\n0x6ddb58\n0x6ddb5f"]
    BB4["Block 4\n0x6ddb60\n0x6ddb67"]
    BB5["Block 5\n0x6ddb68\n0x6ddb73"]
    BB6["Block 6\n0x6ddb74\n0x6ddb87"]
    BB7["Block 7\n0x6ddb88\n0x6ddba3"]
    BB8["Block 8\n0x6ddba4\n0x6ddbaf"]
    BB9["Block 9\n0x6ddbb0\n0x6ddbbb"]
    BB10["Block 10\n0x6ddbbc\n0x6ddbcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ddb04 | 0x6ddb2b | 10 |
| 1 | 0x6ddb2c | 0x6ddb3f | 5 |
| 2 | 0x6ddb40 | 0x6ddb57 | 6 |
| 3 | 0x6ddb58 | 0x6ddb5f | 2 |
| 4 | 0x6ddb60 | 0x6ddb67 | 2 |
| 5 | 0x6ddb68 | 0x6ddb73 | 3 |
| 6 | 0x6ddb74 | 0x6ddb87 | 5 |
| 7 | 0x6ddb88 | 0x6ddba3 | 7 |
| 8 | 0x6ddba4 | 0x6ddbaf | 3 |
| 9 | 0x6ddbb0 | 0x6ddbbb | 3 |
| 10 | 0x6ddbbc | 0x6ddbcf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleUseGun * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ddbd0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6dda2c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    RemoveStanceAnims_callee["RemoveStanceAnims"]
    MakeAbortable -->|"call"| RemoveStanceAnims_callee
    BlendAnimation_callee["BlendAnimation"]
    MakeAbortable -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    MakeAbortable -->|"call"| SetDeleteCallback_callee
    AbortIK_callee["AbortIK"]
    MakeAbortable -->|"call"| AbortIK_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveStanceAnims` | `CTaskSimpleUseGun` | `0x6ddbd0` | `0x6ddb34` | No | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6ddb54` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6ddb80` | No | Yes | SetDeleteCallback |
| `AbortIK` | `CTaskSimpleUseGun` | `0x6dda2c` | `0x6ddb98` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ed30` | — | — | INDIRECTION | No | Yes |
| `0x8eae88` | — | — | DATA | No | Yes |
| `0x933910` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleUseGun::MakeAbortable | CTaskSimpleUseGun | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
