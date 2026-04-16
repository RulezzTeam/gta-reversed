# Function: `Clone`

> **Qualified Name:** `CTaskComplexDie::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fad3c` |
| **Signature** | `CTask * Clone(CTaskComplexDie * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDie` |
| **Class** | `CTaskComplexDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6fad3c` .. `0x6fadbb` |

## Function Metadata

**Comment:**

TaskBasic.h:716
DWARF DIE: ee7e2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexDie * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fad3c
 * Qualified namespace: CTaskComplexDie
 * Class / struct (namespace): CTaskComplexDie
 * Signature: CTask * Clone(CTaskComplexDie * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTask * | CTask
 * TYPE: _func_int * * | _func_int
 * TYPE: CTaskComplexDie * | CTaskComplexDie
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: float | float
 */

/* TaskBasic.h:716
   DWARF DIE: ee7e2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexDie * this) */

CTask * __thiscall CTaskComplexDie::Clone(CTaskComplexDie *this)

{
  float fVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  CTaskComplex *this_00;
  _func_int **pp_Var5;
  CTask *pCVar6;
  
  this_00 = CTask::operator_new(0x38);
  pCVar6 = *(CTask **)&this->m_animID;
  pp_Var5 = *(_func_int ***)&this->m_eMeansOfDeath;
  fVar1 = this->m_fAnimSpeed;
  bVar3 = this->field_0x2c;
  iVar2 = this->m_iFallToDeathDir;
                    /* Begin: inline void CTaskComplexDie(CTaskComplexDie * this, eWeaponType
                       eMeansOfDeath, AssocGroupId animGroup, AnimationId animID, float fBlendDelta,
                       float fAnimSpeed, bool bBeingKilledByStealth, bool bFallingToDeath, int
                       iFallToDeathDir, bool bFallToDeathOverRailing) */
  CTaskComplex::CTaskComplex(this_00);
  bVar4 = *(byte *)((long)&this_00[1].m_pSubTask + 4);
  *(float *)&this_00[1].m_pSubTask = fVar1;
  this_00[1].super_CTask.m_pParent = pCVar6;
  this_00[1].super_CTask._vptr_CTask = pp_Var5;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexDie_009347c0;
  *(byte *)((long)&this_00[1].m_pSubTask + 4) = bVar4 & 0xf8 | bVar3 & 7;
  *(int *)&this_00[2].super_CTask._vptr_CTask = iVar2;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fad58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x6fad5c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 2 | `0x6fad5c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8)` | Load value from memory address |
| 3 | `0x6fad5c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fad5c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fad5c` | **CAST** | `(unique, 0x10000115, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x6fad5c` | **CAST** | `(unique, 0x1000011d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 7 | `0x6fad64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x6fad64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fad68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x6fad68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6fad6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6fad6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6fad74` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x6fad80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x6fad80` | **PTRADD** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6fad80` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6fad80` | **INT_ADD** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x4, 8)` | Integer addition |
| 18 | `0x6fad80` | **CAST** | `(unique, 0x10000125, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 19 | `0x6fad80` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 20 | `0x6fad88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000135, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 21 | `0x6fad88` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6fad88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6fad88` | **CAST** | `(unique, 0x10000135, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 24 | `0x6fad90` | **INT_AND** | `(unique, 0x1000003f, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 25 | `0x6fad90` | **INT_AND** | `(unique, 0x1000003e, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 26 | `0x6fad90` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000003e, 1), (unique, 0x1000003f, 1)` | Bitwise OR |
| 27 | `0x6fad94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 28 | `0x6fad94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (register, 0x5000, 8)` | Store value to memory address |
| 29 | `0x6fad94` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6fad94` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6fad94` | **PTRADD** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6fad94` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6fad94` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6fad94` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x100000b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6fad98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x1000013d, 8)` | Store value to memory address |
| 36 | `0x6fad98` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0x9347c0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6fad98` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6fad98` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6fad98` | **CAST** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 40 | `0x6fad9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 41 | `0x6fad9c` | **PTRADD** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6fad9c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6fad9c` | **INT_ADD** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x6fad9c` | **CAST** | `(unique, 0x10000145, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 45 | `0x6fad9c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 46 | `0x6fada0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 47 | `0x6fada0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6fada0` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6fada0` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6fada0` | **CAST** | `(unique, 0x10000155, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 51 | `0x6fada4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x6fadb8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000015d, 8)` | Return from current function |
| 53 | `0x6fadb8` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x5008, 8) | ? | — | 118 | 127 | 9 |
| pp_Var5 | (register, 0x5000, 8) | ? | — | 119 | 128 | 9 |
| this | (register, 0x4000, 8) | ? | — | 188 | 192 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 207 | 176 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 54 | 74 | 20 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 42 | 72 | 30 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 45 | 85 | 40 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 39 | 61 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDie * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fad3c | — |
| stmt_0 | StmtNode | call | 0x6fad58 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fad5c | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6fad5c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000011d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fad5c | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fad5c | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fad5c | 5 |
| expr_11 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fad5c | 6 |
| expr_13 | ExprNode | (unique, 0x1000011d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6fad64 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fad64 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6fad68 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fad68 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6fad6c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fad6c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6fad74 | 13 |
| expr_27 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6fad80 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fad80 | 15 |
| expr_31 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fad80 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fad80 | 17 |
| expr_35 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fad80 | 18 |
| expr_37 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fad80 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6fad88 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000135, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fad88 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fad88 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008d, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fad88 | 23 |
| expr_47 | ExprNode | (unique, 0x10000135, 8) (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fad90 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003f, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fad90 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003e, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fad90 | 26 |
| expr_53 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000003e, 1), (unique, 0x1000003f, 1) | — | — |
| stmt_54 | StmtNode | store | 0x6fad94 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (register, 0x5008, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6fad94 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (register, 0x5000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fad94 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fad94 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a5, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fad94 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fad94 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fad94 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fad94 | 34 |
| expr_69 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x100000b5, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6fad98 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x1000013d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fad98 | 36 |
| expr_73 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0x9347c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fad98 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fad98 | 38 |
| expr_77 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fad98 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000045, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6fad9c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fad9c | 41 |
| expr_83 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6fad9c | 42 |
| expr_85 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fad9c | 43 |
| expr_87 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6fad9c | 44 |
| expr_89 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fad9c | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6fada0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6fada0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fada0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ed, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6fada0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fada0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6fada4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | return | 0x6fadb8 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (unique, 0x1000015d, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6fadb8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fad58 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x6fad5c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 2 | 0x6fad5c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000011d, 8) | exact |
| 3 | 0x6fad5c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6fad5c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6fad5c | (unique, 0x10000115, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x6fad5c | (unique, 0x1000011d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000011d, 8) | (unique, 0xcb00, 8) | inferred |
| 7 | 0x6fad64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x6fad64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x6fad68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x6fad68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 11 | 0x6fad6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6fad6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x6fad74 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x6fad80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x6fad80 | (unique, 0x10000075, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6fad80 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x10, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6fad80 | (unique, 0x1000012d, 8) = (unique, 0x10000125, 8) + (const, 0x4, 8) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x4, 8) | exact |
| 18 | 0x6fad80 | (unique, 0x10000125, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000007d, 8) | inferred |
| 19 | 0x6fad80 | (unique, 0xbc00, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012d, 8) | inferred |
| 20 | 0x6fad88 | *((unique, 0x10000135, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000135, 8), (unique, 0x48f00, 4) | exact |
| 21 | 0x6fad88 | (unique, 0x1000008d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x6fad88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8), (const, 0x10, 8) | inferred |
| 23 | 0x6fad88 | (unique, 0x10000135, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000135, 8) | (unique, 0xc000, 8) | inferred |
| 24 | 0x6fad90 | (unique, 0x1000003f, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x1000003f, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 25 | 0x6fad90 | (unique, 0x1000003e, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x1000003e, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 26 | 0x6fad90 | (unique, 0x74700, 1) = int_or((unique, 0x1000003e, 1), (unique, 0x1000003f, 1)) | (unique, 0x74700, 1) | (unique, 0x1000003e, 1), (unique, 0x1000003f, 1) | inferred |
| 27 | 0x6fad94 | *((unique, 0x1000002a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (register, 0x5008, 8) | exact |
| 28 | 0x6fad94 | *((unique, 0x100000f5, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (register, 0x5000, 8) | exact |
| 29 | 0x6fad94 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x6fad94 | (unique, 0x100000a5, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6fad94 | (unique, 0x100000ad, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6fad94 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6fad94 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6fad94 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (unique, 0x100000b5, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6fad98 | *((unique, 0x10000105, 8)) = (unique, 0x1000013d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x1000013d, 8) | exact |
| 36 | 0x6fad98 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0x9347c0, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0x9347c0, 8) | inferred |
| 37 | 0x6fad98 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6fad98 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6fad98 | (unique, 0x1000013d, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000045, 8) | inferred |
| 40 | 0x6fad9c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 41 | 0x6fad9c | (unique, 0x100000cd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 42 | 0x6fad9c | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x10, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (const, 0x10, 8) | inferred |
| 43 | 0x6fad9c | (unique, 0x1000014d, 8) = (unique, 0x10000145, 8) + (const, 0x4, 8) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x4, 8) | exact |
| 44 | 0x6fad9c | (unique, 0x10000145, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000d5, 8) | inferred |
| 45 | 0x6fad9c | (unique, 0xbc00, 8) = cast((unique, 0x1000014d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014d, 8) | inferred |
| 46 | 0x6fada0 | *((unique, 0x10000155, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (unique, 0x48f00, 4) | exact |
| 47 | 0x6fada0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 48 | 0x6fada0 | (unique, 0x100000ed, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6fada0 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6fada0 | (unique, 0x10000155, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000010d, 8) | inferred |
| 51 | 0x6fada4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x6fadb8 | return (unique, 0x1000015d, 8) |  | (const, 0x0, 8), (unique, 0x1000015d, 8) | inferred |
| 53 | 0x6fadb8 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x6fad3c\n0x6fadb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fad3c | 0x6fadb8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fad3c\n0x6fadbb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fad3c | 0x6fadbb | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDie * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000135, 8) |
| global_write | addr: (unique, 0x1000002a, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| global_write | addr: (unique, 0x10000105, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000015d |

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
| `operator_new` | `CTask` | `0x32c460` | `0x6fad58` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fad74` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8801c0` | — | — | INDIRECTION | No | Yes |
| `0x8f0168` | — | — | DATA | No | Yes |
| `0x9347d0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexDie`

```mermaid
classDiagram
    class CTaskComplexDie {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        CTaskComplexDie()
        CreateTask()
        CreateTask()
        CTaskComplexDie()
        virtual ~CTaskComplexDie()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9347b0`
