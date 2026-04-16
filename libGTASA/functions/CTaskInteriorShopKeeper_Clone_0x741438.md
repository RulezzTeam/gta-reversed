# Function: `Clone`

> **Qualified Name:** `CTaskInteriorShopKeeper::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741438` |
| **Signature** | `CTask * Clone(CTaskInteriorShopKeeper * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorShopKeeper` |
| **Class** | `CTaskInteriorShopKeeper` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x741438` .. `0x7414a7` |

## Function Metadata

**Comment:**

TaskInterior.cpp:520
DWARF DIE: fe0afb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskInteriorShopKeeper * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x741438
 * Qualified namespace: CTaskInteriorShopKeeper
 * Class / struct (namespace): CTaskInteriorShopKeeper
 * Signature: CTask * Clone(CTaskInteriorShopKeeper * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskInteriorShopKeeper * | CTaskInteriorShopKeeper
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:520
   DWARF DIE: fe0afb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskInteriorShopKeeper * this) */

CTask * __thiscall CTaskInteriorShopKeeper::Clone(CTaskInteriorShopKeeper *this)

{
  bool8 bVar1;
  CTaskComplex *this_00;
  InteriorGroup_c *pIVar2;
  
                    /* Unresolved local var: CTaskInteriorShopKeeper * pTask@[???] */
  this_00 = CTask::operator_new(0x40);
  pIVar2 = this->m_pInteriorGroup;
  bVar1 = this->m_isSetup;
                    /* Begin: inline void CTaskInteriorShopKeeper(CTaskInteriorShopKeeper * this,
                       InteriorGroup_c * pInteriorGroup, bool8 isSetup) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask.m_pParent = (CTask *)pIVar2;
  *(bool8 *)&this_00[1].m_pSubTask = bVar1;
  *(undefined1 *)&this_00[1].super_CTask._vptr_CTask = 0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskInteriorShopKeeper_00939e40;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)this->m_pInteriorInfo;
  this_00[2].super_CTask.m_pParent = (CTask *)this->m_pInterior;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x741450` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x741454` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x741454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x741458` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x741458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x741460` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x74146c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000102, 8)` | Store value to memory address |
