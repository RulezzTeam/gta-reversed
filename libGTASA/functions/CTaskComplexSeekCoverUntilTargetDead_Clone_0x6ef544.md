# Function: `Clone`

> **Qualified Name:** `CTaskComplexSeekCoverUntilTargetDead::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef544` |
| **Signature** | `CTask * Clone(CTaskComplexSeekCoverUntilTargetDead * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Class** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x6ef544` .. `0x6ef5e3` |

## Function Metadata

**Comment:**

TaskAttack.h:1517
DWARF DIE: ebe030
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexSeekCoverUntilTargetDead * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef544
 * Qualified namespace: CTaskComplexSeekCoverUntilTargetDead
 * Class / struct (namespace): CTaskComplexSeekCoverUntilTargetDead
 * Signature: CTask * Clone(CTaskComplexSeekCoverUntilTargetDead * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * * | CTask
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexSeekCoverUntilTargetDead * | CTaskComplexSeekCoverUntilTargetDead
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:1517
   DWARF DIE: ebe030
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexSeekCoverUntilTargetDead * this) */

CTask * __thiscall
CTaskComplexSeekCoverUntilTargetDead::Clone(CTaskComplexSeekCoverUntilTargetDead *this)

{
  int iVar1;
  CTaskComplex *this_00;
  CTask **ppAddress;
  CPed *this_01;
  
  iVar1 = this->m_iGroupId;
  this_00 = CTask::operator_new(0x30);
  if (iVar1 < 0) {
    this_01 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexSeekCoverUntilTargetDead(CTaskComplexSeekCoverUntilTargetDead *
                       this, CPed * pTargetPed) */
    CTaskComplex::CTaskComplex(this_00);
    *(undefined4 *)&this_00[1].super_CTask._vptr_CTask = 0xffffffff;
    (this_00->super_CTask)._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSeekCoverUntilTargetDead_00934288;
    ppAddress = &this_00[1].super_CTask.m_pParent;
    *ppAddress = (CTask *)this_01;
    this_00[1].m_pSubTask = (CTask *)0x0;
    if (this_01 != (CPed *)0x0) {
      CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
    }
  }
  else {
    iVar1 = this->m_iGroupId;
                    /* Begin: inline void
                       CTaskComplexSeekCoverUntilTargetDead(CTaskComplexSeekCoverUntilTargetDead *
                       this, int iGroupId) */
    CTaskComplex::CTaskComplex(this_00);
    *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
    this_00[1].super_CTask.m_pParent = (CTask *)0x0;
    this_00[1].m_pSubTask = (CTask *)0x0;
    (this_00->super_CTask)._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSeekCoverUntilTargetDead_00934288;
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6ef558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ef560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 3 | `0x6ef568` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4 | `0x6ef568` | **CBRANCH** | `` | `(ram, 0x6ef594, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6ef56c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6ef56c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ef574` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x6ef580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x6ef580` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6ef580` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ef580` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ef580` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 13 | `0x6ef584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x6ef584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x6ef584` | **PTRADD** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6ef584` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ef584` | **PTRADD** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6ef584` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000071, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ef584` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ef58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x10000131, 8)` | Store value to memory address |
| 21 | `0x6ef58c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x934288, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ef58c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ef58c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ef58c` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 25 | `0x6ef590` | **BRANCH** | `` | `(ram, 0x6ef5d0, 1)` | Unconditional jump to target address |
| 26 | `0x6ef594` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6ef594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ef59c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x6ef5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 30 | `0x6ef5b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6ef5b0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ef5b0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ef5b0` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 34 | `0x6ef5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x10000109, 8)` | Store value to memory address |
| 35 | `0x6ef5b8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0x934288, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ef5b8` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ef5b8` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ef5b8` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 39 | `0x6ef5bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000111, 8)` | Store value to memory address |
| 40 | `0x6ef5bc` | **PTRADD** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6ef5bc` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ef5bc` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ef5bc` | **CAST** | `(unique, 0x10000111, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 44 | `0x6ef5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x6ef5c0` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6ef5c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6ef5c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x6ef5c4` | **CBRANCH** | `` | `(ram, 0x6ef5d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6ef5cc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000119, 8), (unique, 0x10000121, 8)` | Direct function call |
| 50 | `0x6ef5cc` | **CAST** | `(unique, 0x10000119, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 51 | `0x6ef5cc` | **CAST** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 52 | `0x6ef5d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 53 | `0x6ef5e0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000139, 8)` | Return from current function |
| 54 | `0x6ef5e0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x4008, 8) | ? | — | 107 | 247 | 140 |
| this_01 | (register, 0x40a0, 8) | ? | — | 85 | 246 | 161 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 24 | 34 | 10 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 38 | 47 | 9 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 235 | 205 |
| this | (register, 0x4000, 8) | ? | — | 218 | 228 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekCoverUntilTargetDead * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 26

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef544 | — |
| block_1 | BlockNode | B1 | 0x6ef594 | — |
| block_2 | BlockNode | B2 | 0x6ef5c8 | — |
| block_3 | BlockNode | B3 | 0x6ef56c | — |
| block_4 | BlockNode | B4 | 0x6ef5d0 | — |
| stmt_0 | StmtNode | load | 0x6ef558 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ef558 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6ef560 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ef568 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6ef568 | 4 |
| expr_9 | ExprNode | None (ram, 0x6ef594, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6ef56c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ef56c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6ef574 | 7 |
| expr_15 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6ef580 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ef580 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ef580 | 10 |
| expr_21 | ExprNode | (unique, 0x10000051, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ef580 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ef580 | 12 |
| expr_25 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6ef584 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6ef584 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ef584 | 15 |
| expr_31 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ef584 | 16 |
| expr_33 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ef584 | 17 |
| expr_35 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ef584 | 18 |
| expr_37 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000071, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ef584 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6ef58c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x10000131, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ef58c | 21 |
| expr_43 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x934288, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ef58c | 22 |
| expr_45 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ef58c | 23 |
| expr_47 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ef58c | 24 |
| expr_49 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000029, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6ef590 | 25 |
| expr_51 | ExprNode | None (ram, 0x6ef5d0, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6ef594 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ef594 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6ef59c | 28 |
| expr_57 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6ef5b0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ef5b0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ef5b0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000099, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ef5b0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ef5b0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6ef5b8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x10000109, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ef5b8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0x934288, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ef5b8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ef5b8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ef5b8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000031, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6ef5bc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000111, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ef5bc | 40 |
| expr_81 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ef5bc | 41 |
| expr_83 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ef5bc | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (unique, 0x100000b1, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ef5bc | 43 |
| expr_87 | ExprNode | (unique, 0x10000111, 8) (register, 0x40a0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6ef5c0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ef5c0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ef5c0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ef5c4 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6ef5c4 | 48 |
| expr_97 | ExprNode | None (ram, 0x6ef5d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x6ef5cc | 49 |
| expr_99 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000119, 8), (unique, 0x10000121, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ef5cc | 50 |
| expr_101 | ExprNode | (unique, 0x10000119, 8) (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ef5cc | 51 |
| expr_103 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ef5d0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | return | 0x6ef5e0 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (unique, 0x10000139, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ef5e0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6ef558 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6ef560 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 3 | 0x6ef568 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x6ef568 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ef594, 1) |  | (ram, 0x6ef594, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x6ef56c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6ef56c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6ef574 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x6ef580 | *((unique, 0x10000129, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x6ef580 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6ef580 | (unique, 0x10000051, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6ef580 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ef580 | (unique, 0x10000129, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000d1, 8) | inferred |
| 13 | 0x6ef584 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 14 | 0x6ef584 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 15 | 0x6ef584 | (unique, 0x10000059, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6ef584 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6ef584 | (unique, 0x10000071, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x6ef584 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x10000071, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6ef584 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6ef58c | *((unique, 0x100000e1, 8)) = (unique, 0x10000131, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x10000131, 8) | exact |
| 21 | 0x6ef58c | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x934288, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x934288, 8) | inferred |
| 22 | 0x6ef58c | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6ef58c | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6ef58c | (unique, 0x10000131, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000029, 8) | inferred |
| 25 | 0x6ef590 | branch((ram, 0x6ef5d0, 1)) |  | (ram, 0x6ef5d0, 1) | inferred |
| 26 | 0x6ef594 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6ef594 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x6ef59c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x6ef5b0 | *((unique, 0x10000101, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0xffffffff, 4) | exact |
| 30 | 0x6ef5b0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6ef5b0 | (unique, 0x10000099, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ef5b0 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6ef5b0 | (unique, 0x10000101, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000e9, 8) | inferred |
| 34 | 0x6ef5b8 | *((unique, 0x100000f1, 8)) = (unique, 0x10000109, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x10000109, 8) | exact |
| 35 | 0x6ef5b8 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0x934288, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0x934288, 8) | inferred |
| 36 | 0x6ef5b8 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6ef5b8 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ef5b8 | (unique, 0x10000109, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000031, 8) | inferred |
| 39 | 0x6ef5bc | *((register, 0x4008, 8)) = (unique, 0x10000111, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000111, 8) | exact |
| 40 | 0x6ef5bc | (unique, 0x100000a9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6ef5bc | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6ef5bc | (register, 0x4008, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000b1, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6ef5bc | (unique, 0x10000111, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000111, 8) | (register, 0x40a0, 8) | inferred |
| 44 | 0x6ef5c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 45 | 0x6ef5c0 | (unique, 0x100000c1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 46 | 0x6ef5c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8), (const, 0x10, 8) | inferred |
| 47 | 0x6ef5c4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6ef5c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ef5d0, 1) |  | (ram, 0x6ef5d0, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x6ef5cc | (ram, 0x325aa0, 8)((unique, 0x10000119, 8), (unique, 0x10000121, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000119, 8), (unique, 0x10000121, 8) | inferred |
| 50 | 0x6ef5cc | (unique, 0x10000119, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000119, 8) | (register, 0x40a0, 8) | inferred |
| 51 | 0x6ef5cc | (unique, 0x10000121, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8) | inferred |
| 52 | 0x6ef5d0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x6ef5e0 | return (unique, 0x10000139, 8) |  | (const, 0x0, 8), (unique, 0x10000139, 8) | inferred |
| 54 | 0x6ef5e0 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x6ef544\n0x6ef568"]
    BB1["Block 1\n0x6ef594\n0x6ef5c4"]
    BB2["Block 2\n0x6ef5c8\n0x6ef5cc"]
    BB3["Block 3\n0x6ef56c\n0x6ef590"]
    BB4["Block 4\n0x6ef5d0\n0x6ef5e0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef544 | 0x6ef568 | 0 | 2 |
| 1 | 0x6ef594 | 0x6ef5c4 | 1 | 2 |
| 2 | 0x6ef5c8 | 0x6ef5cc | 1 | 1 |
| 3 | 0x6ef56c | 0x6ef590 | 1 | 1 |
| 4 | 0x6ef5d0 | 0x6ef5e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef544\n0x6ef56b"]
    BB1["Block 1\n0x6ef56c\n0x6ef593"]
    BB2["Block 2\n0x6ef594\n0x6ef5c7"]
    BB3["Block 3\n0x6ef5c8\n0x6ef5cf"]
    BB4["Block 4\n0x6ef5d0\n0x6ef5e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef544 | 0x6ef56b | 10 |
| 1 | 0x6ef56c | 0x6ef593 | 10 |
| 2 | 0x6ef594 | 0x6ef5c7 | 13 |
| 3 | 0x6ef5c8 | 0x6ef5cf | 2 |
| 4 | 0x6ef5d0 | 0x6ef5e3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekCoverUntilTargetDead * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000139 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6ef560` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ef574` | No | Yes | CTaskComplex |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ef59c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ef5cc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f4d8` | — | — | INDIRECTION | No | Yes |
| `0x8ecf28` | — | — | DATA | No | Yes |
| `0x934298` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSeekCoverUntilTargetDead::Clone | CTaskComplexSeekCoverUntilTargetDead | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekCoverUntilTargetDead`

```mermaid
classDiagram
    class CTaskComplexSeekCoverUntilTargetDead {
        CTaskComplex super_CTaskComplex
        int m_iGroupId
        CPed * m_pTargetPed
        CPed * m_pCoverPed
        ~CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934278`
