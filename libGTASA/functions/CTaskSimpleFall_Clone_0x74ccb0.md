# Function: `Clone`

> **Qualified Name:** `CTaskSimpleFall::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74ccb0` |
| **Signature** | `CTask * Clone(CTaskSimpleFall * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleFall` |
| **Class** | `CTaskSimpleFall` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x74ccb0` .. `0x74cd0f` |

## Function Metadata

**Comment:**

TaskJumpFall.h:115
DWARF DIE: 1004e79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleFall * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74ccb0
 * Qualified namespace: CTaskSimpleFall
 * Class / struct (namespace): CTaskSimpleFall
 * Signature: CTask * Clone(CTaskSimpleFall * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleFall * | CTaskSimpleFall
 * TYPE: AnimationId | AnimationId
 * TYPE: CTask * | CTask
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: AssocGroupId | AssocGroupId
 */

/* TaskJumpFall.h:115
   DWARF DIE: 1004e79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleFall * this) */

CTask * __thiscall CTaskSimpleFall::Clone(CTaskSimpleFall *this)

{
  AnimationId AVar1;
  AssocGroupId AVar2;
  uint32 uVar3;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x30);
  AVar1 = this->m_animID;
  AVar2 = this->m_animGroup;
  uVar3 = this->m_nPauseLength;
                    /* Begin: inline void CTaskSimpleFall(CTaskSimpleFall * this, AnimationId
                       animID, AssocGroupId animGroup, uint32 nPauseTime) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  *(AnimationId *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = AVar1;
  *(AssocGroupId *)&this_00[1].m_pParent = AVar2;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleFall_0093a260;
  *(uint32 *)&this_00[2].m_pParent = uVar3;
  *(uint32 *)((long)&this_00[2].m_pParent + 4) = uVar3;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74ccc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x74cccc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x74cccc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x74cccc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74cccc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74ccd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x74ccd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74ccd8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000d2, 8)` | Direct function call |
