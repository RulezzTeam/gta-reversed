# Function: `CTaskComplexCarDriveWander`

> **Qualified Name:** `CTaskComplexCarDriveWander::CTaskComplexCarDriveWander`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7070e8` |
| **Signature** | `void CTaskComplexCarDriveWander(CTaskComplexCarDriveWander * this, CVehicle * pVehicle, int iDrivingStyle, float fCruiseSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDriveWander` |
| **Class** | `CTaskComplexCarDriveWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x7070e8` .. `0x70716f` |

## Function Metadata

**Comment:**

TaskCar.cpp:7689
DWARF DIE: f082c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexCarDriveWander(CTaskComplexCarDriveWander * this, CVehicle * pVehicle, int iDrivingStyle, float fCruiseSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7070e8
 * Qualified namespace: CTaskComplexCarDriveWander
 * Class / struct (namespace): CTaskComplexCarDriveWander
 * Signature: void CTaskComplexCarDriveWander(CTaskComplexCarDriveWander * this, CVehicle * pVehicle, int iDrivingStyle, float fCruiseSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * * | CVehicle
 * TYPE: CTaskComplexCarDriveWander * | CTaskComplexCarDriveWander
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7689
   DWARF DIE: f082c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexCarDriveWander(CTaskComplexCarDriveWander * this,
   CVehicle * pVehicle, int iDrivingStyle, float fCruiseSpeed) */

void __thiscall
CTaskComplexCarDriveWander::CTaskComplexCarDriveWander
          (CTaskComplexCarDriveWander *this,CVehicle *pVehicle,int iDrivingStyle,float fCruiseSpeed)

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
       (_func_int **)&PTR__CTaskComplexCarDrive_00936718;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70710c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000fb, 8)` | Direct function call |
| 1 | `0x70710c` | **CAST** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x707128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x10000103, 8)` | Store value to memory address |
| 3 | `0x707128` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x707128` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x707128` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x707128` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x707128` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x707128` | **CAST** | `(unique, 0x10000103, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 9 | `0x70712c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x70712c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70712c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000033, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x707130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x707130` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x707130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000043, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x707134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 16 | `0x707134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 17 | `0x707134` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x707134` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x707134` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000053, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x707134` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x707138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x707138` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x707138` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000073, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70713c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x70713c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70713c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000083, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x707140` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x707140` | **CBRANCH** | `` | `(ram, 0x70714c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x707148` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000010b, 8), (unique, 0x10000113, 8)` | Direct function call |
| 30 | `0x707148` | **CAST** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x707148` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x707158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (unique, 0x1000011b, 8)` | Store value to memory address |
| 33 | `0x707158` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x936718, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x707158` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x707158` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x707158` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x707158` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x707158` | **CAST** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 39 | `0x70716c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| ppAddress | (register, 0x4008, 8) | ? | — | 48 | 225 | 177 |
| this | (register, 0x4000, 8) | ? | — | 196 | 222 | 26 |
| iDrivingStyle | (register, 0x4010, 4) | ? | — | 56 | 56 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 48 | 224 | 176 |
| fCruiseSpeed | (register, 0x5000, 4) | ? | — | 50 | 50 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDriveWander * | 1 |
| iDrivingStyle | int | 1 |
| pVehicle | CVehicle * | 1 |
| fCruiseSpeed | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7070e8 | — |
| block_1 | BlockNode | B1 | 0x707144 | — |
| block_2 | BlockNode | B2 | 0x70714c | — |
| stmt_0 | StmtNode | call | 0x70710c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70710c | 1 |
| expr_3 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x707128 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x10000103, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x707128 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x707128 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x707128 | 5 |
| expr_11 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x707128 | 6 |
| expr_13 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x707128 | 7 |
| expr_15 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x707128 | 8 |
| expr_17 | ExprNode | (unique, 0x10000103, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_18 | StmtNode | store | 0x70712c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70712c | 10 |
| expr_21 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70712c | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (unique, 0x10000033, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | store | 0x707130 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x707130 | 13 |
| expr_27 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x707130 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000043, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | store | 0x707134 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | store | 0x707134 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x707134 | 17 |
| expr_35 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x707134 | 18 |
| expr_37 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x707134 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000053, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x707134 | 20 |
| expr_41 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | store | 0x707138 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x707138 | 22 |
| expr_45 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x707138 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000073, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x70713c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x70713c | 25 |
| expr_51 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70713c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000083, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x707140 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x707140 | 28 |
| expr_57 | ExprNode | None (ram, 0x70714c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x707148 | 29 |
| expr_59 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000010b, 8), (unique, 0x10000113, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x707148 | 30 |
| expr_61 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x707148 | 31 |
| expr_63 | ExprNode | (unique, 0x10000113, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | store | 0x707158 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x707158 | 33 |
| expr_67 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x936718, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x707158 | 34 |
| expr_69 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x707158 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x707158 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x707158 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x707158 | 38 |
| expr_77 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000023, 8) | — | — |
| stmt_78 | StmtNode | return | 0x70716c | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70710c | (ram, 0x329ba0, 8)((unique, 0x100000fb, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000fb, 8) | inferred |
| 1 | 0x70710c | (unique, 0x100000fb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x707128 | *((unique, 0x100000eb, 8)) = (unique, 0x10000103, 8) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x10000103, 8) | exact |
| 3 | 0x707128 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 4 | 0x707128 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x707128 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x707128 | (unique, 0x100000db, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x707128 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 8 | 0x707128 | (unique, 0x10000103, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000103, 8) | (unique, 0x1000001b, 8) | inferred |
| 9 | 0x70712c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 10 | 0x70712c | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x70712c | (register, 0x4008, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x10000033, 8), (const, 0x18, 8) | inferred |
| 12 | 0x707130 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 13 | 0x707130 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x707130 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000043, 8), (const, 0x20, 8) | inferred |
| 15 | 0x707134 | *((unique, 0xef00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | exact |
| 16 | 0x707134 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 17 | 0x707134 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x707134 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x707134 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (unique, 0x10000053, 8), (const, 0x24, 8) | inferred |
| 20 | 0x707134 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | inferred |
| 21 | 0x707138 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x707138 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x707138 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000073, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x70713c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 25 | 0x70713c | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70713c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000083, 8), (const, 0x30, 8) | inferred |
| 27 | 0x707140 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x707140 | if ((unique, 0x31600, 1)) goto (ram, 0x70714c, 1) |  | (ram, 0x70714c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x707148 | (ram, 0x325aa0, 8)((unique, 0x1000010b, 8), (unique, 0x10000113, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000010b, 8), (unique, 0x10000113, 8) | inferred |
| 30 | 0x707148 | (unique, 0x1000010b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x707148 | (unique, 0x10000113, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000113, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x707158 | *((unique, 0x100000f3, 8)) = (unique, 0x1000011b, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (unique, 0x1000011b, 8) | exact |
| 33 | 0x707158 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x936718, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x936718, 8) | inferred |
| 34 | 0x707158 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x707158 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 36 | 0x707158 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 37 | 0x707158 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 38 | 0x707158 | (unique, 0x1000011b, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000023, 8) | inferred |
| 39 | 0x70716c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7070e8\n0x707140"]
    BB1["Block 1\n0x707144\n0x707148"]
    BB2["Block 2\n0x70714c\n0x70716c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7070e8 | 0x707140 | 0 | 2 |
| 1 | 0x707144 | 0x707148 | 1 | 1 |
| 2 | 0x70714c | 0x70716c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7070e8\n0x707143"]
    BB1["Block 1\n0x707144\n0x70714b"]
    BB2["Block 2\n0x70714c\n0x70716f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7070e8 | 0x707143 | 23 |
| 1 | 0x707144 | 0x70714b | 2 |
| 2 | 0x70714c | 0x70716f | 9 |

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
| parameter | iDrivingStyle | int |
| parameter | pVehicle | CVehicle * |
| parameter | fCruiseSpeed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexCarDriveWander["CTaskComplexCarDriveWander"]
    CTaskComplexCarDriveWander_caller["CTaskComplexCarDriveWander"]
    CTaskComplexCarDriveWander_caller --> CTaskComplexCarDriveWander
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexCarDriveWander -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexCarDriveWander -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x322500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70710c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x707148` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942330` | — | — | DATA | No | Yes |
| `0x32250c` | CTaskComplexCarDriveWander::CTaskComplexCarDriveWander | CTaskComplexCarDriveWander | COMPUTED_CALL | Yes | Yes |
| `0x880a30` | — | — | INDIRECTION | No | Yes |
| `0x8f22e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCarDriveWander::CTaskComplexCarDriveWander | CTaskComplexCarDriveWander | WRITE | Yes | Yes |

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
