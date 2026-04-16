# Function: `Clone`

> **Qualified Name:** `CTaskComplexCarDrive::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70bb98` |
| **Signature** | `CTask * Clone(CTaskComplexCarDrive * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDrive` |
| **Class** | `CTaskComplexCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x70bb98` .. `0x70bc1f` |

## Function Metadata

**Comment:**

TaskCar.h:1448
DWARF DIE: f0c79a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexCarDrive * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70bb98
 * Qualified namespace: CTaskComplexCarDrive
 * Class / struct (namespace): CTaskComplexCarDrive
 * Signature: CTask * Clone(CTaskComplexCarDrive * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: int | int
 * TYPE: CTaskComplexCarDrive * | CTaskComplexCarDrive
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1448
   DWARF DIE: f0c79a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexCarDrive * this) */

CTask * __thiscall CTaskComplexCarDrive::Clone(CTaskComplexCarDrive *this)

{
  CVehicle *this_00;
  CTask *pCVar1;
  int iVar2;
  CTaskComplex *this_01;
  
                    /* Unresolved local var: CTaskComplexCarDrive * p@[???] */
  this_01 = CTask::operator_new(0x38);
  this_00 = this->m_pVehicle;
  pCVar1 = *(CTask **)&this->m_fCruiseSpeed;
  iVar2 = this->m_iDrivingStyle;
                    /* Begin: inline void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle
                       * pVehicle, float fCruiseSpeed, int iDesiredCarModel, int iDrivingStyle) */
  CTaskComplex::CTaskComplex(this_01);
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
  this_01[1].super_CTask._vptr_CTask = (_func_int **)this_00;
  this_01[1].super_CTask.m_pParent = pCVar1;
  *(int *)&this_01[1].m_pSubTask = iVar2;
  *(undefined1 *)((long)&this_01[1].m_pSubTask + 4) = 1;
  *(undefined1 *)&this_01[2].super_CTask._vptr_CTask = 0;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)(this_01 + 1));
  }
  *(bool *)((long)&this_01[1].m_pSubTask + 4) = this->m_bAsDriver;
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70bbb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x70bbb8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x70bbb8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8)` | Load value from memory address |
| 3 | `0x70bbb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70bbb8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70bbb8` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 6 | `0x70bbbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x70bbbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70bbc4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x70bbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000ec, 8)` | Store value to memory address |
| 10 | `0x70bbdc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70bbdc` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70bbdc` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70bbdc` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 14 | `0x70bbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x100000f4, 8)` | Store value to memory address |
| 15 | `0x70bbe0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x70bbe0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70bbe0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70bbe0` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 19 | `0x70bbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 20 | `0x70bbe4` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x70bbe4` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70bbe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70bbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x70bbe8` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x70bbe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70bbe8` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 27 | `0x70bbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x70bbec` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x70bbec` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70bbec` | **INT_ADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Integer addition |
| 31 | `0x70bbec` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 32 | `0x70bbec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 33 | `0x70bbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x70bbf0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x70bbf0` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70bbf0` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70bbf0` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 38 | `0x70bbf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x70bbf4` | **CBRANCH** | `` | `(ram, 0x70bc00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x70bbfc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000011c, 8), (unique, 0x10000124, 8)` | Direct function call |
| 41 | `0x70bbfc` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 42 | `0x70bbfc` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 43 | `0x70bc00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x70bc00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70bc04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 46 | `0x70bc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 47 | `0x70bc08` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x70bc08` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x70bc08` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x4, 8)` | Integer addition |
| 50 | `0x70bc08` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 51 | `0x70bc08` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 52 | `0x70bc1c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000013c, 8)` | Return from current function |
| 53 | `0x70bc1c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x48700, 8) | ? | — | 37 | 64 | 27 |
| this_00 | (unique, 0x48400, 8) | ? | — | 35 | 225 | 190 |
| this_01 | (register, 0x4000, 8) | ? | — | 33 | 211 | 178 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 41 | 66 | 25 |
| this | (register, 0x4000, 8) | ? | — | 194 | 210 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDrive * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 22

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70bb98 | — |
| block_1 | BlockNode | B1 | 0x70bbf8 | — |
| block_2 | BlockNode | B2 | 0x70bc00 | — |
| stmt_0 | StmtNode | call | 0x70bbb4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70bbb8 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x70bbb8 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100000e4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70bbb8 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70bbb8 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70bbb8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | load | 0x70bbbc | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70bbbc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | call | 0x70bbc4 | 8 |
| expr_17 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x70bbdc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70bbdc | 10 |
| expr_21 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70bbdc | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70bbdc | 12 |
| expr_25 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70bbdc | 13 |
| expr_27 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_28 | StmtNode | store | 0x70bbe0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x100000f4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70bbe0 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70bbe0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70bbe0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70bbe0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x48400, 8) | — | — |
| stmt_38 | StmtNode | store | 0x70bbe4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70bbe4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70bbe4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70bbe4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x70bbe8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x70bbe8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70bbe8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70bbe8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000fc, 8) (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | store | 0x70bbec | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x70bbec | 28 |
| expr_57 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70bbec | 29 |
| expr_59 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70bbec | 30 |
| expr_61 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70bbec | 31 |
| expr_63 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000084, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70bbec | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_66 | StmtNode | store | 0x70bbf0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x70bbf0 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70bbf0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70bbf0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70bbf0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70bbf4 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x70bbf4 | 39 |
| expr_79 | ExprNode | None (ram, 0x70bc00, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x70bbfc | 40 |
| expr_81 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000011c, 8), (unique, 0x10000124, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70bbfc | 41 |
| expr_83 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x48400, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70bbfc | 42 |
| expr_85 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | load | 0x70bc00 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70bc00 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70bc04 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | store | 0x70bc08 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x70bc08 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70bc08 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70bc08 | 49 |
| expr_99 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70bc08 | 50 |
| expr_101 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70bc08 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000134, 8) | — | — |
| stmt_104 | StmtNode | return | 0x70bc1c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70bc1c | 53 |
| expr_107 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70bbb4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x70bbb8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x70bbb8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100000e4, 8) | exact |
| 3 | 0x70bbb8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x70bbb8 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x70bbb8 | (unique, 0x100000e4, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100000e4, 8) | (unique, 0x48500, 8) | inferred |
| 6 | 0x70bbbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x70bbbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x70bbc4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x70bbdc | *((unique, 0x100000c4, 8)) = (unique, 0x100000ec, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100000ec, 8) | exact |
| 10 | 0x70bbdc | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 11 | 0x70bbdc | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x70bbdc | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70bbdc | (unique, 0x100000ec, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000001c, 8) | inferred |
| 14 | 0x70bbe0 | *((unique, 0x100000cc, 8)) = (unique, 0x100000f4, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x100000f4, 8) | exact |
| 15 | 0x70bbe0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x70bbe0 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x70bbe0 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x70bbe0 | (unique, 0x100000f4, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000f4, 8) | (unique, 0x48400, 8) | inferred |
| 19 | 0x70bbe4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 20 | 0x70bbe4 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x70bbe4 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 22 | 0x70bbe4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 23 | 0x70bbe8 | *((unique, 0x100000fc, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x70bbe8 | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x70bbe8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (const, 0x10, 8) | inferred |
| 26 | 0x70bbe8 | (unique, 0x100000fc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000fc, 8) | (unique, 0xc000, 8) | inferred |
| 27 | 0x70bbec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 28 | 0x70bbec | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x70bbec | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x10, 8) | inferred |
| 30 | 0x70bbec | (unique, 0x1000010c, 8) = (unique, 0x10000104, 8) + (const, 0x4, 8) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | exact |
| 31 | 0x70bbec | (unique, 0x10000104, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000084, 8) | inferred |
| 32 | 0x70bbec | (unique, 0xbc00, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010c, 8) | inferred |
| 33 | 0x70bbf0 | *((unique, 0x10000114, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 1) | exact |
| 34 | 0x70bbf0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 35 | 0x70bbf0 | (unique, 0x1000009c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x70bbf0 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 37 | 0x70bbf0 | (unique, 0x10000114, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000dc, 8) | inferred |
| 38 | 0x70bbf4 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 39 | 0x70bbf4 | if ((unique, 0x31600, 1)) goto (ram, 0x70bc00, 1) |  | (ram, 0x70bc00, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x70bbfc | (ram, 0x325aa0, 8)((unique, 0x1000011c, 8), (unique, 0x10000124, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000011c, 8), (unique, 0x10000124, 8) | inferred |
| 41 | 0x70bbfc | (unique, 0x1000011c, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000011c, 8) | (unique, 0x48400, 8) | inferred |
| 42 | 0x70bbfc | (unique, 0x10000124, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000124, 8) | (register, 0x4008, 8) | inferred |
| 43 | 0x70bc00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x70bc00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 45 | 0x70bc04 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x70bc08 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 47 | 0x70bc08 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 48 | 0x70bc08 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x10, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x10, 8) | inferred |
| 49 | 0x70bc08 | (unique, 0x10000134, 8) = (unique, 0x1000012c, 8) + (const, 0x4, 8) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x4, 8) | exact |
| 50 | 0x70bc08 | (unique, 0x1000012c, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000b4, 8) | inferred |
| 51 | 0x70bc08 | (unique, 0xbc00, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000134, 8) | inferred |
| 52 | 0x70bc1c | return (unique, 0x1000013c, 8) |  | (const, 0x0, 8), (unique, 0x1000013c, 8) | inferred |
| 53 | 0x70bc1c | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70bb98\n0x70bbf4"]
    BB1["Block 1\n0x70bbf8\n0x70bbfc"]
    BB2["Block 2\n0x70bc00\n0x70bc1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70bb98 | 0x70bbf4 | 0 | 2 |
| 1 | 0x70bbf8 | 0x70bbfc | 1 | 1 |
| 2 | 0x70bc00 | 0x70bc1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70bb98\n0x70bbf7"]
    BB1["Block 1\n0x70bbf8\n0x70bbff"]
    BB2["Block 2\n0x70bc00\n0x70bc1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70bb98 | 0x70bbf7 | 24 |
| 1 | 0x70bbf8 | 0x70bbff | 2 |
| 2 | 0x70bc00 | 0x70bc1f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000013c |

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
| `operator_new` | `CTask` | `0x32c460` | `0x70bbb4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70bbc4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70bbfc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880d88` | — | — | INDIRECTION | No | Yes |
| `0x8f3040` | — | — | DATA | No | Yes |
| `0x936698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexCarDrive::Clone | CTaskComplexCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarDrive`

```mermaid
classDiagram
    class CTaskComplexCarDrive {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        float m_fCruiseSpeed
        int m_iDesiredCarModel
        int m_iDrivingStyle
        CTaskComplexCarDrive()
        CreateTask()
        CTaskComplexCarDrive()
        CreateTask()
        CTaskComplexCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936678`