| 8 | `0x74ccd8` | **CAST** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x74cce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x74cce4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x74cce4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74cce4` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74cce4` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 14 | `0x74cce4` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 15 | `0x74cce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 16 | `0x74cce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 17 | `0x74cce8` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x74cce8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74cce8` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x74cce8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74cce8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x74cce8` | **INT_ADD** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x4, 8)` | Integer addition |
| 23 | `0x74cce8` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 24 | `0x74cce8` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 25 | `0x74cce8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 26 | `0x74cce8` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 27 | `0x74ccec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x74ccec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x74ccec` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x74ccec` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74ccec` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 32 | `0x74ccf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x1000011a, 8)` | Store value to memory address |
| 33 | `0x74ccf4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x93a260, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74ccf4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x74ccf4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74ccf4` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 37 | `0x74ccf4` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 38 | `0x74ccf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 39 | `0x74ccf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x74ccf8` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x74ccf8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x74ccf8` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x74ccf8` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x74ccf8` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x4, 8)` | Integer addition |
| 45 | `0x74ccf8` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 46 | `0x74ccf8` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 47 | `0x74ccf8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 48 | `0x74ccfc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 49 | `0x74cd0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 138 | 140 | 2 |
| AVar1 | (unique, 0x47c00, 4) | ? | — | 32 | 55 | 23 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 161 | 131 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 40 | 75 | 35 |
| AVar2 | (unique, 0x48000, 4) | ? | — | 35 | 57 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFall * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleFall * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74ccb0 | — |
| stmt_0 | StmtNode | call | 0x74ccc8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x74cccc | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x74cccc | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74cccc | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74cccc | 4 |
| expr_9 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x74ccd0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74ccd0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | call | 0x74ccd8 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74ccd8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x74cce4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x74cce4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74cce4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000da, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74cce4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74cce4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x100000da, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74cce4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_30 | StmtNode | store | 0x74cce8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_32 | StmtNode | store | 0x74cce8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (unique, 0x48000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x74cce8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74cce8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74cce8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74cce8 | 20 |
| expr_41 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74cce8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74cce8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74cce8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74cce8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74cce8 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74cce8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000102, 8) (unique, 0x73e00, 8) | — | — |
| stmt_54 | StmtNode | store | 0x74ccec | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74ccec | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74ccec | 29 |
| expr_59 | ExprNode | (unique, 0x1000010a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74ccec | 30 |
| expr_61 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74ccec | 31 |
| expr_63 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_64 | StmtNode | store | 0x74ccf4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x1000011a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74ccf4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x93a260, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74ccf4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74ccf4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74ccf4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000112, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74ccf4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_76 | StmtNode | store | 0x74ccf8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | store | 0x74ccf8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x74ccf8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74ccf8 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74ccf8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74ccf8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74ccf8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74ccf8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000122, 8) (unique, 0xef00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74ccf8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74ccf8 | 47 |
| expr_95 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000132, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74ccfc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | return | 0x74cd0c | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74ccc8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x74cccc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x74cccc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x74cccc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 4 | 0x74cccc | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x74ccd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x74ccd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x74ccd8 | (ram, 0x32b7f0, 8)((unique, 0x100000d2, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000d2, 8) | inferred |
| 8 | 0x74ccd8 | (unique, 0x100000d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x74cce4 | *((unique, 0x100000e2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 1) | exact |
| 10 | 0x74cce4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x74cce4 | (unique, 0x100000da, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x74cce4 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x74cce4 | (unique, 0x1000003a, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x1000003a, 8) | (unique, 0x100000da, 8) | inferred |
| 14 | 0x74cce4 | (unique, 0x100000e2, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000aa, 8) | inferred |
| 15 | 0x74cce8 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 16 | 0x74cce8 | *((unique, 0x10000102, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (unique, 0x48000, 4) | exact |
| 17 | 0x74cce8 | (unique, 0x10000042, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x74cce8 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 19 | 0x74cce8 | (unique, 0x1000005a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x74cce8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 21 | 0x74cce8 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x74cce8 | (unique, 0x100000fa, 8) = (unique, 0x100000f2, 8) + (const, 0x4, 8) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x4, 8) | exact |
| 23 | 0x74cce8 | (unique, 0x1000004a, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x1000004a, 8) | (unique, 0x100000ea, 8) | inferred |
| 24 | 0x74cce8 | (unique, 0x100000f2, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000b2, 8) | inferred |
| 25 | 0x74cce8 | (unique, 0xef00, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0xef00, 8) | (unique, 0x100000fa, 8) | inferred |
| 26 | 0x74cce8 | (unique, 0x10000102, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000102, 8) | (unique, 0x73e00, 8) | inferred |
| 27 | 0x74ccec | *((unique, 0x100000c2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8) | exact |
| 28 | 0x74ccec | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 29 | 0x74ccec | (unique, 0x1000010a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 30 | 0x74ccec | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 31 | 0x74ccec | (unique, 0x10000072, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000010a, 8) | inferred |
| 32 | 0x74ccf4 | *((unique, 0x100000ca, 8)) = (unique, 0x1000011a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x1000011a, 8) | exact |
| 33 | 0x74ccf4 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x93a260, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x93a260, 8) | inferred |
| 34 | 0x74ccf4 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x74ccf4 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 36 | 0x74ccf4 | (unique, 0x1000007a, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000112, 8) | inferred |
| 37 | 0x74ccf4 | (unique, 0x1000011a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000012, 8) | inferred |
| 38 | 0x74ccf8 | *((unique, 0x10000122, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x48f00, 4) | exact |
| 39 | 0x74ccf8 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x74ccf8 | (unique, 0x10000082, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 41 | 0x74ccf8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 42 | 0x74ccf8 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 43 | 0x74ccf8 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 44 | 0x74ccf8 | (unique, 0x10000132, 8) = (unique, 0x1000012a, 8) + (const, 0x4, 8) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x4, 8) | exact |
| 45 | 0x74ccf8 | (unique, 0x10000122, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000122, 8) | (unique, 0xef00, 8) | inferred |
| 46 | 0x74ccf8 | (unique, 0x1000012a, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x1000012a, 8) | (unique, 0x1000009a, 8) | inferred |
| 47 | 0x74ccf8 | (unique, 0x73e00, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000132, 8) | inferred |
| 48 | 0x74ccfc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x74cd0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74ccb0\n0x74cd0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74ccb0 | 0x74cd0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74ccb0\n0x74cd0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74ccb0 | 0x74cd0f | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFall * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000102, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x74ccc8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x74ccd8` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883798` | — | — | INDIRECTION | No | Yes |
| `0x8fde48` | — | — | DATA | No | Yes |
| `0x93a270` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleFall::Clone | CTaskSimpleFall | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFall`

```mermaid
classDiagram
    class CTaskSimpleFall {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleFall()
        virtual ~CTaskSimpleFall()
        virtual ~CTaskSimpleFall()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a250`
