# Function: `Clone`

> **Qualified Name:** `CTaskComplexWaitForPed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752d80` |
| **Signature** | `CTask * Clone(CTaskComplexWaitForPed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWaitForPed` |
| **Class** | `CTaskComplexWaitForPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x752d80` .. `0x752dfb` |

## Function Metadata

**Comment:**

TaskPartner.h:451
DWARF DIE: 101cece
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexWaitForPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x752d80
 * Qualified namespace: CTaskComplexWaitForPed
 * Class / struct (namespace): CTaskComplexWaitForPed
 * Signature: CTask * Clone(CTaskComplexWaitForPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexWaitForPed * | CTaskComplexWaitForPed
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.h:451
   DWARF DIE: 101cece
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexWaitForPed * this) */

CTask * __thiscall CTaskComplexWaitForPed::Clone(CTaskComplexWaitForPed *this)

{
  float fVar1;
  int32 iVar2;
  bool8 bVar3;
  CTaskComplex *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x40);
  this_01 = this->m_pPed;
  fVar1 = this->m_targetDist;
  iVar2 = this->m_timeout;
  bVar3 = this->m_lookAtPed;
                    /* Begin: inline void CTaskComplexWaitForPed(CTaskComplexWaitForPed * this, CPed
                       * pPed, float targetDist, int32 timeout, bool8 lookAtPed) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexWaitForPed_0093abc0;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(float *)&this_00[1].super_CTask.m_pParent = fVar1;
  *(int32 *)((long)&this_00[1].super_CTask.m_pParent + 4) = iVar2;
  *(bool8 *)&this_00[1].m_pSubTask = bVar3;
  CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752d9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x752da0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x752da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x752da4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x752da4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5 | `0x752da4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x752da4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x752da8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x752da8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x752db0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x752dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 11 | `0x752dc0` | **PTRADD** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x752dc0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x752dc0` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x752dc0` | **INT_ADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x4, 8)` | Integer addition |
| 15 | `0x752dc0` | **CAST** | `(unique, 0x10000103, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 16 | `0x752dc0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 17 | `0x752dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x752dc4` | **PTRADD** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x752dc4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x752dc4` | **INT_ADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x752dc4` | **CAST** | `(unique, 0x10000113, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 22 | `0x752dc4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 23 | `0x752dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x10000123, 8)` | Store value to memory address |
| 24 | `0x752dcc` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x93abc0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x752dcc` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x752dcc` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x752dcc` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 28 | `0x752dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x1000012b, 8)` | Store value to memory address |
| 29 | `0x752dd0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x752dd0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x752dd0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x752dd0` | **CAST** | `(unique, 0x1000012b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 33 | `0x752dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 34 | `0x752dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 35 | `0x752dd8` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x752dd8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x752dd8` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x752dd8` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x752dd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000093, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x752dd8` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x752dd8` | **INT_ADD** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x4, 8)` | Integer addition |
| 42 | `0x752dd8` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 43 | `0x752dd8` | **CAST** | `(unique, 0x1000013b, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 44 | `0x752dd8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 45 | `0x752ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 46 | `0x752ddc` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x752ddc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x752ddc` | **CAST** | `(unique, 0x1000014b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 49 | `0x752de0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000153, 8), (unique, 0x1000015b, 8)` | Direct function call |
| 50 | `0x752de0` | **CAST** | `(unique, 0x10000153, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 51 | `0x752de0` | **CAST** | `(unique, 0x1000015b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 52 | `0x752de4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 53 | `0x752df8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000163, 8)` | Return from current function |
| 54 | `0x752df8` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 171 | 174 | 3 |
| this_01 | (register, 0x40a0, 8) | ? | — | 33 | 209 | 176 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 43 | 81 | 38 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 190 | 159 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 35 | 76 | 41 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 38 | 78 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWaitForPed * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 23

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x752d80 | — |
| stmt_0 | StmtNode | call | 0x752d9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x752da0 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x752da0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x752da4 | 3 |
| expr_7 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x752da4 | 4 |
| expr_9 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x752da4 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x752da4 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | load | 0x752da8 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x752da8 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | call | 0x752db0 | 9 |
| expr_19 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x752dc0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x752dc0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x752dc0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x752dc0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x752dc0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x752dc0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x752dc0 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_34 | StmtNode | store | 0x752dc4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x752dc4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x752dc4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x752dc4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x752dc4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000063, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x752dc4 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_46 | StmtNode | store | 0x752dcc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x10000123, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x752dcc | 24 |
| expr_49 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x93abc0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x752dcc | 25 |
| expr_51 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x752dcc | 26 |
| expr_53 | ExprNode | (unique, 0x100000db, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x752dcc | 27 |
| expr_55 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_56 | StmtNode | store | 0x752dd0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x1000012b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x752dd0 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x752dd0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x752dd0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x752dd0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000012b, 8) (register, 0x40a0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x752dd8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (unique, 0x47c00, 4) | — | — |
| stmt_68 | StmtNode | store | 0x752dd8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x752dd8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x752dd8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x752dd8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x752dd8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x752dd8 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000093, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x752dd8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x752dd8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x752dd8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000133, 8) (unique, 0xef00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x752dd8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x752dd8 | 44 |
| expr_89 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000143, 8) | — | — |
| stmt_90 | StmtNode | store | 0x752ddc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x752ddc | 46 |
| expr_93 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x752ddc | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bb, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x752ddc | 48 |
| expr_97 | ExprNode | (unique, 0x1000014b, 8) (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | call | 0x752de0 | 49 |
| expr_99 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000153, 8), (unique, 0x1000015b, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x752de0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000153, 8) (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x752de0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x752de4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | return | 0x752df8 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (unique, 0x10000163, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x752df8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x752d9c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x752da0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x752da0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x752da4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x752da4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 5 | 0x752da4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x752da4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 7 | 0x752da8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x752da8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x752db0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x752dc0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 11 | 0x752dc0 | (unique, 0x10000043, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 12 | 0x752dc0 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 13 | 0x752dc0 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x752dc0 | (unique, 0x1000010b, 8) = (unique, 0x10000103, 8) + (const, 0x4, 8) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x4, 8) | exact |
| 15 | 0x752dc0 | (unique, 0x10000103, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000cb, 8) | inferred |
| 16 | 0x752dc0 | (unique, 0xbe00, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000010b, 8) | inferred |
| 17 | 0x752dc4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 18 | 0x752dc4 | (unique, 0x1000005b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x752dc4 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x10, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x10, 8) | inferred |
| 20 | 0x752dc4 | (unique, 0x1000011b, 8) = (unique, 0x10000113, 8) + (const, 0x4, 8) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x4, 8) | exact |
| 21 | 0x752dc4 | (unique, 0x10000113, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x10000113, 8) | (unique, 0x10000063, 8) | inferred |
| 22 | 0x752dc4 | (unique, 0xcb00, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000011b, 8) | inferred |
| 23 | 0x752dcc | *((unique, 0x100000db, 8)) = (unique, 0x10000123, 8) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x10000123, 8) | exact |
| 24 | 0x752dcc | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x93abc0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x93abc0, 8) | inferred |
| 25 | 0x752dcc | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x752dcc | (unique, 0x100000db, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 27 | 0x752dcc | (unique, 0x10000123, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000001b, 8) | inferred |
| 28 | 0x752dd0 | *((unique, 0x100000e3, 8)) = (unique, 0x1000012b, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x1000012b, 8) | exact |
| 29 | 0x752dd0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x752dd0 | (unique, 0x10000083, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x752dd0 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 32 | 0x752dd0 | (unique, 0x1000012b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000012b, 8) | (register, 0x40a0, 8) | inferred |
| 33 | 0x752dd8 | *((unique, 0x10000133, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (unique, 0x47c00, 4) | exact |
| 34 | 0x752dd8 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 35 | 0x752dd8 | (unique, 0x1000008b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 36 | 0x752dd8 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 37 | 0x752dd8 | (unique, 0x100000a3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x752dd8 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 39 | 0x752dd8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000093, 8), (const, 0x8, 8) | inferred |
| 40 | 0x752dd8 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 41 | 0x752dd8 | (unique, 0x10000143, 8) = (unique, 0x1000013b, 8) + (const, 0x4, 8) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x4, 8) | exact |
| 42 | 0x752dd8 | (unique, 0x10000133, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000133, 8) | (unique, 0xef00, 8) | inferred |
| 43 | 0x752dd8 | (unique, 0x1000013b, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0x1000013b, 8) | (unique, 0x100000f3, 8) | inferred |
| 44 | 0x752dd8 | (unique, 0x73e00, 8) = cast((unique, 0x10000143, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000143, 8) | inferred |
| 45 | 0x752ddc | *((unique, 0x1000014b, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (unique, 0x4a100, 1) | exact |
| 46 | 0x752ddc | (unique, 0x100000bb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 47 | 0x752ddc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bb, 8), (const, 0x10, 8) | inferred |
| 48 | 0x752ddc | (unique, 0x1000014b, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000014b, 8) | (unique, 0xbc00, 8) | inferred |
| 49 | 0x752de0 | (ram, 0x325aa0, 8)((unique, 0x10000153, 8), (unique, 0x1000015b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000153, 8), (unique, 0x1000015b, 8) | inferred |
| 50 | 0x752de0 | (unique, 0x10000153, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000153, 8) | (register, 0x40a0, 8) | inferred |
| 51 | 0x752de0 | (unique, 0x1000015b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000015b, 8) | (register, 0x4008, 8) | inferred |
| 52 | 0x752de4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x752df8 | return (unique, 0x10000163, 8) |  | (const, 0x0, 8), (unique, 0x10000163, 8) | inferred |
| 54 | 0x752df8 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x752d80\n0x752df8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752d80 | 0x752df8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x752d80\n0x752dfb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x752d80 | 0x752dfb | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWaitForPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000014b, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000163 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x752d9c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x752db0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x752de0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883ba8` | — | — | INDIRECTION | No | Yes |
| `0x8fef78` | — | — | DATA | No | Yes |
| `0x93abd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexWaitForPed::Clone | CTaskComplexWaitForPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWaitForPed`

```mermaid
classDiagram
    class CTaskComplexWaitForPed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        float m_targetDist
        int32 m_timeout
        bool8 m_lookAtPed
        CTaskComplexWaitForPed()
        virtual ~CTaskComplexWaitForPed()
        virtual ~CTaskComplexWaitForPed()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93abb0`
