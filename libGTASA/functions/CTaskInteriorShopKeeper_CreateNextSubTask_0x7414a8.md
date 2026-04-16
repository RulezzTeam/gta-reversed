# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskInteriorShopKeeper::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7414a8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskInteriorShopKeeper * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorShopKeeper` |
| **Class** | `CTaskInteriorShopKeeper` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7414a8` .. `0x7414ff` |

## Function Metadata

**Comment:**

TaskInterior.cpp:533
DWARF DIE: fe0b51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskInteriorShopKeeper * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7414a8
 * Qualified namespace: CTaskInteriorShopKeeper
 * Class / struct (namespace): CTaskInteriorShopKeeper
 * Signature: CTask * CreateNextSubTask(CTaskInteriorShopKeeper * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskInteriorShopKeeper * | CTaskInteriorShopKeeper
 * TYPE: Interior_c * | Interior_c
 * TYPE: CPed * | CPed
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:533
   DWARF DIE: fe0b51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskInteriorShopKeeper * this, CPed * pPed)
    */

CTask * __thiscall
CTaskInteriorShopKeeper::CreateNextSubTask(CTaskInteriorShopKeeper *this,CPed *pPed)

{
  InteriorInfo_t *pIVar1;
  Interior_c *pIVar2;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x30);
  pIVar1 = this->m_pInteriorInfo;
  pIVar2 = this->m_pInterior;
                    /* Begin: inline void CTaskInteriorUseInfo(CTaskInteriorUseInfo * this,
                       InteriorInfo_t * pInteriorInfo, Interior_c * pInterior, int32 duration, bool8
                       doInstantly) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pIVar1;
  this_00[1].super_CTask.m_pParent = (CTask *)pIVar2;
  *(undefined4 *)&this_00[1].m_pSubTask = 0;
  *(undefined1 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskInteriorUseInfo_00939f30;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7414c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x7414c4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x7414c4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x7414c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7414c4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7414cc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x7414d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x1000009a, 8)` | Store value to memory address |
| 7 | `0x7414d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000a2, 8)` | Store value to memory address |
| 8 | `0x7414d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7414d8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7414d8` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7414d8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7414d8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7414d8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7414d8` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 15 | `0x7414d8` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 16 | `0x7414dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x7414dc` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7414dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7414dc` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 20 | `0x7414e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x7414e0` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7414e0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7414e0` | **INT_ADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x4, 8)` | Integer addition |
| 24 | `0x7414e0` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 25 | `0x7414e0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 26 | `0x7414e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x100000c2, 8)` | Store value to memory address |
| 27 | `0x7414e8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x939f30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7414e8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7414e8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7414e8` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 31 | `0x7414ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x7414fc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000ca, 8)` | Return from current function |
| 33 | `0x7414fc` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 123 | 96 |
| this | (register, 0x4000, 8) | ? | — | 111 | 112 | 1 |
| pIVar2 | (unique, 0x48700, 8) | ? | — | 31 | 128 | 97 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pIVar1 | (unique, 0x48400, 8) | ? | — | 29 | 127 | 98 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorShopKeeper * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7414a8 | — |
| stmt_0 | StmtNode | call | 0x7414c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7414c4 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7414c4 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7414c4 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7414c4 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7414cc | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7414d8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7414d8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7414d8 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7414d8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7414d8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7414d8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7414d8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7414d8 | 13 |
| expr_27 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7414d8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x48400, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7414d8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x48700, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7414dc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7414dc | 17 |
| expr_35 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7414dc | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7414dc | 19 |
| expr_39 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7414e0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7414e0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7414e0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7414e0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7414e0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7414e0 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7414e8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x100000c2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7414e8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x939f30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7414e8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7414e8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7414e8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7414ec | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x7414fc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7414fc | 33 |
| expr_67 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7414c0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x7414c4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x7414c4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x7414c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x7414c4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 5 | 0x7414cc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x7414d8 | *((unique, 0x10000082, 8)) = (unique, 0x1000009a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (unique, 0x1000009a, 8) | exact |
| 7 | 0x7414d8 | *((unique, 0x74100, 8)) = (unique, 0x100000a2, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000a2, 8) | exact |
| 8 | 0x7414d8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 9 | 0x7414d8 | (unique, 0x10000032, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7414d8 | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x7414d8 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7414d8 | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7414d8 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7414d8 | (unique, 0x1000009a, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000009a, 8) | (unique, 0x48400, 8) | inferred |
| 15 | 0x7414d8 | (unique, 0x100000a2, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100000a2, 8) | (unique, 0x48700, 8) | inferred |
| 16 | 0x7414dc | *((unique, 0x100000aa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 4) | exact |
| 17 | 0x7414dc | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x7414dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0x10, 8) | inferred |
| 19 | 0x7414dc | (unique, 0x100000aa, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000aa, 8) | (unique, 0xc000, 8) | inferred |
| 20 | 0x7414e0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x7414e0 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x7414e0 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x10, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x10, 8) | inferred |
| 23 | 0x7414e0 | (unique, 0x100000ba, 8) = (unique, 0x100000b2, 8) + (const, 0x4, 8) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x4, 8) | exact |
| 24 | 0x7414e0 | (unique, 0x100000b2, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000006a, 8) | inferred |
| 25 | 0x7414e0 | (unique, 0xbc00, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ba, 8) | inferred |
| 26 | 0x7414e8 | *((unique, 0x10000092, 8)) = (unique, 0x100000c2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x100000c2, 8) | exact |
| 27 | 0x7414e8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x939f30, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x939f30, 8) | inferred |
| 28 | 0x7414e8 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7414e8 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7414e8 | (unique, 0x100000c2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000012, 8) | inferred |
| 31 | 0x7414ec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x7414fc | return (unique, 0x100000ca, 8) |  | (const, 0x0, 8), (unique, 0x100000ca, 8) | inferred |
| 33 | 0x7414fc | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x7414a8\n0x7414fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7414a8 | 0x7414fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7414a8\n0x7414ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7414a8 | 0x7414ff | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorShopKeeper * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000ca |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7414c0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7414cc` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8831b0` | — | — | INDIRECTION | No | Yes |
| `0x8fc570` | — | — | DATA | No | Yes |
| `0x939e90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskInteriorShopKeeper::CreateNextSubTask | CTaskInteriorShopKeeper | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorShopKeeper`

```mermaid
classDiagram
    class CTaskInteriorShopKeeper {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskInteriorShopKeeper()
        CTaskInteriorShopKeeper()
        virtual ~CTaskInteriorShopKeeper()
        virtual ~CTaskInteriorShopKeeper()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939e30`
