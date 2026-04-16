# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleThrowProjectile::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e0f90` |
| **Signature** | `bool MakeAbortable(CTaskSimpleThrowProjectile * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleThrowProjectile` |
| **Class** | `CTaskSimpleThrowProjectile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x6e0f90` .. `0x6e104b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:3975
DWARF DIE: eab10d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleThrowProjectile * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e0f90
 * Qualified namespace: CTaskSimpleThrowProjectile
 * Class / struct (namespace): CTaskSimpleThrowProjectile
 * Signature: bool MakeAbortable(CTaskSimpleThrowProjectile * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleThrowProjectile * | CTaskSimpleThrowProjectile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:3975
   DWARF DIE: eab10d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleThrowProjectile * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleThrowProjectile::MakeAbortable
          (CTaskSimpleThrowProjectile *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  
  if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
      CAnimBlendAssociation::SetFinishCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
    }
  }
  else {
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
    if (((pEvent != (CEvent *)0x0) && (iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 == 9)) &&
       ((((char)pEvent[4].m_iAccumulatedTime != '\0' && (pEvent->field_0xd != '\0')) ||
        (((byte)pEvent[2].field_0xd >> 1 & 1) != 0)))) {
      if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
        CAnimBlendAssociation::SetFinishCallback
                  (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        this->m_pAnim->m_fBlendDelta = -4.0;
        this->m_pAnim = (CAnimBlendAssociation *)0x0;
      }
      this->m_bIsFinished = true;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e0fa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x6e0fa8` | **CBRANCH** | `` | `(ram, 0x6e0fd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6e0fac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6e0fac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e0fb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6e0fb0` | **CBRANCH** | `` | `(ram, 0x6e103c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6e0fc0` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8), (...` | Direct function call |
| 7 | `0x6e0fc0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e0fc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6e0fc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e0fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 11 | `0x6e0fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e0fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x6e0fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e0fd4` | **BRANCH** | `` | `(ram, 0x6e103c, 1)` | Unconditional jump to target address |
| 15 | `0x6e0fd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6e0fd8` | **CBRANCH** | `` | `(ram, 0x6e103c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6e0fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 18 | `0x6e0fdc` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e0fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6e0fe4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6e0fe8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x6e0fec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 23 | `0x6e0ff0` | **CBRANCH** | `` | `(ram, 0x6e103c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6e0ff4` | **LOAD** | `(unique, 0x100000bb, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x6e0ff4` | **PTRADD** | `(unique, 0x10000063, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6e0ff4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e0ff4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000bb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x6e0ff8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x6e0ff8` | **CBRANCH** | `` | `(ram, 0x6e1004, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6e0ffc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x6e0ffc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e1000` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x6e1000` | **CBRANCH** | `` | `(ram, 0x6e100c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6e1004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x6e1004` | **PTRADD** | `(unique, 0x1000007b, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6e1004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007b, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e1008` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000024, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x6e1008` | **CBRANCH** | `` | `(ram, 0x6e103c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6e1008` | **INT_RIGHT** | `(unique, 0x10000023, 1)` | `(unique, 0x100000bf, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x6e1008` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x10000023, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x6e1008` | **CAST** | `(unique, 0x100000bf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 42 | `0x6e100c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6e100c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e1010` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x6e1010` | **CBRANCH** | `` | `(ram, 0x6e1034, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6e1020` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000033, 8), (...` | Direct function call |
| 47 | `0x6e1020` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e1024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6e1024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e102c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 51 | `0x6e102c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e1030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x6e1030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6e1038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 55 | `0x6e1038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e1048` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x6e1048` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 25 | 25 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | 68 | 310 | 242 |
| this | (register, 0x4000, 8) | ? | — | 302 | 316 | 14 |
| iVar1 | (register, 0x4000, 4) | ? | — | 77 | 83 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleThrowProjectile * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 129 | Edges: 128

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e0f90 | — |
| block_1 | BlockNode | B1 | 0x6e0fd8 | — |
| block_2 | BlockNode | B2 | 0x6e0fdc | — |
| block_3 | BlockNode | B3 | 0x6e0ff4 | — |
| block_4 | BlockNode | B4 | 0x6e0ffc | — |
| block_5 | BlockNode | B5 | 0x6e1004 | — |
| block_6 | BlockNode | B6 | 0x6e100c | — |
| block_7 | BlockNode | B7 | 0x6e1014 | — |
| block_8 | BlockNode | B8 | 0x6e1034 | — |
| block_9 | BlockNode | B9 | 0x6e0fac | — |
| block_10 | BlockNode | B10 | 0x6e0fb4 | — |
| block_11 | BlockNode | B11 | 0x6e103c | — |
| stmt_0 | StmtNode | assignment | 0x6e0fa0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6e0fa8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6e0fd8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6e0fac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e0fac | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e0fb0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6e0fb0 | 5 |
| expr_11 | ExprNode | None (ram, 0x6e103c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6e0fc0 | 6 |
| expr_13 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8), (con... | — | — |
| stmt_14 | StmtNode | assignment | 0x6e0fc0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6e0fc4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e0fc4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6e0fcc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e0fcc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6e0fd0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e0fd0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6e0fd4 | 14 |
| expr_29 | ExprNode | None (ram, 0x6e103c, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e0fd8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6e0fd8 | 16 |
| expr_33 | ExprNode | None (ram, 0x6e103c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6e0fdc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e0fdc | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6e0fe4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e0fe4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6e0fe8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e0fec | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6e0ff0 | 23 |
| expr_47 | ExprNode | None (ram, 0x6e103c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6e0ff4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bb, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e0ff4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000063, 8) (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e0ff4 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e0ff4 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000bb, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e0ff8 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x6e0ff8 | 29 |
| expr_59 | ExprNode | None (ram, 0x6e1004, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6e0ffc | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e0ffc | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0xd, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e1000 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x6e1000 | 33 |
| expr_67 | ExprNode | None (ram, 0x6e100c, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6e1004 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e1004 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e1004 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007b, 8), (const, 0xd, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e1008 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000024, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x6e1008 | 38 |
| expr_77 | ExprNode | None (ram, 0x6e103c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e1008 | 39 |
| expr_79 | ExprNode | (unique, 0x10000023, 1) (unique, 0x100000bf, 1), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e1008 | 40 |
| expr_81 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000023, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e1008 | 41 |
| expr_83 | ExprNode | (unique, 0x100000bf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6e100c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e100c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e1010 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6e1010 | 45 |
| expr_91 | ExprNode | None (ram, 0x6e1034, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x6e1020 | 46 |
| expr_93 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000033, 8), (con... | — | — |
| stmt_94 | StmtNode | assignment | 0x6e1020 | 47 |
| expr_95 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6e1024 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e1024 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6e102c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e102c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6e1030 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e1030 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6e1038 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e1038 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | return | 0x6e1048 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e1048 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e0fa0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x6e0fa8 | if ((register, 0x108, 1)) goto (ram, 0x6e0fd8, 1) |  | (ram, 0x6e0fd8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6e0fac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6e0fac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6e0fb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e0fb0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e103c, 1) |  | (ram, 0x6e103c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6e0fc0 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000002b, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8),... | inferred |
| 7 | 0x6e0fc0 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 8 | 0x6e0fc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6e0fc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6e0fcc | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 11 | 0x6e0fcc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 12 | 0x6e0fd0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x6e0fd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x6e0fd4 | branch((ram, 0x6e103c, 1)) |  | (ram, 0x6e103c, 1) | inferred |
| 15 | 0x6e0fd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6e0fd8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e103c, 1) |  | (ram, 0x6e103c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6e0fdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 18 | 0x6e0fdc | (unique, 0x1000005b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6e0fe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6e0fe4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6e0fe8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 22 | 0x6e0fec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 23 | 0x6e0ff0 | if ((register, 0x108, 1)) goto (ram, 0x6e103c, 1) |  | (ram, 0x6e103c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6e0ff4 | (unique, 0x100000bb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000bb, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x6e0ff4 | (unique, 0x10000063, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000063, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6e0ff4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6e0ff4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000bb, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000bb, 4), (const, 0x0, 4) | inferred |
| 28 | 0x6e0ff8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x6e0ff8 | if ((unique, 0x31500, 1)) goto (ram, 0x6e1004, 1) |  | (ram, 0x6e1004, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x6e0ffc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x6e0ffc | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0xd, 8) | inferred |
| 32 | 0x6e1000 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x6e1000 | if ((unique, 0x31300, 1)) goto (ram, 0x6e100c, 1) |  | (ram, 0x6e100c, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x6e1004 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x6e1004 | (unique, 0x1000007b, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000007b, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 36 | 0x6e1004 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007b, 8), (const, 0xd, 8) | inferred |
| 37 | 0x6e1008 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000024, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000024, 1), (const, 0x0, 1) | inferred |
| 38 | 0x6e1008 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e103c, 1) |  | (ram, 0x6e103c, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x6e1008 | (unique, 0x10000023, 1) = int_right((unique, 0x100000bf, 1), (const, 0x1, 4)) | (unique, 0x10000023, 1) | (unique, 0x100000bf, 1), (const, 0x1, 4) | inferred |
| 40 | 0x6e1008 | (unique, 0x10000024, 1) = int_and((unique, 0x10000023, 1), (const, 0x1, 1)) | (unique, 0x10000024, 1) | (unique, 0x10000023, 1), (const, 0x1, 1) | inferred |
| 41 | 0x6e1008 | (unique, 0x100000bf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000bf, 1) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x6e100c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6e100c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x6e1010 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6e1010 | if ((unique, 0x31600, 1)) goto (ram, 0x6e1034, 1) |  | (ram, 0x6e1034, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x6e1020 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000033, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000033, 8),... | inferred |
| 47 | 0x6e1020 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 48 | 0x6e1024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6e1024 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 50 | 0x6e102c | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 51 | 0x6e102c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 52 | 0x6e1030 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 53 | 0x6e1030 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 54 | 0x6e1038 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 55 | 0x6e1038 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 56 | 0x6e1048 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x6e1048 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0f90\n0x6e0fa8"]
    BB1["Block 1\n0x6e0fd8\n0x6e0fd8"]
    BB2["Block 2\n0x6e0fdc\n0x6e0ff0"]
    BB3["Block 3\n0x6e0ff4\n0x6e0ff8"]
    BB4["Block 4\n0x6e0ffc\n0x6e1000"]
    BB5["Block 5\n0x6e1004\n0x6e1008"]
    BB6["Block 6\n0x6e100c\n0x6e1010"]
    BB7["Block 7\n0x6e1014\n0x6e1030"]
    BB8["Block 8\n0x6e1034\n0x6e1038"]
    BB9["Block 9\n0x6e0fac\n0x6e0fb0"]
    BB10["Block 10\n0x6e0fb4\n0x6e0fd4"]
    BB11["Block 11\n0x6e103c\n0x6e1048"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e0f90 | 0x6e0fa8 | 0 | 2 |
| 1 | 0x6e0fd8 | 0x6e0fd8 | 1 | 2 |
| 2 | 0x6e0fdc | 0x6e0ff0 | 1 | 2 |
| 3 | 0x6e0ff4 | 0x6e0ff8 | 1 | 2 |
| 4 | 0x6e0ffc | 0x6e1000 | 1 | 2 |
| 5 | 0x6e1004 | 0x6e1008 | 2 | 2 |
| 6 | 0x6e100c | 0x6e1010 | 2 | 2 |
| 7 | 0x6e1014 | 0x6e1030 | 1 | 1 |
| 8 | 0x6e1034 | 0x6e1038 | 2 | 1 |
| 9 | 0x6e0fac | 0x6e0fb0 | 1 | 2 |
| 10 | 0x6e0fb4 | 0x6e0fd4 | 1 | 1 |
| 11 | 0x6e103c | 0x6e1048 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0f90\n0x6e0fab"]
    BB1["Block 1\n0x6e0fac\n0x6e0fb3"]
    BB2["Block 2\n0x6e0fb4\n0x6e0fd7"]
    BB3["Block 3\n0x6e0fd8\n0x6e0fdb"]
    BB4["Block 4\n0x6e0fdc\n0x6e0ff3"]
    BB5["Block 5\n0x6e0ff4\n0x6e0ffb"]
    BB6["Block 6\n0x6e0ffc\n0x6e1003"]
    BB7["Block 7\n0x6e1004\n0x6e100b"]
    BB8["Block 8\n0x6e100c\n0x6e1013"]
    BB9["Block 9\n0x6e1014\n0x6e1033"]
    BB10["Block 10\n0x6e1034\n0x6e103b"]
    BB11["Block 11\n0x6e103c\n0x6e104b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB11
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e0f90 | 0x6e0fab | 7 |
| 1 | 0x6e0fac | 0x6e0fb3 | 2 |
| 2 | 0x6e0fb4 | 0x6e0fd7 | 9 |
| 3 | 0x6e0fd8 | 0x6e0fdb | 1 |
| 4 | 0x6e0fdc | 0x6e0ff3 | 6 |
| 5 | 0x6e0ff4 | 0x6e0ffb | 2 |
| 6 | 0x6e0ffc | 0x6e1003 | 2 |
| 7 | 0x6e1004 | 0x6e100b | 2 |
| 8 | 0x6e100c | 0x6e1013 | 2 |
| 9 | 0x6e1014 | 0x6e1033 | 8 |
| 10 | 0x6e1034 | 0x6e103b | 2 |
| 11 | 0x6e103c | 0x6e104b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleThrowProjectile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e0fc0` | No | Yes | SetFinishCallback |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e0fe8` | Yes | No |  |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e1020` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87edf0` | — | — | INDIRECTION | No | Yes |
| `0x8eb200` | — | — | DATA | No | Yes |
| `0x9339e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleThrowProjectile::MakeAbortable | CTaskSimpleThrowProjectile | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleThrowProjectile`

```mermaid
classDiagram
    class CTaskSimpleThrowProjectile {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bStartThrowFinished
        bool m_bButtonReleased
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleThrowProjectile()
        ControlThrow()
        CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933998`
