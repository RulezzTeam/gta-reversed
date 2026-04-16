# Function: `Clone`

> **Qualified Name:** `CTaskSimpleLand::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d2f8` |
| **Signature** | `CTask * Clone(CTaskSimpleLand * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleLand` |
| **Class** | `CTaskSimpleLand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x74d2f8` .. `0x74d35f` |

## Function Metadata

**Comment:**

TaskJumpFall.h:380
DWARF DIE: 1005542
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleLand * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74d2f8
 * Qualified namespace: CTaskSimpleLand
 * Class / struct (namespace): CTaskSimpleLand
 * Signature: CTask * Clone(CTaskSimpleLand * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: AnimationId | AnimationId
 * TYPE: byte | byte
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleLand * | CTaskSimpleLand
 */

/* TaskJumpFall.h:380
   DWARF DIE: 1005542
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleLand * this) */

CTask * __thiscall CTaskSimpleLand::Clone(CTaskSimpleLand *this)

{
  AnimationId AVar1;
  byte bVar2;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x20);
  AVar1 = this->m_animID;
                    /* Begin: inline void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  bVar2 = *(byte *)((long)&this_00[1].m_pParent + 4);
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleLand_0093a498;
  *(AnimationId *)&this_00[1].m_pParent = AVar1;
  *(byte *)((long)&this_00[1].m_pParent + 4) = bVar2 & 0xf8 | (AVar1 == ~ANIM_STD_WALK) << 1 | 4;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d30c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x74d310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x74d310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74d318` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000a7, 8)` | Direct function call |
| 4 | `0x74d318` | **CAST** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x74d324` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x74d324` | **PTRADD** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x74d324` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x1000003f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74d324` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x4, 8)` | Integer addition |
| 9 | `0x74d324` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 10 | `0x74d324` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 11 | `0x74d328` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 12 | `0x74d32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x74d32c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x74d32c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74d32c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74d32c` | **CAST** | `(unique, 0x1000005f, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 17 | `0x74d334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8), (unique, 0x100000cf, 8)` | Store value to memory address |
| 18 | `0x74d334` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x93a498, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74d334` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74d334` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74d334` | **CAST** | `(unique, 0x10000067, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 22 | `0x74d334` | **CAST** | `(unique, 0x100000cf, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 23 | `0x74d340` | **INT_LEFT** | `(unique, 0x10000029, 1)` | `(register, 0x108, 1), (const, 0x1, 4)` | Left bit shift |
| 24 | `0x74d340` | **INT_AND** | `(unique, 0x10000028, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 25 | `0x74d340` | **INT_OR** | `(unique, 0x10000026, 1)` | `(unique, 0x10000028, 1), (unique, 0x10000029, 1)` | Bitwise OR |
| 26 | `0x74d344` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000026, 1), (const, 0x4, 1)` | Bitwise OR |
| 27 | `0x74d348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x74d348` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x74d348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x74d348` | **CAST** | `(unique, 0x100000d7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 31 | `0x74d34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 32 | `0x74d34c` | **PTRADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x74d34c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74d34c` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x4, 8)` | Integer addition |
| 35 | `0x74d34c` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 36 | `0x74d34c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 37 | `0x74d354` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x74d35c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AVar1 | (unique, 0x48f00, 4) | ? | — | 24 | 80 | 56 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 33 | 73 | 40 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 178 | 156 |
| this | (register, 0x4000, 8) | ? | — | 164 | 164 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleLand * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleLand * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74d2f8 | — |
| stmt_0 | StmtNode | call | 0x74d30c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x74d310 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74d310 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x74d318 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74d318 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x74d324 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74d324 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74d324 | 7 |
| expr_15 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000003f, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74d324 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74d324 | 9 |
| expr_19 | ExprNode | (unique, 0x100000af, 8) (unique, 0x10000047, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74d324 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74d328 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | store | 0x74d32c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74d32c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74d32c | 14 |
| expr_29 | ExprNode | (unique, 0x100000bf, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74d32c | 15 |
| expr_31 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74d32c | 16 |
| expr_33 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_34 | StmtNode | store | 0x74d334 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009f, 8), (unique, 0x100000cf, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74d334 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x93a498, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74d334 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74d334 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74d334 | 21 |
| expr_43 | ExprNode | (unique, 0x10000067, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74d334 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74d340 | 23 |
| expr_47 | ExprNode | (unique, 0x10000029, 1) (register, 0x108, 1), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x74d340 | 24 |
| expr_49 | ExprNode | (unique, 0x10000028, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x74d340 | 25 |
| expr_51 | ExprNode | (unique, 0x10000026, 1) (unique, 0x10000028, 1), (unique, 0x10000029, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x74d344 | 26 |
| expr_53 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000026, 1), (const, 0x4, 1) | — | — |
| stmt_54 | StmtNode | store | 0x74d348 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x74d348 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74d348 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006f, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74d348 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | store | 0x74d34c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x74d34c | 32 |
| expr_65 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74d34c | 33 |
| expr_67 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74d34c | 34 |
| expr_69 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74d34c | 35 |
| expr_71 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000087, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74d34c | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74d354 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x74d35c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74d30c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x74d310 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x74d310 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x74d318 | (ram, 0x32b7f0, 8)((unique, 0x100000a7, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000a7, 8) | inferred |
| 4 | 0x74d318 | (unique, 0x100000a7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x74d324 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x74d324 | (unique, 0x1000003f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x74d324 | (unique, 0x10000047, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x8, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000003f, 8), (const, 0x8, 8) | inferred |
| 8 | 0x74d324 | (unique, 0x100000b7, 8) = (unique, 0x100000af, 8) + (const, 0x4, 8) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x4, 8) | exact |
| 9 | 0x74d324 | (unique, 0x100000af, 8) = cast((unique, 0x10000047, 8)) | (unique, 0x100000af, 8) | (unique, 0x10000047, 8) | inferred |
| 10 | 0x74d324 | (unique, 0xbc00, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b7, 8) | inferred |
| 11 | 0x74d328 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 12 | 0x74d32c | *((unique, 0x10000097, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 8) | exact |
| 13 | 0x74d32c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x74d32c | (unique, 0x100000bf, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 15 | 0x74d32c | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x74d32c | (unique, 0x1000005f, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0x1000005f, 8) | (unique, 0x100000bf, 8) | inferred |
| 17 | 0x74d334 | *((unique, 0x1000009f, 8)) = (unique, 0x100000cf, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009f, 8), (unique, 0x100000cf, 8) | exact |
| 18 | 0x74d334 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x93a498, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x93a498, 8) | inferred |
| 19 | 0x74d334 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x74d334 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 21 | 0x74d334 | (unique, 0x10000067, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x10000067, 8) | (unique, 0x100000c7, 8) | inferred |
| 22 | 0x74d334 | (unique, 0x100000cf, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0x100000cf, 8) | (unique, 0x1000002f, 8) | inferred |
| 23 | 0x74d340 | (unique, 0x10000029, 1) = int_left((register, 0x108, 1), (const, 0x1, 4)) | (unique, 0x10000029, 1) | (register, 0x108, 1), (const, 0x1, 4) | inferred |
| 24 | 0x74d340 | (unique, 0x10000028, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x10000028, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 25 | 0x74d340 | (unique, 0x10000026, 1) = int_or((unique, 0x10000028, 1), (unique, 0x10000029, 1)) | (unique, 0x10000026, 1) | (unique, 0x10000028, 1), (unique, 0x10000029, 1) | inferred |
| 26 | 0x74d344 | (unique, 0x74700, 1) = int_or((unique, 0x10000026, 1), (const, 0x4, 1)) | (unique, 0x74700, 1) | (unique, 0x10000026, 1), (const, 0x4, 1) | inferred |
| 27 | 0x74d348 | *((unique, 0x100000d7, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x74d348 | (unique, 0x1000006f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 29 | 0x74d348 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006f, 8), (const, 0x8, 8) | inferred |
| 30 | 0x74d348 | (unique, 0x100000d7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000d7, 8) | (unique, 0xc000, 8) | inferred |
| 31 | 0x74d34c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 32 | 0x74d34c | (unique, 0x1000007f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 33 | 0x74d34c | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x8, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x8, 8) | inferred |
| 34 | 0x74d34c | (unique, 0x100000e7, 8) = (unique, 0x100000df, 8) + (const, 0x4, 8) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x4, 8) | exact |
| 35 | 0x74d34c | (unique, 0x100000df, 8) = cast((unique, 0x10000087, 8)) | (unique, 0x100000df, 8) | (unique, 0x10000087, 8) | inferred |
| 36 | 0x74d34c | (unique, 0xbc00, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e7, 8) | inferred |
| 37 | 0x74d354 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x74d35c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74d2f8\n0x74d35c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d2f8 | 0x74d35c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74d2f8\n0x74d35f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74d2f8 | 0x74d35f | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleLand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000097, 8) |
| global_write | addr: (unique, 0x1000009f, 8) |
| global_write | addr: (unique, 0x100000d7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x74d30c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x74d318` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883808` | — | — | INDIRECTION | No | Yes |
| `0x8fe008` | — | — | DATA | No | Yes |
| `0x93a4a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleLand::Clone | CTaskSimpleLand | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleLand`

```mermaid
classDiagram
    class CTaskSimpleLand {
        CTaskSimple super_CTaskSimple
        CAnimBlendAssociation * m_pAnim
        AnimationId m_animID
        uint8:1 m_bIsFinished
        uint8:1 m_bDontPlayAnim
        RightFootLanded()
        CTaskSimpleLand()
        LeftFootLanded()
        CTaskSimpleLand()
        virtual ~CTaskSimpleLand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a488`
