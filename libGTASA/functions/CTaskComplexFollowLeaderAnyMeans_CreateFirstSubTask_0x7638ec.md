# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexFollowLeaderAnyMeans::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7638ec` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexFollowLeaderAnyMeans * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowLeaderAnyMeans` |
| **Class** | `CTaskComplexFollowLeaderAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x7638ec` .. `0x76396b` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:535
DWARF DIE: 10792f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFollowLeaderAnyMeans * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7638ec
 * Qualified namespace: CTaskComplexFollowLeaderAnyMeans
 * Class / struct (namespace): CTaskComplexFollowLeaderAnyMeans
 * Signature: CTask * CreateFirstSubTask(CTaskComplexFollowLeaderAnyMeans * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTaskComplexFollowLeaderAnyMeans * | CTaskComplexFollowLeaderAnyMeans
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:535
   DWARF DIE: 10792f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFollowLeaderAnyMeans * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexFollowLeaderAnyMeans::CreateFirstSubTask
          (CTaskComplexFollowLeaderAnyMeans *this,CPed *pPed)

{
  CPedGroup *pCVar1;
  CPed *this_00;
  CTaskComplex *this_01;
  CTask **ppAddress;
  CTask *pCVar2;
  
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFollowLeaderAnyMeans * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
  this_01 = CTask::operator_new(0x40);
  pCVar1 = this->m_pPedGroup;
  this_00 = this->m_pLeader;
                    /* Begin: inline void
                       CTaskComplexFollowLeaderInFormation(CTaskComplexFollowLeaderInFormation *
                       this, CPedGroup * pPedGroup, CPed * pLeader, CVector * vOffset, float
                       fMaxDistanceToLeader) */
  CTaskComplex::CTaskComplex(this_01);
  this_01[1].super_CTask._vptr_CTask = (_func_int **)pCVar1;
  (this_01->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFollowLeaderInFormation_0093b3f8;
  ppAddress = &this_01[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_00;
  *(RwReal *)&this_01[2].super_CTask._vptr_CTask = (this->m_vOffset).super_RwV3d.z;
  pCVar2 = *(CTask **)&(this->m_vOffset).super_RwV3d;
  *(undefined8 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = 0xbf80000000000004;
  this_01[1].m_pSubTask = pCVar2;
  if (this_00 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)ppAddress);
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x763904` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x763908` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x763908` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x763908` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x763908` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x763910` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x763920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x10000104, 8)` | Store value to memory address |
| 7 | `0x763920` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x763920` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x763920` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x763920` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 11 | `0x76392c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x1000010c, 8)` | Store value to memory address |
| 12 | `0x76392c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x93b3f8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x76392c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x76392c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76392c` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 16 | `0x763930` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000114, 8)` | Store value to memory address |
| 17 | `0x763930` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x763930` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x763930` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x763930` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 21 | `0x763934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x763934` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x763934` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x763934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x76393c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x76393c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x76393c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x76393c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x76393c` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 30 | `0x763940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 31 | `0x763940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x763940` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x763940` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 34 | `0x763944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf80000000000004, 8)` | Store value to memory address |
| 35 | `0x763944` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x763944` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x763944` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x763944` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x4, 8)` | Integer addition |
| 39 | `0x763944` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 40 | `0x763944` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 41 | `0x763948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 42 | `0x763948` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x763948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x76394c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x76394c` | **CBRANCH** | `` | `(ram, 0x763958, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x763954` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000013c, 8), (unique, 0x10000144, 8)` | Direct function call |
| 47 | `0x763954` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 48 | `0x763954` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 49 | `0x763958` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x763968` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000014c, 8)` | Return from current function |
| 51 | `0x763968` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 30 | 196 | 166 |
| this | (register, 0x4000, 8) | ? | — | 168 | 180 | 12 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pCVar2 | (register, 0x4040, 8) | ? | — | 65 | 70 | 5 |
| ppAddress | (register, 0x4008, 8) | ? | — | 56 | 204 | 148 |
| this_01 | (register, 0x4000, 8) | ? | — | 28 | 185 | 157 |
| this_00 | (unique, 0x48700, 8) | ? | — | 32 | 203 | 171 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowLeaderAnyMeans * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7638ec | — |
| block_1 | BlockNode | B1 | 0x763950 | — |
| block_2 | BlockNode | B2 | 0x763958 | — |
| stmt_0 | StmtNode | call | 0x763904 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x763908 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x763908 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x763908 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x763908 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x763910 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x763920 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x10000104, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x763920 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x763920 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x763920 | 9 |
| expr_19 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x763920 | 10 |
| expr_21 | ExprNode | (unique, 0x10000104, 8) (unique, 0x48400, 8) | — | — |
| stmt_22 | StmtNode | store | 0x76392c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x1000010c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76392c | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x93b3f8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76392c | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76392c | 14 |
| expr_29 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76392c | 15 |
| expr_31 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x763930 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000114, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x763930 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x763930 | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x763930 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x763930 | 20 |
| expr_41 | ExprNode | (unique, 0x10000114, 8) (unique, 0x48700, 8) | — | — |
| stmt_42 | StmtNode | load | 0x763934 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x763934 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x763934 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x763934 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x76393c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x76393c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76393c | 27 |
| expr_55 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76393c | 28 |
| expr_57 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76393c | 29 |
| expr_59 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x763940 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x763940 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x763940 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x763940 | 33 |
| expr_67 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_68 | StmtNode | store | 0x763944 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf80000000000004, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x763944 | 35 |
| expr_71 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x763944 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x763944 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x763944 | 38 |
| expr_77 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x763944 | 39 |
| expr_79 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x763944 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000134, 8) | — | — |
| stmt_82 | StmtNode | store | 0x763948 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x763948 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x763948 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x76394c | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x76394c | 45 |
| expr_91 | ExprNode | None (ram, 0x763958, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x763954 | 46 |
| expr_93 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000013c, 8), (unique, 0x10000144, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x763954 | 47 |
| expr_95 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x48700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x763954 | 48 |
| expr_97 | ExprNode | (unique, 0x10000144, 8) (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x763958 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | return | 0x763968 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x763968 | 51 |
| expr_103 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x763904 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x763908 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x763908 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x763908 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x763908 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x763910 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x763920 | *((unique, 0x100000bc, 8)) = (unique, 0x10000104, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x10000104, 8) | exact |
| 7 | 0x763920 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 8 | 0x763920 | (unique, 0x1000003c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 9 | 0x763920 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x763920 | (unique, 0x10000104, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000104, 8) | (unique, 0x48400, 8) | inferred |
| 11 | 0x76392c | *((unique, 0x100000c4, 8)) = (unique, 0x1000010c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x1000010c, 8) | exact |
| 12 | 0x76392c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x93b3f8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x93b3f8, 8) | inferred |
| 13 | 0x76392c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x76392c | (unique, 0x100000c4, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x76392c | (unique, 0x1000010c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000010c, 8) | (unique, 0x1000001c, 8) | inferred |
| 16 | 0x763930 | *((register, 0x4008, 8)) = (unique, 0x10000114, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000114, 8) | exact |
| 17 | 0x763930 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x763930 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x763930 | (register, 0x4008, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 20 | 0x763930 | (unique, 0x10000114, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000114, 8) | (unique, 0x48700, 8) | inferred |
| 21 | 0x763934 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x763934 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x763934 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 24 | 0x763934 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 25 | 0x76393c | *((unique, 0x1000011c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x76393c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 27 | 0x76393c | (unique, 0x1000007c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x76393c | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x76393c | (unique, 0x1000011c, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000e4, 8) | inferred |
| 30 | 0x763940 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 31 | 0x763940 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x763940 | (unique, 0x1000008c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x763940 | (unique, 0x10000124, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000008c, 8) | inferred |
| 34 | 0x763944 | *((unique, 0xcb00, 8)) = (const, 0xbf80000000000004, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf80000000000004, 8) | exact |
| 35 | 0x763944 | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 36 | 0x763944 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 37 | 0x763944 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 38 | 0x763944 | (unique, 0x10000134, 8) = (unique, 0x1000012c, 8) + (const, 0x4, 8) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x4, 8) | exact |
| 39 | 0x763944 | (unique, 0x1000012c, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000ec, 8) | inferred |
| 40 | 0x763944 | (unique, 0xcb00, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000134, 8) | inferred |
| 41 | 0x763948 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 42 | 0x763948 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 43 | 0x763948 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x10, 8) | inferred |
| 44 | 0x76394c | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 45 | 0x76394c | if ((unique, 0x31600, 1)) goto (ram, 0x763958, 1) |  | (ram, 0x763958, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x763954 | (ram, 0x325aa0, 8)((unique, 0x1000013c, 8), (unique, 0x10000144, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000013c, 8), (unique, 0x10000144, 8) | inferred |
| 47 | 0x763954 | (unique, 0x1000013c, 8) = cast((unique, 0x48700, 8)) | (unique, 0x1000013c, 8) | (unique, 0x48700, 8) | inferred |
| 48 | 0x763954 | (unique, 0x10000144, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000144, 8) | (register, 0x4008, 8) | inferred |
| 49 | 0x763958 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x763968 | return (unique, 0x1000014c, 8) |  | (const, 0x0, 8), (unique, 0x1000014c, 8) | inferred |
| 51 | 0x763968 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7638ec\n0x76394c"]
    BB1["Block 1\n0x763950\n0x763954"]
    BB2["Block 2\n0x763958\n0x763968"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7638ec | 0x76394c | 0 | 2 |
| 1 | 0x763950 | 0x763954 | 1 | 1 |
| 2 | 0x763958 | 0x763968 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7638ec\n0x76394f"]
    BB1["Block 1\n0x763950\n0x763957"]
    BB2["Block 2\n0x763958\n0x76396b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7638ec | 0x76394f | 25 |
| 1 | 0x763950 | 0x763957 | 2 |
| 2 | 0x763958 | 0x76396b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowLeaderAnyMeans * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000014c |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x763904` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x763910` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x763954` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884248` | — | — | INDIRECTION | No | Yes |
| `0x900bb8` | — | — | DATA | No | Yes |
| `0x93b4c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFollowLeaderAnyMeans::CreateFirstSubTask | CTaskComplexFollowLeaderAnyMeans | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowLeaderAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderAnyMeans {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CPed * m_pLeader
        CVector m_vOffset
        bool m_bUseAnyMeans
        CTaskComplexFollowLeaderAnyMeans()
        CTaskComplexFollowLeaderAnyMeans()
        virtual ~CTaskComplexFollowLeaderAnyMeans()
        virtual ~CTaskComplexFollowLeaderAnyMeans()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b460`
