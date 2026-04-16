# Function: `Clone`

> **Qualified Name:** `CTaskComplexFallToDeath::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d43c` |
| **Signature** | `CTask * Clone(CTaskComplexFallToDeath * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFallToDeath` |
| **Class** | `CTaskComplexFallToDeath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x74d43c` .. `0x74d4bb` |

## Function Metadata

**Comment:**

TaskJumpFall.h:452
DWARF DIE: 100567d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexFallToDeath * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74d43c
 * Qualified namespace: CTaskComplexFallToDeath
 * Class / struct (namespace): CTaskComplexFallToDeath
 * Signature: CTask * Clone(CTaskComplexFallToDeath * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexFallToDeath * | CTaskComplexFallToDeath
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: byte | byte
 * TYPE: _func_int * * | _func_int
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskJumpFall.h:452
   DWARF DIE: 100567d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexFallToDeath * this) */

CTask * __thiscall CTaskComplexFallToDeath::Clone(CTaskComplexFallToDeath *this)

{
  uint8 uVar1;
  byte bVar2;
  byte bVar3;
  CTaskComplex *this_00;
  _func_int **pp_Var4;
  
  this_00 = CTask::operator_new(0x30);
  uVar1 = this->m_NudgeDir;
  bVar2 = this->field_0x2d;
                    /* Begin: inline void CTaskComplexFallToDeath(CTaskComplexFallToDeath * this,
                       int iNudgeDir, CVector * vNudgeVec, bool over_railing, bool tumble) */
  CTaskComplex::CTaskComplex(this_00);
  bVar3 = *(byte *)((long)&this_00[1].m_pSubTask + 5);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexFallToDeath_0093a500;
  *(RwReal *)&this_00[1].super_CTask.m_pParent = (this->m_NudgeVec).super_RwV3d.z;
  pp_Var4 = *(_func_int ***)&(this->m_NudgeVec).super_RwV3d;
  *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0xffffffffffffffff;
  *(uint8 *)((long)&this_00[1].m_pSubTask + 4) = uVar1;
  *(byte *)((long)&this_00[1].m_pSubTask + 5) = bVar3 & 0xe0 | bVar2 & 0x18;
  this_00[1].super_CTask._vptr_CTask = pp_Var4;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d454` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x74d458` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x74d458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74d45c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x74d45c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74d464` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x74d470` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x74d470` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x74d470` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74d470` | **INT_ADD** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (const, 0x5, 8)` | Integer addition |
| 10 | `0x74d470` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 11 | `0x74d470` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 12 | `0x74d474` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x18, 1)` | Bitwise AND |
| 13 | `0x74d478` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x74d480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (unique, 0x1000012a, 8)` | Store value to memory address |
| 15 | `0x74d480` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x93a500, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74d480` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74d480` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74d480` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 19 | `0x74d484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x74d484` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74d484` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x74d484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74d488` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 24 | `0x74d48c` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 25 | `0x74d494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x74d494` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x74d494` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x74d494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x74d494` | **CAST** | `(unique, 0x10000132, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 30 | `0x74d498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 31 | `0x74d498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74d498` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74d498` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 34 | `0x74d49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffffffffffff, 8)` | Store value to memory address |
| 35 | `0x74d49c` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x74d49c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74d49c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x74d49c` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x4, 8)` | Integer addition |
| 39 | `0x74d49c` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 40 | `0x74d49c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 41 | `0x74d4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 42 | `0x74d4a0` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x74d4a0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x74d4a0` | **INT_ADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x4, 8)` | Integer addition |
| 45 | `0x74d4a0` | **CAST** | `(unique, 0x10000152, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 46 | `0x74d4a0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 47 | `0x74d4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 48 | `0x74d4a4` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x74d4a4` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x74d4a4` | **INT_ADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x5, 8)` | Integer addition |
| 51 | `0x74d4a4` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 52 | `0x74d4a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 53 | `0x74d4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x4040, 8)` | Store value to memory address |
| 54 | `0x74d4a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x74d4a8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x74d4a8` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x74d4b8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000172, 8)` | Return from current function |
| 58 | `0x74d4b8` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 166 | 177 | 11 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 32 | 75 | 43 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 44 | 146 | 102 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 35 | 137 | 102 |
| pp_Var4 | (register, 0x4040, 8) | ? | — | 69 | 80 | 11 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 188 | 158 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallToDeath * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74d43c | — |
| stmt_0 | StmtNode | call | 0x74d454 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x74d458 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74d458 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x74d45c | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74d45c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_10 | StmtNode | call | 0x74d464 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x74d470 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74d470 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74d470 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74d470 | 9 |
| expr_19 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (const, 0x5, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74d470 | 10 |
| expr_21 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000032, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74d470 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000122, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74d474 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x18, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x74d478 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x74d480 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (unique, 0x1000012a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74d480 | 15 |
| expr_31 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x93a500, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74d480 | 16 |
| expr_33 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74d480 | 17 |
| expr_35 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74d480 | 18 |
| expr_37 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_38 | StmtNode | load | 0x74d484 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74d484 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74d484 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74d484 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74d488 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x74d48c | 24 |
| expr_49 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (unique, 0x24300, 1) | — | — |
| stmt_50 | StmtNode | store | 0x74d494 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x74d494 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74d494 | 27 |
| expr_55 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74d494 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74d494 | 29 |
| expr_59 | ExprNode | (unique, 0x10000132, 8) (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x74d498 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74d498 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74d498 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74d498 | 33 |
| expr_67 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_68 | StmtNode | store | 0x74d49c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74d49c | 35 |
| expr_71 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74d49c | 36 |
| expr_73 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74d49c | 37 |
| expr_75 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74d49c | 38 |
| expr_77 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74d49c | 39 |
| expr_79 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74d49c | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_82 | StmtNode | store | 0x74d4a0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x74d4a0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74d4a0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74d4a0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74d4a0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74d4a0 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_94 | StmtNode | store | 0x74d4a4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x74d4a4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74d4a4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74d4a4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x5, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74d4a4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74d4a4 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_106 | StmtNode | store | 0x74d4a8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74d4a8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x74d4a8 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74d4a8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | return | 0x74d4b8 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (unique, 0x10000172, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74d4b8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74d454 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x74d458 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x74d458 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x74d45c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x74d45c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 5 | 0x74d464 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x74d470 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x74d470 | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 8 | 0x74d470 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x10, 8) | inferred |
| 9 | 0x74d470 | (unique, 0x10000122, 8) = (unique, 0x1000011a, 8) + (const, 0x5, 8) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (const, 0x5, 8) | exact |
| 10 | 0x74d470 | (unique, 0x1000011a, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000032, 8) | inferred |
| 11 | 0x74d470 | (unique, 0xbc00, 8) = cast((unique, 0x10000122, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000122, 8) | inferred |
| 12 | 0x74d474 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x18, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x18, 1) | inferred |
| 13 | 0x74d478 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x74d480 | *((unique, 0x100000da, 8)) = (unique, 0x1000012a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (unique, 0x1000012a, 8) | exact |
| 15 | 0x74d480 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x93a500, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x93a500, 8) | inferred |
| 16 | 0x74d480 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74d480 | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 18 | 0x74d480 | (unique, 0x1000012a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000012, 8) | inferred |
| 19 | 0x74d484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x74d484 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x74d484 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x74d484 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x74d488 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 24 | 0x74d48c | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (unique, 0x24300, 1) | inferred |
| 25 | 0x74d494 | *((unique, 0x10000132, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x74d494 | (unique, 0x1000005a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 27 | 0x74d494 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x74d494 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 29 | 0x74d494 | (unique, 0x10000132, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000132, 8) | (unique, 0xc000, 8) | inferred |
| 30 | 0x74d498 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 31 | 0x74d498 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x74d498 | (unique, 0x1000007a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x74d498 | (unique, 0x1000013a, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x1000013a, 8) | (unique, 0x1000007a, 8) | inferred |
| 34 | 0x74d49c | *((unique, 0xcb00, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffffffffffff, 8) | exact |
| 35 | 0x74d49c | (unique, 0x10000082, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 36 | 0x74d49c | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 37 | 0x74d49c | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 38 | 0x74d49c | (unique, 0x1000014a, 8) = (unique, 0x10000142, 8) + (const, 0x4, 8) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x4, 8) | exact |
| 39 | 0x74d49c | (unique, 0x10000142, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000fa, 8) | inferred |
| 40 | 0x74d49c | (unique, 0xcb00, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014a, 8) | inferred |
| 41 | 0x74d4a0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 42 | 0x74d4a0 | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 43 | 0x74d4a0 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x10, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x10, 8) | inferred |
| 44 | 0x74d4a0 | (unique, 0x1000015a, 8) = (unique, 0x10000152, 8) + (const, 0x4, 8) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x4, 8) | exact |
| 45 | 0x74d4a0 | (unique, 0x10000152, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x10000152, 8) | (unique, 0x100000a2, 8) | inferred |
| 46 | 0x74d4a0 | (unique, 0xbc00, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015a, 8) | inferred |
| 47 | 0x74d4a4 | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 48 | 0x74d4a4 | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 49 | 0x74d4a4 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x10, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x10, 8) | inferred |
| 50 | 0x74d4a4 | (unique, 0x1000016a, 8) = (unique, 0x10000162, 8) + (const, 0x5, 8) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x5, 8) | exact |
| 51 | 0x74d4a4 | (unique, 0x10000162, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000ba, 8) | inferred |
| 52 | 0x74d4a4 | (unique, 0xbc00, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016a, 8) | inferred |
| 53 | 0x74d4a8 | *((unique, 0x1000010a, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x4040, 8) | exact |
| 54 | 0x74d4a8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 55 | 0x74d4a8 | (unique, 0x100000d2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 56 | 0x74d4a8 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 57 | 0x74d4b8 | return (unique, 0x10000172, 8) |  | (const, 0x0, 8), (unique, 0x10000172, 8) | inferred |
| 58 | 0x74d4b8 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x74d43c\n0x74d4b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d43c | 0x74d4b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74d43c\n0x74d4bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74d43c | 0x74d4bb | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallToDeath * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000172 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x74d454` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x74d464` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883820` | — | — | INDIRECTION | No | Yes |
| `0x8fe068` | — | — | DATA | No | Yes |
| `0x93a510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFallToDeath::Clone | CTaskComplexFallToDeath | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFallToDeath`

```mermaid
classDiagram
    class CTaskComplexFallToDeath {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexFallToDeath()
        CalcFall()
        CreateTask()
        CTaskComplexFallToDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a4f0`
