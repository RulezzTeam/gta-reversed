# Function: `CTaskComplexDriveToPoint`

> **Qualified Name:** `CTaskComplexDriveToPoint::CTaskComplexDriveToPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7074f8` |
| **Signature** | `void CTaskComplexDriveToPoint(CTaskComplexDriveToPoint * this, CVehicle * pVehicle, CVector * vTarget, float fCruiseSpeed, int iMode, int iDesiredCarModel, float fTargetRadius, int iDrivingStyle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDriveToPoint` |
| **Class** | `CTaskComplexDriveToPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x7074f8` .. `0x7075af` |

## Function Metadata

**Comment:**

TaskCar.cpp:7782
DWARF DIE: f0867d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexDriveToPoint(CTaskComplexDriveToPoint * this, CVehicle * pVehicle, CVector * vTarget, float fCruiseSpeed, int iMode, int iDesiredCarModel, float fTargetRadius, int iDrivingStyle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7074f8
 * Qualified namespace: CTaskComplexDriveToPoint
 * Class / struct (namespace): CTaskComplexDriveToPoint
 * Signature: void CTaskComplexDriveToPoint(CTaskComplexDriveToPoint * this, CVehicle * pVehicle, CVector * vTarget, float fCruiseSpeed, int iMode, int iDesiredCarModel, float fTargetRadius, int iDrivingStyle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: CTaskComplexDriveToPoint * | CTaskComplexDriveToPoint
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexDriveToPoint": ignoring overlapping field "m_vTarget" */
/* TaskCar.cpp:7782
   DWARF DIE: f0867d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexDriveToPoint(CTaskComplexDriveToPoint * this, CVehicle
   * pVehicle, CVector * vTarget, float fCruiseSpeed, int iMode, int iDesiredCarModel, float
   fTargetRadius, int iDrivingStyle) */

void __thiscall
CTaskComplexDriveToPoint::CTaskComplexDriveToPoint
          (CTaskComplexDriveToPoint *this,CVehicle *pVehicle,CVector *vTarget,float fCruiseSpeed,
          int iMode,int iDesiredCarModel,float fTargetRadius,int iDrivingStyle)

{
  CVehicle **ppAddress;
  undefined8 uVar1;
  
                    /* Begin: inline void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle
                       * pVehicle, float fCruiseSpeed, int iDesiredCarModel, int iDrivingStyle) */
  CTaskComplex::CTaskComplex((CTaskComplex *)this);
  (this->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
  ppAddress = &(this->super_CTaskComplexCarDrive).m_pVehicle;
  *ppAddress = pVehicle;
  (this->super_CTaskComplexCarDrive).m_fCruiseSpeed = fCruiseSpeed;
  (this->super_CTaskComplexCarDrive).m_iDesiredCarModel = iDesiredCarModel;
  (this->super_CTaskComplexCarDrive).m_iDrivingStyle = iDrivingStyle;
  (this->super_CTaskComplexCarDrive).m_bAsDriver = true;
  (this->super_CTaskComplexCarDrive).m_bIsCarSetUp = false;
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)ppAddress);
  }
  (this->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarDrive_00936838;
  *(RwReal *)&this->field_0x3c = (vTarget->super_RwV3d).z;
  uVar1 = *(undefined8 *)&vTarget->super_RwV3d;
  this->m_iMode = iMode;
  this->m_fTargetRadius = fTargetRadius;
  this->m_bAchievedTarget = false;
  *(undefined8 *)&(this->super_CTaskComplexCarDrive).field_0x34 = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707530` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000015b, 8)` | Direct function call |
| 1 | `0x707530` | **CAST** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x707548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (unique, 0x10000163, 8)` | Store value to memory address |
| 3 | `0x707548` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x707548` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x707548` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x707548` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x707548` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x707548` | **CAST** | `(unique, 0x10000163, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 9 | `0x70754c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x70754c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70754c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000003b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x707550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x707550` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x707550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x707554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 16 | `0x707554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4)` | Store value to memory address |
| 17 | `0x707554` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x707554` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x707554` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000005b, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x707554` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000006b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x707558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x707558` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x707558` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70755c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x70755c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70755c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x707560` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x707560` | **CBRANCH** | `` | `(ram, 0x70756c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x707568` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000016b, 8), (unique, 0x10000173, 8)` | Direct function call |
| 30 | `0x707568` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x707568` | **CAST** | `(unique, 0x10000173, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x707578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (unique, 0x1000017b, 8)` | Store value to memory address |
| 33 | `0x707578` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x936838, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x707578` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x707578` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x707578` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x707578` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x707578` | **CAST** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 39 | `0x70757c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x70757c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70757c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x707580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000183, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x707580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x707580` | **CAST** | `(unique, 0x10000183, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 45 | `0x707584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8)` | Load value from memory address |
| 46 | `0x707584` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x707584` | **CAST** | `(unique, 0x1000018b, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 48 | `0x707588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 49 | `0x707588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x70758c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 51 | `0x70758c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x707590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x707590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x707594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (register, 0x4040, 8)` | Store value to memory address |
| 55 | `0x707594` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x707594` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000db, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x707594` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 58 | `0x7075ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 65 | 337 | 272 |
| fCruiseSpeed | (register, 0x5000, 4) | ? | — | 67 | 67 | 0 |
| this | (register, 0x4000, 8) | ? | — | 298 | 335 | 37 |
| vTarget | (register, 0x4010, 8) | ? | — | 312 | 315 | 3 |
| iDesiredCarModel | (register, 0x4020, 4) | ? | — | 71 | 71 | 0 |
| iMode | (register, 0x4018, 4) | ? | — | 106 | 106 | 0 |
| iDrivingStyle | (register, 0x4028, 4) | ? | — | 73 | 73 | 0 |
| uVar1 | (register, 0x4040, 8) | ? | — | 104 | 115 | 11 |
| fTargetRadius | (register, 0x5020, 4) | ? | — | 108 | 108 | 0 |
| ppAddress | (register, 0x4008, 8) | ? | — | 65 | 338 | 273 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| fCruiseSpeed | float | 1 |
| this | CTaskComplexDriveToPoint * | 1 |
| vTarget | CVector * | 1 |
| iDesiredCarModel | int | 1 |
| iMode | int | 1 |
| iDrivingStyle | int | 1 |
| fTargetRadius | float | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7074f8 | — |
| block_1 | BlockNode | B1 | 0x707564 | — |
| block_2 | BlockNode | B2 | 0x70756c | — |
| stmt_0 | StmtNode | call | 0x707530 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000015b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x707530 | 1 |
| expr_3 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x707548 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (unique, 0x10000163, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x707548 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x707548 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x707548 | 5 |
| expr_11 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x707548 | 6 |
| expr_13 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x707548 | 7 |
| expr_15 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x707548 | 8 |
| expr_17 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000023, 8) | — | — |
| stmt_18 | StmtNode | store | 0x70754c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70754c | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70754c | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (unique, 0x1000003b, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | store | 0x707550 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x707550 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x707550 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004b, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | store | 0x707554 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | — | — |
| stmt_32 | StmtNode | store | 0x707554 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x707554 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x707554 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x707554 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000005b, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x707554 | 20 |
| expr_41 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000006b, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | store | 0x707558 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x707558 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x707558 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007b, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x70755c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x70755c | 25 |
| expr_51 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70755c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008b, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x707560 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x707560 | 28 |
| expr_57 | ExprNode | None (ram, 0x70756c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x707568 | 29 |
| expr_59 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000016b, 8), (unique, 0x10000173, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x707568 | 30 |
| expr_61 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x707568 | 31 |
| expr_63 | ExprNode | (unique, 0x10000173, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | store | 0x707578 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (unique, 0x1000017b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x707578 | 33 |
| expr_67 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x936838, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x707578 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x707578 | 35 |
| expr_71 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x707578 | 36 |
| expr_73 | ExprNode | (unique, 0x10000143, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x707578 | 37 |
| expr_75 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x707578 | 38 |
| expr_77 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_78 | StmtNode | load | 0x70757c | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70757c | 40 |
| expr_81 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70757c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x707580 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000183, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x707580 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x707580 | 44 |
| expr_89 | ExprNode | (unique, 0x10000183, 8) (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | load | 0x707584 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018b, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x707584 | 46 |
| expr_93 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x707584 | 47 |
| expr_95 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_96 | StmtNode | store | 0x707588 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x707588 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_100 | StmtNode | store | 0x70758c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x70758c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_104 | StmtNode | store | 0x707590 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x707590 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_108 | StmtNode | store | 0x707594 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x707594 | 55 |
| expr_111 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x707594 | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000db, 8), (const, 0x34, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x707594 | 57 |
| expr_115 | ExprNode | (unique, 0x10000193, 8) (unique, 0xcb00, 8) | — | — |
| stmt_116 | StmtNode | return | 0x7075ac | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x707530 | (ram, 0x329ba0, 8)((unique, 0x1000015b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000015b, 8) | inferred |
| 1 | 0x707530 | (unique, 0x1000015b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x707548 | *((unique, 0x1000014b, 8)) = (unique, 0x10000163, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (unique, 0x10000163, 8) | exact |
| 3 | 0x707548 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 4 | 0x707548 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x707548 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 6 | 0x707548 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 7 | 0x707548 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x707548 | (unique, 0x10000163, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000023, 8) | inferred |
| 9 | 0x70754c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 10 | 0x70754c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x70754c | (register, 0x4008, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x1000003b, 8), (const, 0x18, 8) | inferred |
| 12 | 0x707550 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 13 | 0x707550 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x707550 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004b, 8), (const, 0x20, 8) | inferred |
| 15 | 0x707554 | *((unique, 0xef00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | exact |
| 16 | 0x707554 | *((unique, 0x73e00, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4) | exact |
| 17 | 0x707554 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x707554 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x707554 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (unique, 0x1000005b, 8), (const, 0x24, 8) | inferred |
| 20 | 0x707554 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000006b, 8), (const, 0x28, 8) | inferred |
| 21 | 0x707558 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x707558 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x707558 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007b, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x70755c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 25 | 0x70755c | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70755c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008b, 8), (const, 0x30, 8) | inferred |
| 27 | 0x707560 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x707560 | if ((unique, 0x31600, 1)) goto (ram, 0x70756c, 1) |  | (ram, 0x70756c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x707568 | (ram, 0x325aa0, 8)((unique, 0x1000016b, 8), (unique, 0x10000173, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000016b, 8), (unique, 0x10000173, 8) | inferred |
| 30 | 0x707568 | (unique, 0x1000016b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000016b, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x707568 | (unique, 0x10000173, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000173, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x707578 | *((unique, 0x10000153, 8)) = (unique, 0x1000017b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (unique, 0x1000017b, 8) | exact |
| 33 | 0x707578 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x936838, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x936838, 8) | inferred |
| 34 | 0x707578 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x707578 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 36 | 0x707578 | (unique, 0x10000143, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 37 | 0x707578 | (unique, 0x10000153, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 38 | 0x707578 | (unique, 0x1000017b, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000002b, 8) | inferred |
| 39 | 0x70757c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x70757c | (unique, 0x100000a3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 41 | 0x70757c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | inferred |
| 42 | 0x707580 | *((unique, 0x10000183, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000183, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x707580 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 44 | 0x707580 | (unique, 0x10000183, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000183, 8) | (unique, 0xc000, 8) | inferred |
| 45 | 0x707584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018b, 8) | exact |
| 46 | 0x707584 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 47 | 0x707584 | (unique, 0x1000018b, 8) = cast((unique, 0x100000bb, 8)) | (unique, 0x1000018b, 8) | (unique, 0x100000bb, 8) | inferred |
| 48 | 0x707588 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 49 | 0x707588 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 50 | 0x70758c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 51 | 0x70758c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 52 | 0x707590 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 53 | 0x707590 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 54 | 0x707594 | *((unique, 0x10000193, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (register, 0x4040, 8) | exact |
| 55 | 0x707594 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x707594 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000db, 8), (const, 0x34, 8) | inferred |
| 57 | 0x707594 | (unique, 0x10000193, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000193, 8) | (unique, 0xcb00, 8) | inferred |
| 58 | 0x7075ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7074f8\n0x707560"]
    BB1["Block 1\n0x707564\n0x707568"]
    BB2["Block 2\n0x70756c\n0x7075ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7074f8 | 0x707560 | 0 | 2 |
| 1 | 0x707564 | 0x707568 | 1 | 1 |
| 2 | 0x70756c | 0x7075ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7074f8\n0x707563"]
    BB1["Block 1\n0x707564\n0x70756b"]
    BB2["Block 2\n0x70756c\n0x7075af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7074f8 | 0x707563 | 27 |
| 1 | 0x707564 | 0x70756b | 2 |
| 2 | 0x70756c | 0x7075af | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | fCruiseSpeed | float |
| parameter | this | CTaskComplexDriveToPoint * |
| parameter | vTarget | CVector * |
| parameter | iDesiredCarModel | int |
| parameter | iMode | int |
| parameter | iDrivingStyle | int |
| parameter | fTargetRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000014b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0x10000183, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexDriveToPoint["CTaskComplexDriveToPoint"]
    CTaskComplexDriveToPoint_caller["CTaskComplexDriveToPoint"]
    CTaskComplexDriveToPoint_caller --> CTaskComplexDriveToPoint
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexDriveToPoint -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexDriveToPoint -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexDriveToPoint` | `CTaskComplexDriveToPoint` | `0x31b2a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x707530` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x707568` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea00` | — | — | DATA | No | Yes |
| `0x31b2ac` | CTaskComplexDriveToPoint::CTaskComplexDriveToPoint | CTaskComplexDriveToPoint | COMPUTED_CALL | Yes | Yes |
| `0x880a68` | — | — | INDIRECTION | No | Yes |
| `0x8f23c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexDriveToPoint::CTaskComplexDriveToPoint | CTaskComplexDriveToPoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDriveToPoint`

```mermaid
classDiagram
    class CTaskComplexDriveToPoint {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CVector m_vTarget
        int m_iMode
        float m_fTargetRadius
        bool m_bAchievedTarget
        CTaskComplexDriveToPoint()
        CreateTask()
        CreateTask()
        CTaskComplexDriveToPoint()
        virtual ~CTaskComplexDriveToPoint()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936828`
