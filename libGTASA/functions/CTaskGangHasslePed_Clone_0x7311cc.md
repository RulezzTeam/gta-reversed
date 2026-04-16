# Function: `Clone`

> **Qualified Name:** `CTaskGangHasslePed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7311cc` |
| **Signature** | `CTask * Clone(CTaskGangHasslePed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskGangHasslePed` |
| **Class** | `CTaskGangHasslePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7311cc` .. `0x731243` |

## Function Metadata

**Comment:**

TaskGangs.h:389
DWARF DIE: fa0fff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskGangHasslePed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7311cc
 * Qualified namespace: CTaskGangHasslePed
 * Class / struct (namespace): CTaskGangHasslePed
 * Signature: CTask * Clone(CTaskGangHasslePed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTask * | CTask
 * TYPE: CTaskGangHasslePed * | CTaskGangHasslePed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.h:389
   DWARF DIE: fa0fff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskGangHasslePed * this) */

CTask * __thiscall CTaskGangHasslePed::Clone(CTaskGangHasslePed *this)

{
  CPed *this_00;
  CTask *pCVar1;
  int32 iVar2;
  CTaskComplex *this_01;
  
  this_01 = CTask::operator_new(0x40);
  this_00 = this->m_pPed;
  pCVar1 = *(CTask **)&this->m_hassleType;
  iVar2 = this->m_hassleTimeMax;
                    /* Begin: inline void CTaskGangHasslePed(CTaskGangHasslePed * this, CPed * pPed,
                       int32 hassleType, int32 minTime, int32 maxTime) */
  CTaskComplex::CTaskComplex(this_01);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_01[2].super_CTask.m_pParent = 0;
  this_01[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskGangHasslePed_009389d0;
  this_01[1].super_CTask._vptr_CTask = (_func_int **)this_00;
  this_01[1].super_CTask.m_pParent = pCVar1;
  *(int32 *)&this_01[1].m_pSubTask = iVar2;
  *(undefined1 *)((long)&this_01[1].m_pSubTask + 4) = 0;
  if (this_00 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)(this_01 + 1));
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7311e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x7311e8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x7311e8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8)` | Load value from memory address |
| 3 | `0x7311e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7311e8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7311e8` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 6 | `0x7311ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7311ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7311f4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x731204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x731204` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x731204` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x731204` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x731204` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 14 | `0x731208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x731208` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x731208` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x731208` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x731210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x100000f4, 8)` | Store value to memory address |
| 19 | `0x731210` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9389d0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x731210` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x731210` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x731210` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 23 | `0x731214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000fc, 8)` | Store value to memory address |
| 24 | `0x731214` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x731214` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x731214` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x731214` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 28 | `0x731218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 29 | `0x731218` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x731218` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x731218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73121c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x73121c` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x73121c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73121c` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 36 | `0x731220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x731220` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x731220` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x731220` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x731220` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 41 | `0x731220` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 42 | `0x731224` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x731224` | **CBRANCH** | `` | `(ram, 0x731230, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x73122c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000011c, 8), (unique, 0x10000124, 8)` | Direct function call |
| 45 | `0x73122c` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 46 | `0x73122c` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 47 | `0x731230` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 48 | `0x731240` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000012c, 8)` | Return from current function |
| 49 | `0x731240` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 28 | 183 | 155 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 36 | 67 | 31 |
| pCVar1 | (unique, 0x48700, 8) | ? | — | 32 | 65 | 33 |
| this | (register, 0x4000, 8) | ? | — | 167 | 169 | 2 |
| this_00 | (unique, 0x48400, 8) | ? | — | 30 | 198 | 168 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskGangHasslePed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 21

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7311cc | — |
| block_1 | BlockNode | B1 | 0x731228 | — |
| block_2 | BlockNode | B2 | 0x731230 | — |
| stmt_0 | StmtNode | call | 0x7311e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7311e8 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7311e8 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100000e4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7311e8 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7311e8 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7311e8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7311ec | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7311ec | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7311f4 | 8 |
| expr_17 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x731204 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x731204 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x731204 | 11 |
| expr_23 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x731204 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x731204 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ec, 8) (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | store | 0x731208 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x731208 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x731208 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x731208 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x731210 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x100000f4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x731210 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9389d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x731210 | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x731210 | 21 |
| expr_43 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x731210 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_46 | StmtNode | store | 0x731214 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x731214 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x731214 | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x731214 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x731214 | 27 |
| expr_55 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x48400, 8) | — | — |
| stmt_56 | StmtNode | store | 0x731218 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x731218 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x731218 | 30 |
| expr_61 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x731218 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x73121c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x73121c | 33 |
| expr_67 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73121c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73121c | 35 |
| expr_71 | ExprNode | (unique, 0x10000104, 8) (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x731220 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x731220 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x731220 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x731220 | 39 |
| expr_79 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x731220 | 40 |
| expr_81 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x731220 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000114, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x731224 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x731224 | 43 |
| expr_87 | ExprNode | None (ram, 0x731230, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x73122c | 44 |
| expr_89 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000011c, 8), (unique, 0x10000124, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73122c | 45 |
| expr_91 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x48400, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73122c | 46 |
| expr_93 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x731230 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | return | 0x731240 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (unique, 0x1000012c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x731240 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7311e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x7311e8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x7311e8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100000e4, 8) | exact |
| 3 | 0x7311e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7311e8 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x7311e8 | (unique, 0x100000e4, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100000e4, 8) | (unique, 0x48500, 8) | inferred |
| 6 | 0x7311ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7311ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x7311f4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x731204 | *((unique, 0x100000ec, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (const, 0x0, 2) | exact |
| 10 | 0x731204 | (unique, 0x1000003c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 11 | 0x731204 | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x731204 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 13 | 0x731204 | (unique, 0x100000ec, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000ec, 8) | (unique, 0xbe00, 8) | inferred |
| 14 | 0x731208 | *((unique, 0x100000c4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 8) | exact |
| 15 | 0x731208 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 16 | 0x731208 | (unique, 0x1000005c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 17 | 0x731208 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x731210 | *((unique, 0x100000cc, 8)) = (unique, 0x100000f4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x100000f4, 8) | exact |
| 19 | 0x731210 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9389d0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9389d0, 8) | inferred |
| 20 | 0x731210 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x731210 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 22 | 0x731210 | (unique, 0x100000f4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000001c, 8) | inferred |
| 23 | 0x731214 | *((unique, 0x100000d4, 8)) = (unique, 0x100000fc, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x100000fc, 8) | exact |
| 24 | 0x731214 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x731214 | (unique, 0x10000074, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x731214 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 27 | 0x731214 | (unique, 0x100000fc, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000fc, 8) | (unique, 0x48400, 8) | inferred |
| 28 | 0x731218 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 29 | 0x731218 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x731218 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 31 | 0x731218 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 32 | 0x73121c | *((unique, 0x10000104, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x73121c | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 34 | 0x73121c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8), (const, 0x10, 8) | inferred |
| 35 | 0x73121c | (unique, 0x10000104, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000104, 8) | (unique, 0xc000, 8) | inferred |
| 36 | 0x731220 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 37 | 0x731220 | (unique, 0x100000a4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x731220 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x10, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x10, 8) | inferred |
| 39 | 0x731220 | (unique, 0x10000114, 8) = (unique, 0x1000010c, 8) + (const, 0x4, 8) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x4, 8) | exact |
| 40 | 0x731220 | (unique, 0x1000010c, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000ac, 8) | inferred |
| 41 | 0x731220 | (unique, 0xbc00, 8) = cast((unique, 0x10000114, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000114, 8) | inferred |
| 42 | 0x731224 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 43 | 0x731224 | if ((unique, 0x31600, 1)) goto (ram, 0x731230, 1) |  | (ram, 0x731230, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x73122c | (ram, 0x325aa0, 8)((unique, 0x1000011c, 8), (unique, 0x10000124, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000011c, 8), (unique, 0x10000124, 8) | inferred |
| 45 | 0x73122c | (unique, 0x1000011c, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000011c, 8) | (unique, 0x48400, 8) | inferred |
| 46 | 0x73122c | (unique, 0x10000124, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000124, 8) | (register, 0x4008, 8) | inferred |
| 47 | 0x731230 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x731240 | return (unique, 0x1000012c, 8) |  | (const, 0x0, 8), (unique, 0x1000012c, 8) | inferred |
| 49 | 0x731240 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x7311cc\n0x731224"]
    BB1["Block 1\n0x731228\n0x73122c"]
    BB2["Block 2\n0x731230\n0x731240"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7311cc | 0x731224 | 0 | 2 |
| 1 | 0x731228 | 0x73122c | 1 | 1 |
| 2 | 0x731230 | 0x731240 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7311cc\n0x731227"]
    BB1["Block 1\n0x731228\n0x73122f"]
    BB2["Block 2\n0x731230\n0x731243"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7311cc | 0x731227 | 23 |
| 1 | 0x731228 | 0x73122f | 2 |
| 2 | 0x731230 | 0x731243 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGangHasslePed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000012c |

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
| `operator_new` | `CTask` | `0x32c460` | `0x7311e4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7311f4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x73122c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882770` | — | — | INDIRECTION | No | Yes |
| `0x8f9a58` | — | — | DATA | No | Yes |
| `0x9389e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskGangHasslePed::Clone | CTaskGangHasslePed | WRITE | Yes | Yes |

## Class Context: `CTaskGangHasslePed`

```mermaid
classDiagram
    class CTaskGangHasslePed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_hassleType
        int32 m_hassleTimeMin
        int32 m_hassleTimeMax
        ~CTaskGangHasslePed()
        CTaskGangHasslePed()
        CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9389c0`
