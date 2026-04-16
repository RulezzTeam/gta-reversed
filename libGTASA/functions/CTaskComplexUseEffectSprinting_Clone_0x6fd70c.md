# Function: `Clone`

> **Qualified Name:** `CTaskComplexUseEffectSprinting::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fd70c` |
| **Signature** | `CTask * Clone(CTaskComplexUseEffectSprinting * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseEffectSprinting` |
| **Class** | `CTaskComplexUseEffectSprinting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x6fd70c` .. `0x6fd797` |

## Function Metadata

**Comment:**

TaskBasic.h:1811
DWARF DIE: eeb441
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexUseEffectSprinting * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fd70c
 * Qualified namespace: CTaskComplexUseEffectSprinting
 * Class / struct (namespace): CTaskComplexUseEffectSprinting
 * Signature: CTask * Clone(CTaskComplexUseEffectSprinting * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * * | CTask
 * TYPE: CTaskComplexUseEffectSprinting * | CTaskComplexUseEffectSprinting
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:1811
   DWARF DIE: eeb441
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexUseEffectSprinting * this) */

CTask * __thiscall CTaskComplexUseEffectSprinting::Clone(CTaskComplexUseEffectSprinting *this)

{
  C2dEffect *pCVar1;
  CEntity *this_00;
  CTaskComplex *this_01;
  CTask **ppAddress;
  
  this_01 = CTask::operator_new(0x40);
  pCVar1 = (this->super_CTaskComplexUseEffect).m_pEffect;
  this_00 = (this->super_CTaskComplexUseEffect).m_pEntity;
                    /* Begin: inline void
                       CTaskComplexUseEffectSprinting(CTaskComplexUseEffectSprinting * this,
                       C2dEffect * pEffect, CEntity * pEntity)
                       Begin: inline void CTaskComplexUseEffect(CTaskComplexUseEffect * this,
                       C2dEffect * pEffect, CEntity * pEntity) */
  CTaskComplex::CTaskComplex(this_01);
  this_01[1].super_CTask._vptr_CTask = (_func_int **)pCVar1;
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexUseEffect_00934df0;
  ppAddress = &this_01[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_00;
  this_01[1].m_pSubTask = (CTask *)0x0;
  this_01[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  *(undefined4 *)&this_01[2].super_CTask.m_pParent = 4;
  *(undefined1 *)((long)&this_01[2].super_CTask.m_pParent + 4) = 0;
  if (this_00 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_00,(CEntity **)ppAddress);
  }
  *(undefined4 *)&this_01[2].super_CTask.m_pParent = 7;
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexUseEffect_00935d80;
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fd724` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x6fd728` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x6fd728` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x6fd728` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fd728` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fd728` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000002c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fd728` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000003c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6fd730` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x6fd740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000144, 8)` | Store value to memory address |
| 9 | `0x6fd740` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6fd740` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6fd740` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6fd740` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 13 | `0x6fd74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000014c, 8)` | Store value to memory address |
| 14 | `0x6fd74c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x934df0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fd74c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6fd74c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6fd74c` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 18 | `0x6fd750` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000154, 8)` | Store value to memory address |
| 19 | `0x6fd750` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6fd750` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6fd750` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6fd750` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 23 | `0x6fd754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x6fd754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x6fd754` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6fd754` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000007c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fd754` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6fd754` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6fd754` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6fd758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x4, 4)` | Store value to memory address |
| 31 | `0x6fd758` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6fd758` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6fd758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6fd758` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 35 | `0x6fd75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x6fd75c` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6fd75c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6fd75c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6fd75c` | **INT_ADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x6fd75c` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 41 | `0x6fd75c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 42 | `0x6fd760` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6fd760` | **CBRANCH** | `` | `(ram, 0x6fd76c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6fd768` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x48700, 8), (unique, 0x10000174, 8)` | Direct function call |
| 45 | `0x6fd768` | **CAST** | `(unique, 0x10000174, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 46 | `0x6fd778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x7, 4)` | Store value to memory address |
| 47 | `0x6fd778` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6fd778` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6fd778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6fd778` | **CAST** | `(unique, 0x1000017c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 51 | `0x6fd77c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x6fd784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x10000184, 8)` | Store value to memory address |
| 53 | `0x6fd784` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x935d80, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6fd784` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6fd784` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6fd784` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 57 | `0x6fd794` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000018c, 8)` | Return from current function |
| 58 | `0x6fd794` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 25 | 200 | 175 |
| ppAddress | (register, 0x4008, 8) | ? | — | 53 | 218 | 165 |
| this | (register, 0x4000, 8) | ? | — | 177 | 179 | 2 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 27 | 212 | 185 |
| this_00 | (unique, 0x48700, 8) | ? | — | 29 | 214 | 185 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseEffectSprinting * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 23

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fd70c | — |
| block_1 | BlockNode | B1 | 0x6fd764 | — |
| block_2 | BlockNode | B2 | 0x6fd76c | — |
| stmt_0 | StmtNode | call | 0x6fd724 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fd728 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6fd728 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fd728 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fd728 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fd728 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000002c, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fd728 | 6 |
| expr_13 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000003c, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6fd730 | 7 |
| expr_15 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6fd740 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000144, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fd740 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fd740 | 10 |
| expr_21 | ExprNode | (unique, 0x10000054, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fd740 | 11 |
| expr_23 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fd740 | 12 |
| expr_25 | ExprNode | (unique, 0x10000144, 8) (unique, 0x48400, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6fd74c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fd74c | 14 |
| expr_29 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x934df0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fd74c | 15 |
| expr_31 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fd74c | 16 |
| expr_33 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fd74c | 17 |
| expr_35 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6fd750 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000154, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fd750 | 19 |
| expr_39 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fd750 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fd750 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fd750 | 22 |
| expr_45 | ExprNode | (unique, 0x10000154, 8) (unique, 0x48700, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6fd754 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6fd754 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fd754 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fd754 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000007c, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fd754 | 27 |
| expr_55 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fd754 | 28 |
| expr_57 | ExprNode | (unique, 0x10000094, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fd754 | 29 |
| expr_59 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6fd758 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fd758 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fd758 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fd758 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fd758 | 34 |
| expr_69 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6fd75c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fd75c | 36 |
| expr_73 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fd75c | 37 |
| expr_75 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fd75c | 38 |
| expr_77 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fd75c | 39 |
| expr_79 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6fd75c | 40 |
| expr_81 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000124, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fd75c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6fd760 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6fd760 | 43 |
| expr_87 | ExprNode | None (ram, 0x6fd76c, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6fd768 | 44 |
| expr_89 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x48700, 8), (unique, 0x10000174, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fd768 | 45 |
| expr_91 | ExprNode | (unique, 0x10000174, 8) (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6fd778 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x7, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6fd778 | 47 |
| expr_95 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fd778 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6fd778 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fd778 | 50 |
| expr_101 | ExprNode | (unique, 0x1000017c, 8) (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6fd77c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6fd784 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x10000184, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6fd784 | 53 |
| expr_107 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x935d80, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6fd784 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6fd784 | 55 |
| expr_111 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6fd784 | 56 |
| expr_113 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000024, 8) | — | — |
| stmt_114 | StmtNode | return | 0x6fd794 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (unique, 0x1000018c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6fd794 | 58 |
| expr_117 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fd724 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x6fd728 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x6fd728 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x6fd728 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6fd728 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6fd728 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000002c, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6fd728 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x1000003c, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6fd730 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x6fd740 | *((unique, 0x100000fc, 8)) = (unique, 0x10000144, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000144, 8) | exact |
| 9 | 0x6fd740 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6fd740 | (unique, 0x10000054, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6fd740 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6fd740 | (unique, 0x10000144, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000144, 8) | (unique, 0x48400, 8) | inferred |
| 13 | 0x6fd74c | *((unique, 0x10000104, 8)) = (unique, 0x1000014c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000014c, 8) | exact |
| 14 | 0x6fd74c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x934df0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x934df0, 8) | inferred |
| 15 | 0x6fd74c | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6fd74c | (unique, 0x10000104, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6fd74c | (unique, 0x1000014c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000001c, 8) | inferred |
| 18 | 0x6fd750 | *((register, 0x4008, 8)) = (unique, 0x10000154, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000154, 8) | exact |
| 19 | 0x6fd750 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6fd750 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6fd750 | (register, 0x4008, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6fd750 | (unique, 0x10000154, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000154, 8) | (unique, 0x48700, 8) | inferred |
| 23 | 0x6fd754 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 24 | 0x6fd754 | *((unique, 0x10000114, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 8) | exact |
| 25 | 0x6fd754 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6fd754 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000007c, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6fd754 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 28 | 0x6fd754 | (unique, 0x10000094, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6fd754 | (unique, 0x10000114, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6fd758 | *((unique, 0x1000015c, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x4, 4) | exact |
| 31 | 0x6fd758 | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6fd758 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6fd758 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6fd758 | (unique, 0x1000015c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000015c, 8) | (unique, 0xc000, 8) | inferred |
| 35 | 0x6fd75c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 36 | 0x6fd75c | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 37 | 0x6fd75c | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6fd75c | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6fd75c | (unique, 0x1000016c, 8) = (unique, 0x10000164, 8) + (const, 0x4, 8) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x4, 8) | exact |
| 40 | 0x6fd75c | (unique, 0x10000164, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000124, 8) | inferred |
| 41 | 0x6fd75c | (unique, 0xbc00, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016c, 8) | inferred |
| 42 | 0x6fd760 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6fd760 | if ((unique, 0x31600, 1)) goto (ram, 0x6fd76c, 1) |  | (ram, 0x6fd76c, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6fd768 | (ram, 0x325aa0, 8)((unique, 0x48700, 8), (unique, 0x10000174, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x48700, 8), (unique, 0x10000174, 8) | inferred |
| 45 | 0x6fd768 | (unique, 0x10000174, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000174, 8) | (register, 0x4008, 8) | inferred |
| 46 | 0x6fd778 | *((unique, 0x1000017c, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x7, 4) | exact |
| 47 | 0x6fd778 | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 48 | 0x6fd778 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6fd778 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6fd778 | (unique, 0x1000017c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000017c, 8) | (unique, 0xc000, 8) | inferred |
| 51 | 0x6fd77c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x6fd784 | *((unique, 0x1000013c, 8)) = (unique, 0x10000184, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x10000184, 8) | exact |
| 53 | 0x6fd784 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x935d80, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x935d80, 8) | inferred |
| 54 | 0x6fd784 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6fd784 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6fd784 | (unique, 0x10000184, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000024, 8) | inferred |
| 57 | 0x6fd794 | return (unique, 0x1000018c, 8) |  | (const, 0x0, 8), (unique, 0x1000018c, 8) | inferred |
| 58 | 0x6fd794 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x6fd70c\n0x6fd760"]
    BB1["Block 1\n0x6fd764\n0x6fd768"]
    BB2["Block 2\n0x6fd76c\n0x6fd794"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fd70c | 0x6fd760 | 0 | 2 |
| 1 | 0x6fd764 | 0x6fd768 | 1 | 1 |
| 2 | 0x6fd76c | 0x6fd794 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd70c\n0x6fd763"]
    BB1["Block 1\n0x6fd764\n0x6fd76b"]
    BB2["Block 2\n0x6fd76c\n0x6fd797"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fd70c | 0x6fd763 | 22 |
| 1 | 0x6fd764 | 0x6fd76b | 2 |
| 2 | 0x6fd76c | 0x6fd797 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseEffectSprinting * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000018c |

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
| `operator_new` | `CTask` | `0x32c460` | `0x6fd724` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fd730` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6fd768` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880580` | — | — | INDIRECTION | No | Yes |
| `0x8f0f80` | — | — | DATA | No | Yes |
| `0x935d90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseEffectSprinting::Clone | CTaskComplexUseEffectSprinting | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseEffectSprinting`

```mermaid
classDiagram
    class CTaskComplexUseEffectSprinting {
        CTaskComplexUseEffect super_CTaskComplexUseEffect
        virtual ~CTaskComplexUseEffectSprinting()
        virtual Clone()
        virtual GetTaskType()
        virtual 0x0()
        virtual ~CTaskComplexUseEffect()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935d70`
