# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexUseAttractorPartner::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6218` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexUseAttractorPartner * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseAttractorPartner` |
| **Class** | `CTaskComplexUseAttractorPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x6f6218` .. `0x6f629f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4617
DWARF DIE: ee0b6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseAttractorPartner * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6218
 * Qualified namespace: CTaskComplexUseAttractorPartner
 * Class / struct (namespace): CTaskComplexUseAttractorPartner
 * Signature: CTask * CreateFirstSubTask(CTaskComplexUseAttractorPartner * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: int * | int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexUseAttractorPartner * | CTaskComplexUseAttractorPartner
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4617
   DWARF DIE: ee0b6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseAttractorPartner * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexUseAttractorPartner::CreateFirstSubTask
          (CTaskComplexUseAttractorPartner *this,CPed *pPed)

{
  int *piVar1;
  int iVar2;
  CTaskComplex *this_00;
  
                    /* Unresolved local var: int iSequenceTaskID@[???] */
  piVar1 = &this->m_pCurrentPair->m_iPartnerTask2;
  if (this->m_bIsLeader != false) {
    piVar1 = &this->m_pCurrentPair->m_iPartnerTask1;
  }
                    /* Begin: inline void CTaskComplexUseSequence(CTaskComplexUseSequence * this,
                       int id) */
  iVar2 = *piVar1;
  this_00 = CTask::operator_new(0x28);
  CTaskComplex::CTaskComplex(this_00);
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar2;
  *(undefined4 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
                    /* Begin: inline void Register(CTaskComplexSequence * this) */
  *(undefined8 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = 0xffffffff00000000;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexUseSequence_00935930;
  CTaskSequences::ms_taskSequence[iVar2].m_iRefCount =
       CTaskSequences::ms_taskSequence[iVar2].m_iRefCount + 1;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6224` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f6224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f6228` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6f6228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f6230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f6234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f6238` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x6f623c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f623c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000107, 8), (unique, 0x1000010f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6f623c` | **COPY** | `(unique, 0x10000107, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x6f623c` | **COPY** | `(unique, 0x1000010f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x6f6240` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 12 | `0x6f6240` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x6f6240` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x6f6244` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 15 | `0x6f624c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x6f6258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x4cd00, 4)` | Store value to memory address |
| 17 | `0x6f6258` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6f6258` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f6258` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f6258` | **CAST** | `(unique, 0x10000117, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 21 | `0x6f625c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x6f625c` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6f625c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f625c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f625c` | **INT_ADD** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x6f625c` | **CAST** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 27 | `0x6f625c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 28 | `0x6f6274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff00000000, 8)` | Store value to memory address |
| 29 | `0x6f6274` | **PTRADD** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6f6274` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f6274` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f6274` | **INT_ADD** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x6f6274` | **CAST** | `(unique, 0x1000012f, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 34 | `0x6f6274` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 35 | `0x6f6278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x1000013f, 8)` | Store value to memory address |
| 36 | `0x6f6278` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x935930, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f6278` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f6278` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f6278` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000017, 8)` | Type cast without changing bit representation |
| 40 | `0x6f6284` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x6f6284` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f6284` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000001f, 8), (register, 0x40a0, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6f6284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b7, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f628c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x6f6290` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x6f6294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 47 | `0x6f6294` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f6294` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000002f, 8), (register, 0x40a0, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6f6294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c7, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f629c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000147, 8)` | Return from current function |
| 51 | `0x6f629c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (unique, 0x3b500, 8) | ? | — | 54 | 123 | 69 |
| piVar1 | (unique, 0x10000107, 8) | ? | — | 123 | 205 | 82 |
| piVar1 | (unique, 0x1000010f, 8) | ? | — | 123 | 206 | 83 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 54 | 204 | 150 |
| this_00 | (register, 0x4000, 8) | ? | — | 57 | 190 | 133 |
| this | (register, 0x4000, 8) | ? | — | 178 | 179 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseAttractorPartner * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar1 | (unique, 0x3b500, 8) | 0x6f623c | LOAD@0x6f6240 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6218 | — |
| block_1 | BlockNode | B1 | 0x6f623c | — |
| block_2 | BlockNode | B2 | 0x6f623c | — |
| stmt_0 | StmtNode | load | 0x6f6224 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f6224 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6f6228 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f6228 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f6230 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f6234 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f6238 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x6f623c | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f623c | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000107, 8), (unique, 0x1000010f, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f623c | 9 |
| expr_19 | ExprNode | (unique, 0x10000107, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f623c | 10 |
| expr_21 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6f6240 | 11 |
| expr_23 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f6240 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f6240 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_28 | StmtNode | call | 0x6f6244 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6f624c | 15 |
| expr_31 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6f6258 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f6258 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f6258 | 18 |
| expr_37 | ExprNode | (unique, 0x10000067, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f6258 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f6258 | 20 |
| expr_41 | ExprNode | (unique, 0x10000117, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6f625c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f625c | 22 |
| expr_45 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f625c | 23 |
| expr_47 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f625c | 24 |
| expr_49 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f625c | 25 |
| expr_51 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f625c | 26 |
| expr_53 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000df, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f625c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000127, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6f6274 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f6274 | 29 |
| expr_59 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f6274 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f6274 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f6274 | 32 |
| expr_65 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f6274 | 33 |
| expr_67 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f6274 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000137, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6f6278 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x1000013f, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f6278 | 36 |
| expr_73 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x935930, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f6278 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f6278 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f6278 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000017, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6f6284 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f6284 | 41 |
| expr_83 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f6284 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000001f, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x6f6284 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b7, 8), (const, 0x6c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f628c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f6290 | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | store | 0x6f6294 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f6294 | 47 |
| expr_95 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f6294 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000002f, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x6f6294 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c7, 8), (const, 0x6c, 8) | — | — |
| stmt_100 | StmtNode | return | 0x6f629c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (unique, 0x10000147, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f629c | 51 |
| expr_103 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6224 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f6224 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6f6228 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6f6228 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f6230 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6f6234 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6f6238 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x6f623c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6f623c | (unique, 0x3b500, 8) = phi((unique, 0x10000107, 8), (unique, 0x1000010f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000107, 8), (unique, 0x1000010f, 8) | inferred |
| 9 | 0x6f623c | (unique, 0x10000107, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000107, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x6f623c | (unique, 0x1000010f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000010f, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x6f6240 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 12 | 0x6f6240 | (register, 0x40a0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a0, 8) | (unique, 0x4cd00, 4) | inferred |
| 13 | 0x6f6240 | (register, 0x40a0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a0, 8) | (unique, 0x4cd00, 4) | inferred |
| 14 | 0x6f6244 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 15 | 0x6f624c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x6f6258 | *((unique, 0x10000117, 8)) = (unique, 0x4cd00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x4cd00, 4) | exact |
| 17 | 0x6f6258 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x6f6258 | (unique, 0x10000067, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f6258 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f6258 | (unique, 0x10000117, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x10000117, 8) | (unique, 0x100000d7, 8) | inferred |
| 21 | 0x6f625c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 22 | 0x6f625c | (unique, 0x1000006f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x6f625c | (unique, 0x10000077, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f625c | (unique, 0x100000df, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0x100000df, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6f625c | (unique, 0x10000127, 8) = (unique, 0x1000011f, 8) + (const, 0x4, 8) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0x4, 8) | exact |
| 26 | 0x6f625c | (unique, 0x1000011f, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000df, 8) | inferred |
| 27 | 0x6f625c | (unique, 0xc000, 8) = cast((unique, 0x10000127, 8)) | (unique, 0xc000, 8) | (unique, 0x10000127, 8) | inferred |
| 28 | 0x6f6274 | *((unique, 0xcb00, 8)) = (const, 0xffffffff00000000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff00000000, 8) | exact |
| 29 | 0x6f6274 | (unique, 0x10000087, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x6f6274 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6f6274 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f6274 | (unique, 0x10000137, 8) = (unique, 0x1000012f, 8) + (const, 0x4, 8) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0x4, 8) | exact |
| 33 | 0x6f6274 | (unique, 0x1000012f, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0x1000012f, 8) | (unique, 0x100000ef, 8) | inferred |
| 34 | 0x6f6274 | (unique, 0xcb00, 8) = cast((unique, 0x10000137, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000137, 8) | inferred |
| 35 | 0x6f6278 | *((unique, 0x100000ff, 8)) = (unique, 0x1000013f, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x1000013f, 8) | exact |
| 36 | 0x6f6278 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x935930, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x935930, 8) | inferred |
| 37 | 0x6f6278 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f6278 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6f6278 | (unique, 0x1000013f, 8) = cast((unique, 0x10000017, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000017, 8) | inferred |
| 40 | 0x6f6284 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x6f6284 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 42 | 0x6f6284 | (unique, 0x100000b7, 8) = ptradd((unique, 0x1000001f, 8), (register, 0x40a0, 8), (const, 0x70, 8)) | (unique, 0x100000b7, 8) | (unique, 0x1000001f, 8), (register, 0x40a0, 8), (const, 0x70, 8) | inferred |
| 43 | 0x6f6284 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b7, 8), (const, 0x6c, 8) | inferred |
| 44 | 0x6f628c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x6f6290 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 46 | 0x6f6294 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 47 | 0x6f6294 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 48 | 0x6f6294 | (unique, 0x100000c7, 8) = ptradd((unique, 0x1000002f, 8), (register, 0x40a0, 8), (const, 0x70, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000002f, 8), (register, 0x40a0, 8), (const, 0x70, 8) | inferred |
| 49 | 0x6f6294 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c7, 8), (const, 0x6c, 8) | inferred |
| 50 | 0x6f629c | return (unique, 0x10000147, 8) |  | (const, 0x0, 8), (unique, 0x10000147, 8) | inferred |
| 51 | 0x6f629c | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6218\n0x6f623c"]
    BB1["Block 1\n0x6f623c\n0x6f623c"]
    BB2["Block 2\n0x6f623c\n0x6f629c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6218 | 0x6f623c | 0 | 2 |
| 1 | 0x6f623c | 0x6f623c | 1 | 1 |
| 2 | 0x6f623c | 0x6f629c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6218\n0x6f629f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6218 | 0x6f629f | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseAttractorPartner * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000ff, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000147 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6f6244` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f624c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fc18` | — | — | INDIRECTION | No | Yes |
| `0x8eeb58` | — | — | DATA | No | Yes |
| `0x935350` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseAttractorPartner::CreateFirstSubTask | CTaskComplexUseAttractorPartner | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseAttractorPartner`

```mermaid
classDiagram
    class CTaskComplexUseAttractorPartner {
        CTaskComplex super_CTaskComplex
        bool m_bIsLeader
        CScriptedEffectPair * m_pCurrentPair
        CTaskComplexUseAttractorPartner()
        virtual ~CTaskComplexUseAttractorPartner()
        virtual ~CTaskComplexUseAttractorPartner()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9352e8`
