# Function: `Clone`

> **Qualified Name:** `CTaskInteriorUseInfo::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741ab4` |
| **Signature** | `CTask * Clone(CTaskInteriorUseInfo * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorUseInfo` |
| **Class** | `CTaskInteriorUseInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x741ab4` .. `0x741b1b` |

## Function Metadata

**Comment:**

TaskInterior.cpp:778
DWARF DIE: fe2df5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskInteriorUseInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x741ab4
 * Qualified namespace: CTaskInteriorUseInfo
 * Class / struct (namespace): CTaskInteriorUseInfo
 * Signature: CTask * Clone(CTaskInteriorUseInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Interior_c * | Interior_c
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: CTaskInteriorUseInfo * | CTaskInteriorUseInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:778
   DWARF DIE: fe2df5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskInteriorUseInfo * this) */

CTask * __thiscall CTaskInteriorUseInfo::Clone(CTaskInteriorUseInfo *this)

{
  InteriorInfo_t *pIVar1;
  Interior_c *pIVar2;
  int32 iVar3;
  bool8 bVar4;
  CTaskComplex *this_00;
  
                    /* Unresolved local var: CTaskInteriorUseInfo * pTask@[???] */
  this_00 = CTask::operator_new(0x30);
  pIVar1 = this->m_pInteriorInfo;
  pIVar2 = this->m_pInterior;
  iVar3 = this->m_duration;
  bVar4 = this->m_doInstantly;
                    /* Begin: inline void CTaskInteriorUseInfo(CTaskInteriorUseInfo * this,
                       InteriorInfo_t * pInteriorInfo, Interior_c * pInterior, int32 duration, bool8
                       doInstantly) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pIVar1;
  this_00[1].super_CTask.m_pParent = (CTask *)pIVar2;
  *(int32 *)&this_00[1].m_pSubTask = iVar3;
  *(bool8 *)((long)&this_00[1].m_pSubTask + 4) = bVar4;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskInteriorUseInfo_00939f30;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x741ad0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x741ad4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x741ad4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x741ad4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x741ad4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x741ad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x741ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x741adc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x741adc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x741ae4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x741af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x100000aa, 8)` | Store value to memory address |
| 11 | `0x741af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000b2, 8)` | Store value to memory address |
| 12 | `0x741af0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x741af0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x741af0` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x741af0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x741af0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x741af0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x741af0` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 19 | `0x741af0` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 20 | `0x741af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 21 | `0x741af4` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x741af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x741af4` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 24 | `0x741af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 25 | `0x741af8` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x741af8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x741af8` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x741af8` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 29 | `0x741af8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 30 | `0x741b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x100000d2, 8)` | Store value to memory address |
| 31 | `0x741b00` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x939f30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x741b00` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x741b00` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x741b00` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 35 | `0x741b04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x741b18` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000da, 8)` | Return from current function |
| 37 | `0x741b18` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 149 | 116 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 44 | 62 | 18 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 41 | 59 | 18 |
| pIVar2 | (unique, 0x48700, 8) | ? | — | 37 | 154 | 117 |
| pIVar1 | (unique, 0x48400, 8) | ? | — | 35 | 153 | 118 |
| this | (register, 0x4000, 8) | ? | — | 135 | 138 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorUseInfo * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x741ab4 | — |
| stmt_0 | StmtNode | call | 0x741ad0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x741ad4 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x741ad4 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x741ad4 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x741ad4 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x741ad8 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x741ad8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | load | 0x741adc | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x741adc | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | call | 0x741ae4 | 9 |
| expr_19 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x741af0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_22 | StmtNode | store | 0x741af0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x741af0 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x741af0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x741af0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x741af0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x741af0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x741af0 | 17 |
| expr_35 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x741af0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x48400, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x741af0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x48700, 8) | — | — |
| stmt_40 | StmtNode | store | 0x741af4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x741af4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x741af4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x741af4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x741af8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x741af8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x741af8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x741af8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x741af8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x741af8 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_60 | StmtNode | store | 0x741b00 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x741b00 | 31 |
| expr_63 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x939f30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x741b00 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x741b00 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x741b00 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x741b04 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x741b18 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (unique, 0x100000da, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x741b18 | 37 |
| expr_75 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x741ad0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x741ad4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x741ad4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x741ad4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x741ad4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x741ad8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x741ad8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x741adc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x741adc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x741ae4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x741af0 | *((unique, 0x10000092, 8)) = (unique, 0x100000aa, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x100000aa, 8) | exact |
| 11 | 0x741af0 | *((unique, 0x74100, 8)) = (unique, 0x100000b2, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000b2, 8) | exact |
| 12 | 0x741af0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x741af0 | (unique, 0x10000042, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x741af0 | (unique, 0x1000004a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x741af0 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x741af0 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 17 | 0x741af0 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 18 | 0x741af0 | (unique, 0x100000aa, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000aa, 8) | (unique, 0x48400, 8) | inferred |
| 19 | 0x741af0 | (unique, 0x100000b2, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100000b2, 8) | (unique, 0x48700, 8) | inferred |
| 20 | 0x741af4 | *((unique, 0x100000ba, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x48f00, 4) | exact |
| 21 | 0x741af4 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x741af4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (const, 0x10, 8) | inferred |
| 23 | 0x741af4 | (unique, 0x100000ba, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000ba, 8) | (unique, 0xc000, 8) | inferred |
| 24 | 0x741af8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 25 | 0x741af8 | (unique, 0x10000072, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x741af8 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x10, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x10, 8) | inferred |
| 27 | 0x741af8 | (unique, 0x100000ca, 8) = (unique, 0x100000c2, 8) + (const, 0x4, 8) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8) | exact |
| 28 | 0x741af8 | (unique, 0x100000c2, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000007a, 8) | inferred |
| 29 | 0x741af8 | (unique, 0xbc00, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ca, 8) | inferred |
| 30 | 0x741b00 | *((unique, 0x100000a2, 8)) = (unique, 0x100000d2, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x100000d2, 8) | exact |
| 31 | 0x741b00 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x939f30, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x939f30, 8) | inferred |
| 32 | 0x741b00 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x741b00 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 34 | 0x741b00 | (unique, 0x100000d2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000012, 8) | inferred |
| 35 | 0x741b04 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x741b18 | return (unique, 0x100000da, 8) |  | (const, 0x0, 8), (unique, 0x100000da, 8) | inferred |
| 37 | 0x741b18 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x741ab4\n0x741b18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741ab4 | 0x741b18 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x741ab4\n0x741b1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x741ab4 | 0x741b1b | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorUseInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000da |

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
| `operator_new` | `CTask` | `0x32c460` | `0x741ad0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x741ae4` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883218` | — | — | INDIRECTION | No | Yes |
| `0x8fc718` | — | — | DATA | No | Yes |
| `0x939f40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskInteriorUseInfo::Clone | CTaskInteriorUseInfo | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorUseInfo`

```mermaid
classDiagram
    class CTaskInteriorUseInfo {
        CTaskComplex super_CTaskComplex
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        int32 m_duration
        bool8 m_doInstantly
        CTaskInteriorUseInfo()
        CTaskInteriorUseInfo()
        virtual ~CTaskInteriorUseInfo()
        virtual ~CTaskInteriorUseInfo()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939f20`
