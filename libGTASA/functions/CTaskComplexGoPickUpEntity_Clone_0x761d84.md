# Function: `Clone`

> **Qualified Name:** `CTaskComplexGoPickUpEntity::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761d84` |
| **Signature** | `CTask * Clone(CTaskComplexGoPickUpEntity * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoPickUpEntity` |
| **Class** | `CTaskComplexGoPickUpEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x761d84` .. `0x761e03` |

## Function Metadata

**Comment:**

TaskSecondary.h:507
DWARF DIE: 106b2e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGoPickUpEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x761d84
 * Qualified namespace: CTaskComplexGoPickUpEntity
 * Class / struct (namespace): CTaskComplexGoPickUpEntity
 * Signature: CTask * Clone(CTaskComplexGoPickUpEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexGoPickUpEntity * | CTaskComplexGoPickUpEntity
 * TYPE: CEntity * | CEntity
 */

/* TaskSecondary.h:507
   DWARF DIE: 106b2e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGoPickUpEntity * this) */

CTask * __thiscall CTaskComplexGoPickUpEntity::Clone(CTaskComplexGoPickUpEntity *this)

{
  AssocGroupId AVar1;
  CTaskComplex *this_00;
  CEntity *this_01;
  
  this_00 = CTask::operator_new(0x48);
  this_01 = this->m_pHoldEntity;
  AVar1 = this->m_nAnimGroup;
                    /* Begin: inline void CTaskComplexGoPickUpEntity(CTaskComplexGoPickUpEntity *
                       this, CEntity * pEntity, AssocGroupId nAnimGroup) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexGoPickUpEntity_0093b1e0;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  this_00[1].m_pSubTask = (CTask *)0xc479c00000000000;
  this_00[1].super_CTask.m_pParent = (CTask *)0xc479c000;
  *(AssocGroupId *)((long)&this_00[2].super_CTask.m_pParent + 4) = AVar1;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
  }
  *(undefined4 *)&this_00[2].super_CTask.m_pParent = 0;
  *(undefined1 *)&this_00[2].m_pSubTask = 0;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x761d9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x761da0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x761da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x761da4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x761da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x761dac` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x761dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x1000010c, 8)` | Store value to memory address |
| 7 | `0x761dc8` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x93b1e0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x761dc8` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x761dc8` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x761dc8` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 11 | `0x761dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x10000114, 8)` | Store value to memory address |
| 12 | `0x761dcc` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x761dcc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x761dcc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x761dcc` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x761dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x761dd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x761dd0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x761dd0` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x761dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0xc479c0000000000...` | Store value to memory address |
| 21 | `0x761dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0xc479c000, 8)` | Store value to memory address |
| 22 | `0x761dd4` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x761dd4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x761dd4` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x761dd4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x10000084, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x761dd4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x761dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x761dd8` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x761dd8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x761dd8` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x761dd8` | **INT_ADD** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x761dd8` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 33 | `0x761dd8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 34 | `0x761ddc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x761ddc` | **CBRANCH** | `` | `(ram, 0x761de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x761de4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x1000012c, 8)` | Direct function call |
| 37 | `0x761de4` | **CAST** | `(unique, 0x1000012c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x761de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x761de8` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x761de8` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x761de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x761de8` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 43 | `0x761dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x761dec` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x761dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x761dec` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 47 | `0x761df0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 48 | `0x761e00` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000144, 8)` | Return from current function |
| 49 | `0x761e00` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| AVar1 | (unique, 0x48f00, 4) | ? | — | 29 | 61 | 32 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 199 | 174 |
| this | (register, 0x4000, 8) | ? | — | 181 | 182 | 1 |
| this_01 | (register, 0x40a0, 8) | ? | — | 27 | 209 | 182 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoPickUpEntity * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 19

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x761d84 | — |
| block_1 | BlockNode | B1 | 0x761de0 | — |
| block_2 | BlockNode | B2 | 0x761de8 | — |
| stmt_0 | StmtNode | call | 0x761d9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x761da0 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x761da0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x761da4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x761da4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_10 | StmtNode | call | 0x761dac | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x761dc8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x1000010c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x761dc8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x93b1e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x761dc8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x761dc8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x761dc8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x761dcc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x10000114, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x761dcc | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x761dcc | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x761dcc | 14 |
| expr_29 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x761dcc | 15 |
| expr_31 | ExprNode | (unique, 0x10000114, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x761dd0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x761dd0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x761dd0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000064, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x761dd0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x761dd4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0xc479c00000000000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x761dd4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0xc479c000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x761dd4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x761dd4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x761dd4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x761dd4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000023, 8) (unique, 0x10000084, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x761dd4 | 26 |
| expr_53 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x761dd8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x761dd8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x761dd8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x761dd8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x761dd8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x761dd8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x761dd8 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x761ddc | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x761ddc | 35 |
| expr_71 | ExprNode | None (ram, 0x761de8, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x761de4 | 36 |
| expr_73 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x1000012c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x761de4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | store | 0x761de8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x761de8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x761de8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x761de8 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x761de8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000134, 8) (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | store | 0x761dec | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x761dec | 44 |
| expr_89 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x761dec | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c4, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x761dec | 46 |
| expr_93 | ExprNode | (unique, 0x1000013c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x761df0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | return | 0x761e00 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (unique, 0x10000144, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x761e00 | 49 |
| expr_99 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x761d9c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x761da0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x761da0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x761da4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x761da4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 5 | 0x761dac | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x761dc8 | *((unique, 0x100000d4, 8)) = (unique, 0x1000010c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x1000010c, 8) | exact |
| 7 | 0x761dc8 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x93b1e0, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x93b1e0, 8) | inferred |
| 8 | 0x761dc8 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x761dc8 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 10 | 0x761dc8 | (unique, 0x1000010c, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x1000010c, 8) | (unique, 0x1000002c, 8) | inferred |
| 11 | 0x761dcc | *((unique, 0x100000dc, 8)) = (unique, 0x10000114, 8) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x10000114, 8) | exact |
| 12 | 0x761dcc | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x761dcc | (unique, 0x10000054, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x761dcc | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 15 | 0x761dcc | (unique, 0x10000114, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000114, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x761dd0 | *((unique, 0x100000e4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 8) | exact |
| 17 | 0x761dd0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 18 | 0x761dd0 | (unique, 0x10000064, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 19 | 0x761dd0 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 20 | 0x761dd4 | *((unique, 0x10000023, 8)) = (const, 0xc479c00000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0xc479c00000000... | exact |
| 21 | 0x761dd4 | *((unique, 0xc400, 8)) = (const, 0xc479c000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0xc479c000, 8) | exact |
| 22 | 0x761dd4 | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x761dd4 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x761dd4 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x761dd4 | (unique, 0x10000023, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x10, 8)) | (unique, 0x10000023, 8) | (unique, 0x10000084, 8), (const, 0x10, 8) | inferred |
| 26 | 0x761dd4 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 27 | 0x761dd8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x761dd8 | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 29 | 0x761dd8 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 30 | 0x761dd8 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 31 | 0x761dd8 | (unique, 0x10000124, 8) = (unique, 0x1000011c, 8) + (const, 0x4, 8) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x4, 8) | exact |
| 32 | 0x761dd8 | (unique, 0x1000011c, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000f4, 8) | inferred |
| 33 | 0x761dd8 | (unique, 0xc000, 8) = cast((unique, 0x10000124, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8) | inferred |
| 34 | 0x761ddc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x761ddc | if ((unique, 0x31600, 1)) goto (ram, 0x761de8, 1) |  | (ram, 0x761de8, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x761de4 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x1000012c, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x1000012c, 8) | inferred |
| 37 | 0x761de4 | (unique, 0x1000012c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000012c, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x761de8 | *((unique, 0x10000134, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (const, 0x0, 4) | exact |
| 39 | 0x761de8 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 40 | 0x761de8 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 41 | 0x761de8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 42 | 0x761de8 | (unique, 0x10000134, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000134, 8) | (unique, 0xc000, 8) | inferred |
| 43 | 0x761dec | *((unique, 0x1000013c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 1) | exact |
| 44 | 0x761dec | (unique, 0x100000c4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 45 | 0x761dec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c4, 8), (const, 0x10, 8) | inferred |
| 46 | 0x761dec | (unique, 0x1000013c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000013c, 8) | (unique, 0xbc00, 8) | inferred |
| 47 | 0x761df0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x761e00 | return (unique, 0x10000144, 8) |  | (const, 0x0, 8), (unique, 0x10000144, 8) | inferred |
| 49 | 0x761e00 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x761d84\n0x761ddc"]
    BB1["Block 1\n0x761de0\n0x761de4"]
    BB2["Block 2\n0x761de8\n0x761e00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761d84 | 0x761ddc | 0 | 2 |
| 1 | 0x761de0 | 0x761de4 | 1 | 1 |
| 2 | 0x761de8 | 0x761e00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x761d84\n0x761ddf"]
    BB1["Block 1\n0x761de0\n0x761de7"]
    BB2["Block 2\n0x761de8\n0x761e03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x761d84 | 0x761ddf | 23 |
| 1 | 0x761de0 | 0x761de7 | 2 |
| 2 | 0x761de8 | 0x761e03 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoPickUpEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x10000023, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000144 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x761d9c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x761dac` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x761de4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884130` | — | — | INDIRECTION | No | Yes |
| `0x9006f0` | — | — | DATA | No | Yes |
| `0x93b1f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoPickUpEntity::Clone | CTaskComplexGoPickUpEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoPickUpEntity`

```mermaid
classDiagram
    class CTaskComplexGoPickUpEntity {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexGoPickUpEntity()
        CreateTask()
        CTaskComplexGoPickUpEntity()
        virtual ~CTaskComplexGoPickUpEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b1d0`
