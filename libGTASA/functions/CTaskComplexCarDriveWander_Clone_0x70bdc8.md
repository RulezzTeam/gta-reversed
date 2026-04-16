# Function: `Clone`

> **Qualified Name:** `CTaskComplexCarDriveWander::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70bdc8` |
| **Signature** | `CTask * Clone(CTaskComplexCarDriveWander * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDriveWander` |
| **Class** | `CTaskComplexCarDriveWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x70bdc8` .. `0x70be57` |

## Function Metadata

**Comment:**

TaskCar.h:1519
DWARF DIE: f0c972
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexCarDriveWander * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70bdc8
 * Qualified namespace: CTaskComplexCarDriveWander
 * Class / struct (namespace): CTaskComplexCarDriveWander
 * Signature: CTask * Clone(CTaskComplexCarDriveWander * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexCarDriveWander * | CTaskComplexCarDriveWander
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1519
   DWARF DIE: f0c972
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexCarDriveWander * this) */

CTask * __thiscall CTaskComplexCarDriveWander::Clone(CTaskComplexCarDriveWander *this)

{
  int iVar1;
  float fVar2;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x38);
  this_01 = (this->super_CTaskComplexCarDrive).m_pVehicle;
  iVar1 = (this->super_CTaskComplexCarDrive).m_iDrivingStyle;
  fVar2 = (this->super_CTaskComplexCarDrive).m_fCruiseSpeed;
                    /* Begin: inline void CTaskComplexCarDriveWander(CTaskComplexCarDriveWander *
                       this, CVehicle * pVehicle, int iDrivingStyle, float fCruiseSpeed)
                       Begin: inline void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle
                       * pVehicle, float fCruiseSpeed, int iDesiredCarModel, int iDrivingStyle) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(float *)&this_00[1].super_CTask.m_pParent = fVar2;
  *(undefined4 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0xffffffff;
  *(int *)&this_00[1].m_pSubTask = iVar1;
  *(undefined1 *)((long)&this_00[1].m_pSubTask + 4) = 1;
  *(undefined1 *)&this_00[2].super_CTask._vptr_CTask = 0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDrive_00936718;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70bde0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x70bde4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70bde4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70bde4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70bde8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x70bde8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70bde8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70bdec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x70bdec` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70bdec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70bdf4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x70be10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000134, 8)` | Store value to memory address |
| 12 | `0x70be10` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70be10` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70be10` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70be10` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 16 | `0x70be14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000013c, 8)` | Store value to memory address |
| 17 | `0x70be14` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x70be14` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70be14` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70be14` | **CAST** | `(unique, 0x1000013c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 21 | `0x70be18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x70be18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 23 | `0x70be18` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x70be18` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70be18` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x70be18` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70be18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70be18` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70be18` | **INT_ADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x4, 8)` | Integer addition |
| 30 | `0x70be18` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 31 | `0x70be18` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 32 | `0x70be18` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 33 | `0x70be1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x70be1c` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x70be1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70be1c` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 37 | `0x70be20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 38 | `0x70be20` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x70be20` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70be20` | **INT_ADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x4, 8)` | Integer addition |
| 41 | `0x70be20` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 42 | `0x70be20` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 43 | `0x70be24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x70be24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x70be24` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70be24` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x70be24` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 48 | `0x70be28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x70be28` | **CBRANCH** | `` | `(ram, 0x70be34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x70be30` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000017c, 8), (unique, 0x10000184, 8)` | Direct function call |
| 51 | `0x70be30` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 52 | `0x70be30` | **CAST** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 53 | `0x70be3c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 54 | `0x70be44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x1000018c, 8)` | Store value to memory address |
| 55 | `0x70be44` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x936718, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70be44` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x70be44` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x70be44` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 59 | `0x70be54` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000194, 8)` | Return from current function |
| 60 | `0x70be54` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this_01 | (register, 0x40a0, 8) | ? | — | 32 | 240 | 208 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 37 | 63 | 26 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 220 | 190 |
| this | (register, 0x4000, 8) | ? | — | 198 | 202 | 4 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 34 | 67 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDriveWander * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 22

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70bdc8 | — |
| block_1 | BlockNode | B1 | 0x70be2c | — |
| block_2 | BlockNode | B2 | 0x70be34 | — |
| stmt_0 | StmtNode | call | 0x70bde0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70bde4 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70bde4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70bde4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x70bde8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70bde8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70bde8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003c, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | load | 0x70bdec | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70bdec | 8 |
| expr_17 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70bdec | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | call | 0x70bdf4 | 10 |
| expr_21 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x70be10 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000134, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70be10 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70be10 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70be10 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70be10 | 15 |
| expr_31 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x70be14 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70be14 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70be14 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70be14 | 19 |
| expr_39 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70be14 | 20 |
| expr_41 | ExprNode | (unique, 0x1000013c, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x70be18 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | store | 0x70be18 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x70be18 | 23 |
| expr_47 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70be18 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70be18 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70be18 | 26 |
| expr_53 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70be18 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70be18 | 28 |
| expr_57 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70be18 | 29 |
| expr_59 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70be18 | 30 |
| expr_61 | ExprNode | (unique, 0x10000144, 8) (unique, 0xef00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70be18 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000114, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70be18 | 32 |
| expr_65 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000154, 8) | — | — |
| stmt_66 | StmtNode | store | 0x70be1c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x70be1c | 34 |
| expr_69 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70be1c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a4, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70be1c | 36 |
| expr_73 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | store | 0x70be20 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x70be20 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70be20 | 39 |
| expr_79 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70be20 | 40 |
| expr_81 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70be20 | 41 |
| expr_83 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70be20 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_86 | StmtNode | store | 0x70be24 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x70be24 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70be24 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70be24 | 46 |
| expr_93 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70be24 | 47 |
| expr_95 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000124, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70be28 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x70be28 | 49 |
| expr_99 | ExprNode | None (ram, 0x70be34, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x70be30 | 50 |
| expr_101 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000017c, 8), (unique, 0x10000184, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70be30 | 51 |
| expr_103 | ExprNode | (unique, 0x1000017c, 8) (register, 0x40a0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70be30 | 52 |
| expr_105 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70be3c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | store | 0x70be44 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x1000018c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70be44 | 55 |
| expr_111 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x936718, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70be44 | 56 |
| expr_113 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70be44 | 57 |
| expr_115 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70be44 | 58 |
| expr_117 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000024, 8) | — | — |
| stmt_118 | StmtNode | return | 0x70be54 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (unique, 0x10000194, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70be54 | 60 |
| expr_121 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70bde0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x70bde4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70bde4 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70bde4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8), (const, 0x18, 8) | inferred |
| 4 | 0x70bde8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x70bde8 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x70bde8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003c, 8), (const, 0x28, 8) | inferred |
| 7 | 0x70bdec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x70bdec | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70bdec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8), (const, 0x20, 8) | inferred |
| 10 | 0x70bdf4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x70be10 | *((unique, 0x100000fc, 8)) = (unique, 0x10000134, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000134, 8) | exact |
| 12 | 0x70be10 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 13 | 0x70be10 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70be10 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x70be10 | (unique, 0x10000134, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000001c, 8) | inferred |
| 16 | 0x70be14 | *((unique, 0x10000104, 8)) = (unique, 0x1000013c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000013c, 8) | exact |
| 17 | 0x70be14 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x70be14 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70be14 | (unique, 0x10000104, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x70be14 | (unique, 0x1000013c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000013c, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x70be18 | *((unique, 0x10000144, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x70be18 | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 23 | 0x70be18 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x70be18 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70be18 | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x70be18 | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70be18 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 28 | 0x70be18 | (unique, 0x10000114, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 29 | 0x70be18 | (unique, 0x10000154, 8) = (unique, 0x1000014c, 8) + (const, 0x4, 8) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x4, 8) | exact |
| 30 | 0x70be18 | (unique, 0x10000144, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000144, 8) | (unique, 0xef00, 8) | inferred |
| 31 | 0x70be18 | (unique, 0x1000014c, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000114, 8) | inferred |
| 32 | 0x70be18 | (unique, 0x73e00, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000154, 8) | inferred |
| 33 | 0x70be1c | *((unique, 0x1000015c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x70be1c | (unique, 0x100000a4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x70be1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a4, 8), (const, 0x10, 8) | inferred |
| 36 | 0x70be1c | (unique, 0x1000015c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000015c, 8) | (unique, 0xc000, 8) | inferred |
| 37 | 0x70be20 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 38 | 0x70be20 | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 39 | 0x70be20 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x10, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x10, 8) | inferred |
| 40 | 0x70be20 | (unique, 0x1000016c, 8) = (unique, 0x10000164, 8) + (const, 0x4, 8) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x4, 8) | exact |
| 41 | 0x70be20 | (unique, 0x10000164, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000bc, 8) | inferred |
| 42 | 0x70be20 | (unique, 0xbc00, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016c, 8) | inferred |
| 43 | 0x70be24 | *((unique, 0x10000174, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 1) | exact |
| 44 | 0x70be24 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 45 | 0x70be24 | (unique, 0x100000d4, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x70be24 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 47 | 0x70be24 | (unique, 0x10000174, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000124, 8) | inferred |
| 48 | 0x70be28 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x70be28 | if ((unique, 0x31600, 1)) goto (ram, 0x70be34, 1) |  | (ram, 0x70be34, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x70be30 | (ram, 0x325aa0, 8)((unique, 0x1000017c, 8), (unique, 0x10000184, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000017c, 8), (unique, 0x10000184, 8) | inferred |
| 51 | 0x70be30 | (unique, 0x1000017c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000017c, 8) | (register, 0x40a0, 8) | inferred |
| 52 | 0x70be30 | (unique, 0x10000184, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x70be3c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x70be44 | *((unique, 0x1000012c, 8)) = (unique, 0x1000018c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x1000018c, 8) | exact |
| 55 | 0x70be44 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x936718, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x936718, 8) | inferred |
| 56 | 0x70be44 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x70be44 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 58 | 0x70be44 | (unique, 0x1000018c, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000024, 8) | inferred |
| 59 | 0x70be54 | return (unique, 0x10000194, 8) |  | (const, 0x0, 8), (unique, 0x10000194, 8) | inferred |
| 60 | 0x70be54 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x70bdc8\n0x70be28"]
    BB1["Block 1\n0x70be2c\n0x70be30"]
    BB2["Block 2\n0x70be34\n0x70be54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70bdc8 | 0x70be28 | 0 | 2 |
| 1 | 0x70be2c | 0x70be30 | 1 | 1 |
| 2 | 0x70be34 | 0x70be54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70bdc8\n0x70be2b"]
    BB1["Block 1\n0x70be2c\n0x70be33"]
    BB2["Block 2\n0x70be34\n0x70be57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70bdc8 | 0x70be2b | 25 |
| 1 | 0x70be2c | 0x70be33 | 2 |
| 2 | 0x70be34 | 0x70be57 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000194 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x70bde0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70bdf4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70be30` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880da0` | — | — | INDIRECTION | No | Yes |
| `0x8f30a8` | — | — | DATA | No | Yes |
| `0x936728` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCarDriveWander::Clone | CTaskComplexCarDriveWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarDriveWander`

```mermaid
classDiagram
    class CTaskComplexCarDriveWander {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CTaskComplexCarDriveWander()
        CreateTask()
        CreateTask()
        CTaskComplexCarDriveWander()
        virtual ~CTaskComplexCarDriveWander()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936708`
