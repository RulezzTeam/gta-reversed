# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarDriveTimed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fefe8` |
| **Signature** | `CTask * Clone(CTaskSimpleCarDriveTimed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarDriveTimed` |
| **Class** | `CTaskSimpleCarDriveTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x4fefe8` .. `0x4ff043` |

## Function Metadata

**Comment:**

TaskCar.h:1394
DWARF DIE: 629ba6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarDriveTimed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4fefe8
 * Qualified namespace: CTaskSimpleCarDriveTimed
 * Class / struct (namespace): CTaskSimpleCarDriveTimed
 * Signature: CTask * Clone(CTaskSimpleCarDriveTimed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x32d090 | CTaskSimpleCarDrive
 * TYPE: CTaskSimpleCarDriveTimed * | CTaskSimpleCarDriveTimed
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleCarDriveTimed": ignoring overlapping field "m_iTime" */
/* TaskCar.h:1394
   DWARF DIE: 629ba6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarDriveTimed * this) */

CTask * __thiscall CTaskSimpleCarDriveTimed::Clone(CTaskSimpleCarDriveTimed *this)

{
  undefined4 uVar1;
  CTaskSimpleCarDrive *this_00;
  
  this_00 = CTask::operator_new(0x88);
  uVar1 = *(undefined4 *)&(this->super_CTaskSimpleCarDrive).field_0x74;
                    /* Begin: inline void CTaskSimpleCarDriveTimed(CTaskSimpleCarDriveTimed * this,
                       CVehicle * pTargetVehicle, int iTime) */
  CTaskSimpleCarDrive::CTaskSimpleCarDrive
            (this_00,(this->super_CTaskSimpleCarDrive).m_pTargetVehicle,
             (CTaskUtilityLineUpPedWithCar *)0x0,false);
  *(undefined4 *)&this_00->field_0x74 = uVar1;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[1].super_CTaskSimple.super_CTask.m_pParent = 0;
  this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0;
  (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarDrive_0092be58;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4feffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 1 | `0x4ff000` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x4ff000` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ff000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ff004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 5 | `0x4ff004` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ff004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002a, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ff004` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 8 | `0x4ff014` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 9 | `0x4ff020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x4ff020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4ff020` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 12 | `0x4ff024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x0, 2)` | Store value to memory address |
| 13 | `0x4ff024` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4ff024` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4ff024` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4ff024` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4ff024` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 18 | `0x4ff028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x4ff028` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4ff028` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4ff028` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4ff028` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ff030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x100000d2, 8)` | Store value to memory address |
| 24 | `0x4ff030` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4ff030` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4ff030` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4ff030` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4ff030` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 29 | `0x4ff038` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 30 | `0x4ff040` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000da, 8)` | Return from current function |
| 31 | `0x4ff040` | **CAST** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 108 | 110 | 2 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 26 | 38 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 118 | 96 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarDriveTimed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4fefe8 | — |
| stmt_0 | StmtNode | call | 0x4feffc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4ff000 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff000 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff000 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4ff004 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ff004 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ff004 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002a, 8), (const, 0x74, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff004 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4ff014 | 8 |
| expr_17 | ExprNode | None (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_18 | StmtNode | store | 0x4ff020 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ff020 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ff020 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c2, 8) (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4ff024 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ff024 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ff024 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ff024 | 15 |
| expr_31 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ff024 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ff024 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ca, 8) (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | store | 0x4ff028 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ff028 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ff028 | 20 |
| expr_41 | ExprNode | (unique, 0x10000062, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ff028 | 21 |
| expr_43 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ff028 | 22 |
| expr_45 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x4ff030 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ff030 | 24 |
| expr_49 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ff030 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ff030 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ff030 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ff030 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ff038 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | return | 0x4ff040 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (unique, 0x100000da, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ff040 | 31 |
| expr_63 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4feffc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 1 | 0x4ff000 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x4ff000 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4ff000 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (const, 0x10, 8) | inferred |
| 4 | 0x4ff004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 5 | 0x4ff004 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4ff004 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002a, 8), (const, 0x74, 8) | inferred |
| 7 | 0x4ff004 | (unique, 0x100000ba, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000ba, 8) | (unique, 0xc000, 8) | inferred |
| 8 | 0x4ff014 | (ram, 0x32d090, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 9 | 0x4ff020 | *((unique, 0x100000c2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x4ff020 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 11 | 0x4ff020 | (unique, 0x100000c2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000c2, 8) | (unique, 0xc000, 8) | inferred |
| 12 | 0x4ff024 | *((unique, 0x100000ca, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x0, 2) | exact |
| 13 | 0x4ff024 | (unique, 0x10000042, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 14 | 0x4ff024 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4ff024 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4ff024 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4ff024 | (unique, 0x100000ca, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000ca, 8) | (unique, 0xbe00, 8) | inferred |
| 18 | 0x4ff028 | *((unique, 0x100000aa, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 8) | exact |
| 19 | 0x4ff028 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 20 | 0x4ff028 | (unique, 0x10000062, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4ff028 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4ff028 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4ff030 | *((unique, 0x100000b2, 8)) = (unique, 0x100000d2, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x100000d2, 8) | exact |
| 24 | 0x4ff030 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 25 | 0x4ff030 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4ff030 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4ff030 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4ff030 | (unique, 0x100000d2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000012, 8) | inferred |
| 29 | 0x4ff038 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x4ff040 | return (unique, 0x100000da, 8) |  | (const, 0x0, 8), (unique, 0x100000da, 8) | inferred |
| 31 | 0x4ff040 | (unique, 0x100000da, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4fefe8\n0x4ff040"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fefe8 | 0x4ff040 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4fefe8\n0x4ff043"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4fefe8 | 0x4ff043 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarDriveTimed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d090, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000da |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    Clone -->|"call"| CTaskSimpleCarDrive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x4feffc` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x4ff014` | No | Yes | CTaskSimpleCarDrive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872c28` | — | — | INDIRECTION | No | Yes |
| `0x8b9338` | — | — | DATA | No | Yes |
| `0x92be68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarDriveTimed::Clone | CTaskSimpleCarDriveTimed | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarDriveTimed`

```mermaid
classDiagram
    class CTaskSimpleCarDriveTimed {
        CTaskSimpleCarDrive super_CTaskSimpleCarDrive
        int m_iTime
        CTaskTimer m_timer
        undefined ?
        undefined ?
        CreateTask()
        virtual ~CTaskSimpleCarDriveTimed()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92be48`
