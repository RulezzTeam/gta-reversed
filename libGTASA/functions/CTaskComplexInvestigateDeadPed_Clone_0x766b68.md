# Function: `Clone`

> **Qualified Name:** `CTaskComplexInvestigateDeadPed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x766b68` |
| **Signature** | `CTask * Clone(CTaskComplexInvestigateDeadPed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexInvestigateDeadPed` |
| **Class** | `CTaskComplexInvestigateDeadPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x766b68` .. `0x766bd3` |

## Function Metadata

**Comment:**

TaskThreatResponse.h:26
DWARF DIE: 108d6b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexInvestigateDeadPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x766b68
 * Qualified namespace: CTaskComplexInvestigateDeadPed
 * Class / struct (namespace): CTaskComplexInvestigateDeadPed
 * Signature: CTask * Clone(CTaskComplexInvestigateDeadPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexInvestigateDeadPed * | CTaskComplexInvestigateDeadPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.h:26
   DWARF DIE: 108d6b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexInvestigateDeadPed * this) */

CTask * __thiscall CTaskComplexInvestigateDeadPed::Clone(CTaskComplexInvestigateDeadPed *this)

{
  CTaskComplex *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x50);
  this_01 = this->m_pDeadPed;
                    /* Begin: inline void
                       CTaskComplexInvestigateDeadPed(CTaskComplexInvestigateDeadPed * this, CPed *
                       pDeadPed) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexInvestigateDeadPed_0093b6e8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[1].m_pSubTask = 0;
  this_00[1].super_CTask.m_pParent = (CTask *)0x0;
  *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  *(undefined8 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0;
  *(undefined8 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x766b7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x766b80` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x766b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x766b88` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x766ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x10000114, 8)` | Store value to memory address |
| 5 | `0x766ba0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x93b6e8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x766ba0` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x766ba0` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x766ba0` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 9 | `0x766ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x1000011c, 8)` | Store value to memory address |
| 10 | `0x766ba4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x766ba4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x766ba4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x766ba4` | **CAST** | `(unique, 0x1000011c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 14 | `0x766ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 2)` | Store value to memory address |
| 15 | `0x766ba8` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x766ba8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000054, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x766ba8` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 18 | `0x766bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x766bac` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x766bac` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x766bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x766bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x766bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x766bb0` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x766bb0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x766bb0` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x766bb0` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x766bb0` | **INT_ADD** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x766bb0` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x766bb0` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x4, 8)` | Integer addition |
| 31 | `0x766bb0` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 32 | `0x766bb0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 33 | `0x766bb0` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 34 | `0x766bb0` | **CAST** | `(unique, 0x1000001b, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 35 | `0x766bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x766bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x766bb4` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x766bb4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x766bb4` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x766bb4` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x766bb4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x766bb4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x766bb4` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x766bb4` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 45 | `0x766bb4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 46 | `0x766bb4` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 47 | `0x766bb4` | **CAST** | `(unique, 0x10000023, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 48 | `0x766bb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x766bb8` | **CBRANCH** | `` | `(ram, 0x766bc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x766bc0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000016c, 8), (unique, 0x10000174, 8)` | Direct function call |
| 51 | `0x766bc0` | **CAST** | `(unique, 0x1000016c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 52 | `0x766bc0` | **CAST** | `(unique, 0x10000174, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 53 | `0x766bc8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 54 | `0x766bd0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000017c, 8)` | Return from current function |
| 55 | `0x766bd0` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 160 | 160 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 178 | 156 |
| this_01 | (register, 0x40a0, 8) | ? | — | 24 | 199 | 175 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexInvestigateDeadPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 16

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x766b68 | — |
| block_1 | BlockNode | B1 | 0x766bbc | — |
| block_2 | BlockNode | B2 | 0x766bc4 | — |
| stmt_0 | StmtNode | call | 0x766b7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x766b80 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x766b80 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x766b88 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x766ba0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x10000114, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x766ba0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x93b6e8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x766ba0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x766ba0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x766ba0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x766ba4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x766ba4 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x766ba4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x766ba4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x766ba4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000011c, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x766ba8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x766ba8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x766ba8 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000054, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x766ba8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000124, 8) (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | store | 0x766bac | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x766bac | 19 |
| expr_39 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x766bac | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x766bac | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x766bb0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x766bb0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x766bb0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x766bb0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x766bb0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x766bb0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x766bb0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x766bb0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x766bb0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x766bb0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x766bb0 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000134, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x766bb0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x766bb0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x10000144, 8) | — | — |
| stmt_70 | StmtNode | store | 0x766bb4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x766bb4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x766bb4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x766bb4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x766bb4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x766bb4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x766bb4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x766bb4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x766bb4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x766bb4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x766bb4 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000154, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x766bb4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000104, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x766bb4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000023, 8) (unique, 0x10000164, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x766bb8 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x766bb8 | 49 |
| expr_99 | ExprNode | None (ram, 0x766bc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x766bc0 | 50 |
| expr_101 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000016c, 8), (unique, 0x10000174, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x766bc0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000016c, 8) (register, 0x40a0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x766bc0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000174, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x766bc8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | return | 0x766bd0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x766bd0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x766b7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x766b80 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x766b80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x766b88 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x766ba0 | *((unique, 0x100000dc, 8)) = (unique, 0x10000114, 8) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x10000114, 8) | exact |
| 5 | 0x766ba0 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x93b6e8, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x93b6e8, 8) | inferred |
| 6 | 0x766ba0 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x766ba0 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x766ba0 | (unique, 0x10000114, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000002c, 8) | inferred |
| 9 | 0x766ba4 | *((unique, 0x100000e4, 8)) = (unique, 0x1000011c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x1000011c, 8) | exact |
| 10 | 0x766ba4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x766ba4 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x766ba4 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x766ba4 | (unique, 0x1000011c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000011c, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x766ba8 | *((unique, 0x10000124, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 2) | exact |
| 15 | 0x766ba8 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x766ba8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000054, 8), (const, 0x10, 8) | inferred |
| 17 | 0x766ba8 | (unique, 0x10000124, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000124, 8) | (unique, 0xbe00, 8) | inferred |
| 18 | 0x766bac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x766bac | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x766bac | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 21 | 0x766bac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x766bb0 | *((unique, 0x1000001b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001b, 8), (const, 0x0, 8) | exact |
| 23 | 0x766bb0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 24 | 0x766bb0 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 25 | 0x766bb0 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x766bb0 | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 27 | 0x766bb0 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x10, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x10, 8) | inferred |
| 28 | 0x766bb0 | (unique, 0x10000144, 8) = (unique, 0x1000013c, 8) + (const, 0x4, 8) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x4, 8) | exact |
| 29 | 0x766bb0 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 30 | 0x766bb0 | (unique, 0x10000134, 8) = (unique, 0x1000012c, 8) + (const, 0x4, 8) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x4, 8) | exact |
| 31 | 0x766bb0 | (unique, 0x1000012c, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000f4, 8) | inferred |
| 32 | 0x766bb0 | (unique, 0xcb00, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000134, 8) | inferred |
| 33 | 0x766bb0 | (unique, 0x1000013c, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000009c, 8) | inferred |
| 34 | 0x766bb0 | (unique, 0x1000001b, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x1000001b, 8) | (unique, 0x10000144, 8) | inferred |
| 35 | 0x766bb4 | *((unique, 0x10000023, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8) | exact |
| 36 | 0x766bb4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 37 | 0x766bb4 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x766bb4 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x10, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x10, 8) | inferred |
| 39 | 0x766bb4 | (unique, 0x10000154, 8) = (unique, 0x1000014c, 8) + (const, 0x4, 8) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x4, 8) | exact |
| 40 | 0x766bb4 | (unique, 0x100000c4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 41 | 0x766bb4 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 42 | 0x766bb4 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 43 | 0x766bb4 | (unique, 0x10000164, 8) = (unique, 0x1000015c, 8) + (const, 0x4, 8) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x4, 8) | exact |
| 44 | 0x766bb4 | (unique, 0x1000014c, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000b4, 8) | inferred |
| 45 | 0x766bb4 | (unique, 0xcb00, 8) = cast((unique, 0x10000154, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000154, 8) | inferred |
| 46 | 0x766bb4 | (unique, 0x1000015c, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000104, 8) | inferred |
| 47 | 0x766bb4 | (unique, 0x10000023, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x10000023, 8) | (unique, 0x10000164, 8) | inferred |
| 48 | 0x766bb8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x766bb8 | if ((unique, 0x31600, 1)) goto (ram, 0x766bc4, 1) |  | (ram, 0x766bc4, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x766bc0 | (ram, 0x325aa0, 8)((unique, 0x1000016c, 8), (unique, 0x10000174, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000016c, 8), (unique, 0x10000174, 8) | inferred |
| 51 | 0x766bc0 | (unique, 0x1000016c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000016c, 8) | (register, 0x40a0, 8) | inferred |
| 52 | 0x766bc0 | (unique, 0x10000174, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000174, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x766bc8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x766bd0 | return (unique, 0x1000017c, 8) |  | (const, 0x0, 8), (unique, 0x1000017c, 8) | inferred |
| 55 | 0x766bd0 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x766b68\n0x766bb8"]
    BB1["Block 1\n0x766bbc\n0x766bc0"]
    BB2["Block 2\n0x766bc4\n0x766bd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x766b68 | 0x766bb8 | 0 | 2 |
| 1 | 0x766bbc | 0x766bc0 | 1 | 1 |
| 2 | 0x766bc4 | 0x766bd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x766b68\n0x766bbb"]
    BB1["Block 1\n0x766bbc\n0x766bc3"]
    BB2["Block 2\n0x766bc4\n0x766bd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x766b68 | 0x766bbb | 21 |
| 1 | 0x766bbc | 0x766bc3 | 2 |
| 2 | 0x766bc4 | 0x766bd3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexInvestigateDeadPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000001b, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000023, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000017c |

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
| `operator_new` | `CTask` | `0x32c460` | `0x766b7c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x766b88` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x766bc0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884430` | — | — | INDIRECTION | No | Yes |
| `0x9013b8` | — | — | DATA | No | Yes |
| `0x93b6f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexInvestigateDeadPed::Clone | CTaskComplexInvestigateDeadPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexInvestigateDeadPed`

```mermaid
classDiagram
    class CTaskComplexInvestigateDeadPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexInvestigateDeadPed()
        CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        ComputeTargetPos()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b6d8`
