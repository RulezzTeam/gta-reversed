# Function: `Clone`

> **Qualified Name:** `CTaskComplexSignalAtPed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73125c` |
| **Signature** | `CTask * Clone(CTaskComplexSignalAtPed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSignalAtPed` |
| **Class** | `CTaskComplexSignalAtPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x73125c` .. `0x7312cb` |

## Function Metadata

**Comment:**

TaskGangs.h:527
DWARF DIE: fa10d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexSignalAtPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73125c
 * Qualified namespace: CTaskComplexSignalAtPed
 * Class / struct (namespace): CTaskComplexSignalAtPed
 * Signature: CTask * Clone(CTaskComplexSignalAtPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSignalAtPed * | CTaskComplexSignalAtPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.h:527
   DWARF DIE: fa10d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexSignalAtPed * this) */

CTask * __thiscall CTaskComplexSignalAtPed::Clone(CTaskComplexSignalAtPed *this)

{
  bool8 bVar1;
  CTaskComplex *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x28);
  this_01 = this->m_pPed;
  bVar1 = this->m_playAnimAtEnd;
                    /* Begin: inline void CTaskComplexSignalAtPed(CTaskComplexSignalAtPed * this,
                       CPed * pPed, int32 initialPause, bool8 playAnimAtEnd) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSignalAtPed_00938b28;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(undefined4 *)&this_00[1].super_CTask.m_pParent = 0;
  *(bool8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = bVar1;
  *(undefined1 *)((long)&this_00[1].super_CTask.m_pParent + 5) = 0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731274` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x731278` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x731278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73127c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x73127c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x731284` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x731298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x100000cc, 8)` | Store value to memory address |
| 7 | `0x731298` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x938b28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x731298` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x731298` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x731298` | **CAST** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 11 | `0x73129c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000d4, 8)` | Store value to memory address |
| 12 | `0x73129c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x73129c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73129c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73129c` | **CAST** | `(unique, 0x100000d4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x7312a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x7312a0` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7312a0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7312a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7312a0` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x7312a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 22 | `0x7312a4` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7312a4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7312a4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7312a4` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x7312a4` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 27 | `0x7312a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 28 | `0x7312a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x7312a8` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7312a8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7312a8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7312a8` | **INT_ADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x5, 8)` | Integer addition |
| 33 | `0x7312a8` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 34 | `0x7312a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 35 | `0x7312ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x7312ac` | **CBRANCH** | `` | `(ram, 0x7312b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7312b4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000104, 8), (unique, 0x1000010c, 8)` | Direct function call |
| 38 | `0x7312b4` | **CAST** | `(unique, 0x10000104, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 39 | `0x7312b4` | **CAST** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 40 | `0x7312b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x7312c8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000114, 8)` | Return from current function |
| 42 | `0x7312c8` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this_01 | (register, 0x40a0, 8) | ? | — | 27 | 177 | 150 |
| this | (register, 0x4000, 8) | ? | — | 149 | 150 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 160 | 135 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 29 | 55 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSignalAtPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 16

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73125c | — |
| block_1 | BlockNode | B1 | 0x7312b0 | — |
| block_2 | BlockNode | B2 | 0x7312b8 | — |
| stmt_0 | StmtNode | call | 0x731274 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x731278 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x731278 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73127c | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73127c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_10 | StmtNode | call | 0x731284 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x731298 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x731298 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x938b28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x731298 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x731298 | 9 |
| expr_19 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x731298 | 10 |
| expr_21 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x73129c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73129c | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73129c | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73129c | 14 |
| expr_29 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73129c | 15 |
| expr_31 | ExprNode | (unique, 0x100000d4, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7312a0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7312a0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7312a0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7312a0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7312a0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000dc, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7312a4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7312a4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7312a4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7312a4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7312a4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7312a4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7312a4 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_56 | StmtNode | store | 0x7312a8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7312a8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7312a8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7312a8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7312a8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x5, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7312a8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7312a8 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7312ac | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x7312ac | 36 |
| expr_73 | ExprNode | None (ram, 0x7312b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x7312b4 | 37 |
| expr_75 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000104, 8), (unique, 0x1000010c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7312b4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000104, 8) (register, 0x40a0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7312b4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7312b8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x7312c8 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (unique, 0x10000114, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7312c8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x731274 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x731278 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x731278 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x73127c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x73127c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 5 | 0x731284 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x731298 | *((unique, 0x10000094, 8)) = (unique, 0x100000cc, 8) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x100000cc, 8) | exact |
| 7 | 0x731298 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x938b28, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x938b28, 8) | inferred |
| 8 | 0x731298 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x731298 | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 10 | 0x731298 | (unique, 0x100000cc, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x73129c | *((unique, 0x1000009c, 8)) = (unique, 0x100000d4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100000d4, 8) | exact |
| 12 | 0x73129c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x73129c | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73129c | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x73129c | (unique, 0x100000d4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000d4, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x7312a0 | *((unique, 0x100000dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4) | exact |
| 17 | 0x7312a0 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x7312a0 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7312a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7312a0 | (unique, 0x100000dc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000dc, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x7312a4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 22 | 0x7312a4 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x7312a4 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7312a4 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7312a4 | (unique, 0x100000ec, 8) = (unique, 0x100000e4, 8) + (const, 0x4, 8) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x4, 8) | exact |
| 26 | 0x7312a4 | (unique, 0x100000e4, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000ac, 8) | inferred |
| 27 | 0x7312a4 | (unique, 0xbc00, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ec, 8) | inferred |
| 28 | 0x7312a8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x7312a8 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x7312a8 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7312a8 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7312a8 | (unique, 0x100000fc, 8) = (unique, 0x100000f4, 8) + (const, 0x5, 8) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x5, 8) | exact |
| 33 | 0x7312a8 | (unique, 0x100000f4, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000bc, 8) | inferred |
| 34 | 0x7312a8 | (unique, 0xbc00, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fc, 8) | inferred |
| 35 | 0x7312ac | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7312ac | if ((unique, 0x31600, 1)) goto (ram, 0x7312b8, 1) |  | (ram, 0x7312b8, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x7312b4 | (ram, 0x325aa0, 8)((unique, 0x10000104, 8), (unique, 0x1000010c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000104, 8), (unique, 0x1000010c, 8) | inferred |
| 38 | 0x7312b4 | (unique, 0x10000104, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000104, 8) | (register, 0x40a0, 8) | inferred |
| 39 | 0x7312b4 | (unique, 0x1000010c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010c, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x7312b8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x7312c8 | return (unique, 0x10000114, 8) |  | (const, 0x0, 8), (unique, 0x10000114, 8) | inferred |
| 42 | 0x7312c8 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x73125c\n0x7312ac"]
    BB1["Block 1\n0x7312b0\n0x7312b4"]
    BB2["Block 2\n0x7312b8\n0x7312c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73125c | 0x7312ac | 0 | 2 |
| 1 | 0x7312b0 | 0x7312b4 | 1 | 1 |
| 2 | 0x7312b8 | 0x7312c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x73125c\n0x7312af"]
    BB1["Block 1\n0x7312b0\n0x7312b7"]
    BB2["Block 2\n0x7312b8\n0x7312cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73125c | 0x7312af | 21 |
| 1 | 0x7312b0 | 0x7312b7 | 2 |
| 2 | 0x7312b8 | 0x7312cb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSignalAtPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000114 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x731274` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x731284` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7312b4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882790` | — | — | INDIRECTION | No | Yes |
| `0x8f9ac8` | — | — | DATA | No | Yes |
| `0x938b38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSignalAtPed::Clone | CTaskComplexSignalAtPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSignalAtPed`

```mermaid
classDiagram
    class CTaskComplexSignalAtPed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_initialPause
        bool8 m_playAnimAtEnd
        bool8 m_animsReferenced
        CTaskComplexSignalAtPed()
        ~CTaskComplexSignalAtPed()
        CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b18`
