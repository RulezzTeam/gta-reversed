# Function: `CTaskComplexCarDriveMission`

> **Qualified Name:** `CTaskComplexCarDriveMission::CTaskComplexCarDriveMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7072bc` |
| **Signature** | `void CTaskComplexCarDriveMission(CTaskComplexCarDriveMission * this, CVehicle * pVehicle, CEntity * pTargetEntity, int iMission, int iDrivingStyle, float fCruiseSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDriveMission` |
| **Class** | `CTaskComplexCarDriveMission` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x7072bc` .. `0x70737f` |

## Function Metadata

**Comment:**

TaskCar.cpp:7730
DWARF DIE: f084c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexCarDriveMission(CTaskComplexCarDriveMission * this, CVehicle * pVehicle, CEntity * pTargetEntity, int iMission, int iDrivingStyle, float fCruiseSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7072bc
 * Qualified namespace: CTaskComplexCarDriveMission
 * Class / struct (namespace): CTaskComplexCarDriveMission
 * Signature: void CTaskComplexCarDriveMission(CTaskComplexCarDriveMission * this, CVehicle * pVehicle, CEntity * pTargetEntity, int iMission, int iDrivingStyle, float fCruiseSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * * | CVehicle
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7730
   DWARF DIE: f084c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexCarDriveMission(CTaskComplexCarDriveMission * this,
   CVehicle * pVehicle, CEntity * pTargetEntity, int iMission, int iDrivingStyle, float
   fCruiseSpeed) */

void __thiscall
CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
          (CTaskComplexCarDriveMission *this,CVehicle *pVehicle,CEntity *pTargetEntity,int iMission,
          int iDrivingStyle,float fCruiseSpeed)

{
  CVehicle **ppAddress;
  
                    /* Begin: inline void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle
                       * pVehicle, float fCruiseSpeed, int iDesiredCarModel, int iDrivingStyle) */
  CTaskComplex::CTaskComplex((CTaskComplex *)this);
  (this->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
  ppAddress = &(this->super_CTaskComplexCarDrive).m_pVehicle;
  *ppAddress = pVehicle;
  (this->super_CTaskComplexCarDrive).m_fCruiseSpeed = fCruiseSpeed;
  (this->super_CTaskComplexCarDrive).m_iDesiredCarModel = -1;
  (this->super_CTaskComplexCarDrive).m_iDrivingStyle = iDrivingStyle;
  (this->super_CTaskComplexCarDrive).m_bAsDriver = true;
  (this->super_CTaskComplexCarDrive).m_bIsCarSetUp = false;
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)ppAddress);
  }
  (this->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarDriveMission_009367a8;
  this->m_pTargetEntity = pTargetEntity;
  this->m_iMission = iMission;
  if (pTargetEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pTargetEntity,&this->m_pTargetEntity);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7072ec` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000115, 8)` | Direct function call |
| 1 | `0x7072ec` | **CAST** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x707308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x1000011d, 8)` | Store value to memory address |
| 3 | `0x707308` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x707308` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x707308` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x707308` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x707308` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x707308` | **CAST** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 9 | `0x70730c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x70730c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70730c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000003d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x707310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x707310` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x707310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x707314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 16 | `0x707314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 17 | `0x707314` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x707314` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x707314` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000005d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x707314` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000006d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x707318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x707318` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x707318` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70731c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x70731c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70731c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x707320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x707320` | **CBRANCH** | `` | `(ram, 0x70732c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x707328` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000125, 8), (unique, 0x1000012d, 8)` | Direct function call |
| 30 | `0x707328` | **CAST** | `(unique, 0x10000125, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x707328` | **CAST** | `(unique, 0x1000012d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x70733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8), (unique, 0x10000135, 8)` | Store value to memory address |
| 33 | `0x70733c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x9367a8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70733c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70733c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70733c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70733c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x70733c` | **CAST** | `(unique, 0x10000135, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 39 | `0x707340` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 40 | `0x707340` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x707344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 42 | `0x707344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x707348` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x707348` | **CBRANCH** | `` | `(ram, 0x707368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x707364` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4008, 8)` | Direct function call |
| 46 | `0x707364` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x70737c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x4008, 8) | ? | — | 56 | 325 | 269 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 92 | 124 | 32 |
| this | (register, 0x4000, 8) | ? | — | 294 | 322 | 28 |
| pVehicle | (register, 0x4008, 8) | ? | — | 56 | 324 | 268 |
| iDrivingStyle | (register, 0x4020, 4) | ? | — | 64 | 64 | 0 |
| iMission | (register, 0x4018, 4) | ? | — | 94 | 94 | 0 |
| fCruiseSpeed | (register, 0x5000, 4) | ? | — | 58 | 58 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetEntity | CEntity * | 1 |
| this | CTaskComplexCarDriveMission * | 1 |
| pVehicle | CVehicle * | 1 |
| iDrivingStyle | int | 1 |
| iMission | int | 1 |
| fCruiseSpeed | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7072bc | — |
| block_1 | BlockNode | B1 | 0x707324 | — |
| block_2 | BlockNode | B2 | 0x70732c | — |
| block_3 | BlockNode | B3 | 0x707368 | — |
| block_4 | BlockNode | B4 | 0x70734c | — |
| stmt_0 | StmtNode | call | 0x7072ec | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000115, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7072ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x707308 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x1000011d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x707308 | 3 |
| expr_7 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x707308 | 4 |
| expr_9 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x707308 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x707308 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x707308 | 7 |
| expr_15 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x707308 | 8 |
| expr_17 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000025, 8) | — | — |
| stmt_18 | StmtNode | store | 0x70730c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70730c | 10 |
| expr_21 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70730c | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (unique, 0x1000003d, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | store | 0x707310 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x707310 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x707310 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004d, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | store | 0x707314 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | store | 0x707314 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x707314 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x707314 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x707314 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000005d, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x707314 | 20 |
| expr_41 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000006d, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | store | 0x707318 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x707318 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x707318 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007d, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x70731c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x70731c | 25 |
| expr_51 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70731c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x707320 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x707320 | 28 |
| expr_57 | ExprNode | None (ram, 0x70732c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x707328 | 29 |
| expr_59 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000125, 8), (unique, 0x1000012d, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x707328 | 30 |
| expr_61 | ExprNode | (unique, 0x10000125, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x707328 | 31 |
| expr_63 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | store | 0x70733c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010d, 8), (unique, 0x10000135, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70733c | 33 |
| expr_67 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x9367a8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70733c | 34 |
| expr_69 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70733c | 35 |
| expr_71 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70733c | 36 |
| expr_73 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70733c | 37 |
| expr_75 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70733c | 38 |
| expr_77 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_78 | StmtNode | store | 0x707340 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x707340 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | store | 0x707344 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x707344 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x707348 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x707348 | 44 |
| expr_89 | ExprNode | None (ram, 0x707368, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x707364 | 45 |
| expr_91 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | return | 0x707364 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | return | 0x70737c | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7072ec | (ram, 0x329ba0, 8)((unique, 0x10000115, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000115, 8) | inferred |
| 1 | 0x7072ec | (unique, 0x10000115, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x707308 | *((unique, 0x10000105, 8)) = (unique, 0x1000011d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x1000011d, 8) | exact |
| 3 | 0x707308 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 4 | 0x707308 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x707308 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 6 | 0x707308 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 7 | 0x707308 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 8 | 0x707308 | (unique, 0x1000011d, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000025, 8) | inferred |
| 9 | 0x70730c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 10 | 0x70730c | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x70730c | (register, 0x4008, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x1000003d, 8), (const, 0x18, 8) | inferred |
| 12 | 0x707310 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 13 | 0x707310 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x707310 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004d, 8), (const, 0x20, 8) | inferred |
| 15 | 0x707314 | *((unique, 0xef00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | exact |
| 16 | 0x707314 | *((unique, 0x73e00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | exact |
| 17 | 0x707314 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x707314 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x707314 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (unique, 0x1000005d, 8), (const, 0x24, 8) | inferred |
| 20 | 0x707314 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000006d, 8), (const, 0x28, 8) | inferred |
| 21 | 0x707318 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x707318 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x707318 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007d, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x70731c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 25 | 0x70731c | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70731c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8), (const, 0x30, 8) | inferred |
| 27 | 0x707320 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x707320 | if ((unique, 0x31600, 1)) goto (ram, 0x70732c, 1) |  | (ram, 0x70732c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x707328 | (ram, 0x325aa0, 8)((unique, 0x10000125, 8), (unique, 0x1000012d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000125, 8), (unique, 0x1000012d, 8) | inferred |
| 30 | 0x707328 | (unique, 0x10000125, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000125, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x707328 | (unique, 0x1000012d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000012d, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x70733c | *((unique, 0x1000010d, 8)) = (unique, 0x10000135, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010d, 8), (unique, 0x10000135, 8) | exact |
| 33 | 0x70733c | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x9367a8, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x9367a8, 8) | inferred |
| 34 | 0x70733c | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x70733c | (unique, 0x100000ed, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x70733c | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 37 | 0x70733c | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 38 | 0x70733c | (unique, 0x10000135, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000002d, 8) | inferred |
| 39 | 0x707340 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 40 | 0x707340 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 41 | 0x707344 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 42 | 0x707344 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 43 | 0x707348 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 44 | 0x707348 | if ((unique, 0x31600, 1)) goto (ram, 0x707368, 1) |  | (ram, 0x707368, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x707364 | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x707364 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x70737c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7072bc\n0x707320"]
    BB1["Block 1\n0x707324\n0x707328"]
    BB2["Block 2\n0x70732c\n0x707348"]
    BB3["Block 3\n0x707368\n0x70737c"]
    BB4["Block 4\n0x70734c\n0x707364"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7072bc | 0x707320 | 0 | 2 |
| 1 | 0x707324 | 0x707328 | 1 | 1 |
| 2 | 0x70732c | 0x707348 | 2 | 2 |
| 3 | 0x707368 | 0x70737c | 1 | 0 |
| 4 | 0x70734c | 0x707364 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7072bc\n0x707323"]
    BB1["Block 1\n0x707324\n0x70732b"]
    BB2["Block 2\n0x70732c\n0x70734b"]
    BB3["Block 3\n0x70734c\n0x707367"]
    BB4["Block 4\n0x707368\n0x70737f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7072bc | 0x707323 | 26 |
| 1 | 0x707324 | 0x70732b | 2 |
| 2 | 0x70732c | 0x70734b | 8 |
| 3 | 0x70734c | 0x707367 | 7 |
| 4 | 0x707368 | 0x70737f | 6 |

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
| parameter | pTargetEntity | CEntity * |
| parameter | this | CTaskComplexCarDriveMission * |
| parameter | pVehicle | CVehicle * |
| parameter | iDrivingStyle | int |
| parameter | iMission | int |
| parameter | fCruiseSpeed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000105, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000010d, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexCarDriveMission["CTaskComplexCarDriveMission"]
    CTaskComplexCarDriveMission_caller["CTaskComplexCarDriveMission"]
    CTaskComplexCarDriveMission_caller --> CTaskComplexCarDriveMission
    CTaskComplexCarDriveMission_caller["CTaskComplexCarDriveMission"]
    CTaskComplexCarDriveMission_caller --> CTaskComplexCarDriveMission
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexCarDriveMission -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexCarDriveMission -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexCarDriveMission -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32f320` |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7072ec` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x707328` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x707364` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948518` | — | — | DATA | No | Yes |
| `0x948a40` | — | — | DATA | No | Yes |
| `0x32e8dc` | CTaskComplexCarDriveMission::CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | COMPUTED_CALL | Yes | Yes |
| `0x32f32c` | CTaskComplexCarDriveMission::CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | COMPUTED_CALL | Yes | Yes |
| `0x880a50` | — | — | INDIRECTION | No | Yes |
| `0x8f2360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexCarDriveMission::CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | WRITE | Yes | Yes |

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
