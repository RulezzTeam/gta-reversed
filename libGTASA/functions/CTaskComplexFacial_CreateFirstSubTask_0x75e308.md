# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexFacial::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e308` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexFacial * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFacial` |
| **Class** | `CTaskComplexFacial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x75e308` .. `0x75e367` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:520
DWARF DIE: 105ef54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFacial * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75e308
 * Qualified namespace: CTaskComplexFacial
 * Class / struct (namespace): CTaskComplexFacial
 * Signature: CTask * CreateFirstSubTask(CTaskComplexFacial * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:520
   DWARF DIE: 105ef54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFacial * this, CPed * pPed) */

CTask * __thiscall CTaskComplexFacial::CreateFirstSubTask(CTaskComplexFacial *this,CPed *pPed)

{
  bool bVar1;
  CTask *this_00;
  
  bVar1 = CPed::IsPlayer(pPed);
  if (bVar1) {
    this->m_chews = '\0';
  }
  this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[1].m_pParent = 0;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
  *(undefined4 *)((long)&this_00[1].m_pParent + 4) = 5000;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75e31c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x75e320` | **CBRANCH** | `` | `(ram, 0x75e328, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x75e324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x75e324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75e32c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 5 | `0x75e334` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 6 | `0x75e334` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x75e344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 2)` | Store value to memory address |
| 8 | `0x75e344` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x75e344` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000002c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75e344` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 11 | `0x75e348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x75e348` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x75e348` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75e348` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75e348` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 16 | `0x75e350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x1000009c, 8)` | Store value to memory address |
| 17 | `0x75e350` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75e350` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75e350` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75e350` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 21 | `0x75e350` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 22 | `0x75e354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1388, 4)` | Store value to memory address |
| 23 | `0x75e354` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x75e354` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75e354` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x75e354` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 27 | `0x75e354` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 28 | `0x75e35c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x75e364` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |
| this | (register, 0x4000, 8) | ? | — | 123 | 123 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 24 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 134 | 103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFacial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFacial * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75e308 | — |
| block_1 | BlockNode | B1 | 0x75e324 | — |
| block_2 | BlockNode | B2 | 0x75e328 | — |
| stmt_0 | StmtNode | call | 0x75e31c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x75e320 | 1 |
| expr_3 | ExprNode | None (ram, 0x75e328, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | store | 0x75e324 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x75e324 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | call | 0x75e32c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x75e334 | 5 |
| expr_11 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75e334 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x75e344 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x75e344 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75e344 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000002c, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75e344 | 10 |
| expr_21 | ExprNode | (unique, 0x10000084, 8) (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | store | 0x75e348 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75e348 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75e348 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75e348 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75e348 | 15 |
| expr_31 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x75e350 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75e350 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75e350 | 18 |
| expr_37 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75e350 | 19 |
| expr_39 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75e350 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000094, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75e350 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_44 | StmtNode | store | 0x75e354 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1388, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x75e354 | 23 |
| expr_47 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75e354 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75e354 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75e354 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75e354 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75e35c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x75e364 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75e31c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x75e320 | if ((register, 0x4000, 1)) goto (ram, 0x75e328, 1) |  | (ram, 0x75e328, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x75e324 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x75e324 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x75e32c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 5 | 0x75e334 | (ram, 0x32b7f0, 8)((unique, 0x1000007c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000007c, 8) | inferred |
| 6 | 0x75e334 | (unique, 0x1000007c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x75e344 | *((unique, 0x10000084, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 2) | exact |
| 8 | 0x75e344 | (unique, 0x1000002c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x75e344 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000002c, 8), (const, 0x8, 8) | inferred |
| 10 | 0x75e344 | (unique, 0x10000084, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000084, 8) | (unique, 0xbe00, 8) | inferred |
| 11 | 0x75e348 | *((unique, 0x1000006c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 8) | exact |
| 12 | 0x75e348 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x75e348 | (unique, 0x1000008c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x75e348 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x75e348 | (unique, 0x10000044, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000008c, 8) | inferred |
| 16 | 0x75e350 | *((unique, 0x10000074, 8)) = (unique, 0x1000009c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x1000009c, 8) | exact |
| 17 | 0x75e350 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 18 | 0x75e350 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x75e350 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x75e350 | (unique, 0x1000004c, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000094, 8) | inferred |
| 21 | 0x75e350 | (unique, 0x1000009c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000001c, 8) | inferred |
| 22 | 0x75e354 | *((unique, 0xc000, 8)) = (const, 0x1388, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1388, 4) | exact |
| 23 | 0x75e354 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 24 | 0x75e354 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 25 | 0x75e354 | (unique, 0x100000ac, 8) = (unique, 0x100000a4, 8) + (const, 0x4, 8) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x4, 8) | exact |
| 26 | 0x75e354 | (unique, 0x100000a4, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000005c, 8) | inferred |
| 27 | 0x75e354 | (unique, 0xc000, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8) | inferred |
| 28 | 0x75e35c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x75e364 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x75e308\n0x75e320"]
    BB1["Block 1\n0x75e324\n0x75e324"]
    BB2["Block 2\n0x75e328\n0x75e364"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e308 | 0x75e320 | 0 | 2 |
| 1 | 0x75e324 | 0x75e324 | 1 | 1 |
| 2 | 0x75e328 | 0x75e364 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x75e308\n0x75e323"]
    BB1["Block 1\n0x75e324\n0x75e327"]
    BB2["Block 2\n0x75e328\n0x75e367"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75e308 | 0x75e323 | 7 |
| 1 | 0x75e324 | 0x75e327 | 1 |
| 2 | 0x75e328 | 0x75e367 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFacial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0x10000074, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x75e31c` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x75e32c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75e334` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883f08` | — | — | INDIRECTION | No | Yes |
| `0x8ffdf8` | — | — | DATA | No | Yes |
| `0x93b0f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFacial::CreateFirstSubTask | CTaskComplexFacial | WRITE | Yes | Yes |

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
