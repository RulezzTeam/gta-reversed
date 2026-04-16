# Function: `Clone`

> **Qualified Name:** `CTaskComplexGoToAttractor::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73fcdc` |
| **Signature** | `CTask * Clone(CTaskComplexGoToAttractor * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToAttractor` |
| **Class** | `CTaskComplexGoToAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x73fcdc` .. `0x73fd53` |

## Function Metadata

**Comment:**

TaskGoTo.h:1413
DWARF DIE: fd0fe7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGoToAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73fcdc
 * Qualified namespace: CTaskComplexGoToAttractor
 * Class / struct (namespace): CTaskComplexGoToAttractor
 * Signature: CTask * Clone(CTaskComplexGoToAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: undefined8 | undefined8
 * TYPE: CTaskComplexGoToAttractor * | CTaskComplexGoToAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:1413
   DWARF DIE: fd0fe7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGoToAttractor * this) */

CTask * __thiscall CTaskComplexGoToAttractor::Clone(CTaskComplexGoToAttractor *this)

{
  CTaskComplex *this_00;
  CPedAttractor *pCVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  this_00 = CTask::operator_new(0x40);
  uVar3 = *(undefined8 *)&this->m_iSlot;
  uVar2 = *(undefined8 *)&this->m_fAttractHeading;
  pCVar1 = this->m_pAttractor;
                    /* Begin: inline void CTaskComplexGoToAttractor(CTaskComplexGoToAttractor *
                       this, CPedAttractor * pAttractor, CVector * vAttractPos, float
                       fAttractHeading, float fAttractTime, int iSlot, int iMoveState) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pCVar1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexGoToAttractor_00939540;
  *(RwReal *)&this_00[1].m_pSubTask = (this->m_vAttractPos).super_RwV3d.z;
  this_00[1].super_CTask.m_pParent = *(CTask **)&(this->m_vAttractPos).super_RwV3d;
  *(undefined8 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = uVar3;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = uVar2;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73fcf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x73fcfc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 2 | `0x73fcfc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 3 | `0x73fcfc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73fcfc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73fcfc` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x73fcfc` | **CAST** | `(unique, 0x10000132, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 7 | `0x73fd00` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x73fd00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73fd0c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x73fd18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (unique, 0x1000013a, 8)` | Store value to memory address |
| 11 | `0x73fd18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x73fd18` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73fd18` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73fd18` | **CAST** | `(unique, 0x1000013a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 15 | `0x73fd1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x73fd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x10000142, 8)` | Store value to memory address |
| 17 | `0x73fd24` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x939540, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73fd24` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73fd24` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73fd24` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 21 | `0x73fd28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x73fd28` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73fd28` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73fd28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73fd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x73fd2c` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x73fd2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000082, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73fd2c` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 29 | `0x73fd30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 30 | `0x73fd30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73fd30` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73fd30` | **CAST** | `(unique, 0x10000152, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 33 | `0x73fd34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 34 | `0x73fd34` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x73fd34` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73fd34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73fd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 38 | `0x73fd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 39 | `0x73fd3c` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x73fd3c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73fd3c` | **INT_ADD** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x4, 8)` | Integer addition |
| 42 | `0x73fd3c` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x73fd3c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73fd3c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73fd3c` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x4, 8)` | Integer addition |
| 46 | `0x73fd3c` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 47 | `0x73fd3c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 48 | `0x73fd3c` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 49 | `0x73fd3c` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 50 | `0x73fd50` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000017a, 8)` | Return from current function |
| 51 | `0x73fd50` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x40a8, 8) | ? | — | 31 | 176 | 145 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 163 | 138 |
| uVar3 | (register, 0x5008, 8) | ? | — | 94 | 103 | 9 |
| uVar2 | (register, 0x5000, 8) | ? | — | 95 | 104 | 9 |
| this | (register, 0x4000, 8) | ? | — | 145 | 155 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73fcdc | — |
| stmt_0 | StmtNode | call | 0x73fcf8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73fcfc | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_4 | StmtNode | load | 0x73fcfc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000132, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73fcfc | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73fcfc | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73fcfc | 5 |
| expr_11 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73fcfc | 6 |
| expr_13 | ExprNode | (unique, 0x10000132, 8) (unique, 0xcb00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x73fd00 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73fd00 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | call | 0x73fd0c | 9 |
| expr_19 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x73fd18 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ea, 8), (unique, 0x1000013a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73fd18 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73fd18 | 12 |
| expr_25 | ExprNode | (unique, 0x10000062, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73fd18 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73fd18 | 14 |
| expr_29 | ExprNode | (unique, 0x1000013a, 8) (register, 0x40a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73fd1c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x73fd24 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x10000142, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73fd24 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x939540, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73fd24 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73fd24 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73fd24 | 20 |
| expr_41 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_42 | StmtNode | load | 0x73fd28 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73fd28 | 22 |
| expr_45 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73fd28 | 23 |
| expr_47 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73fd28 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fa, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x73fd2c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x73fd2c | 26 |
| expr_53 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73fd2c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000082, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73fd2c | 28 |
| expr_57 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | load | 0x73fd30 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73fd30 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73fd30 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73fd30 | 32 |
| expr_65 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_66 | StmtNode | store | 0x73fd34 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73fd34 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73fd34 | 35 |
| expr_71 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73fd34 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x73fd3c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (register, 0x5008, 8) | — | — |
| stmt_76 | StmtNode | store | 0x73fd3c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73fd3c | 39 |
| expr_79 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73fd3c | 40 |
| expr_81 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73fd3c | 41 |
| expr_83 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73fd3c | 42 |
| expr_85 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73fd3c | 43 |
| expr_87 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73fd3c | 44 |
| expr_89 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73fd3c | 45 |
| expr_91 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73fd3c | 46 |
| expr_93 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73fd3c | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000162, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73fd3c | 48 |
| expr_97 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000112, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73fd3c | 49 |
| expr_99 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000172, 8) | — | — |
| stmt_100 | StmtNode | return | 0x73fd50 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (unique, 0x1000017a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73fd50 | 51 |
| expr_103 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73fcf8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x73fcfc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 2 | 0x73fcfc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 3 | 0x73fcfc | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x73fcfc | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 5 | 0x73fcfc | (unique, 0x1000012a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x73fcfc | (unique, 0x10000132, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000132, 8) | (unique, 0xcb00, 8) | inferred |
| 7 | 0x73fd00 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x73fd00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x73fd0c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x73fd18 | *((unique, 0x100000ea, 8)) = (unique, 0x1000013a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (unique, 0x1000013a, 8) | exact |
| 11 | 0x73fd18 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 12 | 0x73fd18 | (unique, 0x10000062, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73fd18 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73fd18 | (unique, 0x1000013a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000013a, 8) | (register, 0x40a8, 8) | inferred |
| 15 | 0x73fd1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x73fd24 | *((unique, 0x100000f2, 8)) = (unique, 0x10000142, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x10000142, 8) | exact |
| 17 | 0x73fd24 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x939540, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x939540, 8) | inferred |
| 18 | 0x73fd24 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73fd24 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73fd24 | (unique, 0x10000142, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000003a, 8) | inferred |
| 21 | 0x73fd28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x73fd28 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x73fd28 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73fd28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fa, 8), (const, 0x8, 8) | inferred |
| 25 | 0x73fd2c | *((unique, 0x1000014a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x73fd2c | (unique, 0x10000082, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 27 | 0x73fd2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000082, 8), (const, 0x10, 8) | inferred |
| 28 | 0x73fd2c | (unique, 0x1000014a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000014a, 8) | (unique, 0xc000, 8) | inferred |
| 29 | 0x73fd30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 30 | 0x73fd30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x73fd30 | (unique, 0x1000009a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73fd30 | (unique, 0x10000152, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000009a, 8) | inferred |
| 33 | 0x73fd34 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 34 | 0x73fd34 | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x73fd34 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 36 | 0x73fd34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | inferred |
| 37 | 0x73fd3c | *((unique, 0x1000002a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (register, 0x5008, 8) | exact |
| 38 | 0x73fd3c | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 39 | 0x73fd3c | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 40 | 0x73fd3c | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x10, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x10, 8) | inferred |
| 41 | 0x73fd3c | (unique, 0x10000162, 8) = (unique, 0x1000015a, 8) + (const, 0x4, 8) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x4, 8) | exact |
| 42 | 0x73fd3c | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 43 | 0x73fd3c | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73fd3c | (unique, 0x10000112, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 45 | 0x73fd3c | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (const, 0x4, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x4, 8) | exact |
| 46 | 0x73fd3c | (unique, 0x1000015a, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000c2, 8) | inferred |
| 47 | 0x73fd3c | (unique, 0xcb00, 8) = cast((unique, 0x10000162, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000162, 8) | inferred |
| 48 | 0x73fd3c | (unique, 0x1000016a, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000112, 8) | inferred |
| 49 | 0x73fd3c | (unique, 0x1000002a, 8) = cast((unique, 0x10000172, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000172, 8) | inferred |
| 50 | 0x73fd50 | return (unique, 0x1000017a, 8) |  | (const, 0x0, 8), (unique, 0x1000017a, 8) | inferred |
| 51 | 0x73fd50 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x73fcdc\n0x73fd50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73fcdc | 0x73fd50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73fcdc\n0x73fd53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73fcdc | 0x73fd53 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000ea, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000002a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000017a |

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
| `operator_new` | `CTask` | `0x32c460` | `0x73fcf8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73fd0c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883028` | — | — | INDIRECTION | No | Yes |
| `0x8fbed0` | — | — | DATA | No | Yes |
| `0x939550` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToAttractor`

```mermaid
classDiagram
    class CTaskComplexGoToAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pAttractor
        CVector m_vAttractPos
        float m_fAttractHeading
        float m_fAttractTime
        CTaskComplexGoToAttractor()
        CTaskComplexGoToAttractor()
        virtual ~CTaskComplexGoToAttractor()
        virtual ~CTaskComplexGoToAttractor()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939530`
