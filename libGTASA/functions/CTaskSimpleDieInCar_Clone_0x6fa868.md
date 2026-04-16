# Function: `Clone`

> **Qualified Name:** `CTaskSimpleDieInCar::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa868` |
| **Signature** | `CTask * Clone(CTaskSimpleDieInCar * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleDieInCar` |
| **Class** | `CTaskSimpleDieInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6fa868` .. `0x6fa8d3` |

## Function Metadata

**Comment:**

TaskBasic.h:559
DWARF DIE: ee7889
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleDieInCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fa868
 * Qualified namespace: CTaskSimpleDieInCar
 * Class / struct (namespace): CTaskSimpleDieInCar
 * Signature: CTask * Clone(CTaskSimpleDieInCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: byte | byte
 * TYPE: CTask * | CTask
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: AnimationId | AnimationId
 * TYPE: CTaskSimpleDieInCar * | CTaskSimpleDieInCar
 */

/* TaskBasic.h:559
   DWARF DIE: ee7889
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleDieInCar * this) */

CTask * __thiscall CTaskSimpleDieInCar::Clone(CTaskSimpleDieInCar *this)

{
  AssocGroupId AVar1;
  AnimationId AVar2;
  byte bVar3;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x38);
  AVar1 = (this->super_CTaskSimpleDie).m_animGroup;
  AVar2 = (this->super_CTaskSimpleDie).m_animID;
                    /* Begin: inline void CTaskSimpleDieInCar(CTaskSimpleDieInCar * this,
                       AssocGroupId group, AnimationId anim)
                       Begin: inline void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId
                       animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(AssocGroupId *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = AVar1;
  *(AnimationId *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = AVar2;
  *(undefined4 *)&this_00[2].m_pParent = 0;
  ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  bVar3 = *(byte *)((long)&this_00[2].m_pParent + 4);
  this_00[1].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x4080000000000000;
  *(byte *)((long)&this_00[2].m_pParent + 4) = bVar3 & 0xfc;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleDie_00934610;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x6fa884` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x6fa884` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x6fa884` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fa884` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fa884` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000001a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fa884` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000002a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6fa88c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000011a, 8)` | Direct function call |
| 8 | `0x6fa88c` | **CAST** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x6fa890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 10 | `0x6fa890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 11 | `0x6fa890` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6fa890` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6fa890` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6fa890` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fa890` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6fa890` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6fa890` | **INT_ADD** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x4, 8)` | Integer addition |
| 18 | `0x6fa890` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 19 | `0x6fa890` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 20 | `0x6fa890` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 21 | `0x6fa890` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 22 | `0x6fa890` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 23 | `0x6fa894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x6fa894` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6fa894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6fa894` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 27 | `0x6fa898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x6fa898` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6fa898` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6fa898` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6fa898` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 32 | `0x6fa8a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x6fa8a0` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6fa8a0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6fa8a0` | **INT_ADD** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x6fa8a0` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 37 | `0x6fa8a0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 38 | `0x6fa8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x6fa8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x408000000000000...` | Store value to memory address |
| 40 | `0x6fa8ac` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6fa8ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6fa8ac` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6fa8ac` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6fa8ac` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6fa8ac` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 46 | `0x6fa8b0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 47 | `0x6fa8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 48 | `0x6fa8b8` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6fa8b8` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6fa8b8` | **INT_ADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x4, 8)` | Integer addition |
| 51 | `0x6fa8b8` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 52 | `0x6fa8b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 53 | `0x6fa8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (unique, 0x1000018a, 8)` | Store value to memory address |
| 54 | `0x6fa8bc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x934610, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6fa8bc` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6fa8bc` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6fa8bc` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 58 | `0x6fa8bc` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 59 | `0x6fa8c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 60 | `0x6fa8d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 53 | 129 | 76 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 177 | 150 |
| AVar1 | (unique, 0x47c00, 4) | ? | — | 29 | 42 | 13 |
| AVar2 | (unique, 0x48000, 4) | ? | — | 32 | 44 | 12 |
| this | (register, 0x4000, 8) | ? | — | 145 | 147 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDieInCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleDieInCar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fa868 | — |
| stmt_0 | StmtNode | call | 0x6fa880 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fa884 | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6fa884 | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fa884 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fa884 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fa884 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000001a, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fa884 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000002a, 8), (const, 0x14, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6fa88c | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000011a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fa88c | 8 |
| expr_17 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6fa890 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x47c00, 4) | — | — |
| stmt_20 | StmtNode | store | 0x6fa890 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fa890 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fa890 | 12 |
| expr_25 | ExprNode | (unique, 0x10000122, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fa890 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fa890 | 14 |
| expr_29 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fa890 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fa890 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fa890 | 17 |
| expr_35 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fa890 | 18 |
| expr_37 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000122, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fa890 | 19 |
| expr_39 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fa890 | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000132, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fa890 | 21 |
| expr_43 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fa890 | 22 |
| expr_45 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000142, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6fa894 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fa894 | 24 |
| expr_49 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fa894 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fa894 | 26 |
| expr_53 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6fa898 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fa898 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fa898 | 29 |
| expr_59 | ExprNode | (unique, 0x10000152, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fa898 | 30 |
| expr_61 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fa898 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000152, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6fa8a0 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fa8a0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fa8a0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fa8a0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fa8a0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fa8a0 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000162, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6fa8ac | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6fa8ac | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x4080000000000000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6fa8ac | 40 |
| expr_81 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fa8ac | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6fa8ac | 42 |
| expr_85 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fa8ac | 43 |
| expr_87 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6fa8ac | 44 |
| expr_89 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fa8ac | 45 |
| expr_91 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fa8b0 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_94 | StmtNode | store | 0x6fa8b8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fa8b8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6fa8b8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fa8b8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6fa8b8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6fa8b8 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6fa8bc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000112, 8), (unique, 0x1000018a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6fa8bc | 54 |
| expr_109 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x934610, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6fa8bc | 55 |
| expr_111 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6fa8bc | 56 |
| expr_113 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6fa8bc | 57 |
| expr_115 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000182, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6fa8bc | 58 |
| expr_117 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6fa8c0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | return | 0x6fa8d0 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fa880 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x6fa884 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x6fa884 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x6fa884 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6fa884 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6fa884 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000001a, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6fa884 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000002a, 8), (const, 0x14, 8) | inferred |
| 7 | 0x6fa88c | (ram, 0x32b7f0, 8)((unique, 0x1000011a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000011a, 8) | inferred |
| 8 | 0x6fa88c | (unique, 0x1000011a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x6fa890 | *((unique, 0x1000012a, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x47c00, 4) | exact |
| 10 | 0x6fa890 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 11 | 0x6fa890 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6fa890 | (unique, 0x10000122, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6fa890 | (unique, 0x1000004a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6fa890 | (unique, 0x10000132, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6fa890 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6fa890 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6fa890 | (unique, 0x10000142, 8) = (unique, 0x1000013a, 8) + (const, 0x4, 8) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x4, 8) | exact |
| 18 | 0x6fa890 | (unique, 0x10000042, 8) = cast((unique, 0x10000122, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000122, 8) | inferred |
| 19 | 0x6fa890 | (unique, 0x1000012a, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000ea, 8) | inferred |
| 20 | 0x6fa890 | (unique, 0x10000052, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000132, 8) | inferred |
| 21 | 0x6fa890 | (unique, 0x1000013a, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000f2, 8) | inferred |
| 22 | 0x6fa890 | (unique, 0x73e00, 8) = cast((unique, 0x10000142, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000142, 8) | inferred |
| 23 | 0x6fa894 | *((unique, 0x1000014a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 4) | exact |
| 24 | 0x6fa894 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 25 | 0x6fa894 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6fa894 | (unique, 0x1000014a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000014a, 8) | (unique, 0xc000, 8) | inferred |
| 27 | 0x6fa898 | *((unique, 0x10000102, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 8) | exact |
| 28 | 0x6fa898 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 29 | 0x6fa898 | (unique, 0x10000152, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6fa898 | (unique, 0x10000102, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6fa898 | (unique, 0x1000007a, 8) = cast((unique, 0x10000152, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000152, 8) | inferred |
| 32 | 0x6fa8a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x6fa8a0 | (unique, 0x10000082, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6fa8a0 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6fa8a0 | (unique, 0x10000162, 8) = (unique, 0x1000015a, 8) + (const, 0x4, 8) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x4, 8) | exact |
| 36 | 0x6fa8a0 | (unique, 0x1000015a, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000008a, 8) | inferred |
| 37 | 0x6fa8a0 | (unique, 0xbc00, 8) = cast((unique, 0x10000162, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000162, 8) | inferred |
| 38 | 0x6fa8ac | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 39 | 0x6fa8ac | *((unique, 0x1000010a, 8)) = (const, 0x4080000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x4080000000000... | exact |
| 40 | 0x6fa8ac | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6fa8ac | (unique, 0xef00, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6fa8ac | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 43 | 0x6fa8ac | (unique, 0x1000016a, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6fa8ac | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6fa8ac | (unique, 0x100000b2, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000016a, 8) | inferred |
| 46 | 0x6fa8b0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 47 | 0x6fa8b8 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 48 | 0x6fa8b8 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6fa8b8 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6fa8b8 | (unique, 0x1000017a, 8) = (unique, 0x10000172, 8) + (const, 0x4, 8) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x4, 8) | exact |
| 51 | 0x6fa8b8 | (unique, 0x10000172, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x10000172, 8) | (unique, 0x100000c2, 8) | inferred |
| 52 | 0x6fa8b8 | (unique, 0xbc00, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017a, 8) | inferred |
| 53 | 0x6fa8bc | *((unique, 0x10000112, 8)) = (unique, 0x1000018a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000112, 8), (unique, 0x1000018a, 8) | exact |
| 54 | 0x6fa8bc | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x934610, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x934610, 8) | inferred |
| 55 | 0x6fa8bc | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6fa8bc | (unique, 0x10000112, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6fa8bc | (unique, 0x100000d2, 8) = cast((unique, 0x10000182, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000182, 8) | inferred |
| 58 | 0x6fa8bc | (unique, 0x1000018a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000012, 8) | inferred |
| 59 | 0x6fa8c0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x6fa8d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x6fa868\n0x6fa8d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa868 | 0x6fa8d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa868\n0x6fa8d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fa868 | 0x6fa8d3 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDieInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0x10000102, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000112, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6fa880` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fa88c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880150` | — | — | INDIRECTION | No | Yes |
| `0x8effc8` | — | — | DATA | No | Yes |
| `0x934620` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleDieInCar::Clone | CTaskSimpleDieInCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDieInCar`

```mermaid
classDiagram
    class CTaskSimpleDieInCar {
        CTaskSimpleDie super_CTaskSimpleDie
        CreateTask()
        CTaskSimpleDieInCar()
        CreateTask()
        CTaskSimpleDieInCar()
        virtual ~CTaskSimpleDieInCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934600`
