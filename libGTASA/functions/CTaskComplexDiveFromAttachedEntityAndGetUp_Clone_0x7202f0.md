# Function: `Clone`

> **Qualified Name:** `CTaskComplexDiveFromAttachedEntityAndGetUp::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7202f0` |
| **Signature** | `CTask * Clone(CTaskComplexDiveFromAttachedEntityAndGetUp * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDiveFromAttachedEntityAndGetUp` |
| **Class** | `CTaskComplexDiveFromAttachedEntityAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x7202f0` .. `0x72034b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:839
DWARF DIE: f5aa2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexDiveFromAttachedEntityAndGetUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7202f0
 * Qualified namespace: CTaskComplexDiveFromAttachedEntityAndGetUp
 * Class / struct (namespace): CTaskComplexDiveFromAttachedEntityAndGetUp
 * Signature: CTask * Clone(CTaskComplexDiveFromAttachedEntityAndGetUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexDiveFromAttachedEntityAndGetUp * | CTaskComplexDiveFromAttachedEntityAndGetUp
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:839
   DWARF DIE: f5aa2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexDiveFromAttachedEntityAndGetUp * this) */

CTask * __thiscall
CTaskComplexDiveFromAttachedEntityAndGetUp::Clone(CTaskComplexDiveFromAttachedEntityAndGetUp *this)

{
  int iVar1;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x38);
  iVar1 = (this->super_CTaskComplexEvasiveDiveAndGetUp).m_iUnconsciousTime;
                    /* Begin: inline void
                       CTaskComplexDiveFromAttachedEntityAndGetUp(CTaskComplexDiveFromAttachedEntityAndGetUp
                       * this, int iUnconsciousTime)
                       Begin: inline void
                       CTaskComplexEvasiveDiveAndGetUp(CTaskComplexEvasiveDiveAndGetUp * this,
                       CVehicle * pTargetVehicle, int iUnconsciousTime, CVector * vDiveDir, bool
                       bAchieveHeadingFirst) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask._vptr_CTask = (_func_int **)0x0;
  *(int *)&this_00[1].super_CTask.m_pParent = iVar1;
  *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
  *(undefined4 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  *(undefined1 *)&this_00[2].super_CTask._vptr_CTask = 1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEvasiveDiveAndGetUp_00937f48;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x720304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x720308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x720308` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x720308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x720310` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x720314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x720314` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x720314` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x720314` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x720318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x720318` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x720318` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x720318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x720318` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 14 | `0x72031c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x72031c` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x72031c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72031c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72031c` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x4, 8)` | Integer addition |
| 19 | `0x72031c` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 20 | `0x72031c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 21 | `0x720320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x720320` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x720320` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x720320` | **INT_ADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x4, 8)` | Integer addition |
| 25 | `0x720320` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 26 | `0x720320` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 27 | `0x720330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x720330` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x720330` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x720330` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x720330` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 32 | `0x720334` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 33 | `0x72033c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x10000102, 8)` | Store value to memory address |
| 34 | `0x72033c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x937f48, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72033c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72033c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72033c` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 38 | `0x720348` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000010a, 8)` | Return from current function |
| 39 | `0x720348` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| iVar1 | (unique, 0x48f00, 4) | ? | — | 26 | 35 | 9 |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 125 | 101 |
| this | (register, 0x4000, 8) | ? | — | 110 | 110 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDiveFromAttachedEntityAndGetUp * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7202f0 | — |
| stmt_0 | StmtNode | call | 0x720304 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x720308 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x720308 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x720308 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001a, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | call | 0x720310 | 4 |
| expr_9 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x720314 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x720314 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x720314 | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x720314 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x720318 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x720318 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x720318 | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x720318 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x720318 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x72031c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72031c | 15 |
| expr_31 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72031c | 16 |
| expr_33 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72031c | 17 |
| expr_35 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72031c | 18 |
| expr_37 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72031c | 19 |
| expr_39 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72031c | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_42 | StmtNode | store | 0x720320 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x720320 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x720320 | 23 |
| expr_47 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x720320 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x720320 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000072, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x720320 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_54 | StmtNode | store | 0x720330 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x720330 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x720330 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x720330 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x720330 | 31 |
| expr_63 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x720334 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | store | 0x72033c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x10000102, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72033c | 34 |
| expr_69 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x937f48, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72033c | 35 |
| expr_71 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72033c | 36 |
| expr_73 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72033c | 37 |
| expr_75 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000012, 8) | — | — |
| stmt_76 | StmtNode | return | 0x720348 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (unique, 0x1000010a, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x720348 | 39 |
| expr_79 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x720304 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x720308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x720308 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x720308 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001a, 8), (const, 0x20, 8) | inferred |
| 4 | 0x720310 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x720314 | *((unique, 0x100000a2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 8) | exact |
| 6 | 0x720314 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 7 | 0x720314 | (unique, 0x10000032, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 8 | 0x720314 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 9 | 0x720318 | *((unique, 0x100000d2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x720318 | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x720318 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x720318 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 13 | 0x720318 | (unique, 0x100000d2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000d2, 8) | (unique, 0xc000, 8) | inferred |
| 14 | 0x72031c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 15 | 0x72031c | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x72031c | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72031c | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 18 | 0x72031c | (unique, 0x100000e2, 8) = (unique, 0x100000da, 8) + (const, 0x4, 8) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x4, 8) | exact |
| 19 | 0x72031c | (unique, 0x100000da, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000b2, 8) | inferred |
| 20 | 0x72031c | (unique, 0xcb00, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000e2, 8) | inferred |
| 21 | 0x720320 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 22 | 0x720320 | (unique, 0x1000006a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x720320 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x10, 8) | inferred |
| 24 | 0x720320 | (unique, 0x100000f2, 8) = (unique, 0x100000ea, 8) + (const, 0x4, 8) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x4, 8) | exact |
| 25 | 0x720320 | (unique, 0x100000ea, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000072, 8) | inferred |
| 26 | 0x720320 | (unique, 0xc000, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8) | inferred |
| 27 | 0x720330 | *((unique, 0x100000fa, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x1, 1) | exact |
| 28 | 0x720330 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 29 | 0x720330 | (unique, 0x1000008a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x720330 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 31 | 0x720330 | (unique, 0x100000fa, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000c2, 8) | inferred |
| 32 | 0x720334 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x72033c | *((unique, 0x100000ca, 8)) = (unique, 0x10000102, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x10000102, 8) | exact |
| 34 | 0x72033c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x937f48, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x937f48, 8) | inferred |
| 35 | 0x72033c | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x72033c | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72033c | (unique, 0x10000102, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000102, 8) | (unique, 0x10000012, 8) | inferred |
| 38 | 0x720348 | return (unique, 0x1000010a, 8) |  | (const, 0x0, 8), (unique, 0x1000010a, 8) | inferred |
| 39 | 0x720348 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7202f0\n0x720348"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7202f0 | 0x720348 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7202f0\n0x72034b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7202f0 | 0x72034b | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDiveFromAttachedEntityAnd... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000010a |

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
| `operator_new` | `CTask` | `0x32c460` | `0x720304` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x720310` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881c70` | — | — | INDIRECTION | No | Yes |
| `0x8f6d60` | — | — | DATA | No | Yes |
| `0x937f58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDiveFromAttachedEntityAndGetUp::Clone | CTaskComplexDiveFromAttachedEntityAndGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDiveFromAttachedEntityAndGetUp`

```mermaid
classDiagram
    class CTaskComplexDiveFromAttachedEntityAndGetUp {
        CTaskComplexEvasiveDiveAndGetUp super_CTaskComplexEvasiveDiveAndGetUp
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
        virtual ~CTaskComplexDiveFromAttachedEntityAndGetUp()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937f38`
