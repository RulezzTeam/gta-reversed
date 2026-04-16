# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexMedicTreatInjuredPed::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x722c9c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexMedicTreatInjuredPed` |
| **Class** | `CTaskComplexMedicTreatInjuredPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x722c9c` .. `0x722eaf` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:777
DWARF DIE: f6cc3b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x722c9c
 * Qualified namespace: CTaskComplexMedicTreatInjuredPed
 * Class / struct (namespace): CTaskComplexMedicTreatInjuredPed
 * Signature: CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEnterCarAsPassenger @ 0x31e580 | CTaskComplexEnterCarAsPassenger
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x32a870 | CTaskComplexEnterCarAsDriver
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: CTaskComplexDriveToPoint @ 0x31b2a0 | CTaskComplexDriveToPoint
 * CALLEE: CTaskComplexCarDriveWander @ 0x322500 | CTaskComplexCarDriveWander
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * TYPE: CTaskComplexMedicTreatInjuredPed * | CTaskComplexMedicTreatInjuredPed
 * TYPE: uint | uint
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: undefined * | undefined
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexDriveToPoint": ignoring overlapping field "m_vTarget" */
/* TaskEmergencyServices.cpp:777
   DWARF DIE: f6cc3b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexMedicTreatInjuredPed::CreateSubTask
          (CTaskComplexMedicTreatInjuredPed *this,int iSubTaskType)

{
  uint uVar1;
  CTaskSimpleStandStill *this_00;
  CTaskComplexGoToPointAndStandStill *this_01;
  undefined *puVar2;
  CTaskSimpleCarDrive *this_02;
  CVehicle *pCVar3;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_02 = (CTaskSimpleCarDrive *)0x0;
  if (iSubTaskType < 700) {
    if (iSubTaskType != 0x65) {
      if (iSubTaskType != 0xcb) {
        return (CTask *)0x0;
      }
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,10000,false,false,8.0);
      return (CTask *)this_00;
    }
    this_02 = CTask::operator_new(0x20);
    pCVar3 = (CVehicle *)this->m_pAccident;
                    /* Begin: inline void CTaskComplexTreatAccident(CTaskComplexTreatAccident *
                       this, CAccident * pAccident) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_02);
    puVar2 = &CTaskComplexTreatAccident::vtable;
    this_02->m_pAnimCloseDoor = (CAnimBlendAssociation *)pCVar3;
LAB_00722e64:
    (((CTaskComplexEnterCar *)&this_02->super_CTaskSimple)->super_CTaskComplex).super_CTask.
    _vptr_CTask = (_func_int **)(puVar2 + 0x10);
  }
  else {
    switch(iSubTaskType) {
    case 700:
      this_02 = CTask::operator_new(0x70);
      CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
                ((CTaskComplexEnterCarAsPassenger *)this_02,this->m_pAmbulance,0xb,false);
      break;
    case 0x2bd:
      this_02 = CTask::operator_new(0x70);
      CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
                ((CTaskComplexEnterCarAsDriver *)this_02,this->m_pAmbulance);
      break;
    case 0x2be:
    case 0x2bf:
    case 0x2c1:
    case 0x2c2:
    case 0x2c3:
    case 0x2c4:
      break;
    case 0x2c0:
      this->m_bLeftAmbulance = true;
      this_02 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar
                ((CTaskComplexLeaveCar *)this_02,this->m_pAmbulance,0,0,true,false);
      break;
    case 0x2c5:
      this_02 = CTask::operator_new(0x78);
      CTaskSimpleCarDrive::CTaskSimpleCarDrive
                (this_02,this->m_pAmbulance,(CTaskUtilityLineUpPedWithCar *)0x0,false);
      break;
    case 0x2c6:
      this_02 = CTask::operator_new(0x50);
      CTaskComplexDriveToPoint::CTaskComplexDriveToPoint
                ((CTaskComplexDriveToPoint *)this_02,this->m_pAmbulance,&this->m_vTarget,30.0,0,-1,
                 -1.0,2);
      break;
    case 0x2c7:
      this_02 = CTask::operator_new(0x38);
      CTaskComplexCarDriveWander::CTaskComplexCarDriveWander
                ((CTaskComplexCarDriveWander *)this_02,this->m_pAmbulance,2,30.0);
      break;
    default:
      if (iSubTaskType == 0x387) {
        this_01 = CTask::operator_new(0x38);
        CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
                  (this_01,6,&this->m_vTarget,0.125,2.0,false,false);
        return (CTask *)this_01;
      }
      if (iSubTaskType != 0x390) {
        return (CTask *)0x0;
      }
      this_02 = CTask::operator_new(0x38);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar1 = rand();
                    /* Begin: inline void CTaskComplexWanderMedic(CTaskComplexWanderMedic * this,
                       int iMoveState, UINT8 iDir, bool bWanderSensibly) */
      CTaskComplexWander::CTaskComplexWander
                ((CTaskComplexWander *)this_02,4,
                 (UINT8)(int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 8.0),true,0.5);
      puVar2 = &CTaskComplexWanderMedic::vtable;
      goto LAB_00722e64;
    }
  }
  return (CTask *)this_02;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x722cb0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x722cb4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x2bc, 4)` | Signed integer less-than (<) |
| 2 | `0x722cb4` | **CBRANCH** | `` | `(ram, 0x722cf8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x722cd4` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x722cdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 5 | `0x722ce0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x722ce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x722cf0` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x100001b5, 8), (register, 0x4008, 8), (...` | Direct function call |
| 8 | `0x722cf0` | **CAST** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x722cf4` | **BRANCH** | `` | `(ram, 0x722ea0, 1)` | Unconditional jump to target address |
| 10 | `0x722cf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x65, 4)` | Integer inequality comparison (!=) |
| 11 | `0x722cfc` | **CBRANCH** | `` | `(ram, 0x722e44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x722d00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 13 | `0x722d04` | **CBRANCH** | `` | `(ram, 0x722ea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x722d0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 15 | `0x722d24` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x2710, 4), (const...` | Direct function call |
| 16 | `0x722d2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 17 | `0x722d30` | **CBRANCH** | `` | `(ram, 0x722e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x722d34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x390, 4)` | Integer inequality comparison (!=) |
| 19 | `0x722d38` | **CBRANCH** | `` | `(ram, 0x722ea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x722d40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 21 | `0x722d48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 22 | `0x722d5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 23 | `0x722d60` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 24 | `0x722d64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 25 | `0x722d6c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 26 | `0x722d6c` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 27 | `0x722d7c` | **CALL** | `` | `(ram, 0x32d3a0, 8), (unique, 0x1000017d, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 28 | `0x722d7c` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x722d7c` | **CAST** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x722d84` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x938370, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x722d88` | **BRANCH** | `` | `(ram, 0x722e64, 1)` | Unconditional jump to target address |
| 32 | `0x722d90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 33 | `0x722d94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x722d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x722d9c` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x100001ad, 8), (register, 0x4008, 8)` | Direct function call |
| 36 | `0x722d9c` | **CAST** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x722da0` | **BRANCH** | `` | `(ram, 0x722ea0, 1)` | Unconditional jump to target address |
| 38 | `0x722dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 39 | `0x722dac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x722db0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 41 | `0x722db4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x722db4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x722dcc` | **CALL** | `` | `(ram, 0x32f480, 8), (unique, 0x100001a5, 8), (register, 0x4008, 8), (...` | Direct function call |
| 44 | `0x722dcc` | **CAST** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x722dd0` | **BRANCH** | `` | `(ram, 0x722ea0, 1)` | Unconditional jump to target address |
| 46 | `0x722dd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 47 | `0x722ddc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x722ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x722dec` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 50 | `0x722df0` | **BRANCH** | `` | `(ram, 0x722ea0, 1)` | Unconditional jump to target address |
| 51 | `0x722df8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 52 | `0x722dfc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x722dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x722e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x722e1c` | **CALL** | `` | `(ram, 0x31b2a0, 8), (unique, 0x1000019d, 8), (register, 0x4008, 8), (...` | Direct function call |
| 56 | `0x722e1c` | **CAST** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x722e20` | **BRANCH** | `` | `(ram, 0x722ea0, 1)` | Unconditional jump to target address |
| 58 | `0x722e28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 59 | `0x722e2c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x722e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x722e3c` | **CALL** | `` | `(ram, 0x322500, 8), (unique, 0x10000195, 8), (register, 0x4008, 8), (...` | Direct function call |
| 62 | `0x722e3c` | **CAST** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 63 | `0x722e40` | **BRANCH** | `` | `(ram, 0x722ea0, 1)` | Unconditional jump to target address |
| 64 | `0x722e48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 65 | `0x722e4c` | **LOAD** | `(unique, 0x1000015d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x722e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x722e4c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 68 | `0x722e54` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000165, 8)` | Direct function call |
| 69 | `0x722e54` | **CAST** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 70 | `0x722e5c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x938018, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x722e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016d, 8)` | Store value to memory address |
| 72 | `0x722e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x722e60` | **CAST** | `(unique, 0x1000016d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 74 | `0x722e64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x722e64` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x722e64` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x722e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x1000018d, 8)` | Store value to memory address |
| 78 | `0x722e68` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x722e68` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x722e68` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x722e68` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x722e68` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 83 | `0x722e68` | **CAST** | `(unique, 0x1000018d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x722e6c` | **BRANCH** | `` | `(ram, 0x722ea0, 1)` | Unconditional jump to target address |
| 85 | `0x722e74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 86 | `0x722e80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x722e9c` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, ...` | Direct function call |
| 88 | `0x722ea0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x722ea4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 90 | `0x722ea4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 91 | `0x722ea4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x722ea4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 93 | `0x722ea4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x722eac` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001bd, 8)` | Return from current function |
| 95 | `0x722eac` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000155, 8)` | Return from current function |
| 96 | `0x722eac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 97 | `0x722eac` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000175, 8)` | Return from current function |
| 98 | `0x722eac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 99 | `0x722eac` | **CAST** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x722eac` | **CAST** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 101 | `0x722eac` | **CAST** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1354 | 1365 | 11 |
| uVar1 | (register, 0x4000, 4) | ? | — | 102 | 113 | 11 |
| this_00 | (register, 0x4000, 8) | ? | — | 231 | 1370 | 1139 |
| this_01 | (register, 0x4000, 8) | ? | — | 174 | 1376 | 1202 |
| puVar2 | (register, 0x4040, 8) | ? | — | 147 | 856 | 709 |
| puVar2 | (register, 0x4040, 8) | ? | — | 142 | 856 | 714 |
| puVar2 | (register, 0x4040, 8) | ? | — | 256 | 856 | 600 |
| this_02 | (register, 0x4000, 8) | ? | — | 99 | 1387 | 1288 |
| this_02 | (register, 0x4000, 8) | ? | — | 248 | 1384 | 1136 |
| this_02 | (register, 0x4000, 8) | ? | — | 263 | 1390 | 1127 |
| this_02 | (register, 0x4000, 8) | ? | — | 278 | 1391 | 1113 |
| this_02 | (register, 0x4000, 8) | ? | — | 310 | 882 | 572 |
| this_02 | (register, 0x4000, 8) | ? | — | 326 | 1392 | 1066 |
| this_02 | (register, 0x4000, 8) | ? | — | 344 | 1393 | 1049 |
| this_02 | (register, 0x4000, 8) | ? | — | 355 | 1394 | 1039 |
| this_02 | (register, 0x4098, 8) | ? | — | 160 | 882 | 722 |
| this_02 | (register, 0x4098, 8) | ? | — | 30 | 882 | 852 |
| this_02 | (register, 0x4098, 8) | ? | — | 881 | 1364 | 483 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 32 | 222 | 190 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 1383 | 1385 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexMedicTreatInjuredPed * | 1 |
| iSubTaskType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexMedicTreatInjuredPed * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this_01 | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (register, 0x4040, 8) | 0x722e64 | PTRADD@0x722e64 |
| this_02 | (register, 0x4098, 8) | 0x722ea0 | COPY@0x722ea4 |
| this_02 | (register, 0x4098, 8) | 0x722e64 | PTRSUB@0x722e68, MULTIEQUAL@0x722ea0 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 64

## Decompiler AST

Nodes: 225 | Edges: 224

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x722c9c | — |
| block_1 | BlockNode | B1 | 0x722cf8 | — |
| block_2 | BlockNode | B2 | 0x722d00 | — |
| block_3 | BlockNode | B3 | 0x722d08 | — |
| block_4 | BlockNode | B4 | 0x722ea0 | — |
| block_5 | BlockNode | B5 | 0x722e44 | — |
| block_6 | BlockNode | B6 | 0x722cb8 | — |
| block_7 | BlockNode | B7 | 0x722d2c | — |
| block_8 | BlockNode | B8 | 0x722e70 | — |
| block_9 | BlockNode | B9 | 0x722d34 | — |
| block_10 | BlockNode | B10 | 0x722ea0 | — |
| block_11 | BlockNode | B11 | 0x722d3c | — |
| block_12 | BlockNode | B12 | 0x722e64 | — |
| block_13 | BlockNode | B13 | 0x722e24 | — |
| block_14 | BlockNode | B14 | 0x722df4 | — |
| block_15 | BlockNode | B15 | 0x722dd4 | — |
| block_16 | BlockNode | B16 | 0x722da4 | — |
| block_17 | BlockNode | B17 | 0x722d8c | — |
| block_18 | BlockNode | B18 | 0x722cd8 | — |
| block_19 | BlockNode | B19 | 0x722ea0 | — |
| stmt_0 | StmtNode | assignment | 0x722cb0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x722cb4 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x2bc, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x722cb4 | 2 |
| expr_5 | ExprNode | None (ram, 0x722cf8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x722cd4 | 3 |
| expr_7 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | call | 0x722cdc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_10 | StmtNode | load | 0x722ce0 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x722ce0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | call | 0x722cf0 | 7 |
| expr_15 | ExprNode | None (ram, 0x31e580, 8), (unique, 0x100001b5, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_16 | StmtNode | assignment | 0x722cf0 | 8 |
| expr_17 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x722cf4 | 9 |
| expr_19 | ExprNode | None (ram, 0x722ea0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x722cf8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x65, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x722cfc | 11 |
| expr_23 | ExprNode | None (ram, 0x722e44, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x722d00 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x722d04 | 13 |
| expr_27 | ExprNode | None (ram, 0x722ea0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x722d0c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | call | 0x722d24 | 15 |
| expr_31 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x2710, 4), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x722d2c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x722d30 | 17 |
| expr_35 | ExprNode | None (ram, 0x722e70, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x722d34 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x390, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x722d38 | 19 |
| expr_39 | ExprNode | None (ram, 0x722ea0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | call | 0x722d40 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | call | 0x722d48 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x722d5c | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x722d60 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x722d64 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x722d6c | 25 |
| expr_51 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x722d6c | 26 |
| expr_53 | ExprNode | (register, 0x4010, 4) (unique, 0x170900, 4) | — | — |
| stmt_54 | StmtNode | call | 0x722d7c | 27 |
| expr_55 | ExprNode | None (ram, 0x32d3a0, 8), (unique, 0x1000017d, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_56 | StmtNode | assignment | 0x722d7c | 28 |
| expr_57 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x722d7c | 29 |
| expr_59 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x722d84 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x938370, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x722d88 | 31 |
| expr_63 | ExprNode | None (ram, 0x722e64, 1) | — | — |
| stmt_64 | StmtNode | call | 0x722d90 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_66 | StmtNode | load | 0x722d94 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x722d94 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | call | 0x722d9c | 35 |
| expr_71 | ExprNode | None (ram, 0x32a870, 8), (unique, 0x100001ad, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x722d9c | 36 |
| expr_73 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x722da0 | 37 |
| expr_75 | ExprNode | None (ram, 0x722ea0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x722dac | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x722dac | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_80 | StmtNode | call | 0x722db0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_82 | StmtNode | load | 0x722db4 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x722db4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | call | 0x722dcc | 43 |
| expr_87 | ExprNode | None (ram, 0x32f480, 8), (unique, 0x100001a5, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_88 | StmtNode | assignment | 0x722dcc | 44 |
| expr_89 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x722dd0 | 45 |
| expr_91 | ExprNode | None (ram, 0x722ea0, 1) | — | — |
| stmt_92 | StmtNode | call | 0x722dd8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_94 | StmtNode | load | 0x722ddc | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x722ddc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | call | 0x722dec | 49 |
| expr_99 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_100 | StmtNode | branch | 0x722df0 | 50 |
| expr_101 | ExprNode | None (ram, 0x722ea0, 1) | — | — |
| stmt_102 | StmtNode | call | 0x722df8 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_104 | StmtNode | load | 0x722dfc | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x722dfc | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x722e00 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_110 | StmtNode | call | 0x722e1c | 55 |
| expr_111 | ExprNode | None (ram, 0x31b2a0, 8), (unique, 0x1000019d, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_112 | StmtNode | assignment | 0x722e1c | 56 |
| expr_113 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x722e20 | 57 |
| expr_115 | ExprNode | None (ram, 0x722ea0, 1) | — | — |
| stmt_116 | StmtNode | call | 0x722e28 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_118 | StmtNode | load | 0x722e2c | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x722e2c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | call | 0x722e3c | 61 |
| expr_123 | ExprNode | None (ram, 0x322500, 8), (unique, 0x10000195, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_124 | StmtNode | assignment | 0x722e3c | 62 |
| expr_125 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x722e40 | 63 |
| expr_127 | ExprNode | None (ram, 0x722ea0, 1) | — | — |
| stmt_128 | StmtNode | call | 0x722e48 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | load | 0x722e4c | 65 |
| expr_131 | ExprNode | (unique, 0x1000015d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x722e4c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x722e4c | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_136 | StmtNode | call | 0x722e54 | 68 |
| expr_137 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000165, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x722e54 | 69 |
| expr_139 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x722e5c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x938018, 8) | — | — |
| stmt_142 | StmtNode | store | 0x722e60 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016d, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x722e60 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x722e60 | 73 |
| expr_147 | ExprNode | (unique, 0x1000016d, 8) (register, 0x40a0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x722e64 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x722e64 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x722e64 | 76 |
| expr_153 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | store | 0x722e68 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x1000018d, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x722e68 | 78 |
| expr_157 | ExprNode | (unique, 0x10000185, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x722e68 | 79 |
| expr_159 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x722e68 | 80 |
| expr_161 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x722e68 | 81 |
| expr_163 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x722e68 | 82 |
| expr_165 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000185, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x722e68 | 83 |
| expr_167 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x722e6c | 84 |
| expr_169 | ExprNode | None (ram, 0x722ea0, 1) | — | — |
| stmt_170 | StmtNode | call | 0x722e74 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x722e80 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_174 | StmtNode | call | 0x722e9c | 87 |
| expr_175 | ExprNode | None (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, 0x2... | — | — |
| stmt_176 | StmtNode | assignment | 0x722ea0 | 88 |
| expr_177 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_178 | StmtNode | assignment | 0x722ea4 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x722ea4 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x722ea4 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x722ea4 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x722ea4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | return | 0x722eac | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (unique, 0x100001bd, 8) | — | — |
| stmt_190 | StmtNode | return | 0x722eac | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (unique, 0x10000155, 8) | — | — |
| stmt_192 | StmtNode | return | 0x722eac | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | return | 0x722eac | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (unique, 0x10000175, 8) | — | — |
| stmt_196 | StmtNode | return | 0x722eac | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x722eac | 99 |
| expr_199 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x722eac | 100 |
| expr_201 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x722eac | 101 |
| expr_203 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x722cb0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x722cb4 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x2bc, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x2bc, 4) | inferred |
| 2 | 0x722cb4 | if ((unique, 0x2b00, 1)) goto (ram, 0x722cf8, 1) |  | (ram, 0x722cf8, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x722cd4 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 4 | 0x722cdc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 5 | 0x722ce0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x722ce0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x722cf0 | (ram, 0x31e580, 8)((unique, 0x100001b5, 8), (register, 0x4008, 8), (const, 0xb, 4), (const, 0x0, 1)) |  | (ram, 0x31e580, 8), (unique, 0x100001b5, 8), (register, 0x4008, 8),... | inferred |
| 8 | 0x722cf0 | (unique, 0x100001b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x722cf4 | branch((ram, 0x722ea0, 1)) |  | (ram, 0x722ea0, 1) | inferred |
| 10 | 0x722cf8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x65, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x65, 4) | inferred |
| 11 | 0x722cfc | if ((register, 0x108, 1)) goto (ram, 0x722e44, 1) |  | (ram, 0x722e44, 1), (register, 0x108, 1) | inferred |
| 12 | 0x722d00 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 13 | 0x722d04 | if ((register, 0x108, 1)) goto (ram, 0x722ea0, 1) |  | (ram, 0x722ea0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x722d0c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 15 | 0x722d24 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x2710, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x2710, 4), (con... | inferred |
| 16 | 0x722d2c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 17 | 0x722d30 | if ((register, 0x108, 1)) goto (ram, 0x722e70, 1) |  | (ram, 0x722e70, 1), (register, 0x108, 1) | inferred |
| 18 | 0x722d34 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x390, 4) | inferred |
| 19 | 0x722d38 | if ((register, 0x108, 1)) goto (ram, 0x722ea0, 1) |  | (ram, 0x722ea0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x722d40 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 21 | 0x722d48 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 22 | 0x722d5c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 23 | 0x722d60 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 24 | 0x722d64 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 25 | 0x722d6c | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 26 | 0x722d6c | (register, 0x4010, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4010, 4) | (unique, 0x170900, 4) | inferred |
| 27 | 0x722d7c | (ram, 0x32d3a0, 8)((unique, 0x1000017d, 8), (const, 0x4, 4), (register, 0x4010, 1), (const, 0x1, 1), (const, 0x3f000000, 4)) |  | (ram, 0x32d3a0, 8), (unique, 0x1000017d, 8), (const, 0x4, 4), (regi... | inferred |
| 28 | 0x722d7c | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 29 | 0x722d7c | (unique, 0x1000017d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x722d84 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x938370, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x938370, 8) | inferred |
| 31 | 0x722d88 | branch((ram, 0x722e64, 1)) |  | (ram, 0x722e64, 1) | inferred |
| 32 | 0x722d90 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 33 | 0x722d94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x722d94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x722d9c | (ram, 0x32a870, 8)((unique, 0x100001ad, 8), (register, 0x4008, 8)) |  | (ram, 0x32a870, 8), (unique, 0x100001ad, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x722d9c | (unique, 0x100001ad, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x722da0 | branch((ram, 0x722ea0, 1)) |  | (ram, 0x722ea0, 1) | inferred |
| 38 | 0x722dac | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 39 | 0x722dac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 40 | 0x722db0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 41 | 0x722db4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x722db4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x722dcc | (ram, 0x32f480, 8)((unique, 0x100001a5, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (unique, 0x100001a5, 8), (register, 0x4008, 8),... | inferred |
| 44 | 0x722dcc | (unique, 0x100001a5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x722dd0 | branch((ram, 0x722ea0, 1)) |  | (ram, 0x722ea0, 1) | inferred |
| 46 | 0x722dd8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 47 | 0x722ddc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x722ddc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x722dec | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 50 | 0x722df0 | branch((ram, 0x722ea0, 1)) |  | (ram, 0x722ea0, 1) | inferred |
| 51 | 0x722df8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 52 | 0x722dfc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x722dfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 54 | 0x722e00 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 55 | 0x722e1c | (ram, 0x31b2a0, 8)((unique, 0x1000019d, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x41f00000, 4), (const, 0x0, 4), (const, 0xffffffff, 4), (const, 0xbf800000, 4), (const, 0x2, 4)) |  | (ram, 0x31b2a0, 8), (unique, 0x1000019d, 8), (register, 0x4008, 8),... | inferred |
| 56 | 0x722e1c | (unique, 0x1000019d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x722e20 | branch((ram, 0x722ea0, 1)) |  | (ram, 0x722ea0, 1) | inferred |
| 58 | 0x722e28 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 59 | 0x722e2c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x722e2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x722e3c | (ram, 0x322500, 8)((unique, 0x10000195, 8), (register, 0x4008, 8), (const, 0x2, 4), (const, 0x41f00000, 4)) |  | (ram, 0x322500, 8), (unique, 0x10000195, 8), (register, 0x4008, 8),... | inferred |
| 62 | 0x722e3c | (unique, 0x10000195, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x722e40 | branch((ram, 0x722ea0, 1)) |  | (ram, 0x722ea0, 1) | inferred |
| 64 | 0x722e48 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 65 | 0x722e4c | (unique, 0x1000015d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000015d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x722e4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 67 | 0x722e4c | (register, 0x40a0, 8) = cast((unique, 0x1000015d, 8)) | (register, 0x40a0, 8) | (unique, 0x1000015d, 8) | inferred |
| 68 | 0x722e54 | (ram, 0x329ba0, 8)((unique, 0x10000165, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000165, 8) | inferred |
| 69 | 0x722e54 | (unique, 0x10000165, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x722e5c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x938018, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x938018, 8) | inferred |
| 71 | 0x722e60 | *((unique, 0xc200, 8)) = (unique, 0x1000016d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016d, 8) | exact |
| 72 | 0x722e60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 73 | 0x722e60 | (unique, 0x1000016d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000016d, 8) | (register, 0x40a0, 8) | inferred |
| 74 | 0x722e64 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 75 | 0x722e64 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 76 | 0x722e64 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x722e68 | *((unique, 0x1000014c, 8)) = (unique, 0x1000018d, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x1000018d, 8) | exact |
| 78 | 0x722e68 | (unique, 0x10000185, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 79 | 0x722e68 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 80 | 0x722e68 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 81 | 0x722e68 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 82 | 0x722e68 | (unique, 0x1000012c, 8) = cast((unique, 0x10000185, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000185, 8) | inferred |
| 83 | 0x722e68 | (unique, 0x1000018d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018d, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x722e6c | branch((ram, 0x722ea0, 1)) |  | (ram, 0x722ea0, 1) | inferred |
| 85 | 0x722e74 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 86 | 0x722e80 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 87 | 0x722e9c | (ram, 0x319aa0, 8)((register, 0x4000, 8), (const, 0x6, 4), (unique, 0x23700, 8), (const, 0x3e000000, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique... | inferred |
| 88 | 0x722ea0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 89 | 0x722ea4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 90 | 0x722ea4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x722ea4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x722ea4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x722ea4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x722eac | return (unique, 0x100001bd, 8) |  | (const, 0x0, 8), (unique, 0x100001bd, 8) | inferred |
| 95 | 0x722eac | return (unique, 0x10000155, 8) |  | (const, 0x0, 8), (unique, 0x10000155, 8) | inferred |
| 96 | 0x722eac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x722eac | return (unique, 0x10000175, 8) |  | (const, 0x0, 8), (unique, 0x10000175, 8) | inferred |
| 98 | 0x722eac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x722eac | (unique, 0x10000155, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x722eac | (unique, 0x10000175, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x722eac | (unique, 0x100001bd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x722c9c\n0x722cb4"]
    BB1["Block 1\n0x722cf8\n0x722cfc"]
    BB2["Block 2\n0x722d00\n0x722d04"]
    BB3["Block 3\n0x722d08\n0x722eac"]
    BB4["Block 4\n0x722ea0\n0x722eac"]
    BB5["Block 5\n0x722e44\n0x722e60"]
    BB6["Block 6\n0x722cb8\n0x722cd4"]
    BB7["Block 7\n0x722d2c\n0x722d30"]
    BB8["Block 8\n0x722e70\n0x722eac"]
    BB9["Block 9\n0x722d34\n0x722d38"]
    BB10["Block 10\n0x722ea0\n0x722eac"]
    BB11["Block 11\n0x722d3c\n0x722d88"]
    BB12["Block 12\n0x722e64\n0x722e6c"]
    BB13["Block 13\n0x722e24\n0x722e40"]
    BB14["Block 14\n0x722df4\n0x722e20"]
    BB15["Block 15\n0x722dd4\n0x722df0"]
    BB16["Block 16\n0x722da4\n0x722dd0"]
    BB17["Block 17\n0x722d8c\n0x722da0"]
    BB18["Block 18\n0x722cd8\n0x722cf4"]
    BB19["Block 19\n0x722ea0\n0x722eac"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB19
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"switch case"| BB18
    BB6 -->|"switch case"| BB17
    BB6 -->|"switch case"| BB19
    BB6 -->|"switch case"| BB16
    BB6 -->|"switch case"| BB15
    BB6 -->|"switch case"| BB14
    BB6 -->|"switch case"| BB13
    BB6 -->|"switch case"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB19
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x722c9c | 0x722cb4 | 0 | 2 |
| 1 | 0x722cf8 | 0x722cfc | 1 | 2 |
| 2 | 0x722d00 | 0x722d04 | 1 | 2 |
| 3 | 0x722d08 | 0x722eac | 1 | 0 |
| 4 | 0x722ea0 | 0x722eac | 1 | 0 |
| 5 | 0x722e44 | 0x722e60 | 1 | 1 |
| 6 | 0x722cb8 | 0x722cd4 | 1 | 8 |
| 7 | 0x722d2c | 0x722d30 | 1 | 2 |
| 8 | 0x722e70 | 0x722eac | 1 | 0 |
| 9 | 0x722d34 | 0x722d38 | 1 | 2 |
| 10 | 0x722ea0 | 0x722eac | 1 | 0 |
| 11 | 0x722d3c | 0x722d88 | 1 | 1 |
| 12 | 0x722e64 | 0x722e6c | 2 | 1 |
| 13 | 0x722e24 | 0x722e40 | 1 | 1 |
| 14 | 0x722df4 | 0x722e20 | 1 | 1 |
| 15 | 0x722dd4 | 0x722df0 | 1 | 1 |
| 16 | 0x722da4 | 0x722dd0 | 1 | 1 |
| 17 | 0x722d8c | 0x722da0 | 1 | 1 |
| 18 | 0x722cd8 | 0x722cf4 | 1 | 1 |
| 19 | 0x722ea0 | 0x722eac | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x722c9c\n0x722cb7"]
    BB1["Block 1\n0x722cb8\n0x722cc3"]
    BB2["Block 2\n0x722cc4\n0x722cd3"]
    BB3["Block 3\n0x722cd4\n0x722cd7"]
    BB4["Block 4\n0x722cd8\n0x722cf7"]
    BB5["Block 5\n0x722cf8\n0x722cff"]
    BB6["Block 6\n0x722d00\n0x722d07"]
    BB7["Block 7\n0x722d08\n0x722d2b"]
    BB8["Block 8\n0x722d2c\n0x722d33"]
    BB9["Block 9\n0x722d34\n0x722d3b"]
    BB10["Block 10\n0x722d3c\n0x722d8b"]
    BB11["Block 11\n0x722d8c\n0x722da3"]
    BB12["Block 12\n0x722da4\n0x722dd3"]
    BB13["Block 13\n0x722dd4\n0x722df3"]
    BB14["Block 14\n0x722df4\n0x722e23"]
    BB15["Block 15\n0x722e24\n0x722e43"]
    BB16["Block 16\n0x722e44\n0x722e63"]
    BB17["Block 17\n0x722e64\n0x722e6f"]
    BB18["Block 18\n0x722e70\n0x722e9f"]
    BB19["Block 19\n0x722ea0\n0x722eaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"COMPUTED JUMP"| BB19
    BB3 -->|"COMPUTED JUMP"| BB12
    BB3 -->|"COMPUTED JUMP"| BB13
    BB3 -->|"COMPUTED JUMP"| BB14
    BB3 -->|"COMPUTED JUMP"| BB15
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x722c9c | 0x722cb7 | 7 |
| 1 | 0x722cb8 | 0x722cc3 | 3 |
| 2 | 0x722cc4 | 0x722cd3 | 4 |
| 3 | 0x722cd4 | 0x722cd7 | 1 |
| 4 | 0x722cd8 | 0x722cf7 | 8 |
| 5 | 0x722cf8 | 0x722cff | 2 |
| 6 | 0x722d00 | 0x722d07 | 2 |
| 7 | 0x722d08 | 0x722d2b | 9 |
| 8 | 0x722d2c | 0x722d33 | 2 |
| 9 | 0x722d34 | 0x722d3b | 2 |
| 10 | 0x722d3c | 0x722d8b | 20 |
| 11 | 0x722d8c | 0x722da3 | 6 |
| 12 | 0x722da4 | 0x722dd3 | 12 |
| 13 | 0x722dd4 | 0x722df3 | 8 |
| 14 | 0x722df4 | 0x722e23 | 12 |
| 15 | 0x722e24 | 0x722e43 | 8 |
| 16 | 0x722e44 | 0x722e63 | 8 |
| 17 | 0x722e64 | 0x722e6f | 3 |
| 18 | 0x722e70 | 0x722e9f | 12 |
| 19 | 0x722ea0 | 0x722eaf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 11 |
| 0 | 12 |
| 6 | 13 |
| 6 | 14 |
| 6 | 15 |
| 6 | 16 |
| 6 | 17 |
| 6 | 18 |
| 0 | 19 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 8 | 0..7 | 18, 17, 19, 16, 15, 14, 13, 7 | out_edges=8 |
| indirect_branch | 6 | 0x722cd4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexMedicTreatInjuredPed * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e580, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d3a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a870, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31b2a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322500, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001bd |
| return | ['(const, 0x0, 8)', '(unique, 0x10000155 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000175 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsPassenger_callee["CTaskComplexEnterCarAsPassenger"]
    CreateSubTask -->|"call"| CTaskComplexEnterCarAsPassenger_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    CreateSubTask -->|"call"| CTaskComplexWander_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsDriver_callee["CTaskComplexEnterCarAsDriver"]
    CreateSubTask -->|"call"| CTaskComplexEnterCarAsDriver_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateSubTask -->|"call"| CTaskSimpleCarDrive_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexDriveToPoint_callee["CTaskComplexDriveToPoint"]
    CreateSubTask -->|"call"| CTaskComplexDriveToPoint_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexCarDriveWander_callee["CTaskComplexCarDriveWander"]
    CreateSubTask -->|"call"| CTaskComplexCarDriveWander_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x7230d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x722cdc` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x722cf0` | No | Yes | CTaskComplexEnterCarAsPassenger |
| `operator_new` | `CTask` | `0x32c460` | `0x722d0c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x722d24` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x722d40` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x722d48` | No | Yes | rand |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x722d7c` | No | Yes | CTaskComplexWander |
| `operator_new` | `CTask` | `0x32c460` | `0x722d90` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x32a870` | `0x722d9c` | No | Yes | CTaskComplexEnterCarAsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x722db0` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x722dcc` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x722dd8` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x722dec` | No | Yes | CTaskSimpleCarDrive |
| `operator_new` | `CTask` | `0x32c460` | `0x722df8` | No | Yes | operator_new |
| `CTaskComplexDriveToPoint` | `CTaskComplexDriveToPoint` | `0x31b2a0` | `0x722e1c` | No | Yes | CTaskComplexDriveToPoint |
| `operator_new` | `CTask` | `0x32c460` | `0x722e28` | No | Yes | operator_new |
| `CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x322500` | `0x722e3c` | No | Yes | CTaskComplexCarDriveWander |
| `operator_new` | `CTask` | `0x32c460` | `0x722e48` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x722e54` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x722e74` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x722e9c` | No | Yes | CTaskComplexGoToPointAndStandStill |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881e90` | — | — | INDIRECTION | No | Yes |
| `0x8f75e0` | — | — | DATA | No | Yes |
| `0x7230f4` | CTaskComplexMedicTreatInjuredPed::CreateFirstSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7230fc` | CTaskComplexMedicTreatInjuredPed::CreateFirstSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexMedicTreatInjuredPed`

```mermaid
classDiagram
    class CTaskComplexMedicTreatInjuredPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        virtual ~CTaskComplexMedicTreatInjuredPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938090`
