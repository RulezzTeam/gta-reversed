# Function: `Clone`

> **Qualified Name:** `CTaskSimpleStealthKill::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef460` |
| **Signature** | `CTask * Clone(CTaskSimpleStealthKill * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleStealthKill` |
| **Class** | `CTaskSimpleStealthKill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x6ef460` .. `0x6ef4db` |

## Function Metadata

**Comment:**

TaskAttack.h:1416
DWARF DIE: ebdec7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleStealthKill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef460
 * Qualified namespace: CTaskSimpleStealthKill
 * Class / struct (namespace): CTaskSimpleStealthKill
 * Signature: CTask * Clone(CTaskSimpleStealthKill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleStealthKill * | CTaskSimpleStealthKill
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:1416
   DWARF DIE: ebdec7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleStealthKill * this) */

CTask * __thiscall CTaskSimpleStealthKill::Clone(CTaskSimpleStealthKill *this)

{
  AssocGroupId AVar1;
  bool bVar2;
  CTask *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x38);
  bVar2 = this->m_bAttacker;
  this_01 = this->m_pOtherPed;
  AVar1 = this->m_nAnimGroup;
                    /* Begin: inline void CTaskSimpleStealthKill(CTaskSimpleStealthKill * this, bool
                       bAttacker, CPed * pPed, AssocGroupId nAnimGroup) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(bool *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = bVar2;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleStealthKill_009341a8;
  this_00[1].m_pParent = (CTask *)this_01;
  *(AssocGroupId *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = AVar1;
  *(undefined2 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = 0;
  this_00[2].m_pParent = (CTask *)0x0;
  *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&this_00[1].m_pParent);
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef478` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x6ef47c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6ef47c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ef480` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6ef480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ef484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6ef484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ef48c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000dc, 8)` | Direct function call |
| 8 | `0x6ef48c` | **CAST** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x6ef49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 10 | `0x6ef49c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6ef49c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ef49c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ef49c` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 14 | `0x6ef49c` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 15 | `0x6ef4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000fc, 8)` | Store value to memory address |
| 16 | `0x6ef4a4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9341a8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ef4a4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ef4a4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ef4a4` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 20 | `0x6ef4a4` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 21 | `0x6ef4a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000104, 8)` | Store value to memory address |
| 22 | `0x6ef4a8` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6ef4a8` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ef4a8` | **CAST** | `(unique, 0x10000104, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 25 | `0x6ef4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x6ef4ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6ef4ac` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ef4ac` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ef4ac` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 30 | `0x6ef4ac` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 31 | `0x6ef4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 32 | `0x6ef4b0` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6ef4b0` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ef4b0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ef4b0` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x6ef4b0` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 37 | `0x6ef4b0` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 38 | `0x6ef4b0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 39 | `0x6ef4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x6ef4b4` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6ef4b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ef4b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x6ef4b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6ef4b8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6ef4b8` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ef4b8` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 47 | `0x6ef4b8` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 48 | `0x6ef4bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x6ef4bc` | **CBRANCH** | `` | `(ram, 0x6ef4c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6ef4c4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000144, 8), (unique, 0x1000014c, 8)` | Direct function call |
| 51 | `0x6ef4c4` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 52 | `0x6ef4c4` | **CAST** | `(unique, 0x1000014c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 53 | `0x6ef4c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 54 | `0x6ef4d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 172 | 174 | 2 |
| AVar1 | (unique, 0x48f00, 4) | ? | — | 37 | 62 | 25 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 32 | 48 | 16 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 195 | 165 |
| this_01 | (register, 0x40a0, 8) | ? | — | 35 | 208 | 173 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleStealthKill * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleStealthKill * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 21

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef460 | — |
| block_1 | BlockNode | B1 | 0x6ef4c0 | — |
| block_2 | BlockNode | B2 | 0x6ef4c8 | — |
| stmt_0 | StmtNode | call | 0x6ef478 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ef47c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ef47c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6ef480 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ef480 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6ef484 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ef484 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6ef48c | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ef48c | 8 |
| expr_17 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6ef49c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ef49c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ef49c | 11 |
| expr_23 | ExprNode | (unique, 0x100000e4, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ef49c | 12 |
| expr_25 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ef49c | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ef49c | 14 |
| expr_29 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6ef4a4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ef4a4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9341a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ef4a4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ef4a4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ef4a4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ef4a4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6ef4a8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000104, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ef4a8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ef4a8 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ef4a8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000104, 8) (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6ef4ac | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ef4ac | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ef4ac | 27 |
| expr_55 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ef4ac | 28 |
| expr_57 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ef4ac | 29 |
| expr_59 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ef4ac | 30 |
| expr_61 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6ef4b0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ef4b0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ef4b0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ef4b0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ef4b0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ef4b0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ef4b0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ef4b0 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6ef4b4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ef4b4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ef4b4 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6ef4b8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ef4b8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ef4b8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000134, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ef4b8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ef4b8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000134, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ef4b8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ef4bc | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6ef4bc | 49 |
| expr_99 | ExprNode | None (ram, 0x6ef4c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x6ef4c4 | 50 |
| expr_101 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000144, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ef4c4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000144, 8) (register, 0x40a0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ef4c4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ef4c8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | return | 0x6ef4d8 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef478 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x6ef47c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6ef47c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6ef480 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6ef480 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6ef484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6ef484 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6ef48c | (ram, 0x32b7f0, 8)((unique, 0x100000dc, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000dc, 8) | inferred |
| 8 | 0x6ef48c | (unique, 0x100000dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x6ef49c | *((unique, 0x100000ec, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x4a100, 1) | exact |
| 10 | 0x6ef49c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x6ef49c | (unique, 0x100000e4, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ef49c | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ef49c | (unique, 0x10000044, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x10000044, 8) | (unique, 0x100000e4, 8) | inferred |
| 14 | 0x6ef49c | (unique, 0x100000ec, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000ac, 8) | inferred |
| 15 | 0x6ef4a4 | *((unique, 0x100000b4, 8)) = (unique, 0x100000fc, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x100000fc, 8) | exact |
| 16 | 0x6ef4a4 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9341a8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9341a8, 8) | inferred |
| 17 | 0x6ef4a4 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6ef4a4 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6ef4a4 | (unique, 0x1000004c, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x1000004c, 8) | (unique, 0x100000f4, 8) | inferred |
| 20 | 0x6ef4a4 | (unique, 0x100000fc, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000001c, 8) | inferred |
| 21 | 0x6ef4a8 | *((register, 0x4008, 8)) = (unique, 0x10000104, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000104, 8) | exact |
| 22 | 0x6ef4a8 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 23 | 0x6ef4a8 | (register, 0x4008, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6ef4a8 | (unique, 0x10000104, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000104, 8) | (register, 0x40a0, 8) | inferred |
| 25 | 0x6ef4ac | *((unique, 0x10000114, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x6ef4ac | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6ef4ac | (unique, 0x1000010c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6ef4ac | (unique, 0x100000bc, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6ef4ac | (unique, 0x1000006c, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000010c, 8) | inferred |
| 30 | 0x6ef4ac | (unique, 0x10000114, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000bc, 8) | inferred |
| 31 | 0x6ef4b0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 32 | 0x6ef4b0 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6ef4b0 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6ef4b0 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6ef4b0 | (unique, 0x1000012c, 8) = (unique, 0x10000124, 8) + (const, 0x4, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x4, 8) | exact |
| 36 | 0x6ef4b0 | (unique, 0x1000007c, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1000011c, 8) | inferred |
| 37 | 0x6ef4b0 | (unique, 0x10000124, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000c4, 8) | inferred |
| 38 | 0x6ef4b0 | (unique, 0xbe00, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012c, 8) | inferred |
| 39 | 0x6ef4b4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 40 | 0x6ef4b4 | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6ef4b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6ef4b8 | *((unique, 0x1000013c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4) | exact |
| 43 | 0x6ef4b8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 44 | 0x6ef4b8 | (unique, 0x10000134, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6ef4b8 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6ef4b8 | (unique, 0x100000a4, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000134, 8) | inferred |
| 47 | 0x6ef4b8 | (unique, 0x1000013c, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000d4, 8) | inferred |
| 48 | 0x6ef4bc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6ef4bc | if ((unique, 0x31600, 1)) goto (ram, 0x6ef4c8, 1) |  | (ram, 0x6ef4c8, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x6ef4c4 | (ram, 0x325aa0, 8)((unique, 0x10000144, 8), (unique, 0x1000014c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000144, 8), (unique, 0x1000014c, 8) | inferred |
| 51 | 0x6ef4c4 | (unique, 0x10000144, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000144, 8) | (register, 0x40a0, 8) | inferred |
| 52 | 0x6ef4c4 | (unique, 0x1000014c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000014c, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x6ef4c8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x6ef4d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x6ef460\n0x6ef4bc"]
    BB1["Block 1\n0x6ef4c0\n0x6ef4c4"]
    BB2["Block 2\n0x6ef4c8\n0x6ef4d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef460 | 0x6ef4bc | 0 | 2 |
| 1 | 0x6ef4c0 | 0x6ef4c4 | 1 | 1 |
| 2 | 0x6ef4c8 | 0x6ef4d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef460\n0x6ef4bf"]
    BB1["Block 1\n0x6ef4c0\n0x6ef4c7"]
    BB2["Block 2\n0x6ef4c8\n0x6ef4db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef460 | 0x6ef4bf | 24 |
| 1 | 0x6ef4c0 | 0x6ef4c7 | 2 |
| 2 | 0x6ef4c8 | 0x6ef4db | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleStealthKill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6ef478` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6ef48c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ef4c4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f4b8` | — | — | INDIRECTION | No | Yes |
| `0x8eceb0` | — | — | DATA | No | Yes |
| `0x9341b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleStealthKill::Clone | CTaskSimpleStealthKill | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleStealthKill`

```mermaid
classDiagram
    class CTaskSimpleStealthKill {
        CTaskSimple super_CTaskSimple
        bool m_bAttacker
        CPed * m_pOtherPed
        AssocGroupId m_nAnimGroup
        bool m_bIsFinished
        CTaskSimpleStealthKill()
        CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934198`
