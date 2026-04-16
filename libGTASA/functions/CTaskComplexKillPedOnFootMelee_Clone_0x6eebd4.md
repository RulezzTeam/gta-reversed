# Function: `Clone`

> **Qualified Name:** `CTaskComplexKillPedOnFootMelee::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eebd4` |
| **Signature** | `CTask * Clone(CTaskComplexKillPedOnFootMelee * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFootMelee` |
| **Class** | `CTaskComplexKillPedOnFootMelee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6eebd4` .. `0x6eec3f` |

## Function Metadata

**Comment:**

TaskAttack.h:942
DWARF DIE: ebd3b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexKillPedOnFootMelee * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eebd4
 * Qualified namespace: CTaskComplexKillPedOnFootMelee
 * Class / struct (namespace): CTaskComplexKillPedOnFootMelee
 * Signature: CTask * Clone(CTaskComplexKillPedOnFootMelee * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexKillPedOnFootMelee * | CTaskComplexKillPedOnFootMelee
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:942
   DWARF DIE: ebd3b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexKillPedOnFootMelee * this) */

CTask * __thiscall CTaskComplexKillPedOnFootMelee::Clone(CTaskComplexKillPedOnFootMelee *this)

{
  CTaskComplex *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x48);
  this_01 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexKillPedOnFootMelee(CTaskComplexKillPedOnFootMelee * this, CPed *
                       pTargetPed) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexKillPedOnFootMelee_00933d80;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  this_00[1].super_CTask.m_pParent = (CTask *)0x0;
  this_00[1].m_pSubTask = (CTask *)0x0;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  this_00[2].super_CTask.m_pParent = (CTask *)0xffffffff;
  *(undefined2 *)&this_00[2].m_pSubTask = 0;
  *(undefined4 *)((long)&this_00[2].m_pSubTask + 4) = 0xffffffff;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eebe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x6eebec` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6eebec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6eebf4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x6eec0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000e4, 8)` | Store value to memory address |