| 7 | `0x74146c` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x74146c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74146c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74146c` | **CAST** | `(unique, 0x10000102, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 11 | `0x741470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 12 | `0x741470` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x741470` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000042, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x741470` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 15 | `0x741474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x741474` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x741474` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x741474` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x741474` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 20 | `0x74147c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (unique, 0x1000011a, 8)` | Store value to memory address |
| 21 | `0x74147c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x939e40, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x74147c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74147c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74147c` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 25 | `0x741480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x741480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x741480` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x741480` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x741480` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x741480` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x741480` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x741480` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x741484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x741484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x741488` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x74148c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x10000122, 8)` | Store value to memory address |
| 37 | `0x74148c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x74148c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74148c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x74148c` | **CAST** | `(unique, 0x10000122, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 41 | `0x741490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x741490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x741494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000012a, 8)` | Store value to memory address |
| 44 | `0x741494` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x741494` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x741494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x741494` | **CAST** | `(unique, 0x1000012a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 48 | `0x7414a4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000132, 8)` | Return from current function |
| 49 | `0x7414a4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar2 | (register, 0x40a8, 8) | ? | — | 30 | 161 | 131 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 151 | 123 |
| this | (register, 0x4000, 8) | ? | — | 132 | 150 | 18 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 32 | 44 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorShopKeeper * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 19

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x741438 | — |
| stmt_0 | StmtNode | call | 0x741450 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x741454 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x741454 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x741458 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x741458 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | call | 0x741460 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x74146c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000102, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74146c | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74146c | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74146c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74146c | 10 |
| expr_21 | ExprNode | (unique, 0x10000102, 8) (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x741470 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x741470 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x741470 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000042, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x741470 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010a, 8) (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | store | 0x741474 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x741474 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x741474 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x741474 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x741474 | 19 |
| expr_39 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_40 | StmtNode | store | 0x74147c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (unique, 0x1000011a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74147c | 21 |
| expr_43 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x939e40, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74147c | 22 |
| expr_45 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74147c | 23 |
| expr_47 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74147c | 24 |
| expr_49 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_50 | StmtNode | store | 0x741480 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x741480 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x741480 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x741480 | 28 |
| expr_57 | ExprNode | (unique, 0x10000072, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x741480 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x741480 | 30 |
| expr_61 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x741480 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x741480 | 32 |
| expr_65 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x741484 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x741484 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x741488 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x74148c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x10000122, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74148c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74148c | 38 |
| expr_77 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74148c | 39 |
| expr_79 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74148c | 40 |
| expr_81 | ExprNode | (unique, 0x10000122, 8) (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | load | 0x741490 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x741490 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_86 | StmtNode | store | 0x741494 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000012a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x741494 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x741494 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x741494 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x741494 | 47 |
| expr_95 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | return | 0x7414a4 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (unique, 0x10000132, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7414a4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x741450 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x741454 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x741454 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x741458 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x741458 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x741460 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x74146c | *((unique, 0xc200, 8)) = (unique, 0x10000102, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000102, 8) | exact |
| 7 | 0x74146c | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 8 | 0x74146c | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74146c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 10 | 0x74146c | (unique, 0x10000102, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000102, 8) | (register, 0x40a8, 8) | inferred |
| 11 | 0x741470 | *((unique, 0x1000010a, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x4a100, 1) | exact |
| 12 | 0x741470 | (unique, 0x10000042, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x741470 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000042, 8), (const, 0x10, 8) | inferred |
| 14 | 0x741470 | (unique, 0x1000010a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000010a, 8) | (unique, 0xbc00, 8) | inferred |
| 15 | 0x741474 | *((unique, 0x10000112, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1) | exact |
| 16 | 0x741474 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x741474 | (unique, 0x1000005a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x741474 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 19 | 0x741474 | (unique, 0x10000112, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000d2, 8) | inferred |
| 20 | 0x74147c | *((unique, 0x100000da, 8)) = (unique, 0x1000011a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (unique, 0x1000011a, 8) | exact |
| 21 | 0x74147c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x939e40, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x939e40, 8) | inferred |
| 22 | 0x74147c | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74147c | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 24 | 0x74147c | (unique, 0x1000011a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000012, 8) | inferred |
| 25 | 0x741480 | *((unique, 0x100000e2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 8) | exact |
| 26 | 0x741480 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 27 | 0x741480 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 28 | 0x741480 | (unique, 0x10000072, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x741480 | (unique, 0x1000007a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 30 | 0x741480 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 31 | 0x741480 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 32 | 0x741480 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 33 | 0x741484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x741484 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 35 | 0x741488 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x74148c | *((unique, 0x100000f2, 8)) = (unique, 0x10000122, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x10000122, 8) | exact |
| 37 | 0x74148c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 38 | 0x74148c | (unique, 0x100000a2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 39 | 0x74148c | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 40 | 0x74148c | (unique, 0x10000122, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000122, 8) | (register, 0x4040, 8) | inferred |
| 41 | 0x741490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x741490 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 43 | 0x741494 | *((unique, 0xc200, 8)) = (unique, 0x1000012a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000012a, 8) | exact |
| 44 | 0x741494 | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 45 | 0x741494 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 46 | 0x741494 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 47 | 0x741494 | (unique, 0x1000012a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000012a, 8) | (register, 0x4040, 8) | inferred |
| 48 | 0x7414a4 | return (unique, 0x10000132, 8) |  | (const, 0x0, 8), (unique, 0x10000132, 8) | inferred |
| 49 | 0x7414a4 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x741438\n0x7414a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741438 | 0x7414a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x741438\n0x7414a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x741438 | 0x7414a7 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorShopKeeper * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0x10000112, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000132 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x741450` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x741460` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8831a8` | — | — | INDIRECTION | No | Yes |
| `0x8fc548` | — | — | DATA | No | Yes |
| `0x939e50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskInteriorShopKeeper::Clone | CTaskInteriorShopKeeper | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorShopKeeper`

```mermaid
classDiagram
    class CTaskInteriorShopKeeper {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskInteriorShopKeeper()
        CTaskInteriorShopKeeper()
        virtual ~CTaskInteriorShopKeeper()
        virtual ~CTaskInteriorShopKeeper()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939e30`
