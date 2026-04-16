# Function: `Clone`

> **Qualified Name:** `CTaskSimpleThrowControl::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee4b8` |
| **Signature** | `CTask * Clone(CTaskSimpleThrowControl * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleThrowControl` |
| **Class** | `CTaskSimpleThrowControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x6ee4b8` .. `0x6ee53b` |

## Function Metadata

**Comment:**

TaskAttack.h:550
DWARF DIE: ebcb27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleThrowControl * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ee4b8
 * Qualified namespace: CTaskSimpleThrowControl
 * Class / struct (namespace): CTaskSimpleThrowControl
 * Signature: CTask * Clone(CTaskSimpleThrowControl * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleThrowControl * | CTaskSimpleThrowControl
 */

/* TaskAttack.h:550
   DWARF DIE: ebcb27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleThrowControl * this) */

CTask * __thiscall CTaskSimpleThrowControl::Clone(CTaskSimpleThrowControl *this)

{
  CTask *this_00;
  CEntity *this_01;
  
  this_00 = CTask::operator_new(0x30);
  this_01 = this->m_pTargetEntity;
                    /* Begin: inline void CTaskSimpleThrowControl(CTaskSimpleThrowControl * this,
                       CEntity * pTargetEntity, CVector * pTargetPos) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleThrowControl_00933a10;
  this_00[1].m_pParent = (CTask *)this_01;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(undefined4 *)&this_00[2].m_pParent = 0;
  *(undefined2 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)&this_00[1].m_pParent);
  }
  *(RwReal *)&this_00[2].m_pParent = (this->m_vecTargetPos).super_RwV3d.z;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask =
       *(_func_int ***)&(this->m_vecTargetPos).super_RwV3d;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee4d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x6ee4d4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6ee4d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ee4dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ee4e0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000e4, 8)` | Direct function call |
| 5 | `0x6ee4e0` | **CAST** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x6ee4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000f4, 8)` | Store value to memory address |
| 7 | `0x6ee4f8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x933a10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ee4f8` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ee4f8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ee4f8` | **CAST** | `(unique, 0x10000034, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 11 | `0x6ee4f8` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 12 | `0x6ee4fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000fc, 8)` | Store value to memory address |
| 13 | `0x6ee4fc` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6ee4fc` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000003c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ee4fc` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x6ee500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x6ee500` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6ee500` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ee500` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ee500` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 21 | `0x6ee504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x6ee504` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6ee504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ee504` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 25 | `0x6ee508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x0, 2)` | Store value to memory address |
| 26 | `0x6ee508` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6ee508` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ee508` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ee508` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 30 | `0x6ee508` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 31 | `0x6ee50c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6ee50c` | **CBRANCH** | `` | `(ram, 0x6ee518, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6ee514` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000124, 8)` | Direct function call |
| 34 | `0x6ee514` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 35 | `0x6ee518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6ee518` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ee518` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ee518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ee51c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x6ee520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x6ee520` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6ee520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ee520` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 44 | `0x6ee524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 45 | `0x6ee524` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ee524` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 47 | `0x6ee528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (register, 0x4040, 8)` | Store value to memory address |
| 48 | `0x6ee528` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ee528` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ee528` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 51 | `0x6ee538` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 32 | 201 | 169 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 198 | 168 |
| this | (register, 0x4000, 8) | ? | — | 174 | 185 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleThrowControl * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleThrowControl * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 16

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ee4b8 | — |
| block_1 | BlockNode | B1 | 0x6ee510 | — |
| block_2 | BlockNode | B2 | 0x6ee518 | — |
| stmt_0 | StmtNode | call | 0x6ee4d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ee4d4 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ee4d4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ee4dc | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6ee4e0 | 4 |
| expr_9 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ee4e0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6ee4f8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000f4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ee4f8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x933a10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ee4f8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ee4f8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ee4f8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ee4f8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6ee4fc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ee4fc | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ee4fc | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (unique, 0x1000003c, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ee4fc | 15 |
| expr_31 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6ee500 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ee500 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ee500 | 18 |
| expr_37 | ExprNode | (unique, 0x10000104, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ee500 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ee500 | 20 |
| expr_41 | ExprNode | (unique, 0x10000054, 8) (unique, 0x10000104, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6ee504 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ee504 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ee504 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ee504 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6ee508 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x0, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ee508 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ee508 | 27 |
| expr_55 | ExprNode | (unique, 0x10000114, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ee508 | 28 |
| expr_57 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ee508 | 29 |
| expr_59 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000114, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ee508 | 30 |
| expr_61 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ee50c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6ee50c | 32 |
| expr_65 | ExprNode | None (ram, 0x6ee518, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6ee514 | 33 |
| expr_67 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000124, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ee514 | 34 |
| expr_69 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6ee518 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ee518 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ee518 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ee518 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ee51c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6ee520 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ee520 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ee520 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ee520 | 43 |
| expr_87 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6ee524 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ee524 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ee524 | 46 |
| expr_93 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_94 | StmtNode | store | 0x6ee528 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ee528 | 48 |
| expr_97 | ExprNode | (unique, 0x1000013c, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ee528 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ee528 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_102 | StmtNode | return | 0x6ee538 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ee4d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x6ee4d4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6ee4d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6ee4dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6ee4e0 | (ram, 0x32b7f0, 8)((unique, 0x100000e4, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000e4, 8) | inferred |
| 5 | 0x6ee4e0 | (unique, 0x100000e4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x6ee4f8 | *((unique, 0x100000ac, 8)) = (unique, 0x100000f4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000f4, 8) | exact |
| 7 | 0x6ee4f8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x933a10, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x933a10, 8) | inferred |
| 8 | 0x6ee4f8 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ee4f8 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6ee4f8 | (unique, 0x10000034, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0x10000034, 8) | (unique, 0x100000ec, 8) | inferred |
| 11 | 0x6ee4f8 | (unique, 0x100000f4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000001c, 8) | inferred |
| 12 | 0x6ee4fc | *((register, 0x4008, 8)) = (unique, 0x100000fc, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000fc, 8) | exact |
| 13 | 0x6ee4fc | (unique, 0x1000003c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6ee4fc | (register, 0x4008, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000003c, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6ee4fc | (unique, 0x100000fc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000fc, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x6ee500 | *((unique, 0x100000b4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 8) | exact |
| 17 | 0x6ee500 | (register, 0x40b0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6ee500 | (unique, 0x10000104, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6ee500 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ee500 | (unique, 0x10000054, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x10000054, 8) | (unique, 0x10000104, 8) | inferred |
| 21 | 0x6ee504 | *((unique, 0x1000010c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4) | exact |
| 22 | 0x6ee504 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 23 | 0x6ee504 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6ee504 | (unique, 0x1000010c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000010c, 8) | (unique, 0xc000, 8) | inferred |
| 25 | 0x6ee508 | *((unique, 0x1000011c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x0, 2) | exact |
| 26 | 0x6ee508 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6ee508 | (unique, 0x10000114, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6ee508 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6ee508 | (unique, 0x10000074, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000114, 8) | inferred |
| 30 | 0x6ee508 | (unique, 0x1000011c, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000bc, 8) | inferred |
| 31 | 0x6ee50c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ee50c | if ((unique, 0x31600, 1)) goto (ram, 0x6ee518, 1) |  | (ram, 0x6ee518, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x6ee514 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x10000124, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000124, 8) | inferred |
| 34 | 0x6ee514 | (unique, 0x10000124, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000124, 8) | (register, 0x4008, 8) | inferred |
| 35 | 0x6ee518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6ee518 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x6ee518 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ee518 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6ee51c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x6ee520 | *((unique, 0x1000012c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x6ee520 | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6ee520 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6ee520 | (unique, 0x1000012c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000012c, 8) | (unique, 0xc000, 8) | inferred |
| 44 | 0x6ee524 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 45 | 0x6ee524 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6ee524 | (unique, 0x10000134, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000009c, 8) | inferred |
| 47 | 0x6ee528 | *((unique, 0x100000d4, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (register, 0x4040, 8) | exact |
| 48 | 0x6ee528 | (unique, 0x1000013c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6ee528 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6ee528 | (unique, 0x100000a4, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000013c, 8) | inferred |
| 51 | 0x6ee538 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x6ee4b8\n0x6ee50c"]
    BB1["Block 1\n0x6ee510\n0x6ee514"]
    BB2["Block 2\n0x6ee518\n0x6ee538"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee4b8 | 0x6ee50c | 0 | 2 |
| 1 | 0x6ee510 | 0x6ee514 | 1 | 1 |
| 2 | 0x6ee518 | 0x6ee538 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee4b8\n0x6ee50f"]
    BB1["Block 1\n0x6ee510\n0x6ee517"]
    BB2["Block 2\n0x6ee518\n0x6ee53b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ee4b8 | 0x6ee50f | 22 |
| 1 | 0x6ee510 | 0x6ee517 | 2 |
| 2 | 0x6ee518 | 0x6ee53b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleThrowControl * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6ee4d0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6ee4e0` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ee514` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f388` | — | — | INDIRECTION | No | Yes |
| `0x8eca10` | — | — | DATA | No | Yes |
| `0x933a20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleThrowControl::Clone | CTaskSimpleThrowControl | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleThrowControl`

```mermaid
classDiagram
    class CTaskSimpleThrowControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bStartedThrowTask
        CEntity * m_pTargetEntity
        CVector m_vecTargetPos
        CTaskSimpleThrowControl()
        CTaskSimpleThrowControl()
        virtual ~CTaskSimpleThrowControl()
        virtual ~CTaskSimpleThrowControl()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933a00`
