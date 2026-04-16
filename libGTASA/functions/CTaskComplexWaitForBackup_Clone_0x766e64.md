# Function: `Clone`

> **Qualified Name:** `CTaskComplexWaitForBackup::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x766e64` |
| **Signature** | `CTask * Clone(CTaskComplexWaitForBackup * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWaitForBackup` |
| **Class** | `CTaskComplexWaitForBackup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x766e64` .. `0x766eef` |

## Function Metadata

**Comment:**

TaskThreatResponse.h:117
DWARF DIE: 108dad7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexWaitForBackup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x766e64
 * Qualified namespace: CTaskComplexWaitForBackup
 * Class / struct (namespace): CTaskComplexWaitForBackup
 * Signature: CTask * Clone(CTaskComplexWaitForBackup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * * | CTask
 * TYPE: float | float
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWaitForBackup * | CTaskComplexWaitForBackup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.h:117
   DWARF DIE: 108dad7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexWaitForBackup * this) */

CTask * __thiscall CTaskComplexWaitForBackup::Clone(CTaskComplexWaitForBackup *this)

{
  CPed *this_00;
  float fVar1;
  CTaskComplex *this_01;
  CTask **ppAddress;
  CPed *this_02;
  CTask **ppAddress_00;
  
  this_01 = CTask::operator_new(0x40);
  this_00 = this->m_pAggressorPed;
  this_02 = this->m_pBackupPed;
  fVar1 = this->m_fWaitDistance;
                    /* Begin: inline void CTaskComplexWaitForBackup(CTaskComplexWaitForBackup *
                       this, CPed * pAggressorPed, CPed * pBackupPed, float fWaitDistance) */
  CTaskComplex::CTaskComplex(this_01);
  *(float *)&this_01[1].super_CTask._vptr_CTask = fVar1;
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexWaitForBackup_0093b7d8;
  ppAddress = &this_01[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_00;
  ppAddress_00 = &this_01[1].m_pSubTask;
  *ppAddress_00 = (CTask *)this_02;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_01[2].super_CTask.m_pParent = 0;
  this_01[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  if (this_00 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)ppAddress);
    this_02 = (CPed *)*ppAddress_00;
  }
  if (this_02 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_02,(CEntity **)ppAddress_00);
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x766e7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x766e80` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x766e80` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x766e80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x766e80` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x766e84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x766e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x766e8c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x766e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x766e98` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x766e98` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x766e98` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x766e98` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 13 | `0x766ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x100000de, 8)` | Store value to memory address |
| 14 | `0x766ea8` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x93b7d8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x766ea8` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x766ea8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x766ea8` | **CAST** | `(unique, 0x100000de, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 18 | `0x766eac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000e6, 8)` | Store value to memory address |
| 19 | `0x766eac` | **PTRADD** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x766eac` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x766eac` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000066, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x766eac` | **CAST** | `(unique, 0x100000e6, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 23 | `0x766eb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x100000ee, 8)` | Store value to memory address |
| 24 | `0x766eb0` | **PTRADD** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x766eb0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000076, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x766eb0` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 27 | `0x766eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x0, 2)` | Store value to memory address |
| 28 | `0x766eb4` | **PTRADD** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x766eb4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x766eb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x766eb4` | **CAST** | `(unique, 0x100000f6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 32 | `0x766eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x766eb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x766eb8` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x766eb8` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x766ebc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x766ebc` | **CBRANCH** | `` | `(ram, 0x766ecc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x766ec4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000fe, 8), (unique, 0x10000106, 8)` | Direct function call |
| 39 | `0x766ec4` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 40 | `0x766ec4` | **CAST** | `(unique, 0x10000106, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 41 | `0x766ec8` | **LOAD** | `(unique, 0x1000010e, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 42 | `0x766ec8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 43 | `0x766ecc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x766ecc` | **CBRANCH** | `` | `(ram, 0x766edc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x766ecc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x48700, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x766ed8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000116, 8), (unique, 0x1000011e, 8)` | Direct function call |
| 47 | `0x766ed8` | **CAST** | `(unique, 0x10000116, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 48 | `0x766ed8` | **CAST** | `(unique, 0x1000011e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 49 | `0x766edc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x766eec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000126, 8)` | Return from current function |
| 51 | `0x766eec` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress_00 | (register, 0x40a8, 8) | ? | — | 62 | 236 | 174 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 36 | 45 | 9 |
| this_01 | (register, 0x4000, 8) | ? | — | 28 | 220 | 192 |
| ppAddress | (register, 0x4008, 8) | ? | — | 59 | 233 | 174 |
| this_02 | (unique, 0x48700, 8) | ? | — | 32 | 230 | 198 |
| this_02 | (register, 0x40a0, 8) | ? | — | 77 | 235 | 158 |
| this_02 | (register, 0x40a0, 8) | ? | — | 162 | 234 | 72 |
| this_00 | (unique, 0x48400, 8) | ? | — | 30 | 232 | 202 |
| this | (register, 0x4000, 8) | ? | — | 206 | 208 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWaitForBackup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (register, 0x40a0, 8) | 0x766ecc | INT_NOTEQUAL@0x766ecc, CAST@0x766ed8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 33

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x766e64 | — |
| block_1 | BlockNode | B1 | 0x766ec0 | — |
| block_2 | BlockNode | B2 | 0x766ecc | — |
| block_3 | BlockNode | B3 | 0x766ed0 | — |
| block_4 | BlockNode | B4 | 0x766edc | — |
| stmt_0 | StmtNode | call | 0x766e7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x766e80 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x766e80 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x766e80 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x766e80 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x766e84 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x766e84 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | call | 0x766e8c | 7 |
| expr_15 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x766e98 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d6, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x766e98 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x766e98 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x766e98 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x766e98 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_26 | StmtNode | store | 0x766ea8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x100000de, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x766ea8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x93b7d8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x766ea8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x766ea8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x766ea8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000de, 8) (unique, 0x10000026, 8) | — | — |
| stmt_36 | StmtNode | store | 0x766eac | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000e6, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x766eac | 19 |
| expr_39 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x766eac | 20 |
| expr_41 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x766eac | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (unique, 0x10000066, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x766eac | 22 |
| expr_45 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x48400, 8) | — | — |
| stmt_46 | StmtNode | store | 0x766eb0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x100000ee, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x766eb0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x766eb0 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000076, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x766eb0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x48700, 8) | — | — |
| stmt_54 | StmtNode | store | 0x766eb4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x766eb4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x766eb4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x766eb4 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008e, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x766eb4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | store | 0x766eb8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x766eb8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x766eb8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x766eb8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x766ebc | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x766ebc | 37 |
| expr_75 | ExprNode | None (ram, 0x766ecc, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x766ec4 | 38 |
| expr_77 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000fe, 8), (unique, 0x10000106, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x766ec4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x48400, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x766ec4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000106, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | load | 0x766ec8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000010e, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x766ec8 | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x766ecc | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x766ecc | 44 |
| expr_89 | ExprNode | None (ram, 0x766edc, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x766ecc | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 8) (unique, 0x48700, 8), (register, 0x40a0, 8) | — | — |
| stmt_92 | StmtNode | call | 0x766ed8 | 46 |
| expr_93 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000116, 8), (unique, 0x1000011e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x766ed8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000116, 8) (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x766ed8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011e, 8) (register, 0x40a8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x766edc | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | return | 0x766eec | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (unique, 0x10000126, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x766eec | 51 |
| expr_103 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x766e7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x766e80 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x766e80 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x766e80 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x766e80 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x766e84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x766e84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x766e8c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x766e98 | *((unique, 0x100000d6, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d6, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x766e98 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 10 | 0x766e98 | (unique, 0x1000004e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x766e98 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 12 | 0x766e98 | (unique, 0x100000d6, 8) = cast((unique, 0x100000ae, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ae, 8) | inferred |
| 13 | 0x766ea8 | *((unique, 0x100000b6, 8)) = (unique, 0x100000de, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x100000de, 8) | exact |
| 14 | 0x766ea8 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x93b7d8, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x93b7d8, 8) | inferred |
| 15 | 0x766ea8 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x766ea8 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 17 | 0x766ea8 | (unique, 0x100000de, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x100000de, 8) | (unique, 0x10000026, 8) | inferred |
| 18 | 0x766eac | *((register, 0x4008, 8)) = (unique, 0x100000e6, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000e6, 8) | exact |
| 19 | 0x766eac | (unique, 0x1000005e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x766eac | (unique, 0x10000066, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 21 | 0x766eac | (register, 0x4008, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000066, 8), (const, 0x8, 8) | inferred |
| 22 | 0x766eac | (unique, 0x100000e6, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000e6, 8) | (unique, 0x48400, 8) | inferred |
| 23 | 0x766eb0 | *((register, 0x40a8, 8)) = (unique, 0x100000ee, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x100000ee, 8) | exact |
| 24 | 0x766eb0 | (unique, 0x10000076, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x766eb0 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x10000076, 8), (const, 0x10, 8) | inferred |
| 26 | 0x766eb0 | (unique, 0x100000ee, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100000ee, 8) | (unique, 0x48700, 8) | inferred |
| 27 | 0x766eb4 | *((unique, 0x100000f6, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x0, 2) | exact |
| 28 | 0x766eb4 | (unique, 0x10000086, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 29 | 0x766eb4 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 30 | 0x766eb4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008e, 8), (const, 0x8, 8) | inferred |
| 31 | 0x766eb4 | (unique, 0x100000f6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000f6, 8) | (unique, 0xbe00, 8) | inferred |
| 32 | 0x766eb8 | *((unique, 0x100000ce, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x0, 8) | exact |
| 33 | 0x766eb8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 34 | 0x766eb8 | (unique, 0x100000a6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 35 | 0x766eb8 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 36 | 0x766ebc | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 37 | 0x766ebc | if ((unique, 0x31600, 1)) goto (ram, 0x766ecc, 1) |  | (ram, 0x766ecc, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x766ec4 | (ram, 0x325aa0, 8)((unique, 0x100000fe, 8), (unique, 0x10000106, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000fe, 8), (unique, 0x10000106, 8) | inferred |
| 39 | 0x766ec4 | (unique, 0x100000fe, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000fe, 8) | (unique, 0x48400, 8) | inferred |
| 40 | 0x766ec4 | (unique, 0x10000106, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000106, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x766ec8 | (unique, 0x1000010e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000010e, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 42 | 0x766ec8 | (register, 0x40a0, 8) = cast((unique, 0x1000010e, 8)) | (register, 0x40a0, 8) | (unique, 0x1000010e, 8) | inferred |
| 43 | 0x766ecc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x766ecc | if ((unique, 0x31600, 1)) goto (ram, 0x766edc, 1) |  | (ram, 0x766edc, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x766ecc | (register, 0x40a0, 8) = phi((unique, 0x48700, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x48700, 8), (register, 0x40a0, 8) | inferred |
| 46 | 0x766ed8 | (ram, 0x325aa0, 8)((unique, 0x10000116, 8), (unique, 0x1000011e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000116, 8), (unique, 0x1000011e, 8) | inferred |
| 47 | 0x766ed8 | (unique, 0x10000116, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000116, 8) | (register, 0x40a0, 8) | inferred |
| 48 | 0x766ed8 | (unique, 0x1000011e, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000011e, 8) | (register, 0x40a8, 8) | inferred |
| 49 | 0x766edc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x766eec | return (unique, 0x10000126, 8) |  | (const, 0x0, 8), (unique, 0x10000126, 8) | inferred |
| 51 | 0x766eec | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x766e64\n0x766ebc"]
    BB1["Block 1\n0x766ec0\n0x766ec8"]
    BB2["Block 2\n0x766ecc\n0x766ecc"]
    BB3["Block 3\n0x766ed0\n0x766ed8"]
    BB4["Block 4\n0x766edc\n0x766eec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x766e64 | 0x766ebc | 0 | 2 |
| 1 | 0x766ec0 | 0x766ec8 | 1 | 1 |
| 2 | 0x766ecc | 0x766ecc | 2 | 2 |
| 3 | 0x766ed0 | 0x766ed8 | 1 | 1 |
| 4 | 0x766edc | 0x766eec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x766e64\n0x766ebf"]
    BB1["Block 1\n0x766ec0\n0x766ecb"]
    BB2["Block 2\n0x766ecc\n0x766ecf"]
    BB3["Block 3\n0x766ed0\n0x766edb"]
    BB4["Block 4\n0x766edc\n0x766eef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x766e64 | 0x766ebf | 23 |
| 1 | 0x766ec0 | 0x766ecb | 3 |
| 2 | 0x766ecc | 0x766ecf | 1 |
| 3 | 0x766ed0 | 0x766edb | 3 |
| 4 | 0x766edc | 0x766eef | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWaitForBackup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000d6, 8) |
| global_write | addr: (unique, 0x100000b6, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x100000f6, 8) |
| global_write | addr: (unique, 0x100000ce, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000126 |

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
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x766e7c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x766e8c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x766ec4` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x766ed8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884460` | — | — | INDIRECTION | No | Yes |
| `0x901478` | — | — | DATA | No | Yes |
| `0x93b7e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWaitForBackup::Clone | CTaskComplexWaitForBackup | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWaitForBackup`

```mermaid
classDiagram
    class CTaskComplexWaitForBackup {
        CTaskComplex super_CTaskComplex
        float m_fWaitDistance
        CPed * m_pAggressorPed
        CPed * m_pBackupPed
        CTaskTimer m_timer
        CTaskComplexWaitForBackup()
        CreateTask()
        CreateTask()
        CTaskComplexWaitForBackup()
        virtual ~CTaskComplexWaitForBackup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b7c8`