| 5 | `0x6eec0c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x933d80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6eec0c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6eec0c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6eec0c` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 9 | `0x6eec10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000ec, 8)` | Store value to memory address |
| 10 | `0x6eec10` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6eec10` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6eec10` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6eec10` | **CAST** | `(unique, 0x100000ec, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 14 | `0x6eec14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x6eec14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x6eec14` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6eec14` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6eec14` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6eec14` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000005c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6eec14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6eec18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x6eec18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0xffffffff, 8)` | Store value to memory address |
| 23 | `0x6eec18` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6eec18` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6eec18` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6eec18` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6eec18` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6eec18` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6eec1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (const, 0x0, 2)` | Store value to memory address |
| 30 | `0x6eec1c` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6eec1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000094, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6eec1c` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 33 | `0x6eec20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 34 | `0x6eec20` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6eec20` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6eec20` | **INT_ADD** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x6eec20` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 38 | `0x6eec20` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 39 | `0x6eec24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x6eec24` | **CBRANCH** | `` | `(ram, 0x6eec30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6eec2c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000010c, 8), (unique, 0x10000114, 8)` | Direct function call |
| 42 | `0x6eec2c` | **CAST** | `(unique, 0x1000010c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 43 | `0x6eec2c` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 44 | `0x6eec34` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x6eec3c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000011c, 8)` | Return from current function |
| 46 | `0x6eec3c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this_01 | (register, 0x40a0, 8) | ? | — | 24 | 178 | 154 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 165 | 143 |
| this | (register, 0x4000, 8) | ? | — | 149 | 149 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFootMelee * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 16

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eebd4 | — |
| block_1 | BlockNode | B1 | 0x6eec28 | — |
| block_2 | BlockNode | B2 | 0x6eec30 | — |
| stmt_0 | StmtNode | call | 0x6eebe8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6eebec | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6eebec | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6eebf4 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6eec0c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6eec0c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x933d80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6eec0c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6eec0c | 7 |
| expr_15 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6eec0c | 8 |
| expr_17 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6eec10 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6eec10 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6eec10 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6eec10 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6eec10 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ec, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6eec14 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6eec14 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6eec14 | 16 |
| expr_33 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6eec14 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6eec14 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6eec14 | 19 |
| expr_39 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000005c, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6eec14 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6eec18 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6eec18 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0xffffffff, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6eec18 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6eec18 | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6eec18 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6eec18 | 26 |
| expr_53 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6eec18 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6eec18 | 28 |
| expr_57 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6eec1c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x6eec1c | 30 |
| expr_61 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6eec1c | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000094, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6eec1c | 32 |
| expr_65 | ExprNode | (unique, 0x100000f4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6eec20 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6eec20 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6eec20 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6eec20 | 36 |
| expr_73 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6eec20 | 37 |
| expr_75 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6eec20 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6eec24 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6eec24 | 40 |
| expr_81 | ExprNode | None (ram, 0x6eec30, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x6eec2c | 41 |
| expr_83 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000010c, 8), (unique, 0x10000114, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6eec2c | 42 |
| expr_85 | ExprNode | (unique, 0x1000010c, 8) (register, 0x40a0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6eec2c | 43 |
| expr_87 | ExprNode | (unique, 0x10000114, 8) (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6eec34 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | return | 0x6eec3c | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6eec3c | 46 |
| expr_93 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eebe8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x6eebec | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6eebec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6eebf4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x6eec0c | *((unique, 0x100000bc, 8)) = (unique, 0x100000e4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100000e4, 8) | exact |
| 5 | 0x6eec0c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x933d80, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x933d80, 8) | inferred |
| 6 | 0x6eec0c | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6eec0c | (unique, 0x100000bc, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6eec0c | (unique, 0x100000e4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000001c, 8) | inferred |
| 9 | 0x6eec10 | *((unique, 0x100000c4, 8)) = (unique, 0x100000ec, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000ec, 8) | exact |
| 10 | 0x6eec10 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x6eec10 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6eec10 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6eec10 | (unique, 0x100000ec, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000ec, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x6eec14 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 15 | 0x6eec14 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 16 | 0x6eec14 | (unique, 0x10000044, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x6eec14 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6eec14 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6eec14 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x1000005c, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6eec14 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6eec18 | *((unique, 0x100000d4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 8) | exact |
| 22 | 0x6eec18 | *((unique, 0x74100, 8)) = (const, 0xffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0xffffffff, 8) | exact |
| 23 | 0x6eec18 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 24 | 0x6eec18 | (unique, 0x10000074, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6eec18 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6eec18 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6eec18 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6eec18 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6eec1c | *((unique, 0x100000f4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (const, 0x0, 2) | exact |
| 30 | 0x6eec1c | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6eec1c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000094, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6eec1c | (unique, 0x100000f4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000f4, 8) | (unique, 0xbe00, 8) | inferred |
| 33 | 0x6eec20 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 34 | 0x6eec20 | (unique, 0x100000a4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 35 | 0x6eec20 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x10, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x10, 8) | inferred |
| 36 | 0x6eec20 | (unique, 0x10000104, 8) = (unique, 0x100000fc, 8) + (const, 0x4, 8) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x4, 8) | exact |
| 37 | 0x6eec20 | (unique, 0x100000fc, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000ac, 8) | inferred |
| 38 | 0x6eec20 | (unique, 0xc000, 8) = cast((unique, 0x10000104, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8) | inferred |
| 39 | 0x6eec24 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6eec24 | if ((unique, 0x31600, 1)) goto (ram, 0x6eec30, 1) |  | (ram, 0x6eec30, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x6eec2c | (ram, 0x325aa0, 8)((unique, 0x1000010c, 8), (unique, 0x10000114, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000010c, 8), (unique, 0x10000114, 8) | inferred |
| 42 | 0x6eec2c | (unique, 0x1000010c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000010c, 8) | (register, 0x40a0, 8) | inferred |
| 43 | 0x6eec2c | (unique, 0x10000114, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000114, 8) | (register, 0x4008, 8) | inferred |
| 44 | 0x6eec34 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x6eec3c | return (unique, 0x1000011c, 8) |  | (const, 0x0, 8), (unique, 0x1000011c, 8) | inferred |
| 46 | 0x6eec3c | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6eebd4\n0x6eec24"]
    BB1["Block 1\n0x6eec28\n0x6eec2c"]
    BB2["Block 2\n0x6eec30\n0x6eec3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eebd4 | 0x6eec24 | 0 | 2 |
| 1 | 0x6eec28 | 0x6eec2c | 1 | 1 |
| 2 | 0x6eec30 | 0x6eec3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6eebd4\n0x6eec27"]
    BB1["Block 1\n0x6eec28\n0x6eec2f"]
    BB2["Block 2\n0x6eec30\n0x6eec3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eebd4 | 0x6eec27 | 21 |
| 1 | 0x6eec28 | 0x6eec2f | 2 |
| 2 | 0x6eec30 | 0x6eec3f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFootMelee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000f4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000011c |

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
| `operator_new` | `CTask` | `0x32c460` | `0x6eebe8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6eebf4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6eec2c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f418` | — | — | INDIRECTION | No | Yes |
| `0x8ecc40` | — | — | DATA | No | Yes |
| `0x933d90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexKillPedOnFootMelee::Clone | CTaskComplexKillPedOnFootMelee | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootMelee`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootMelee {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CVector m_vecTargetPos
        float m_fArriveRange
        float m_fAttackRange
        CTaskComplexKillPedOnFootMelee()
        virtual ~CTaskComplexKillPedOnFootMelee()
        virtual ~CTaskComplexKillPedOnFootMelee()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933d70`
