# Function: `Clone`

> **Qualified Name:** `CTaskComplexCarDriveMission::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70bf9c` |
| **Signature** | `CTask * Clone(CTaskComplexCarDriveMission * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDriveMission` |
| **Class** | `CTaskComplexCarDriveMission` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x70bf9c` .. `0x70c053` |

## Function Metadata

**Comment:**

TaskCar.h:1563
DWARF DIE: f0cada
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexCarDriveMission * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70bf9c
 * Qualified namespace: CTaskComplexCarDriveMission
 * Class / struct (namespace): CTaskComplexCarDriveMission
 * Signature: CTask * Clone(CTaskComplexCarDriveMission * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTask * * | CTask
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1563
   DWARF DIE: f0cada
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexCarDriveMission * this) */

CTask * __thiscall CTaskComplexCarDriveMission::Clone(CTaskComplexCarDriveMission *this)

{
  int iVar1;
  int iVar2;
  float fVar3;
  CTaskComplex *this_00;
  CTask **ppAddress;
  CEntity *this_01;
  CVehicle *this_02;
  
  this_00 = CTask::operator_new(0x48);
  this_02 = (this->super_CTaskComplexCarDrive).m_pVehicle;
  this_01 = this->m_pTargetEntity;
  iVar1 = this->m_iMission;
  iVar2 = (this->super_CTaskComplexCarDrive).m_iDrivingStyle;
  fVar3 = (this->super_CTaskComplexCarDrive).m_fCruiseSpeed;
                    /* Begin: inline void CTaskComplexCarDriveMission(CTaskComplexCarDriveMission *
                       this, CVehicle * pVehicle, CEntity * pTargetEntity, int iMission, int
                       iDrivingStyle, float fCruiseSpeed)
                       Begin: inline void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle
                       * pVehicle, float fCruiseSpeed, int iDesiredCarModel, int iDrivingStyle) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_02;
  *(float *)&this_00[1].super_CTask.m_pParent = fVar3;
  *(undefined4 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0xffffffff;
  *(int *)&this_00[1].m_pSubTask = iVar2;
  *(undefined1 *)((long)&this_00[1].m_pSubTask + 4) = 1;
  *(undefined1 *)&this_00[2].super_CTask._vptr_CTask = 0;
  if (this_02 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_02,(CEntity **)(this_00 + 1));
  }
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDriveMission_009367a8;
  ppAddress = &this_00[2].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_01;
  *(int *)&this_00[2].m_pSubTask = iVar1;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)ppAddress);
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70bfb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x70bfbc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70bfbc` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70bfbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000036, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70bfc0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x70bfc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70bfc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x70bfc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70bfc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x70bfc8` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70bfc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000056, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70bfcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x70bfcc` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70bfcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000066, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70bfd4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x70bff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x1000017e, 8)` | Store value to memory address |
| 16 | `0x70bff0` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70bff0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70bff0` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70bff0` | **CAST** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 20 | `0x70bff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000146, 8), (unique, 0x10000186, 8)` | Store value to memory address |
| 21 | `0x70bff4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x70bff4` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70bff4` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70bff4` | **CAST** | `(unique, 0x10000186, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 25 | `0x70bff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x70bff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 27 | `0x70bff8` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x70bff8` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70bff8` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x70bff8` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x70bff8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000096, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70bff8` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70bff8` | **INT_ADD** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x4, 8)` | Integer addition |
| 34 | `0x70bff8` | **CAST** | `(unique, 0x1000018e, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 35 | `0x70bff8` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 36 | `0x70bff8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 37 | `0x70bffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x70bffc` | **PTRADD** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x70bffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000be, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70bffc` | **CAST** | `(unique, 0x100001a6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 41 | `0x70c000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 42 | `0x70c000` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x70c000` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x70c000` | **INT_ADD** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x4, 8)` | Integer addition |
| 45 | `0x70c000` | **CAST** | `(unique, 0x100001ae, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 46 | `0x70c000` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b6, 8)` | Type cast without changing bit representation |
| 47 | `0x70c004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x70c004` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x70c004` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x70c004` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70c004` | **CAST** | `(unique, 0x100001be, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 52 | `0x70c008` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x70c008` | **CBRANCH** | `` | `(ram, 0x70c014, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x70c010` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001c6, 8), (unique, 0x100001ce, 8)` | Direct function call |
| 55 | `0x70c010` | **CAST** | `(unique, 0x100001c6, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 56 | `0x70c010` | **CAST** | `(unique, 0x100001ce, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 57 | `0x70c024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (unique, 0x100001d6, 8)` | Store value to memory address |
| 58 | `0x70c024` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x9367a8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x70c024` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x70c024` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x70c024` | **CAST** | `(unique, 0x100001d6, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 62 | `0x70c028` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100001de, 8)` | Store value to memory address |
| 63 | `0x70c028` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x70c028` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x70c028` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000106, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x70c028` | **CAST** | `(unique, 0x100001de, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 67 | `0x70c02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 68 | `0x70c02c` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x70c02c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x70c02c` | **CAST** | `(unique, 0x100001e6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 71 | `0x70c030` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x70c030` | **CBRANCH** | `` | `(ram, 0x70c03c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x70c038` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100001ee, 8)` | Direct function call |
| 74 | `0x70c038` | **CAST** | `(unique, 0x100001ee, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 75 | `0x70c03c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 76 | `0x70c050` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001f6, 8)` | Return from current function |
| 77 | `0x70c050` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 274 | 280 | 6 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 40 | 106 | 66 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 46 | 72 | 26 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 43 | 76 | 33 |
| ppAddress | (register, 0x4008, 8) | ? | — | 104 | 329 | 225 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 302 | 268 |
| this_02 | (register, 0x40a8, 8) | ? | — | 36 | 324 | 288 |
| this_01 | (register, 0x40a0, 8) | ? | — | 38 | 327 | 289 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDriveMission * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 35

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70bf9c | — |
| block_1 | BlockNode | B1 | 0x70c00c | — |
| block_2 | BlockNode | B2 | 0x70c014 | — |
| block_3 | BlockNode | B3 | 0x70c034 | — |
| block_4 | BlockNode | B4 | 0x70c03c | — |
| stmt_0 | StmtNode | call | 0x70bfb8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70bfbc | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70bfbc | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70bfbc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000036, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x70bfc0 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70bfc0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | load | 0x70bfc4 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70bfc4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | load | 0x70bfc8 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70bfc8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70bfc8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000056, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | load | 0x70bfcc | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70bfcc | 12 |
| expr_25 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70bfcc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000066, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | call | 0x70bfd4 | 14 |
| expr_29 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x70bff0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x1000017e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70bff0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70bff0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70bff0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70bff0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000026, 8) | — | — |
| stmt_40 | StmtNode | store | 0x70bff4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000146, 8), (unique, 0x10000186, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70bff4 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70bff4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000086, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70bff4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000146, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70bff4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000186, 8) (register, 0x40a8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x70bff8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | store | 0x70bff8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x70bff8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70bff8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70bff8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70bff8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70bff8 | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000096, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70bff8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000156, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70bff8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70bff8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000018e, 8) (unique, 0xef00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70bff8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000196, 8) (unique, 0x10000156, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70bff8 | 36 |
| expr_73 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_74 | StmtNode | store | 0x70bffc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x70bffc | 38 |
| expr_77 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70bffc | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000be, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70bffc | 40 |
| expr_81 | ExprNode | (unique, 0x100001a6, 8) (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | store | 0x70c000 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x70c000 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70c000 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70c000 | 44 |
| expr_89 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70c000 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70c000 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b6, 8) | — | — |
| stmt_94 | StmtNode | store | 0x70c004 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x70c004 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70c004 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ee, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70c004 | 50 |
| expr_101 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70c004 | 51 |
| expr_103 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000166, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70c008 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x70c008 | 53 |
| expr_107 | ExprNode | None (ram, 0x70c014, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | call | 0x70c010 | 54 |
| expr_109 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001c6, 8), (unique, 0x100001ce, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70c010 | 55 |
| expr_111 | ExprNode | (unique, 0x100001c6, 8) (register, 0x40a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70c010 | 56 |
| expr_113 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | store | 0x70c024 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (unique, 0x100001d6, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70c024 | 58 |
| expr_117 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x9367a8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70c024 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70c024 | 60 |
| expr_121 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70c024 | 61 |
| expr_123 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_124 | StmtNode | store | 0x70c028 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100001de, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70c028 | 63 |
| expr_127 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70c028 | 64 |
| expr_129 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70c028 | 65 |
| expr_131 | ExprNode | (register, 0x4008, 8) (unique, 0x10000106, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70c028 | 66 |
| expr_133 | ExprNode | (unique, 0x100001de, 8) (register, 0x40a0, 8) | — | — |
| stmt_134 | StmtNode | store | 0x70c02c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x70c02c | 68 |
| expr_137 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70c02c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70c02c | 70 |
| expr_141 | ExprNode | (unique, 0x100001e6, 8) (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70c030 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x70c030 | 72 |
| expr_145 | ExprNode | None (ram, 0x70c03c, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | call | 0x70c038 | 73 |
| expr_147 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100001ee, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70c038 | 74 |
| expr_149 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70c03c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | return | 0x70c050 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (unique, 0x100001f6, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70c050 | 77 |
| expr_155 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70bfb8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x70bfbc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70bfbc | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70bfbc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000036, 8), (const, 0x18, 8) | inferred |
| 4 | 0x70bfc0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x70bfc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 6 | 0x70bfc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x70bfc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 8 | 0x70bfc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x70bfc8 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x70bfc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000056, 8), (const, 0x28, 8) | inferred |
| 11 | 0x70bfcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x70bfcc | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70bfcc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000066, 8), (const, 0x20, 8) | inferred |
| 14 | 0x70bfd4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x70bff0 | *((unique, 0x1000013e, 8)) = (unique, 0x1000017e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x1000017e, 8) | exact |
| 16 | 0x70bff0 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 17 | 0x70bff0 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x70bff0 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70bff0 | (unique, 0x1000017e, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000026, 8) | inferred |
| 20 | 0x70bff4 | *((unique, 0x10000146, 8)) = (unique, 0x10000186, 8) |  | (const, 0x1b1, 4), (unique, 0x10000146, 8), (unique, 0x10000186, 8) | exact |
| 21 | 0x70bff4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x70bff4 | (unique, 0x10000086, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70bff4 | (unique, 0x10000146, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70bff4 | (unique, 0x10000186, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000186, 8) | (register, 0x40a8, 8) | inferred |
| 25 | 0x70bff8 | *((unique, 0x1000018e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x70bff8 | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 27 | 0x70bff8 | (unique, 0x1000008e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 28 | 0x70bff8 | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 29 | 0x70bff8 | (unique, 0x100000a6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x70bff8 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 31 | 0x70bff8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000096, 8), (const, 0x8, 8) | inferred |
| 32 | 0x70bff8 | (unique, 0x10000156, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (unique, 0x10000156, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 33 | 0x70bff8 | (unique, 0x1000019e, 8) = (unique, 0x10000196, 8) + (const, 0x4, 8) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x4, 8) | exact |
| 34 | 0x70bff8 | (unique, 0x1000018e, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000018e, 8) | (unique, 0xef00, 8) | inferred |
| 35 | 0x70bff8 | (unique, 0x10000196, 8) = cast((unique, 0x10000156, 8)) | (unique, 0x10000196, 8) | (unique, 0x10000156, 8) | inferred |
| 36 | 0x70bff8 | (unique, 0x73e00, 8) = cast((unique, 0x1000019e, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000019e, 8) | inferred |
| 37 | 0x70bffc | *((unique, 0x100001a6, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x70bffc | (unique, 0x100000be, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 39 | 0x70bffc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000be, 8), (const, 0x10, 8) | inferred |
| 40 | 0x70bffc | (unique, 0x100001a6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001a6, 8) | (unique, 0xc000, 8) | inferred |
| 41 | 0x70c000 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 42 | 0x70c000 | (unique, 0x100000ce, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 43 | 0x70c000 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x10, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x10, 8) | inferred |
| 44 | 0x70c000 | (unique, 0x100001b6, 8) = (unique, 0x100001ae, 8) + (const, 0x4, 8) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x4, 8) | exact |
| 45 | 0x70c000 | (unique, 0x100001ae, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100000d6, 8) | inferred |
| 46 | 0x70c000 | (unique, 0xbc00, 8) = cast((unique, 0x100001b6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b6, 8) | inferred |
| 47 | 0x70c004 | *((unique, 0x100001be, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x0, 1) | exact |
| 48 | 0x70c004 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 49 | 0x70c004 | (unique, 0x100000ee, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 50 | 0x70c004 | (unique, 0x10000166, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 51 | 0x70c004 | (unique, 0x100001be, 8) = cast((unique, 0x10000166, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000166, 8) | inferred |
| 52 | 0x70c008 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 53 | 0x70c008 | if ((unique, 0x31600, 1)) goto (ram, 0x70c014, 1) |  | (ram, 0x70c014, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x70c010 | (ram, 0x325aa0, 8)((unique, 0x100001c6, 8), (unique, 0x100001ce, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001c6, 8), (unique, 0x100001ce, 8) | inferred |
| 55 | 0x70c010 | (unique, 0x100001c6, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001c6, 8) | (register, 0x40a8, 8) | inferred |
| 56 | 0x70c010 | (unique, 0x100001ce, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ce, 8) | (register, 0x4008, 8) | inferred |
| 57 | 0x70c024 | *((unique, 0x1000016e, 8)) = (unique, 0x100001d6, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (unique, 0x100001d6, 8) | exact |
| 58 | 0x70c024 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x9367a8, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x9367a8, 8) | inferred |
| 59 | 0x70c024 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x70c024 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 61 | 0x70c024 | (unique, 0x100001d6, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x100001d6, 8) | (unique, 0x1000002e, 8) | inferred |
| 62 | 0x70c028 | *((register, 0x4008, 8)) = (unique, 0x100001de, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100001de, 8) | exact |
| 63 | 0x70c028 | (unique, 0x100000fe, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 64 | 0x70c028 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 65 | 0x70c028 | (register, 0x4008, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000106, 8), (const, 0x8, 8) | inferred |
| 66 | 0x70c028 | (unique, 0x100001de, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001de, 8) | (register, 0x40a0, 8) | inferred |
| 67 | 0x70c02c | *((unique, 0x100001e6, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (unique, 0x48f00, 4) | exact |
| 68 | 0x70c02c | (unique, 0x10000116, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 69 | 0x70c02c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x10, 8) | inferred |
| 70 | 0x70c02c | (unique, 0x100001e6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001e6, 8) | (unique, 0xc000, 8) | inferred |
| 71 | 0x70c030 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 72 | 0x70c030 | if ((unique, 0x31600, 1)) goto (ram, 0x70c03c, 1) |  | (ram, 0x70c03c, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x70c038 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x100001ee, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100001ee, 8) | inferred |
| 74 | 0x70c038 | (unique, 0x100001ee, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ee, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x70c03c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x70c050 | return (unique, 0x100001f6, 8) |  | (const, 0x0, 8), (unique, 0x100001f6, 8) | inferred |
| 77 | 0x70c050 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x70bf9c\n0x70c008"]
    BB1["Block 1\n0x70c00c\n0x70c010"]
    BB2["Block 2\n0x70c014\n0x70c030"]
    BB3["Block 3\n0x70c034\n0x70c038"]
    BB4["Block 4\n0x70c03c\n0x70c050"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70bf9c | 0x70c008 | 0 | 2 |
| 1 | 0x70c00c | 0x70c010 | 1 | 1 |
| 2 | 0x70c014 | 0x70c030 | 2 | 2 |
| 3 | 0x70c034 | 0x70c038 | 1 | 1 |
| 4 | 0x70c03c | 0x70c050 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x70bf9c\n0x70c00b"]
    BB1["Block 1\n0x70c00c\n0x70c013"]
    BB2["Block 2\n0x70c014\n0x70c033"]
    BB3["Block 3\n0x70c034\n0x70c03b"]
    BB4["Block 4\n0x70c03c\n0x70c053"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70bf9c | 0x70c00b | 28 |
| 1 | 0x70c00c | 0x70c013 | 2 |
| 2 | 0x70c014 | 0x70c033 | 8 |
| 3 | 0x70c034 | 0x70c03b | 2 |
| 4 | 0x70c03c | 0x70c053 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveMission * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000013e, 8) |
| global_write | addr: (unique, 0x10000146, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001be, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001f6 |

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
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x70bfb8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70bfd4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70c010` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70c038` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880db8` | — | — | INDIRECTION | No | Yes |
| `0x8f3110` | — | — | DATA | No | Yes |
| `0x9367b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexCarDriveMission::Clone | CTaskComplexCarDriveMission | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarDriveMission`

```mermaid
classDiagram
    class CTaskComplexCarDriveMission {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CEntity * m_pTargetEntity
        int m_iMission
        CreateTask()
        ~CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936798`
