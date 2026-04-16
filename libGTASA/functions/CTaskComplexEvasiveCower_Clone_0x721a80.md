# Function: `Clone`

> **Qualified Name:** `CTaskComplexEvasiveCower::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721a80` |
| **Signature** | `CTask * Clone(CTaskComplexEvasiveCower * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEvasiveCower` |
| **Class** | `CTaskComplexEvasiveCower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x721a80` .. `0x721aef` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:787
DWARF DIE: f5c256
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexEvasiveCower * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x721a80
 * Qualified namespace: CTaskComplexEvasiveCower
 * Class / struct (namespace): CTaskComplexEvasiveCower
 * Signature: CTask * Clone(CTaskComplexEvasiveCower * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexEvasiveCower * | CTaskComplexEvasiveCower
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CEntity * | CEntity
 */

/* TaskCollisionResponse.h:787
   DWARF DIE: f5c256
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexEvasiveCower * this) */

CTask * __thiscall CTaskComplexEvasiveCower::Clone(CTaskComplexEvasiveCower *this)

{
  CTaskComplex *this_00;
  CEntity *this_01;
  
  this_00 = CTask::operator_new(0x30);
  this_01 = this->m_pTargetEntity;
                    /* Begin: inline void CTaskComplexEvasiveCower(CTaskComplexEvasiveCower * this,
                       CEntity * pTargetEntity, CVector * vMoveDir) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEvasiveCower_00937e58;
  *(RwReal *)&this_00[1].super_CTask.m_pParent = (this->m_vMoveDir).super_RwV3d.z;
  this_00[1].super_CTask._vptr_CTask = *(_func_int ***)&(this->m_vMoveDir).super_RwV3d;
  this_00[1].m_pSubTask = (CTask *)this_01;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)&this_00[1].m_pSubTask);
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x721a98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x721a9c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x721a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x721aa4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x721ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x100000bc, 8)` | Store value to memory address |
| 5 | `0x721ab8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x937e58, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x721ab8` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x721ab8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x721ab8` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 9 | `0x721abc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x721abc` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x721abc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x721abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x721ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x721ac0` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x721ac0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x721ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x721ac0` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 18 | `0x721ac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8)` | Load value from memory address |
| 19 | `0x721ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x721ac4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x721ac4` | **CAST** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 22 | `0x721ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (register, 0x4040, 8)` | Store value to memory address |
| 23 | `0x721ac8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x721ac8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x721ac8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x721acc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000d4, 8)` | Store value to memory address |
| 27 | `0x721acc` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x721acc` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000007c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x721acc` | **CAST** | `(unique, 0x100000d4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 30 | `0x721ad0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x721ad0` | **CBRANCH** | `` | `(ram, 0x721adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x721ad8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100000dc, 8)` | Direct function call |
| 33 | `0x721ad8` | **CAST** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 34 | `0x721adc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x721aec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000e4, 8)` | Return from current function |
| 36 | `0x721aec` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 143 | 150 | 7 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 154 | 127 |
| this_01 | (register, 0x40a0, 8) | ? | — | 29 | 165 | 136 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEvasiveCower * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 14

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x721a80 | — |
| block_1 | BlockNode | B1 | 0x721ad4 | — |
| block_2 | BlockNode | B2 | 0x721adc | — |
| stmt_0 | StmtNode | call | 0x721a98 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x721a9c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x721a9c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | call | 0x721aa4 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x721ab8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x721ab8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x937e58, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x721ab8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x721ab8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x721ab8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_18 | StmtNode | load | 0x721abc | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x721abc | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x721abc | 11 |
| expr_23 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x721abc | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x721ac0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x721ac0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x721ac0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x721ac0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x721ac0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c4, 8) (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | load | 0x721ac4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x721ac4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x721ac4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x721ac4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000064, 8) | — | — |
| stmt_44 | StmtNode | store | 0x721ac8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x721ac8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x721ac8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x721ac8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x721acc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x721acc | 27 |
| expr_55 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x721acc | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (unique, 0x1000007c, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x721acc | 29 |
| expr_59 | ExprNode | (unique, 0x100000d4, 8) (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x721ad0 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x721ad0 | 31 |
| expr_63 | ExprNode | None (ram, 0x721adc, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x721ad8 | 32 |
| expr_65 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x721ad8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x721adc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x721aec | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x721aec | 36 |
| expr_73 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x721a98 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x721a9c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x721a9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x721aa4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x721ab8 | *((unique, 0x1000008c, 8)) = (unique, 0x100000bc, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x100000bc, 8) | exact |
| 5 | 0x721ab8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x937e58, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x937e58, 8) | inferred |
| 6 | 0x721ab8 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x721ab8 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x721ab8 | (unique, 0x100000bc, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000001c, 8) | inferred |
| 9 | 0x721abc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x721abc | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x721abc | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 12 | 0x721abc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 13 | 0x721ac0 | *((unique, 0x100000c4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x721ac0 | (unique, 0x10000044, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x721ac0 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 16 | 0x721ac0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 17 | 0x721ac0 | (unique, 0x100000c4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000c4, 8) | (unique, 0xc000, 8) | inferred |
| 18 | 0x721ac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cc, 8) | exact |
| 19 | 0x721ac4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x721ac4 | (unique, 0x10000064, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 21 | 0x721ac4 | (unique, 0x100000cc, 8) = cast((unique, 0x10000064, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000064, 8) | inferred |
| 22 | 0x721ac8 | *((unique, 0x100000ac, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (register, 0x4040, 8) | exact |
| 23 | 0x721ac8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x721ac8 | (unique, 0x10000074, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 25 | 0x721ac8 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 26 | 0x721acc | *((register, 0x4008, 8)) = (unique, 0x100000d4, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000d4, 8) | exact |
| 27 | 0x721acc | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 28 | 0x721acc | (register, 0x4008, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x1000007c, 8), (const, 0x10, 8) | inferred |
| 29 | 0x721acc | (unique, 0x100000d4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000d4, 8) | (register, 0x40a0, 8) | inferred |
| 30 | 0x721ad0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x721ad0 | if ((unique, 0x31600, 1)) goto (ram, 0x721adc, 1) |  | (ram, 0x721adc, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x721ad8 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x100000dc, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100000dc, 8) | inferred |
| 33 | 0x721ad8 | (unique, 0x100000dc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x721adc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x721aec | return (unique, 0x100000e4, 8) |  | (const, 0x0, 8), (unique, 0x100000e4, 8) | inferred |
| 36 | 0x721aec | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x721a80\n0x721ad0"]
    BB1["Block 1\n0x721ad4\n0x721ad8"]
    BB2["Block 2\n0x721adc\n0x721aec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721a80 | 0x721ad0 | 0 | 2 |
| 1 | 0x721ad4 | 0x721ad8 | 1 | 1 |
| 2 | 0x721adc | 0x721aec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x721a80\n0x721ad3"]
    BB1["Block 1\n0x721ad4\n0x721adb"]
    BB2["Block 2\n0x721adc\n0x721aef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x721a80 | 0x721ad3 | 21 |
| 1 | 0x721ad4 | 0x721adb | 2 |
| 2 | 0x721adc | 0x721aef | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEvasiveCower * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000e4 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x721a98` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x721aa4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x721ad8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881db8` | — | — | INDIRECTION | No | Yes |
| `0x8f7280` | — | — | DATA | No | Yes |
| `0x937e68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexEvasiveCower::Clone | CTaskComplexEvasiveCower | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEvasiveCower`

```mermaid
classDiagram
    class CTaskComplexEvasiveCower {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveCower()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveCower()
        virtual ~CTaskComplexEvasiveCower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937e48`
