# Function: `Clone`

> **Qualified Name:** `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764e08` |
| **Signature** | `CTask * Clone(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` |
| **Class** | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x764e08` .. `0x764ea3` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:1031
DWARF DIE: 10810f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x764e08
 * Qualified namespace: CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
 * Class / struct (namespace): CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
 * Signature: CTask * Clone(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskSeekEntity.h:1031
   DWARF DIE: 10810f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   Clone(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this) */

CTask * __thiscall
CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::Clone
          (CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> *this)

{
  CTaskComplex *this_00;
  CEntity *this_01;
  
                    /* Unresolved local var: CTask * p@[???] */
  this_00 = CTask::operator_new(0x50);
  this_01 = this->m_pEntity;
                    /* Begin: inline void
                       CTaskComplexSeekEntityAnyMeans(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntity * pEntity, int iPeriod, float fTargetRadius) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void
                       CEntitySeekPosCalculatorXYOffset(CEntitySeekPosCalculatorXYOffset * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntityAnyMeans_0093b670;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(undefined2 *)&this_00[2].super_CTask._vptr_CTask = 0;
  this_00[1].super_CTask.m_pParent = (CTask *)0x41000000000003e8;
  this_00[1].m_pSubTask = (CTask *)0x0;
  this_00[2].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0093b5f8;
  this_00[2].m_pSubTask = (CTask *)0x0;
  *(undefined4 *)&this_00[3].super_CTask._vptr_CTask = 0;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
  }
                    /* Begin: inline CEntitySeekPosCalculatorXYOffset *
                       operator=(CEntitySeekPosCalculatorXYOffset * this,
                       CEntitySeekPosCalculatorXYOffset * ) */
  *(RwReal *)&this_00[3].super_CTask._vptr_CTask =
       (this->m_entitySeekPosCalculator).m_vOffset.super_RwV3d.z;
  this_00[2].m_pSubTask = *(CTask **)&(this->m_entitySeekPosCalculator).m_vOffset.super_RwV3d;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764e20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x764e24` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x764e24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x764e2c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x764e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x1000015c, 8)` | Store value to memory address |
| 5 | `0x764e58` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x93b670, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x764e58` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x764e58` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x764e58` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 9 | `0x764e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000164, 8)` | Store value to memory address |
| 10 | `0x764e5c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x764e5c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x764e5c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x764e5c` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 14 | `0x764e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 2)` | Store value to memory address |
| 15 | `0x764e60` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x764e60` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x764e60` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x764e60` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 19 | `0x764e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41000000000003e8, 8)` | Store value to memory address |
| 20 | `0x764e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x764e64` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x764e64` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x764e64` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x764e64` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000074, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x764e64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x764e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000174, 8)` | Store value to memory address |
| 27 | `0x764e68` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x93b5f8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x764e68` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x764e68` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x764e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x764e68` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 32 | `0x764e6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x764e6c` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x764e6c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000009c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x764e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x764e70` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x764e70` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x764e70` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x764e70` | **CAST** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 40 | `0x764e74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x764e74` | **CBRANCH** | `` | `(ram, 0x764e80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x764e7c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000184, 8)` | Direct function call |
| 43 | `0x764e7c` | **CAST** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 44 | `0x764e80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x764e80` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x764e80` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x764e80` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x764e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x764e84` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x764e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 51 | `0x764e88` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x764e88` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x764e88` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x764e88` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 55 | `0x764e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000194, 8)` | Load value from memory address |
| 56 | `0x764e8c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x764e8c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x764e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x764e8c` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 60 | `0x764e90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4040, 8)` | Store value to memory address |
| 61 | `0x764ea0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000019c, 8)` | Return from current function |
| 62 | `0x764ea0` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a8, 8) | ? | — | 30 | 235 | 205 |
| this | (register, 0x4000, 8) | ? | — | 196 | 218 | 22 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 216 | 188 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 19

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x764e08 | — |
| block_1 | BlockNode | B1 | 0x764e78 | — |
| block_2 | BlockNode | B2 | 0x764e80 | — |
| stmt_0 | StmtNode | call | 0x764e20 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x764e24 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x764e24 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x764e2c | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x764e58 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x1000015c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x764e58 | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x93b670, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x764e58 | 6 |
| expr_13 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x764e58 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x764e58 | 8 |
| expr_17 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000024, 8) | — | — |
| stmt_18 | StmtNode | store | 0x764e5c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000164, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x764e5c | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x764e5c | 11 |
| expr_23 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x764e5c | 12 |
| expr_25 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x764e5c | 13 |
| expr_27 | ExprNode | (unique, 0x10000164, 8) (register, 0x40a8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x764e60 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x764e60 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x764e60 | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x764e60 | 17 |
| expr_35 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x764e60 | 18 |
| expr_37 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000104, 8) | — | — |
| stmt_38 | StmtNode | store | 0x764e64 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41000000000003e8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x764e64 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x764e64 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x764e64 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x764e64 | 23 |
| expr_47 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x764e64 | 24 |
| expr_49 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000074, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x764e64 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x764e68 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000174, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x764e68 | 27 |
| expr_55 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x93b5f8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x764e68 | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x764e68 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x764e68 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x764e68 | 31 |
| expr_63 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_64 | StmtNode | store | 0x764e6c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x764e6c | 33 |
| expr_67 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x764e6c | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000009c, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | store | 0x764e70 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x764e70 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x764e70 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x764e70 | 38 |
| expr_77 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x764e70 | 39 |
| expr_79 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x764e74 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x764e74 | 41 |
| expr_83 | ExprNode | None (ram, 0x764e80, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | call | 0x764e7c | 42 |
| expr_85 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000184, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x764e7c | 43 |
| expr_87 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | load | 0x764e80 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x764e80 | 45 |
| expr_91 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x764e80 | 46 |
| expr_93 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x764e80 | 47 |
| expr_95 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x764e80 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x764e84 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | store | 0x764e88 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x764e88 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x764e88 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x764e88 | 53 |
| expr_107 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x764e88 | 54 |
| expr_109 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000134, 8) | — | — |
| stmt_110 | StmtNode | load | 0x764e8c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000194, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x764e8c | 56 |
| expr_113 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x764e8c | 57 |
| expr_115 | ExprNode | (unique, 0x100000ec, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x764e8c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x764e8c | 59 |
| expr_119 | ExprNode | (unique, 0x10000194, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_120 | StmtNode | store | 0x764e90 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | return | 0x764ea0 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (unique, 0x1000019c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x764ea0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x764e20 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x764e24 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x764e24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x764e2c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x764e58 | *((unique, 0x100000f4, 8)) = (unique, 0x1000015c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x1000015c, 8) | exact |
| 5 | 0x764e58 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x93b670, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x93b670, 8) | inferred |
| 6 | 0x764e58 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x764e58 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 8 | 0x764e58 | (unique, 0x1000015c, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000024, 8) | inferred |
| 9 | 0x764e5c | *((unique, 0x100000fc, 8)) = (unique, 0x10000164, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000164, 8) | exact |
| 10 | 0x764e5c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x764e5c | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x764e5c | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 13 | 0x764e5c | (unique, 0x10000164, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000164, 8) | (register, 0x40a8, 8) | inferred |
| 14 | 0x764e60 | *((unique, 0x1000016c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 2) | exact |
| 15 | 0x764e60 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 16 | 0x764e60 | (unique, 0x10000054, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x764e60 | (unique, 0x10000104, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 18 | 0x764e60 | (unique, 0x1000016c, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000104, 8) | inferred |
| 19 | 0x764e64 | *((unique, 0xef00, 8)) = (const, 0x41000000000003e8, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41000000000003e8, 8) | exact |
| 20 | 0x764e64 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 21 | 0x764e64 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x764e64 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 23 | 0x764e64 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x764e64 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x10000074, 8), (const, 0x10, 8) | inferred |
| 25 | 0x764e64 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 26 | 0x764e68 | *((unique, 0xc200, 8)) = (unique, 0x10000174, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000174, 8) | exact |
| 27 | 0x764e68 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x93b5f8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x93b5f8, 8) | inferred |
| 28 | 0x764e68 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 29 | 0x764e68 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 30 | 0x764e68 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 31 | 0x764e68 | (unique, 0x10000174, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000001c, 8) | inferred |
| 32 | 0x764e6c | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 33 | 0x764e6c | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 34 | 0x764e6c | (register, 0x40b0, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (unique, 0x1000009c, 8), (const, 0x10, 8) | inferred |
| 35 | 0x764e70 | *((unique, 0x1000017c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 4) | exact |
| 36 | 0x764e70 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 37 | 0x764e70 | (unique, 0x100000b4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x764e70 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x764e70 | (unique, 0x1000017c, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000011c, 8) | inferred |
| 40 | 0x764e74 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x764e74 | if ((unique, 0x31600, 1)) goto (ram, 0x764e80, 1) |  | (ram, 0x764e80, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x764e7c | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x10000184, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000184, 8) | inferred |
| 43 | 0x764e7c | (unique, 0x10000184, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8) | inferred |
| 44 | 0x764e80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x764e80 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 46 | 0x764e80 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 47 | 0x764e80 | (unique, 0x10000144, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 48 | 0x764e80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 49 | 0x764e84 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x764e88 | *((unique, 0x1000018c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x48f00, 4) | exact |
| 51 | 0x764e88 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 52 | 0x764e88 | (unique, 0x100000d4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x764e88 | (unique, 0x10000134, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 54 | 0x764e88 | (unique, 0x1000018c, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000134, 8) | inferred |
| 55 | 0x764e8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000194, 8) | exact |
| 56 | 0x764e8c | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 57 | 0x764e8c | (unique, 0x100000ec, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 58 | 0x764e8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 59 | 0x764e8c | (unique, 0x10000194, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0x10000194, 8) | (unique, 0x100000ec, 8) | inferred |
| 60 | 0x764e90 | *((register, 0x40b0, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4040, 8) | exact |
| 61 | 0x764ea0 | return (unique, 0x1000019c, 8) |  | (const, 0x0, 8), (unique, 0x1000019c, 8) | inferred |
| 62 | 0x764ea0 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x764e08\n0x764e74"]
    BB1["Block 1\n0x764e78\n0x764e7c"]
    BB2["Block 2\n0x764e80\n0x764ea0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764e08 | 0x764e74 | 0 | 2 |
| 1 | 0x764e78 | 0x764e7c | 1 | 1 |
| 2 | 0x764e80 | 0x764ea0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x764e08\n0x764e77"]
    BB1["Block 1\n0x764e78\n0x764e7f"]
    BB2["Block 2\n0x764e80\n0x764ea3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x764e08 | 0x764e77 | 28 |
| 1 | 0x764e78 | 0x764e7f | 2 |
| 2 | 0x764e80 | 0x764ea3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntityAnyMeans<CEntit... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000f4, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000019c |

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
| `operator_new` | `CTask` | `0x32c460` | `0x764e20` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x764e2c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x764e7c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884320` | — | — | INDIRECTION | No | Yes |
| `0x900f48` | — | — | DATA | No | Yes |
| `0x93b680` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::Clone | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>`

```mermaid
classDiagram
    class CTaskComplexSeekEntityAnyMeans_CEntitySeekPosCalculatorXYOffset_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iPeriod
        float m_fTargetRadius
        CTaskTimer m_scanTimer
        ~CTaskComplexSeekEntityAnyMeans()
        ~CTaskComplexSeekEntityAnyMeans()
        Clone()
        GetTaskType()
        CreateNextSubTask()
    }
    note "No inheritance relations found"
```

