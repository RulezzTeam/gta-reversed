# Function: `Clone`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillAndAchieveHeading::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73f4d0` |
| **Signature** | `CTask * Clone(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Class** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x73f4d0` .. `0x73f553` |

## Function Metadata

**Comment:**

TaskGoTo.h:543
DWARF DIE: fd076d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73f4d0
 * Qualified namespace: CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Signature: CTask * Clone(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexGoToPointAndStandStillAndAchieveHeading * | CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * TYPE: undefined8 | undefined8
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: _func_int * * | _func_int
 * TYPE: CTask * | CTask
 * TYPE: byte | byte
 * TYPE: int | int
 */

/* TaskGoTo.h:543
   DWARF DIE: fd076d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGoToPointAndStandStillAndAchieveHeading *
   this) */

CTask * __thiscall
CTaskComplexGoToPointAndStandStillAndAchieveHeading::Clone
          (CTaskComplexGoToPointAndStandStillAndAchieveHeading *this)

{
  int iVar1;
  byte bVar2;
  CTaskComplex *this_00;
  undefined8 uVar3;
  CTask *pCVar4;
  _func_int **pp_Var5;
  
  this_00 = CTask::operator_new(0x40);
  pp_Var5 = *(_func_int ***)&this->m_fHeadingChangeRateFrac;
  pCVar4 = *(CTask **)&this->m_fTargetRadius;
  iVar1 = this->m_iMoveState;
                    /* Begin: inline void
                       CTaskComplexGoToPointAndStandStillAndAchieveHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading
                       * this, int iMoveState, CVector * vTarget, float fDesiredHeading, float
                       fTargetRadius, float fHeadingChangeRateFrac, float fHeadingTolerance) */
  CTaskComplex::CTaskComplex(this_00);
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
                    /* Begin: inline void
                       SetTargetAndHeading(CTaskComplexGoToPointAndStandStillAndAchieveHeading *
                       this, CVector * vTarget, float fTargetRadius, float fDesiredHeading, float
                       fHeadingChangeRateFrac, float fHeadingTolerance, bool bForce) */
  bVar2 = *(byte *)&this_00[2].super_CTask.m_pParent;
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAndStandStillAndAchieveHeading_009391b8;
  *(RwReal *)((long)&this_00[1].super_CTask.m_pParent + 4) = (this->m_vTarget).super_RwV3d.z;
  uVar3 = *(undefined8 *)&(this->m_vTarget).super_RwV3d;
  *(byte *)&this_00[2].super_CTask.m_pParent = bVar2 | 1;
  *(undefined8 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = uVar3;
  this_00[2].super_CTask._vptr_CTask = pp_Var5;
  this_00[1].m_pSubTask = pCVar4;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73f4ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x73f4f0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 2 | `0x73f4f0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 3 | `0x73f4f0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73f4f0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73f4f0` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x73f4f0` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 7 | `0x73f4f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x73f4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73f500` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x73f50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 11 | `0x73f50c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x73f50c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73f50c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73f50c` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 15 | `0x73f510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 16 | `0x73f510` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x73f510` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73f510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73f510` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 20 | `0x73f514` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x73f51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x10000192, 8)` | Store value to memory address |
| 22 | `0x73f51c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x9391b8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73f51c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73f51c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73f51c` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 26 | `0x73f520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x73f520` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73f520` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73f520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73f524` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 31 | `0x73f528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x73f528` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x73f528` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73f528` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73f528` | **INT_ADD** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x73f528` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 37 | `0x73f528` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 38 | `0x73f52c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 39 | `0x73f52c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73f52c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73f52c` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 42 | `0x73f534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 43 | `0x73f534` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x73f534` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73f534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73f534` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 47 | `0x73f538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 48 | `0x73f538` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x73f538` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73f538` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73f538` | **INT_ADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x4, 8)` | Integer addition |
| 52 | `0x73f538` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 53 | `0x73f538` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 54 | `0x73f53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x5008, 8)` | Store value to memory address |
| 55 | `0x73f53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 56 | `0x73f53c` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x73f53c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73f53c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x73f53c` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x73f53c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73f550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001ca, 8)` | Return from current function |
| 62 | `0x73f550` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 169 | 183 | 14 |
| uVar3 | (register, 0x4040, 8) | ? | — | 64 | 74 | 10 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 194 | 169 |
| pp_Var5 | (register, 0x5008, 8) | ? | — | 104 | 113 | 9 |
| pCVar4 | (register, 0x5000, 8) | ? | — | 105 | 114 | 9 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 44 | 148 | 104 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 31 | 42 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAndStandStillAndAchieveHeading * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 26

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73f4d0 | — |
| stmt_0 | StmtNode | call | 0x73f4ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73f4f0 | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_4 | StmtNode | load | 0x73f4f0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73f4f0 | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73f4f0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73f4f0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000172, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73f4f0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x73f4f4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73f4f4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | call | 0x73f500 | 9 |
| expr_19 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x73f50c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x73f50c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73f50c | 12 |
| expr_25 | ExprNode | (unique, 0x10000062, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73f50c | 13 |
| expr_27 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73f50c | 14 |
| expr_29 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000112, 8) | — | — |
| stmt_30 | StmtNode | load | 0x73f510 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73f510 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73f510 | 17 |
| expr_35 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73f510 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73f510 | 19 |
| expr_39 | ExprNode | (unique, 0x1000018a, 8) (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73f514 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x73f51c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x10000192, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73f51c | 22 |
| expr_45 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x9391b8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73f51c | 23 |
| expr_47 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73f51c | 24 |
| expr_49 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73f51c | 25 |
| expr_51 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_52 | StmtNode | load | 0x73f520 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73f520 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73f520 | 28 |
| expr_57 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73f520 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012a, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73f524 | 30 |
| expr_61 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | store | 0x73f528 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x73f528 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73f528 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73f528 | 34 |
| expr_69 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73f528 | 35 |
| expr_71 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73f528 | 36 |
| expr_73 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73f528 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_76 | StmtNode | load | 0x73f52c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73f52c | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73f52c | 40 |
| expr_81 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73f52c | 41 |
| expr_83 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_84 | StmtNode | store | 0x73f534 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x59b00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x73f534 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73f534 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73f534 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ca, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73f534 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b2, 8) (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | store | 0x73f538 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73f538 | 48 |
| expr_97 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73f538 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73f538 | 50 |
| expr_101 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73f538 | 51 |
| expr_103 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73f538 | 52 |
| expr_105 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000152, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73f538 | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_108 | StmtNode | store | 0x73f53c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x5008, 8) | — | — |
| stmt_110 | StmtNode | store | 0x73f53c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73f53c | 56 |
| expr_113 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73f53c | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f2, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73f53c | 58 |
| expr_117 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73f53c | 59 |
| expr_119 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73f53c | 60 |
| expr_121 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | return | 0x73f550 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (unique, 0x100001ca, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73f550 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73f4ec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x73f4f0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 2 | 0x73f4f0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 3 | 0x73f4f0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x73f4f0 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 5 | 0x73f4f0 | (unique, 0x10000172, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000172, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x73f4f0 | (unique, 0x1000017a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000017a, 8) | (unique, 0xcb00, 8) | inferred |
| 7 | 0x73f4f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x73f4f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x73f500 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x73f50c | *((unique, 0x10000182, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x48f00, 4) | exact |
| 11 | 0x73f50c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 12 | 0x73f50c | (unique, 0x10000062, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73f50c | (unique, 0x10000112, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73f50c | (unique, 0x10000182, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000112, 8) | inferred |
| 15 | 0x73f510 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 16 | 0x73f510 | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 17 | 0x73f510 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73f510 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 19 | 0x73f510 | (unique, 0x1000018a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000018a, 8) | (unique, 0xbc00, 8) | inferred |
| 20 | 0x73f514 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x73f51c | *((unique, 0x10000122, 8)) = (unique, 0x10000192, 8) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x10000192, 8) | exact |
| 22 | 0x73f51c | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x9391b8, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x9391b8, 8) | inferred |
| 23 | 0x73f51c | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73f51c | (unique, 0x10000122, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73f51c | (unique, 0x10000192, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000003a, 8) | inferred |
| 26 | 0x73f520 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x73f520 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 28 | 0x73f520 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73f520 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012a, 8), (const, 0x8, 8) | inferred |
| 30 | 0x73f524 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 31 | 0x73f528 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x73f528 | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 33 | 0x73f528 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 34 | 0x73f528 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 35 | 0x73f528 | (unique, 0x100001a2, 8) = (unique, 0x1000019a, 8) + (const, 0x4, 8) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x4, 8) | exact |
| 36 | 0x73f528 | (unique, 0x1000019a, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000013a, 8) | inferred |
| 37 | 0x73f528 | (unique, 0xc000, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a2, 8) | inferred |
| 38 | 0x73f52c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 39 | 0x73f52c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 40 | 0x73f52c | (unique, 0x100000ba, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x73f52c | (unique, 0x100001aa, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100000ba, 8) | inferred |
| 42 | 0x73f534 | *((unique, 0x100001b2, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x59b00, 1) | exact |
| 43 | 0x73f534 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 44 | 0x73f534 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 45 | 0x73f534 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ca, 8), (const, 0x8, 8) | inferred |
| 46 | 0x73f534 | (unique, 0x100001b2, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001b2, 8) | (unique, 0xbc00, 8) | inferred |
| 47 | 0x73f538 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 48 | 0x73f538 | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 49 | 0x73f538 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73f538 | (unique, 0x10000152, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73f538 | (unique, 0x100001c2, 8) = (unique, 0x100001ba, 8) + (const, 0x4, 8) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x4, 8) | exact |
| 52 | 0x73f538 | (unique, 0x100001ba, 8) = cast((unique, 0x10000152, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000152, 8) | inferred |
| 53 | 0x73f538 | (unique, 0xcb00, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001c2, 8) | inferred |
| 54 | 0x73f53c | *((unique, 0x10000162, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x5008, 8) | exact |
| 55 | 0x73f53c | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 56 | 0x73f53c | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 57 | 0x73f53c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f2, 8), (const, 0x10, 8) | inferred |
| 58 | 0x73f53c | (unique, 0x10000102, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 59 | 0x73f53c | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 60 | 0x73f53c | (unique, 0x10000162, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 61 | 0x73f550 | return (unique, 0x100001ca, 8) |  | (const, 0x0, 8), (unique, 0x100001ca, 8) | inferred |
| 62 | 0x73f550 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73f4d0\n0x73f550"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73f4d0 | 0x73f550 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73f4d0\n0x73f553"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73f4d0 | 0x73f553 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAndStandStillAnd... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001b2, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001ca |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73f4ec` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73f500` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882fc0` | — | — | INDIRECTION | No | Yes |
| `0x8fbd28` | — | — | DATA | No | Yes |
| `0x9391c8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTarget
        float m_fTargetRadius
        float m_fDesiredHeading
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        virtual ~CTaskComplexGoToPointAndStandStillAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9391a8`
