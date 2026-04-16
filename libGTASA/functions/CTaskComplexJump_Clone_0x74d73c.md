# Function: `Clone`

> **Qualified Name:** `CTaskComplexJump::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d73c` |
| **Signature** | `CTask * Clone(CTaskComplexJump * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexJump` |
| **Class** | `CTaskComplexJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x74d73c` .. `0x74d797` |

## Function Metadata

**Comment:**

TaskJumpFall.h:607
DWARF DIE: 100598e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexJump * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74d73c
 * Qualified namespace: CTaskComplexJump
 * Class / struct (namespace): CTaskComplexJump
 * Signature: CTask * Clone(CTaskComplexJump * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexJump * | CTaskComplexJump
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* TaskJumpFall.h:607
   DWARF DIE: 100598e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexJump * this) */

CTask * __thiscall CTaskComplexJump::Clone(CTaskComplexJump *this)

{
  int32 iVar1;
  CTaskComplex *this_00;
  
                    /* Unresolved local var: CTaskComplexJump * p@[???] */
  this_00 = CTask::operator_new(0x20);
  iVar1 = this->m_nForceClimb;
                    /* Begin: inline void CTaskComplexJump(CTaskComplexJump * this, int32
                       nForceClimb) */
  CTaskComplex::CTaskComplex(this_00);
  *(int32 *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  *(undefined1 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = 0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexJump_0093a5e0;
  *(bool *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = this->m_bUsePlayerLaunchForce;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d754` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x74d758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x74d758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74d760` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x74d76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5 | `0x74d76c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x74d76c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74d76c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74d76c` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 9 | `0x74d770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x74d770` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x74d770` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74d770` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74d770` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x4, 8)` | Integer addition |
| 14 | `0x74d770` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 15 | `0x74d770` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 16 | `0x74d774` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x74d77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100000ba, 8)` | Store value to memory address |
| 18 | `0x74d77c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x93a5e0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74d77c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74d77c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74d77c` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 22 | `0x74d780` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x74d780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74d784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 25 | `0x74d784` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x74d784` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74d784` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x74d784` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x74d784` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 30 | `0x74d784` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 31 | `0x74d794` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000d2, 8)` | Return from current function |
| 32 | `0x74d794` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 110 | 117 | 7 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 118 | 93 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 36 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexJump * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74d73c | — |
| stmt_0 | StmtNode | call | 0x74d754 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x74d758 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74d758 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x74d760 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x74d76c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x74d76c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74d76c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74d76c | 7 |
| expr_15 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74d76c | 8 |
| expr_17 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000072, 8) | — | — |
| stmt_18 | StmtNode | store | 0x74d770 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x74d770 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74d770 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74d770 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74d770 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74d770 | 14 |
| expr_29 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74d770 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74d774 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x74d77c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74d77c | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x93a5e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74d77c | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74d77c | 20 |
| expr_41 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74d77c | 21 |
| expr_43 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000012, 8) | — | — |
| stmt_44 | StmtNode | load | 0x74d780 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74d780 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x74d784 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x74d784 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74d784 | 26 |
| expr_53 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74d784 | 27 |
| expr_55 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74d784 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74d784 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000092, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74d784 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_62 | StmtNode | return | 0x74d794 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74d794 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74d754 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x74d758 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x74d758 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x74d760 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x74d76c | *((unique, 0x100000a2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x48f00, 4) | exact |
| 5 | 0x74d76c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 6 | 0x74d76c | (unique, 0x1000002a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74d76c | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x74d76c | (unique, 0x100000a2, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000072, 8) | inferred |
| 9 | 0x74d770 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x74d770 | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x74d770 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 12 | 0x74d770 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x74d770 | (unique, 0x100000b2, 8) = (unique, 0x100000aa, 8) + (const, 0x4, 8) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x4, 8) | exact |
| 14 | 0x74d770 | (unique, 0x100000aa, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000007a, 8) | inferred |
| 15 | 0x74d770 | (unique, 0xbc00, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b2, 8) | inferred |
| 16 | 0x74d774 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x74d77c | *((unique, 0x1000008a, 8)) = (unique, 0x100000ba, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x100000ba, 8) | exact |
| 18 | 0x74d77c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x93a5e0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x93a5e0, 8) | inferred |
| 19 | 0x74d77c | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x74d77c | (unique, 0x1000008a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x74d77c | (unique, 0x100000ba, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000012, 8) | inferred |
| 22 | 0x74d780 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x74d780 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 24 | 0x74d784 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 25 | 0x74d784 | (unique, 0x1000005a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x74d784 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x74d784 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 28 | 0x74d784 | (unique, 0x100000ca, 8) = (unique, 0x100000c2, 8) + (const, 0x4, 8) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8) | exact |
| 29 | 0x74d784 | (unique, 0x100000c2, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000092, 8) | inferred |
| 30 | 0x74d784 | (unique, 0xbc00, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ca, 8) | inferred |
| 31 | 0x74d794 | return (unique, 0x100000d2, 8) |  | (const, 0x0, 8), (unique, 0x100000d2, 8) | inferred |
| 32 | 0x74d794 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x74d73c\n0x74d794"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d73c | 0x74d794 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74d73c\n0x74d797"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74d73c | 0x74d797 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexJump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000d2 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x74d754` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x74d760` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883850` | — | — | INDIRECTION | No | Yes |
| `0x8fe130` | — | — | DATA | No | Yes |
| `0x93a5f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexJump::Clone | CTaskComplexJump | WRITE | Yes | Yes |

## Class Context: `CTaskComplexJump`

```mermaid
classDiagram
    class CTaskComplexJump {
        CTaskComplex super_CTaskComplex
        int32 m_nForceClimb
        bool m_bUsePlayerLaunchForce
        ~CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        virtual ~CTaskComplexJump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a5d0`
