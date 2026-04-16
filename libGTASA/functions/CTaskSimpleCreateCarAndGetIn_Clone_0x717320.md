# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCreateCarAndGetIn::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717320` |
| **Signature** | `CTask * Clone(CTaskSimpleCreateCarAndGetIn * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCreateCarAndGetIn` |
| **Class** | `CTaskSimpleCreateCarAndGetIn` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x717320` .. `0x71738b` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:1623
DWARF DIE: f3231a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCreateCarAndGetIn * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x717320
 * Qualified namespace: CTaskSimpleCreateCarAndGetIn
 * Class / struct (namespace): CTaskSimpleCreateCarAndGetIn
 * Signature: CTask * Clone(CTaskSimpleCreateCarAndGetIn * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleCreateCarAndGetIn * | CTaskSimpleCreateCarAndGetIn
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: _func_int * * | _func_int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:1623
   DWARF DIE: f3231a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCreateCarAndGetIn * this) */

CTask * __thiscall CTaskSimpleCreateCarAndGetIn::Clone(CTaskSimpleCreateCarAndGetIn *this)

{
  int iVar1;
  CTask *this_00;
  _func_int **pp_Var2;
  
  this_00 = CTask::operator_new(0x40);
  iVar1 = this->m_iDesiredCarModel;
                    /* Begin: inline void CTaskSimpleCreateCarAndGetIn(CTaskSimpleCreateCarAndGetIn
                       * this, CVector * vPedPos, int iDesiredCarModel) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCreateCarAndGetIn_009377d0;
  *(RwReal *)&this_00[1].m_pParent = (this->m_vPedPos).super_RwV3d.z;
  pp_Var2 = *(_func_int ***)&(this->m_vPedPos).super_RwV3d;
  *(int *)((long)&this_00[1].m_pParent + 4) = iVar1;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined8 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = 0;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = pp_Var2;
  *(undefined2 *)((long)&this_00[3].m_pParent + 4) = 0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x717338` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x71733c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x71733c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x717344` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000102, 8)` | Direct function call |
