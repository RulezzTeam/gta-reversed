# Function: `Clone`

> **Qualified Name:** `CTaskGoToVehicleAndLean::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7312d4` |
| **Signature** | `CTask * Clone(CTaskGoToVehicleAndLean * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskGoToVehicleAndLean` |
| **Class** | `CTaskGoToVehicleAndLean` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7312d4` .. `0x73133f` |

## Function Metadata

**Comment:**

TaskGangs.h:571
DWARF DIE: fa117d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskGoToVehicleAndLean * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7312d4
 * Qualified namespace: CTaskGoToVehicleAndLean
 * Class / struct (namespace): CTaskGoToVehicleAndLean
 * Signature: CTask * Clone(CTaskGoToVehicleAndLean * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskGoToVehicleAndLean * | CTaskGoToVehicleAndLean
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.h:571
   DWARF DIE: fa117d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskGoToVehicleAndLean * this) */

CTask * __thiscall CTaskGoToVehicleAndLean::Clone(CTaskGoToVehicleAndLean *this)

{
  int32 iVar1;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x38);
  this_01 = this->m_pVehicle;
  iVar1 = this->m_time;
                    /* Begin: inline void CTaskGoToVehicleAndLean(CTaskGoToVehicleAndLean * this,
                       CVehicle * pVehicle, int32 time) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskGoToVehicleAndLean_00938ba0;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(int32 *)&this_00[1].super_CTask.m_pParent = iVar1;
  *(undefined1 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7312ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x7312f0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7312f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7312f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x7312f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7312fc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x731310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x100000a4, 8)` | Store value to memory address |
| 7 | `0x731310` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x938ba0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x731310` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x731310` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x731310` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 11 | `0x731314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (unique, 0x100000ac, 8)` | Store value to memory address |
| 12 | `0x731314` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x731314` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x731314` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x731314` | **CAST** | `(unique, 0x100000ac, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x731318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x731318` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x731318` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x731318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x731318` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x73131c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x73131c` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x73131c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73131c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73131c` | **INT_ADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x73131c` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 27 | `0x73131c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 28 | `0x731320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x731320` | **CBRANCH** | `` | `(ram, 0x73132c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x731328` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000cc, 8), (unique, 0x100000d4, 8)` | Direct function call |
| 31 | `0x731328` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 32 | `0x731328` | **CAST** | `(unique, 0x100000d4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 33 | `0x73132c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 34 | `0x73133c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000dc, 8)` | Return from current function |
| 35 | `0x73133c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 29 | 165 | 136 |
| this | (register, 0x4000, 8) | ? | — | 144 | 145 | 1 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 31 | 53 | 22 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 152 | 125 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskGoToVehicleAndLean * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7312d4 | — |
| block_1 | BlockNode | B1 | 0x731324 | — |
| block_2 | BlockNode | B2 | 0x73132c | — |
| stmt_0 | StmtNode | call | 0x7312ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7312f0 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7312f0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7312f4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7312f4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7312fc | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x731310 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x731310 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x938ba0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x731310 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x731310 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x731310 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x731314 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (unique, 0x100000ac, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x731314 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x731314 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x731314 | 14 |
| expr_29 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x731314 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ac, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x731318 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x731318 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x731318 | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x731318 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x731318 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x73131c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x73131c | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73131c | 23 |
| expr_47 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73131c | 24 |
| expr_49 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73131c | 25 |
| expr_51 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73131c | 26 |
| expr_53 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000094, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73131c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x731320 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x731320 | 29 |
| expr_59 | ExprNode | None (ram, 0x73132c, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x731328 | 30 |
| expr_61 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000cc, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x731328 | 31 |
| expr_63 | ExprNode | (unique, 0x100000cc, 8) (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x731328 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73132c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | return | 0x73133c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73133c | 35 |
| expr_71 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7312ec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x7312f0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7312f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7312f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x7312f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x7312fc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x731310 | *((unique, 0x1000007c, 8)) = (unique, 0x100000a4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x100000a4, 8) | exact |
| 7 | 0x731310 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x938ba0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x938ba0, 8) | inferred |
| 8 | 0x731310 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x731310 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 10 | 0x731310 | (unique, 0x100000a4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x731314 | *((unique, 0x10000084, 8)) = (unique, 0x100000ac, 8) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (unique, 0x100000ac, 8) | exact |
| 12 | 0x731314 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x731314 | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x731314 | (unique, 0x10000084, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x731314 | (unique, 0x100000ac, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000ac, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x731318 | *((unique, 0x100000b4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x731318 | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x731318 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x731318 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 20 | 0x731318 | (unique, 0x100000b4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000b4, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x73131c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 22 | 0x73131c | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x73131c | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73131c | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 25 | 0x73131c | (unique, 0x100000c4, 8) = (unique, 0x100000bc, 8) + (const, 0x4, 8) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x4, 8) | exact |
| 26 | 0x73131c | (unique, 0x100000bc, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000094, 8) | inferred |
| 27 | 0x73131c | (unique, 0xbc00, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c4, 8) | inferred |
| 28 | 0x731320 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x731320 | if ((unique, 0x31600, 1)) goto (ram, 0x73132c, 1) |  | (ram, 0x73132c, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x731328 | (ram, 0x325aa0, 8)((unique, 0x100000cc, 8), (unique, 0x100000d4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000cc, 8), (unique, 0x100000d4, 8) | inferred |
| 31 | 0x731328 | (unique, 0x100000cc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000cc, 8) | (register, 0x40a0, 8) | inferred |
| 32 | 0x731328 | (unique, 0x100000d4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d4, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x73132c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x73133c | return (unique, 0x100000dc, 8) |  | (const, 0x0, 8), (unique, 0x100000dc, 8) | inferred |
| 35 | 0x73133c | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7312d4\n0x731320"]
    BB1["Block 1\n0x731324\n0x731328"]
    BB2["Block 2\n0x73132c\n0x73133c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7312d4 | 0x731320 | 0 | 2 |
| 1 | 0x731324 | 0x731328 | 1 | 1 |
| 2 | 0x73132c | 0x73133c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7312d4\n0x731323"]
    BB1["Block 1\n0x731324\n0x73132b"]
    BB2["Block 2\n0x73132c\n0x73133f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7312d4 | 0x731323 | 20 |
| 1 | 0x731324 | 0x73132b | 2 |
| 2 | 0x73132c | 0x73133f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGoToVehicleAndLean * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000dc |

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
| `operator_new` | `CTask` | `0x32c460` | `0x7312ec` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7312fc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x731328` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8827a0` | — | — | INDIRECTION | No | Yes |
| `0x8f9b00` | — | — | DATA | No | Yes |
| `0x938bb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskGoToVehicleAndLean::Clone | CTaskGoToVehicleAndLean | WRITE | Yes | Yes |

## Class Context: `CTaskGoToVehicleAndLean`

```mermaid
classDiagram
    class CTaskGoToVehicleAndLean {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        int32 m_time
        bool8 m_animsReferenced
        bool8 m_onRHS
        CTaskGoToVehicleAndLean()
        ~CTaskGoToVehicleAndLean()
        CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b90`
