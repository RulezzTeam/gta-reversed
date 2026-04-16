# Function: `Clone`

> **Qualified Name:** `CTaskComplexProstituteSolicit::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7314d8` |
| **Signature** | `CTask * Clone(CTaskComplexProstituteSolicit * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexProstituteSolicit` |
| **Class** | `CTaskComplexProstituteSolicit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x7314d8` .. `0x73154b` |

## Function Metadata

**Comment:**

TaskGangs.h:863
DWARF DIE: fa145e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexProstituteSolicit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7314d8
 * Qualified namespace: CTaskComplexProstituteSolicit
 * Class / struct (namespace): CTaskComplexProstituteSolicit
 * Signature: CTask * Clone(CTaskComplexProstituteSolicit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexProstituteSolicit * | CTaskComplexProstituteSolicit
 * TYPE: ushort | ushort
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.h:863
   DWARF DIE: fa145e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexProstituteSolicit * this) */

CTask * __thiscall CTaskComplexProstituteSolicit::Clone(CTaskComplexProstituteSolicit *this)

{
  ushort uVar1;
  CTaskComplex *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x40);
  this_01 = this->m_pPunterPed;
                    /* Begin: inline void
                       CTaskComplexProstituteSolicit(CTaskComplexProstituteSolicit * this, CPed *
                       pPunterPed) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexProstituteSolicit_00938d70;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  uVar1 = *(ushort *)((long)&this_00[2].super_CTask.m_pParent + 4);
  *(undefined8 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0x35200000000;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  *(ushort *)((long)&this_00[2].super_CTask.m_pParent + 4) = uVar1 & 0xe000 | 0x2c0;
  CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7314ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x7314f0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7314f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7314f8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x731514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x100000e3, 8)` | Store value to memory address |
| 5 | `0x731514` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x938d70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x731514` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x731514` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x731514` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 9 | `0x731518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x100000eb, 8)` | Store value to memory address |
| 10 | `0x731518` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x731518` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x731518` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x731518` | **CAST** | `(unique, 0x100000eb, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 14 | `0x73151c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x73151c` | **PTRADD** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x73151c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73151c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73151c` | **INT_ADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x4, 8)` | Integer addition |
| 19 | `0x73151c` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 20 | `0x73151c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 21 | `0x731520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x35200000000, 8)` | Store value to memory address |
| 22 | `0x731520` | **PTRADD** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x731520` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x731520` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x731520` | **INT_ADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x731520` | **CAST** | `(unique, 0x10000103, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 27 | `0x731520` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 28 | `0x731528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x731528` | **PTRADD** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x731528` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x731528` | **INT_ADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x731528` | **CAST** | `(unique, 0x10000113, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 33 | `0x731528` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 34 | `0x73152c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xe000, 2)` | Bitwise AND |
| 35 | `0x731530` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x24300, 2), (const, 0x2c0, 2)` | Bitwise OR |
| 36 | `0x731534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 37 | `0x731534` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x731534` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x731534` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000093, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x731534` | **INT_ADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x4, 8)` | Integer addition |
| 41 | `0x731534` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 42 | `0x731534` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 43 | `0x731538` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000133, 8), (unique, 0x1000013b, 8)` | Direct function call |
| 44 | `0x731538` | **CAST** | `(unique, 0x10000133, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 45 | `0x731538` | **CAST** | `(unique, 0x1000013b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 46 | `0x731540` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 47 | `0x731548` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000143, 8)` | Return from current function |
| 48 | `0x731548` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 145 | 145 | 0 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 47 | 121 | 74 |
| this_01 | (register, 0x4098, 8) | ? | — | 24 | 179 | 155 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 158 | 136 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexProstituteSolicit * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7314d8 | — |
| stmt_0 | StmtNode | call | 0x7314ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7314f0 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7314f0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7314f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x731514 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x731514 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x938d70, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x731514 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x731514 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x731514 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_18 | StmtNode | store | 0x731518 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x731518 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x731518 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x731518 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x731518 | 13 |
| expr_27 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | load | 0x73151c | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73151c | 15 |
| expr_31 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73151c | 16 |
| expr_33 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73151c | 17 |
| expr_35 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73151c | 18 |
| expr_37 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73151c | 19 |
| expr_39 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73151c | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_42 | StmtNode | store | 0x731520 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x35200000000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x731520 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x731520 | 23 |
| expr_47 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x731520 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x731520 | 25 |
| expr_51 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x731520 | 26 |
| expr_53 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x731520 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_56 | StmtNode | store | 0x731528 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x731528 | 29 |
| expr_59 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x731528 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x731528 | 31 |
| expr_63 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x731528 | 32 |
| expr_65 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x731528 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73152c | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xe000, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x731530 | 35 |
| expr_71 | ExprNode | (unique, 0x5a100, 2) (unique, 0x24300, 2), (const, 0x2c0, 2) | — | — |
| stmt_72 | StmtNode | store | 0x731534 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x731534 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x731534 | 38 |
| expr_77 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x731534 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000093, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x731534 | 40 |
| expr_81 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x731534 | 41 |
| expr_83 | ExprNode | (unique, 0x10000123, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x731534 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_86 | StmtNode | call | 0x731538 | 43 |
| expr_87 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000133, 8), (unique, 0x1000013b, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x731538 | 44 |
| expr_89 | ExprNode | (unique, 0x10000133, 8) (register, 0x4098, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x731538 | 45 |
| expr_91 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x731540 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | return | 0x731548 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (unique, 0x10000143, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x731548 | 48 |
| expr_97 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7314ec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x7314f0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7314f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7314f8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x731514 | *((unique, 0x100000a3, 8)) = (unique, 0x100000e3, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x100000e3, 8) | exact |
| 5 | 0x731514 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x938d70, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x938d70, 8) | inferred |
| 6 | 0x731514 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x731514 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x731514 | (unique, 0x100000e3, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x100000e3, 8) | (unique, 0x1000001b, 8) | inferred |
| 9 | 0x731518 | *((unique, 0x100000ab, 8)) = (unique, 0x100000eb, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x100000eb, 8) | exact |
| 10 | 0x731518 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x731518 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x731518 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x731518 | (unique, 0x100000eb, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000eb, 8) | (register, 0x4098, 8) | inferred |
| 14 | 0x73151c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x73151c | (unique, 0x10000043, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 16 | 0x73151c | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73151c | (unique, 0x100000b3, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x8, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | inferred |
| 18 | 0x73151c | (unique, 0x100000fb, 8) = (unique, 0x100000f3, 8) + (const, 0x4, 8) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x4, 8) | exact |
| 19 | 0x73151c | (unique, 0x100000f3, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000b3, 8) | inferred |
| 20 | 0x73151c | (unique, 0xbe00, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000fb, 8) | inferred |
| 21 | 0x731520 | *((unique, 0xcb00, 8)) = (const, 0x35200000000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x35200000000, 8) | exact |
| 22 | 0x731520 | (unique, 0x1000005b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 23 | 0x731520 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 24 | 0x731520 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 25 | 0x731520 | (unique, 0x1000010b, 8) = (unique, 0x10000103, 8) + (const, 0x4, 8) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x4, 8) | exact |
| 26 | 0x731520 | (unique, 0x10000103, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000c3, 8) | inferred |
| 27 | 0x731520 | (unique, 0xcb00, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000010b, 8) | inferred |
| 28 | 0x731528 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 29 | 0x731528 | (unique, 0x10000073, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x731528 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x10, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x10, 8) | inferred |
| 31 | 0x731528 | (unique, 0x1000011b, 8) = (unique, 0x10000113, 8) + (const, 0x4, 8) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x4, 8) | exact |
| 32 | 0x731528 | (unique, 0x10000113, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000007b, 8) | inferred |
| 33 | 0x731528 | (unique, 0xcb00, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000011b, 8) | inferred |
| 34 | 0x73152c | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xe000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xe000, 2) | inferred |
| 35 | 0x731530 | (unique, 0x5a100, 2) = int_or((unique, 0x24300, 2), (const, 0x2c0, 2)) | (unique, 0x5a100, 2) | (unique, 0x24300, 2), (const, 0x2c0, 2) | inferred |
| 36 | 0x731534 | *((unique, 0xbe00, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | exact |
| 37 | 0x731534 | (unique, 0x1000008b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 38 | 0x731534 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 39 | 0x731534 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x8, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000093, 8), (const, 0x8, 8) | inferred |
| 40 | 0x731534 | (unique, 0x1000012b, 8) = (unique, 0x10000123, 8) + (const, 0x4, 8) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x4, 8) | exact |
| 41 | 0x731534 | (unique, 0x10000123, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0x10000123, 8) | (unique, 0x100000d3, 8) | inferred |
| 42 | 0x731534 | (unique, 0xbe00, 8) = cast((unique, 0x1000012b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012b, 8) | inferred |
| 43 | 0x731538 | (ram, 0x325aa0, 8)((unique, 0x10000133, 8), (unique, 0x1000013b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000133, 8), (unique, 0x1000013b, 8) | inferred |
| 44 | 0x731538 | (unique, 0x10000133, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000133, 8) | (register, 0x4098, 8) | inferred |
| 45 | 0x731538 | (unique, 0x1000013b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000013b, 8) | (register, 0x4008, 8) | inferred |
| 46 | 0x731540 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x731548 | return (unique, 0x10000143, 8) |  | (const, 0x0, 8), (unique, 0x10000143, 8) | inferred |
| 48 | 0x731548 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7314d8\n0x731548"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7314d8 | 0x731548 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7314d8\n0x73154b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7314d8 | 0x73154b | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexProstituteSolicit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000143 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x7314ec` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7314f8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x731538` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8827e0` | — | — | INDIRECTION | No | Yes |
| `0x8f9be8` | — | — | DATA | No | Yes |
| `0x938d80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexProstituteSolicit::Clone | CTaskComplexProstituteSolicit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexProstituteSolicit`

```mermaid
classDiagram
    class CTaskComplexProstituteSolicit {
        CTaskComplex super_CTaskComplex
        CPed * m_pPunterPed
        CVector m_InitialVehiclePos
        uint32 m_iLastTimeCarMoving
        uint32 m_iNextTimeToScanForPeds
        CTaskComplexProstituteSolicit()
        GetRidOfPlayerProstitute()
        IsTaskValid()
        CTaskComplexProstituteSolicit()
        virtual ~CTaskComplexProstituteSolicit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938d60`
