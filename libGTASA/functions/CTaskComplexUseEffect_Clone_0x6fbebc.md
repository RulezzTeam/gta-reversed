# Function: `Clone`

> **Qualified Name:** `CTaskComplexUseEffect::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fbebc` |
| **Signature** | `CTask * Clone(CTaskComplexUseEffect * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseEffect` |
| **Class** | `CTaskComplexUseEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6fbebc` .. `0x6fbf2f` |

## Function Metadata

**Comment:**

TaskBasic.h:1713
DWARF DIE: ee8f38
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexUseEffect * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fbebc
 * Qualified namespace: CTaskComplexUseEffect
 * Class / struct (namespace): CTaskComplexUseEffect
 * Signature: CTask * Clone(CTaskComplexUseEffect * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexUseEffect * | CTaskComplexUseEffect
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:1713
   DWARF DIE: ee8f38
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexUseEffect * this) */

CTask * __thiscall CTaskComplexUseEffect::Clone(CTaskComplexUseEffect *this)

{
  C2dEffect *pCVar1;
  CEntity *this_00;
  CTaskComplex *this_01;
  CTask **ppAddress;
  
  this_01 = CTask::operator_new(0x40);
  pCVar1 = this->m_pEffect;
  this_00 = this->m_pEntity;
                    /* Begin: inline void CTaskComplexUseEffect(CTaskComplexUseEffect * this,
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
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fbed4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x6fbed8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x6fbed8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x6fbed8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fbed8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fbee0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6fbef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000ec, 8)` | Store value to memory address |
| 7 | `0x6fbef0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6fbef0` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fbef0` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fbef0` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 11 | `0x6fbefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000f4, 8)` | Store value to memory address |
| 12 | `0x6fbefc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x934df0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6fbefc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fbefc` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fbefc` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 16 | `0x6fbf00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000fc, 8)` | Store value to memory address |
| 17 | `0x6fbf00` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6fbf00` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6fbf00` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6fbf00` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 21 | `0x6fbf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x6fbf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x6fbf04` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6fbf04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000064, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fbf04` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6fbf04` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fbf04` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6fbf08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x4, 4)` | Store value to memory address |
| 29 | `0x6fbf08` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6fbf08` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6fbf08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6fbf08` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 33 | `0x6fbf0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x6fbf0c` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6fbf0c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6fbf0c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6fbf0c` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x6fbf0c` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 39 | `0x6fbf0c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 40 | `0x6fbf10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x6fbf10` | **CBRANCH** | `` | `(ram, 0x6fbf1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6fbf18` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x48700, 8), (unique, 0x1000011c, 8)` | Direct function call |
| 43 | `0x6fbf18` | **CAST** | `(unique, 0x1000011c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 44 | `0x6fbf1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x6fbf2c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000124, 8)` | Return from current function |
| 46 | `0x6fbf2c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 157 | 158 | 1 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 27 | 182 | 155 |
| this_00 | (unique, 0x48700, 8) | ? | — | 29 | 184 | 155 |
| this_01 | (register, 0x4000, 8) | ? | — | 25 | 172 | 147 |
| ppAddress | (register, 0x4008, 8) | ? | — | 53 | 188 | 135 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseEffect * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 21

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fbebc | — |
| block_1 | BlockNode | B1 | 0x6fbf14 | — |
| block_2 | BlockNode | B2 | 0x6fbf1c | — |
| stmt_0 | StmtNode | call | 0x6fbed4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fbed8 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6fbed8 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fbed8 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fbed8 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6fbee0 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6fbef0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fbef0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fbef0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fbef0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fbef0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x48400, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6fbefc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000f4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fbefc | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x934df0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fbefc | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fbefc | 14 |
| expr_29 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fbefc | 15 |
| expr_31 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6fbf00 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fbf00 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fbf00 | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fbf00 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fbf00 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x48700, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6fbf04 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6fbf04 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fbf04 | 23 |
| expr_47 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fbf04 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000064, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fbf04 | 25 |
| expr_51 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fbf04 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fbf04 | 27 |
| expr_55 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6fbf08 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fbf08 | 29 |
| expr_59 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fbf08 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fbf08 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fbf08 | 32 |
| expr_65 | ExprNode | (unique, 0x10000104, 8) (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6fbf0c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fbf0c | 34 |
| expr_69 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fbf0c | 35 |
| expr_71 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fbf0c | 36 |
| expr_73 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fbf0c | 37 |
| expr_75 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fbf0c | 38 |
| expr_77 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fbf0c | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000114, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6fbf10 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6fbf10 | 41 |
| expr_83 | ExprNode | None (ram, 0x6fbf1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | call | 0x6fbf18 | 42 |
| expr_85 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x48700, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fbf18 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6fbf1c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | return | 0x6fbf2c | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (unique, 0x10000124, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fbf2c | 46 |
| expr_93 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fbed4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x6fbed8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x6fbed8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x6fbed8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6fbed8 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6fbee0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6fbef0 | *((unique, 0x100000b4, 8)) = (unique, 0x100000ec, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000ec, 8) | exact |
| 7 | 0x6fbef0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6fbef0 | (unique, 0x1000003c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6fbef0 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6fbef0 | (unique, 0x100000ec, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000ec, 8) | (unique, 0x48400, 8) | inferred |
| 11 | 0x6fbefc | *((unique, 0x100000bc, 8)) = (unique, 0x100000f4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000f4, 8) | exact |
| 12 | 0x6fbefc | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x934df0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x934df0, 8) | inferred |
| 13 | 0x6fbefc | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6fbefc | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6fbefc | (unique, 0x100000f4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000001c, 8) | inferred |
| 16 | 0x6fbf00 | *((register, 0x4008, 8)) = (unique, 0x100000fc, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000fc, 8) | exact |
| 17 | 0x6fbf00 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x6fbf00 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6fbf00 | (register, 0x4008, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6fbf00 | (unique, 0x100000fc, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100000fc, 8) | (unique, 0x48700, 8) | inferred |
| 21 | 0x6fbf04 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 22 | 0x6fbf04 | *((unique, 0x100000cc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 8) | exact |
| 23 | 0x6fbf04 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x6fbf04 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000064, 8), (const, 0x10, 8) | inferred |
| 25 | 0x6fbf04 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6fbf04 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6fbf04 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6fbf08 | *((unique, 0x10000104, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (const, 0x4, 4) | exact |
| 29 | 0x6fbf08 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 30 | 0x6fbf08 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6fbf08 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6fbf08 | (unique, 0x10000104, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000104, 8) | (unique, 0xc000, 8) | inferred |
| 33 | 0x6fbf0c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 34 | 0x6fbf0c | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 35 | 0x6fbf0c | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6fbf0c | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6fbf0c | (unique, 0x10000114, 8) = (unique, 0x1000010c, 8) + (const, 0x4, 8) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x4, 8) | exact |
| 38 | 0x6fbf0c | (unique, 0x1000010c, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000dc, 8) | inferred |
| 39 | 0x6fbf0c | (unique, 0xbc00, 8) = cast((unique, 0x10000114, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000114, 8) | inferred |
| 40 | 0x6fbf10 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6fbf10 | if ((unique, 0x31600, 1)) goto (ram, 0x6fbf1c, 1) |  | (ram, 0x6fbf1c, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x6fbf18 | (ram, 0x325aa0, 8)((unique, 0x48700, 8), (unique, 0x1000011c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x48700, 8), (unique, 0x1000011c, 8) | inferred |
| 43 | 0x6fbf18 | (unique, 0x1000011c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000011c, 8) | (register, 0x4008, 8) | inferred |
| 44 | 0x6fbf1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x6fbf2c | return (unique, 0x10000124, 8) |  | (const, 0x0, 8), (unique, 0x10000124, 8) | inferred |
| 46 | 0x6fbf2c | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x6fbebc\n0x6fbf10"]
    BB1["Block 1\n0x6fbf14\n0x6fbf18"]
    BB2["Block 2\n0x6fbf1c\n0x6fbf2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fbebc | 0x6fbf10 | 0 | 2 |
| 1 | 0x6fbf14 | 0x6fbf18 | 1 | 1 |
| 2 | 0x6fbf1c | 0x6fbf2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6fbebc\n0x6fbf13"]
    BB1["Block 1\n0x6fbf14\n0x6fbf1b"]
    BB2["Block 2\n0x6fbf1c\n0x6fbf2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fbebc | 0x6fbf13 | 22 |
| 1 | 0x6fbf14 | 0x6fbf1b | 2 |
| 2 | 0x6fbf1c | 0x6fbf2f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000124 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x6fbed4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fbee0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6fbf18` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880330` | — | — | INDIRECTION | No | Yes |
| `0x8f06f0` | — | — | DATA | No | Yes |
| `0x934e00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseEffect::Clone | CTaskComplexUseEffect | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseEffect`

```mermaid
classDiagram
    class CTaskComplexUseEffect {
        CTaskComplex super_CTaskComplex
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        CPedAttractor * m_pAttractor
        CPed * m_pPed
        CTaskComplexUseEffect()
        CTaskComplexUseEffect()
        virtual ~CTaskComplexUseEffect()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934de0`
