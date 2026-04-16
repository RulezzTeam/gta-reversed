# Function: `Clone`

> **Qualified Name:** `CTaskComplexFacial::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761a54` |
| **Signature** | `CTask * Clone(CTaskComplexFacial * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFacial` |
| **Class** | `CTaskComplexFacial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x761a54` .. `0x761ad3` |

## Function Metadata

**Comment:**

TaskSecondary.h:257
DWARF DIE: 106aeec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexFacial * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x761a54
 * Qualified namespace: CTaskComplexFacial
 * Class / struct (namespace): CTaskComplexFacial
 * Signature: CTask * Clone(CTaskComplexFacial * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: uint | uint
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 */

/* TaskSecondary.h:257
   DWARF DIE: 106aeec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexFacial * this) */

CTask * __thiscall CTaskComplexFacial::Clone(CTaskComplexFacial *this)

{
  uint uVar1;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskComplexFacial(CTaskComplexFacial * this) */
  CTaskComplex::CTaskComplex(this_00);
  *(undefined4 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = 0xffffffff;
  *(undefined4 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0xffffffff;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexFacial_0093b098;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar1 = rand();
  *(bool *)&this_00[1].super_CTask._vptr_CTask =
       0x46 < (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 100.0);
  *(undefined2 *)((long)&this_00[1].super_CTask._vptr_CTask + 1) = 0;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x761a64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x761a6c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x761a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 3 | `0x761a7c` | **PTRADD** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x761a7c` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x761a7c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x761a7c` | **INT_ADD** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x4, 8)` | Integer addition |
| 7 | `0x761a7c` | **CAST** | `(unique, 0x100000c7, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 8 | `0x761a7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 9 | `0x761a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 10 | `0x761a80` | **PTRADD** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x761a80` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x761a80` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x10000047, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x761a80` | **INT_ADD** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (const, 0x4, 8)` | Integer addition |
| 14 | `0x761a80` | **CAST** | `(unique, 0x100000d7, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 15 | `0x761a80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 16 | `0x761a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8), (unique, 0x100000e7, 8)` | Store value to memory address |
| 17 | `0x761a88` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x93b098, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x761a88` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x761a88` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x761a88` | **CAST** | `(unique, 0x100000e7, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 21 | `0x761a8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 22 | `0x761aa0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 23 | `0x761aa4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 24 | `0x761aa8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 25 | `0x761aac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 26 | `0x761ab0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 27 | `0x761ab8` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x46, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 28 | `0x761abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8), (unique, 0x5a00, 1)` | Store value to memory address |
| 29 | `0x761abc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x761abc` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x761abc` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x761abc` | **CAST** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 33 | `0x761ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2)` | Store value to memory address |
| 34 | `0x761ac0` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x761ac0` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x761ac0` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x761ac0` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x761ac0` | **CAST** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 39 | `0x761ac0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 40 | `0x761ac8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x761ad0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000107, 8)` | Return from current function |
| 42 | `0x761ad0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 20 | 241 | 221 |
| uVar1 | (register, 0x4000, 4) | ? | — | 42 | 57 | 15 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFacial * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x761a54 | — |
| stmt_0 | StmtNode | call | 0x761a64 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | call | 0x761a6c | 1 |
| expr_3 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x761a7c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x761a7c | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x761a7c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x761a7c | 5 |
| expr_11 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x761a7c | 6 |
| expr_13 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x761a7c | 7 |
| expr_15 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x10000087, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x761a7c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_18 | StmtNode | store | 0x761a80 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x761a80 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x761a80 | 11 |
| expr_23 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x761a80 | 12 |
| expr_25 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000047, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x761a80 | 13 |
| expr_27 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x761a80 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x10000097, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x761a80 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000df, 8) | — | — |
| stmt_32 | StmtNode | store | 0x761a88 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a7, 8), (unique, 0x100000e7, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x761a88 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x93b098, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x761a88 | 18 |
| expr_37 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x761a88 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x761a88 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_42 | StmtNode | call | 0x761a8c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x761aa0 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x761aa4 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x761aa8 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x761aac | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x761ab0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x761ab8 | 27 |
| expr_55 | ExprNode | (unique, 0x5a00, 1) (const, 0x46, 4), (register, 0x4040, 4) | — | — |
| stmt_56 | StmtNode | store | 0x761abc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ef, 8), (unique, 0x5a00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x761abc | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x761abc | 30 |
| expr_61 | ExprNode | (unique, 0x10000067, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x761abc | 31 |
| expr_63 | ExprNode | (unique, 0x100000af, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x761abc | 32 |
| expr_65 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000af, 8) | — | — |
| stmt_66 | StmtNode | store | 0x761ac0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x761ac0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x761ac0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x761ac0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x761ac0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x761ac0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x761ac0 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x761ac8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x761ad0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (unique, 0x10000107, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x761ad0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x761a64 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x761a6c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x761a7c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 3 | 0x761a7c | (unique, 0x10000027, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 4 | 0x761a7c | (unique, 0x1000002f, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 5 | 0x761a7c | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x761a7c | (unique, 0x100000cf, 8) = (unique, 0x100000c7, 8) + (const, 0x4, 8) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x4, 8) | exact |
| 7 | 0x761a7c | (unique, 0x100000c7, 8) = cast((unique, 0x10000087, 8)) | (unique, 0x100000c7, 8) | (unique, 0x10000087, 8) | inferred |
| 8 | 0x761a7c | (unique, 0xc000, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cf, 8) | inferred |
| 9 | 0x761a80 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 10 | 0x761a80 | (unique, 0x1000003f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x761a80 | (unique, 0x10000047, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 12 | 0x761a80 | (unique, 0x10000097, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x8, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000047, 8), (const, 0x8, 8) | inferred |
| 13 | 0x761a80 | (unique, 0x100000df, 8) = (unique, 0x100000d7, 8) + (const, 0x4, 8) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (const, 0x4, 8) | exact |
| 14 | 0x761a80 | (unique, 0x100000d7, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x100000d7, 8) | (unique, 0x10000097, 8) | inferred |
| 15 | 0x761a80 | (unique, 0xc000, 8) = cast((unique, 0x100000df, 8)) | (unique, 0xc000, 8) | (unique, 0x100000df, 8) | inferred |
| 16 | 0x761a88 | *((unique, 0x100000a7, 8)) = (unique, 0x100000e7, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a7, 8), (unique, 0x100000e7, 8) | exact |
| 17 | 0x761a88 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x93b098, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x93b098, 8) | inferred |
| 18 | 0x761a88 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x761a88 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 20 | 0x761a88 | (unique, 0x100000e7, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x100000e7, 8) | (unique, 0x1000001f, 8) | inferred |
| 21 | 0x761a8c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 22 | 0x761aa0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 23 | 0x761aa4 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 24 | 0x761aa8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 25 | 0x761aac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 26 | 0x761ab0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 27 | 0x761ab8 | (unique, 0x5a00, 1) = int_sless((const, 0x46, 4), (register, 0x4040, 4)) | (unique, 0x5a00, 1) | (const, 0x46, 4), (register, 0x4040, 4) | inferred |
| 28 | 0x761abc | *((unique, 0x100000ef, 8)) = (unique, 0x5a00, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ef, 8), (unique, 0x5a00, 1) | exact |
| 29 | 0x761abc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x761abc | (unique, 0x10000067, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x761abc | (unique, 0x100000af, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 32 | 0x761abc | (unique, 0x100000ef, 8) = cast((unique, 0x100000af, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000af, 8) | inferred |
| 33 | 0x761ac0 | *((unique, 0xcb00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | exact |
| 34 | 0x761ac0 | (unique, 0x1000006f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x761ac0 | (unique, 0x10000077, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 36 | 0x761ac0 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 37 | 0x761ac0 | (unique, 0x100000ff, 8) = (unique, 0x100000f7, 8) + (const, 0x1, 8) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x1, 8) | exact |
| 38 | 0x761ac0 | (unique, 0x100000f7, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000b7, 8) | inferred |
| 39 | 0x761ac0 | (unique, 0xcb00, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ff, 8) | inferred |
| 40 | 0x761ac8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x761ad0 | return (unique, 0x10000107, 8) |  | (const, 0x0, 8), (unique, 0x10000107, 8) | inferred |
| 42 | 0x761ad0 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x761a54\n0x761ad0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761a54 | 0x761ad0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x761a54\n0x761ad3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x761a54 | 0x761ad3 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFacial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a7, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100000ef, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000107 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    rand_callee["rand"]
    Clone -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x761a64` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x761a6c` | No | Yes | CTaskComplex |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x761a8c` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8840f0` | — | — | INDIRECTION | No | Yes |
| `0x9005f8` | — | — | DATA | No | Yes |
| `0x93b0a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFacial::Clone | CTaskComplexFacial | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFacial`

```mermaid
classDiagram
    class CTaskComplexFacial {
        CTaskComplex super_CTaskComplex
        bool8 m_chews
        bool8 m_talkingLastFrame
        bool8 m_stopAll
        int32 m_request
        CTaskComplexFacial()
        StopAll()
        SetRequest()
        CTaskComplexFacial()
        virtual ~CTaskComplexFacial()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b088`
