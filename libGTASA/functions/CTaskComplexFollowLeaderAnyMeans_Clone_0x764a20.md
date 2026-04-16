# Function: `Clone`

> **Qualified Name:** `CTaskComplexFollowLeaderAnyMeans::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764a20` |
| **Signature** | `CTask * Clone(CTaskComplexFollowLeaderAnyMeans * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowLeaderAnyMeans` |
| **Class** | `CTaskComplexFollowLeaderAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x764a20` .. `0x764a93` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:1098
DWARF DIE: 107dd39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexFollowLeaderAnyMeans * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x764a20
 * Qualified namespace: CTaskComplexFollowLeaderAnyMeans
 * Class / struct (namespace): CTaskComplexFollowLeaderAnyMeans
 * Signature: CTask * Clone(CTaskComplexFollowLeaderAnyMeans * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * * | CTask
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTaskComplexFollowLeaderAnyMeans * | CTaskComplexFollowLeaderAnyMeans
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:1098
   DWARF DIE: 107dd39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexFollowLeaderAnyMeans * this) */

CTask * __thiscall CTaskComplexFollowLeaderAnyMeans::Clone(CTaskComplexFollowLeaderAnyMeans *this)

{
  CPedGroup *pCVar1;
  CPed *this_00;
  CTaskComplex *this_01;
  CTask **ppAddress;
  
  this_01 = CTask::operator_new(0x38);
  pCVar1 = this->m_pPedGroup;
  this_00 = this->m_pLeader;
                    /* Begin: inline void
                       CTaskComplexFollowLeaderAnyMeans(CTaskComplexFollowLeaderAnyMeans * this,
                       CPedGroup * pPedGroup, CPed * pLeader, CVector * vOffset) */
  CTaskComplex::CTaskComplex(this_01);
  this_01[1].super_CTask._vptr_CTask = (_func_int **)pCVar1;
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexFollowLeaderAnyMeans_0093b470
  ;
  ppAddress = &this_01[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_00;
  *(RwReal *)&this_01[2].super_CTask._vptr_CTask = (this->m_vOffset).super_RwV3d.z;
  this_01[1].m_pSubTask = *(CTask **)&(this->m_vOffset).super_RwV3d;
  if (this_00 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)ppAddress);
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764a38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x764a3c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x764a3c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x764a3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x764a3c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x764a44` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x764a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x100000dc, 8)` | Store value to memory address |
| 7 | `0x764a54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x764a54` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x764a54` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x764a54` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 11 | `0x764a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000e4, 8)` | Store value to memory address |
| 12 | `0x764a5c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x93b470, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x764a5c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x764a5c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x764a5c` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 16 | `0x764a60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000ec, 8)` | Store value to memory address |
| 17 | `0x764a60` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x764a60` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x764a60` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x764a60` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 21 | `0x764a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x764a64` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x764a64` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x764a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x764a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x764a68` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x764a68` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x764a68` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x764a68` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 30 | `0x764a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 31 | `0x764a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x764a6c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x764a6c` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 34 | `0x764a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 35 | `0x764a70` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x764a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000094, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x764a74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x764a74` | **CBRANCH** | `` | `(ram, 0x764a80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x764a7c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000104, 8), (unique, 0x1000010c, 8)` | Direct function call |
| 40 | `0x764a7c` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 41 | `0x764a7c` | **CAST** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x764a80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 43 | `0x764a90` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000114, 8)` | Return from current function |
| 44 | `0x764a90` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x4008, 8) | ? | — | 57 | 189 | 132 |
| this_01 | (register, 0x4000, 8) | ? | — | 30 | 174 | 144 |
| this_00 | (unique, 0x48700, 8) | ? | — | 34 | 188 | 154 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 32 | 183 | 151 |
| this | (register, 0x4000, 8) | ? | — | 160 | 172 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowLeaderAnyMeans * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 21

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x764a20 | — |
| block_1 | BlockNode | B1 | 0x764a78 | — |
| block_2 | BlockNode | B2 | 0x764a80 | — |
| stmt_0 | StmtNode | call | 0x764a38 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x764a3c | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x764a3c | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x764a3c | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x764a3c | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x764a44 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x764a54 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x764a54 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x764a54 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x764a54 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x764a54 | 10 |
| expr_21 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x48400, 8) | — | — |
| stmt_22 | StmtNode | store | 0x764a5c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x764a5c | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x93b470, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x764a5c | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x764a5c | 14 |
| expr_29 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x764a5c | 15 |
| expr_31 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x764a60 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x764a60 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x764a60 | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x764a60 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x764a60 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x48700, 8) | — | — |
| stmt_42 | StmtNode | load | 0x764a64 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x764a64 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x764a64 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x764a64 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x764a68 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x764a68 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x764a68 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x764a68 | 28 |
| expr_57 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x764a68 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_60 | StmtNode | load | 0x764a6c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x764a6c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x764a6c | 32 |
| expr_65 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x764a6c | 33 |
| expr_67 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_68 | StmtNode | store | 0x764a70 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x764a70 | 35 |
| expr_71 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x764a70 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000094, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x764a74 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x764a74 | 38 |
| expr_77 | ExprNode | None (ram, 0x764a80, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x764a7c | 39 |
| expr_79 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000104, 8), (unique, 0x1000010c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x764a7c | 40 |
| expr_81 | ExprNode | (unique, 0x10000104, 8) (unique, 0x48700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x764a7c | 41 |
| expr_83 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x764a80 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | return | 0x764a90 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (unique, 0x10000114, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x764a90 | 44 |
| expr_89 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x764a38 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x764a3c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x764a3c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x764a3c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x764a3c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x764a44 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x764a54 | *((unique, 0x100000a4, 8)) = (unique, 0x100000dc, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a4, 8), (unique, 0x100000dc, 8) | exact |
| 7 | 0x764a54 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 8 | 0x764a54 | (unique, 0x1000003c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 9 | 0x764a54 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x764a54 | (unique, 0x100000dc, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000dc, 8) | (unique, 0x48400, 8) | inferred |
| 11 | 0x764a5c | *((unique, 0x100000ac, 8)) = (unique, 0x100000e4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000e4, 8) | exact |
| 12 | 0x764a5c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x93b470, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x93b470, 8) | inferred |
| 13 | 0x764a5c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x764a5c | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x764a5c | (unique, 0x100000e4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000001c, 8) | inferred |
| 16 | 0x764a60 | *((register, 0x4008, 8)) = (unique, 0x100000ec, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000ec, 8) | exact |
| 17 | 0x764a60 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x764a60 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x764a60 | (register, 0x4008, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 20 | 0x764a60 | (unique, 0x100000ec, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100000ec, 8) | (unique, 0x48700, 8) | inferred |
| 21 | 0x764a64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x764a64 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x764a64 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 24 | 0x764a64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 25 | 0x764a68 | *((unique, 0x100000f4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x764a68 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 27 | 0x764a68 | (unique, 0x1000007c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x764a68 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x764a68 | (unique, 0x100000f4, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000cc, 8) | inferred |
| 30 | 0x764a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 31 | 0x764a6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x764a6c | (unique, 0x1000008c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x764a6c | (unique, 0x100000fc, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000008c, 8) | inferred |
| 34 | 0x764a70 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 35 | 0x764a70 | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 36 | 0x764a70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000094, 8), (const, 0x10, 8) | inferred |
| 37 | 0x764a74 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 38 | 0x764a74 | if ((unique, 0x31600, 1)) goto (ram, 0x764a80, 1) |  | (ram, 0x764a80, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x764a7c | (ram, 0x325aa0, 8)((unique, 0x10000104, 8), (unique, 0x1000010c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000104, 8), (unique, 0x1000010c, 8) | inferred |
| 40 | 0x764a7c | (unique, 0x10000104, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000104, 8) | (unique, 0x48700, 8) | inferred |
| 41 | 0x764a7c | (unique, 0x1000010c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010c, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x764a80 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x764a90 | return (unique, 0x10000114, 8) |  | (const, 0x0, 8), (unique, 0x10000114, 8) | inferred |
| 44 | 0x764a90 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x764a20\n0x764a74"]
    BB1["Block 1\n0x764a78\n0x764a7c"]
    BB2["Block 2\n0x764a80\n0x764a90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764a20 | 0x764a74 | 0 | 2 |
| 1 | 0x764a78 | 0x764a7c | 1 | 1 |
| 2 | 0x764a80 | 0x764a90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x764a20\n0x764a77"]
    BB1["Block 1\n0x764a78\n0x764a7f"]
    BB2["Block 2\n0x764a80\n0x764a93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x764a20 | 0x764a77 | 22 |
| 1 | 0x764a78 | 0x764a7f | 2 |
| 2 | 0x764a80 | 0x764a93 | 5 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000a4, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100000f4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000114 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x764a38` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x764a44` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x764a7c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8842d8` | — | — | INDIRECTION | No | Yes |
| `0x900e28` | — | — | DATA | No | Yes |
| `0x93b480` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFollowLeaderAnyMeans::Clone | CTaskComplexFollowLeaderAnyMeans | WRITE | Yes | Yes |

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