| 4 | `0x717344` | **CAST** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x717350` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x717358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x10000112, 8)` | Store value to memory address |
| 7 | `0x717358` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9377d0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x717358` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x717358` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x717358` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 11 | `0x717358` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 12 | `0x71735c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x71735c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71735c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71735c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x717360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x717360` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x717360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x717360` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 20 | `0x717364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 21 | `0x717364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x717364` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x717364` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 24 | `0x717368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x717368` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x717368` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x717368` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x717368` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 29 | `0x717368` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 30 | `0x71736c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x71736c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x71736c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71736c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71736c` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 35 | `0x717370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x717370` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x717370` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x717370` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x717370` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x717370` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 41 | `0x717370` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 42 | `0x717370` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 43 | `0x717374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x4040, 8)` | Store value to memory address |
| 44 | `0x717374` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x717374` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x717374` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x717374` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 48 | `0x717378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 49 | `0x717378` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x717378` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x717378` | **INT_ADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x4, 8)` | Integer addition |
| 52 | `0x717378` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 53 | `0x717378` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 54 | `0x717388` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 117 | 123 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 146 | 121 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 53 | 26 |
| pp_Var2 | (register, 0x4040, 8) | ? | — | 51 | 62 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCreateCarAndGetIn * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleCreateCarAndGetIn * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x717320 | — |
| stmt_0 | StmtNode | call | 0x717338 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x71733c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71733c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | call | 0x717344 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000102, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x717344 | 4 |
| expr_9 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x717350 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x717358 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x10000112, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x717358 | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9377d0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x717358 | 8 |
| expr_17 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x717358 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x717358 | 10 |
| expr_21 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x717358 | 11 |
| expr_23 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000012, 8) | — | — |
| stmt_24 | StmtNode | load | 0x71735c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71735c | 13 |
| expr_27 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71735c | 14 |
| expr_29 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71735c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ca, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x717360 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x717360 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x717360 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x717360 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | load | 0x717364 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x717364 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x717364 | 22 |
| expr_45 | ExprNode | (unique, 0x10000052, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x717364 | 23 |
| expr_47 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000052, 8) | — | — |
| stmt_48 | StmtNode | store | 0x717368 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x717368 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x717368 | 26 |
| expr_53 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x717368 | 27 |
| expr_55 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x717368 | 28 |
| expr_57 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000062, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x717368 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000132, 8) | — | — |
| stmt_60 | StmtNode | store | 0x71736c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71736c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71736c | 32 |
| expr_65 | ExprNode | (unique, 0x1000013a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71736c | 33 |
| expr_67 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71736c | 34 |
| expr_69 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_70 | StmtNode | store | 0x717370 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x717370 | 36 |
| expr_73 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x717370 | 37 |
| expr_75 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x717370 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x717370 | 39 |
| expr_79 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x717370 | 40 |
| expr_81 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000142, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x717370 | 41 |
| expr_83 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x717370 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000152, 8) | — | — |
| stmt_86 | StmtNode | store | 0x717374 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x717374 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x717374 | 45 |
| expr_91 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x717374 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x717374 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_96 | StmtNode | store | 0x717378 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x717378 | 49 |
| expr_99 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x717378 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x717378 | 51 |
| expr_103 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x717378 | 52 |
| expr_105 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x717378 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_108 | StmtNode | return | 0x717388 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x717338 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x71733c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x71733c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x717344 | (ram, 0x32b7f0, 8)((unique, 0x10000102, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000102, 8) | inferred |
| 4 | 0x717344 | (unique, 0x10000102, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x717350 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x717358 | *((unique, 0x100000c2, 8)) = (unique, 0x10000112, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x10000112, 8) | exact |
| 7 | 0x717358 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9377d0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9377d0, 8) | inferred |
| 8 | 0x717358 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x717358 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 10 | 0x717358 | (unique, 0x10000022, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000010a, 8) | inferred |
| 11 | 0x717358 | (unique, 0x10000112, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000012, 8) | inferred |
| 12 | 0x71735c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x71735c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x71735c | (unique, 0x100000ca, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71735c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ca, 8), (const, 0x8, 8) | inferred |
| 16 | 0x717360 | *((unique, 0x1000011a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x717360 | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x717360 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 19 | 0x717360 | (unique, 0x1000011a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000011a, 8) | (unique, 0xc000, 8) | inferred |
| 20 | 0x717364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 21 | 0x717364 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 22 | 0x717364 | (unique, 0x10000052, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 23 | 0x717364 | (unique, 0x10000122, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x10000122, 8) | (unique, 0x10000052, 8) | inferred |
| 24 | 0x717368 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x717368 | (unique, 0x1000005a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x717368 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 27 | 0x717368 | (unique, 0x10000132, 8) = (unique, 0x1000012a, 8) + (const, 0x4, 8) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x4, 8) | exact |
| 28 | 0x717368 | (unique, 0x1000012a, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000062, 8) | inferred |
| 29 | 0x717368 | (unique, 0xc000, 8) = cast((unique, 0x10000132, 8)) | (unique, 0xc000, 8) | (unique, 0x10000132, 8) | inferred |
| 30 | 0x71736c | *((unique, 0x100000da, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 8) | exact |
| 31 | 0x71736c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 32 | 0x71736c | (unique, 0x1000013a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x71736c | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 34 | 0x71736c | (unique, 0x1000007a, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000013a, 8) | inferred |
| 35 | 0x717370 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 36 | 0x717370 | (unique, 0x10000082, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 37 | 0x717370 | (unique, 0x10000142, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 38 | 0x717370 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x717370 | (unique, 0x10000152, 8) = (unique, 0x1000014a, 8) + (const, 0x4, 8) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x4, 8) | exact |
| 40 | 0x717370 | (unique, 0x1000008a, 8) = cast((unique, 0x10000142, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000142, 8) | inferred |
| 41 | 0x717370 | (unique, 0x1000014a, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000e2, 8) | inferred |
| 42 | 0x717370 | (unique, 0xcb00, 8) = cast((unique, 0x10000152, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000152, 8) | inferred |
| 43 | 0x717374 | *((unique, 0x100000f2, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (register, 0x4040, 8) | exact |
| 44 | 0x717374 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 45 | 0x717374 | (unique, 0x1000015a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 46 | 0x717374 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 47 | 0x717374 | (unique, 0x100000a2, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000015a, 8) | inferred |
| 48 | 0x717378 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 49 | 0x717378 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 50 | 0x717378 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | inferred |
| 51 | 0x717378 | (unique, 0x1000016a, 8) = (unique, 0x10000162, 8) + (const, 0x4, 8) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x4, 8) | exact |
| 52 | 0x717378 | (unique, 0x10000162, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000b2, 8) | inferred |
| 53 | 0x717378 | (unique, 0xbe00, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000016a, 8) | inferred |
| 54 | 0x717388 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x717320\n0x717388"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717320 | 0x717388 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x717320\n0x71738b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x717320 | 0x71738b | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCreateCarAndGetIn * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x717338` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x717344` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881740` | — | — | INDIRECTION | No | Yes |
| `0x8f5808` | — | — | DATA | No | Yes |
| `0x9377e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCreateCarAndGetIn::Clone | CTaskSimpleCreateCarAndGetIn | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCreateCarAndGetIn`

```mermaid
classDiagram
    class CTaskSimpleCreateCarAndGetIn {
        CTaskSimple super_CTaskSimple
        CVector m_vPedPos
        int m_iDesiredCarModel
        CVehicle * m_pVehicle
        CVector m_vPos
        CTaskSimpleCreateCarAndGetIn()
        CTaskSimpleCreateCarAndGetIn()
        virtual ~CTaskSimpleCreateCarAndGetIn()
        virtual ~CTaskSimpleCreateCarAndGetIn()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9377c0`
