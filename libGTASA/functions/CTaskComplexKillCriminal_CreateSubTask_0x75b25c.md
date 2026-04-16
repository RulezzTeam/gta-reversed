# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexKillCriminal::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75b25c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexKillCriminal * this, int iSubTaskType, CPed * pPed, bool bForce)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillCriminal` |
| **Class** | `CTaskComplexKillCriminal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x75b25c` .. `0x75b47f` |

## Function Metadata

**Comment:**

TaskPolice.cpp:2284
DWARF DIE: 10503bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexKillCriminal * this, int iSubTaskType, CPed * pPed, bool bForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75b25c
 * Qualified namespace: CTaskComplexKillCriminal
 * Class / struct (namespace): CTaskComplexKillCriminal
 * Signature: CTask * CreateSubTask(CTaskComplexKillCriminal * this, int iSubTaskType, CPed * pPed, bool bForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEnterCarAsPassenger @ 0x31e580 | CTaskComplexEnterCarAsPassenger
 * CALLEE: SetPedDefaultDecisionMaker @ 0x325a20 | CPed
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x32a870 | CTaskComplexEnterCarAsDriver
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CTaskSimpleGangDriveBy @ 0x3259b0 | CTaskSimpleGangDriveBy
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: CTaskComplexCarDriveMission @ 0x32f320 | CTaskComplexCarDriveMission
 * TYPE: float | float
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexKillCriminal * | CTaskComplexKillCriminal
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:2284
   DWARF DIE: 10503bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexKillCriminal * this, int
   iSubTaskType, CPed * pPed, bool bForce) */

CTask * __thiscall
CTaskComplexKillCriminal::CreateSubTask
          (CTaskComplexKillCriminal *this,int iSubTaskType,CPed *pPed,bool bForce)

{
  int iVar1;
  CTask *pCVar2;
  CTaskComplexCarDriveMission *this_00;
  CVehicle *pVehicle;
  CPed *pTargetEntity;
  CTaskSimpleCarDrive *this_01;
  float fVar3;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (((!bForce) && (pCVar2 = (this->super_CTaskComplex).m_pSubTask, pCVar2 != (CTask *)0x0)) &&
     (iVar1 = (*pCVar2->_vptr_CTask[5])(), iVar1 == iSubTaskType)) {
    return (this->super_CTaskComplex).m_pSubTask;
  }
  this_01 = (CTaskSimpleCarDrive *)0x0;
  if (iSubTaskType < 1000) {
    switch(iSubTaskType) {
    case 700:
      this_01 = CTask::operator_new(0x70);
      CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
                ((CTaskComplexEnterCarAsPassenger *)this_01,pPed->m_pMyVehicle,0,false);
      break;
    case 0x2bd:
      this_01 = CTask::operator_new(0x70);
      CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
                ((CTaskComplexEnterCarAsDriver *)this_01,pPed->m_pMyVehicle);
      break;
    case 0x2c0:
      this_01 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar
                ((CTaskComplexLeaveCar *)this_01,pPed->m_pMyVehicle,0,0,true,false);
      break;
    case 0x2c5:
      this_01 = CTask::operator_new(0x78);
      CTaskSimpleCarDrive::CTaskSimpleCarDrive
                (this_01,pPed->m_pMyVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
      break;
    case 0x2d4:
      if (pPed->m_pMyVehicle != (CVehicle *)0x0) {
        if ((((this->m_pCriminal->m_nPedFlags).field_0x1 & 1) == 0) ||
           (this->m_pCriminal->m_pMyVehicle == (CVehicle *)0x0)) {
          this_00 = CTask::operator_new(0x48);
          pVehicle = pPed->m_pMyVehicle;
          pTargetEntity = this->m_pCriminal;
          fVar3 = 20.0;
          iVar1 = 0x37;
        }
        else {
          iVar1 = pPed->m_pMyVehicle->m_baseVehicleType;
          this_00 = CTask::operator_new(0x48);
          pVehicle = pPed->m_pMyVehicle;
          pTargetEntity = (CPed *)this->m_pCriminal->m_pMyVehicle;
          fVar3 = (float)NEON_ucvtf((uint)(pTargetEntity->m_PedWeaponAudioEntity).
                                          super_CAEWeaponAudioEntity.m_bMiniGunSpinActive);
          fVar3 = fVar3 + 10.0;
          if (iVar1 == 9) {
            iVar1 = 0x35;
          }
          else {
            iVar1 = 0x12;
          }
        }
        CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
                  (this_00,pVehicle,(CEntity *)pTargetEntity,iVar1,2,fVar3);
        return (CTask *)this_00;
      }
LAB_0075b3cc:
      this_01 = (CTaskSimpleCarDrive *)0x0;
    }
  }
  else {
    if (iSubTaskType == 1000) {
      this_01 = CTask::operator_new(0x50);
      CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
                ((CTaskComplexKillPedOnFoot *)this_01,this->m_pCriminal,-1,0,0,0,1);
    }
    else {
      if (iSubTaskType != 0x3fe) {
        if (iSubTaskType != 0x516) {
          return (CTask *)0x0;
        }
        if (this->m_pCriminal != (CPed *)0x0) {
          CPed::SetPedDefaultDecisionMaker(this->m_pCriminal);
        }
        goto LAB_0075b3cc;
      }
      this_01 = CTask::operator_new(0x60);
      CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy
                ((CTaskSimpleGangDriveBy *)this_01,(CEntity *)this->m_pCriminal,(CVector *)0x0,70.0,
                 'F','\b',false);
    }
    CPed::SetCurrentWeapon(pPed,WEAPONTYPE_PISTOL);
  }
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75b278` | **CBRANCH** | `` | `(ram, 0x75b2a0, 1), (unique, 0x100000db, 1)` | Conditional branch based on boolean condition |
| 1 | `0x75b278` | **BOOL_NEGATE** | `(unique, 0x100000db, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 2 | `0x75b27c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x75b27c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75b27c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75b280` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x75b280` | **CBRANCH** | `` | `(ram, 0x75b2a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x75b284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 8 | `0x75b284` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75b288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x75b288` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x75b28c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x75b290` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 13 | `0x75b294` | **CBRANCH** | `` | `(ram, 0x75b2a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x75b298` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x75b298` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75b298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x75b2a4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x75b2a8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 19 | `0x75b2a8` | **CBRANCH** | `` | `(ram, 0x75b2ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x75b2c8` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 21 | `0x75b2d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 22 | `0x75b2d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x75b2d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75b2e4` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x10000225, 8), (register, 0x4008, 8), (...` | Direct function call |
| 25 | `0x75b2e4` | **CAST** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x75b2e8` | **BRANCH** | `` | `(ram, 0x75b464, 1)` | Unconditional jump to target address |
| 27 | `0x75b2ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| 28 | `0x75b2f0` | **CBRANCH** | `` | `(ram, 0x75b3d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x75b2f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3fe, 4)` | Integer inequality comparison (!=) |
| 30 | `0x75b2f8` | **CBRANCH** | `` | `(ram, 0x75b400, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x75b2fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x516, 4)` | Integer inequality comparison (!=) |
| 32 | `0x75b300` | **CBRANCH** | `` | `(ram, 0x75b464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x75b304` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x75b304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x75b308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x75b308` | **CBRANCH** | `` | `(ram, 0x75b3cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x75b30c` | **CALL** | `` | `(ram, 0x325a20, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x75b310` | **BRANCH** | `` | `(ram, 0x75b3cc, 1)` | Unconditional jump to target address |
| 39 | `0x75b318` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 40 | `0x75b31c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x75b31c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x75b324` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x1000021d, 8), (register, 0x4008, 8)` | Direct function call |
| 43 | `0x75b324` | **CAST** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x75b328` | **BRANCH** | `` | `(ram, 0x75b464, 1)` | Unconditional jump to target address |
| 45 | `0x75b330` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 46 | `0x75b334` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x75b334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75b34c` | **CALL** | `` | `(ram, 0x32f480, 8), (unique, 0x10000215, 8), (register, 0x4008, 8), (...` | Direct function call |
| 49 | `0x75b34c` | **CAST** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x75b350` | **BRANCH** | `` | `(ram, 0x75b464, 1)` | Unconditional jump to target address |
| 51 | `0x75b358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 52 | `0x75b35c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x75b35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x75b36c` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 55 | `0x75b370` | **BRANCH** | `` | `(ram, 0x75b464, 1)` | Unconditional jump to target address |
| 56 | `0x75b374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x75b374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x75b378` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x75b378` | **CBRANCH** | `` | `(ram, 0x75b3cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x75b37c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x75b37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x75b380` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x75b380` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4048, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x75b380` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000141, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x75b384` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000da, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 66 | `0x75b384` | **CBRANCH** | `` | `(ram, 0x75b43c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x75b384` | **INT_AND** | `(unique, 0x100000da, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 68 | `0x75b388` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x75b388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x75b38c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x75b38c` | **CBRANCH** | `` | `(ram, 0x75b43c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x75b390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x75b390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x75b398` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 75 | `0x75b39c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x75b39c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x75b3a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x75b3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x75b3ac` | **LOAD** | `(unique, 0x100001f9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x75b3ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x75b3ac` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100001f9, 8)` | Type cast without changing bit representation |
| 82 | `0x75b3b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 83 | `0x75b3b4` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x75b3b4` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0x75b3b4` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4010, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x75b3b4` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x75b3b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c9, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x75b3b8` | **CALLOTHER** | `(unique, 0x10000201, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 89 | `0x75b3b8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| 90 | `0x75b3bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 91 | `0x75b3c0` | **CBRANCH** | `` | `(ram, 0x75b478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x75b3c4` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| 93 | `0x75b3c8` | **BRANCH** | `` | `(ram, 0x75b458, 1)` | Unconditional jump to target address |
| 94 | `0x75b3cc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x75b3d0` | **BRANCH** | `` | `(ram, 0x75b464, 1)` | Unconditional jump to target address |
| 96 | `0x75b3d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 97 | `0x75b3dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x75b3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x75b3f8` | **CALL** | `` | `(ram, 0x328040, 8), (unique, 0x100001e1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 100 | `0x75b3f8` | **CAST** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 101 | `0x75b3fc` | **BRANCH** | `` | `(ram, 0x75b42c, 1)` | Unconditional jump to target address |
| 102 | `0x75b404` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 103 | `0x75b40c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x75b40c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x75b428` | **CALL** | `` | `(ram, 0x3259b0, 8), (unique, 0x100001e9, 8), (unique, 0x100001f1, 8),...` | Direct function call |
| 106 | `0x75b428` | **CAST** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 107 | `0x75b428` | **CAST** | `(unique, 0x100001f1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 108 | `0x75b42c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x75b434` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4010, 8), (const, 0x16, 4)` | Direct function call |
| 110 | `0x75b438` | **BRANCH** | `` | `(ram, 0x75b464, 1)` | Unconditional jump to target address |
| 111 | `0x75b440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 112 | `0x75b444` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x75b444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x75b448` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x75b448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x75b450` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 117 | `0x75b454` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| 118 | `0x75b458` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x75b458` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x75b458` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x75b458` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x75b458` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x75b460` | **CALL** | `` | `(ram, 0x32f320, 8), (register, 0x4098, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 124 | `0x75b460` | **CAST** | `(unique, 0x10000205, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 125 | `0x75b464` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 126 | `0x75b464` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x75b464` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 128 | `0x75b464` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x75b464` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 130 | `0x75b474` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000022d, 8)` | Return from current function |
| 131 | `0x75b474` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000020d, 8)` | Return from current function |
| 132 | `0x75b474` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 133 | `0x75b474` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 134 | `0x75b474` | **CAST** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 135 | `0x75b474` | **CAST** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 136 | `0x75b478` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 137 | `0x75b47c` | **BRANCH** | `` | `(ram, 0x75b458, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | ? | — | 285 | 982 | 697 |
| fVar3 | (register, 0x5000, 4) | ? | — | 273 | 982 | 709 |
| fVar3 | (register, 0x5000, 4) | ? | — | 296 | 982 | 686 |
| fVar3 | (register, 0x5000, 4) | ? | — | 273 | 1414 | 1141 |
| this_01 | (register, 0x4000, 8) | ? | — | 306 | 930 | 624 |
| this_01 | (register, 0x4000, 8) | ? | — | 318 | 1417 | 1099 |
| this_01 | (register, 0x4000, 8) | ? | — | 336 | 1418 | 1082 |
| this_01 | (register, 0x4000, 8) | ? | — | 347 | 1419 | 1072 |
| this_01 | (register, 0x4000, 8) | ? | — | 180 | 1411 | 1231 |
| this_01 | (register, 0x4000, 8) | ? | — | 205 | 1410 | 1205 |
| this_01 | (register, 0x4098, 8) | ? | — | 58 | 930 | 872 |
| this_01 | (register, 0x4098, 8) | ? | — | 90 | 930 | 840 |
| this_01 | (register, 0x4098, 8) | ? | — | 174 | 930 | 756 |
| this_01 | (register, 0x4098, 8) | ? | — | 930 | 931 | 1 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 742 | 1415 | 673 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 742 | 1413 | 671 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 294 | 742 | 448 |
| pPed | (register, 0x4010, 8) | ? | — | 201 | 1392 | 1191 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 48 | 160 | 112 |
| bForce | (register, 0x4018, 1) | ? | — | 1363 | 1363 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1369 | 1393 | 24 |
| pVehicle | (register, 0x4008, 8) | ? | — | 285 | 716 | 431 |
| pVehicle | (register, 0x4008, 8) | ? | — | 247 | 716 | 469 |
| pVehicle | (register, 0x4008, 8) | ? | — | 292 | 716 | 424 |
| this_00 | (register, 0x4000, 8) | ? | — | 243 | 929 | 686 |
| this_00 | (register, 0x4000, 8) | ? | — | 290 | 929 | 639 |
| this_00 | (register, 0x4098, 8) | ? | — | 285 | 1402 | 1117 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 34 | 1371 | 1337 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 239 | 261 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 43 | 48 | 5 |
| iVar1 | (register, 0x4018, 4) | ? | — | 285 | 1222 | 937 |
| iVar1 | (register, 0x4018, 4) | ? | — | 1219 | 1222 | 3 |
| iVar1 | (register, 0x4018, 4) | ? | — | 1220 | 1222 | 2 |
| iVar1 | (register, 0x4018, 4) | ? | — | 1221 | 1222 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |
| bForce | bool | 1 |
| this | CTaskComplexKillCriminal * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this | CTaskComplexKillCriminal * | (register, 0x4000, 8) |
| this_00 | CTaskComplexCarDriveMission * | (register, 0x4000, 8) |
| this_00 | CTaskComplexCarDriveMission * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x75b458 | CALL@0x75b460 |
| this_01 | (register, 0x4098, 8) | 0x75b464 | COPY@0x75b464 |
| this_01 | (register, 0x4098, 8) | 0x75b42c | MULTIEQUAL@0x75b464 |
| pTargetEntity | (register, 0x4010, 8) | 0x75b458 | CAST@0x75b460 |
| pVehicle | (register, 0x4008, 8) | 0x75b458 | CALL@0x75b460 |
| this_00 | (register, 0x4098, 8) | 0x75b458 | CALL@0x75b460, COPY@0x75b464 |
| iVar1 | (register, 0x4018, 4) | 0x75b458 | CALL@0x75b460 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 96

## Decompiler AST

Nodes: 306 | Edges: 305

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75b25c | — |
| block_1 | BlockNode | B1 | 0x75b27c | — |
| block_2 | BlockNode | B2 | 0x75b284 | — |
| block_3 | BlockNode | B3 | 0x75b298 | — |
| block_4 | BlockNode | B4 | 0x75b2a0 | — |
| block_5 | BlockNode | B5 | 0x75b2ec | — |
| block_6 | BlockNode | B6 | 0x75b3d4 | — |
| block_7 | BlockNode | B7 | 0x75b2f4 | — |
| block_8 | BlockNode | B8 | 0x75b2fc | — |
| block_9 | BlockNode | B9 | 0x75b464 | — |
| block_10 | BlockNode | B10 | 0x75b304 | — |
| block_11 | BlockNode | B11 | 0x75b30c | — |
| block_12 | BlockNode | B12 | 0x75b400 | — |
| block_13 | BlockNode | B13 | 0x75b42c | — |
| block_14 | BlockNode | B14 | 0x75b2ac | — |
| block_15 | BlockNode | B15 | 0x75b374 | — |
| block_16 | BlockNode | B16 | 0x75b37c | — |
| block_17 | BlockNode | B17 | 0x75b388 | — |
| block_18 | BlockNode | B18 | 0x75b43c | — |
| block_19 | BlockNode | B19 | 0x75b390 | — |
| block_20 | BlockNode | B20 | 0x75b478 | — |
| block_21 | BlockNode | B21 | 0x75b3c4 | — |
| block_22 | BlockNode | B22 | 0x75b458 | — |
| block_23 | BlockNode | B23 | 0x75b3cc | — |
| block_24 | BlockNode | B24 | 0x75b354 | — |
| block_25 | BlockNode | B25 | 0x75b32c | — |
| block_26 | BlockNode | B26 | 0x75b314 | — |
| block_27 | BlockNode | B27 | 0x75b2cc | — |
| block_28 | BlockNode | B28 | 0x75b464 | — |
| stmt_0 | StmtNode | branch | 0x75b278 | 0 |
| expr_1 | ExprNode | None (ram, 0x75b2a0, 1), (unique, 0x100000db, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x75b278 | 1 |
| expr_3 | ExprNode | (unique, 0x100000db, 1) (register, 0x4018, 1) | — | — |
| stmt_4 | StmtNode | load | 0x75b27c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75b27c | 3 |
| expr_7 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75b27c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75b280 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x75b280 | 6 |
| expr_13 | ExprNode | None (ram, 0x75b2a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x75b284 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75b284 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x75b288 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75b288 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x75b28c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75b290 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x75b294 | 13 |
| expr_27 | ExprNode | None (ram, 0x75b2a0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x75b298 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75b298 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75b298 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f9, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75b2a4 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75b2a8 | 18 |
| expr_37 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x3e8, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x75b2a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x75b2ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x75b2c8 | 20 |
| expr_41 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | call | 0x75b2d0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_44 | StmtNode | load | 0x75b2d4 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75b2d4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_48 | StmtNode | call | 0x75b2e4 | 24 |
| expr_49 | ExprNode | None (ram, 0x31e580, 8), (unique, 0x10000225, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_50 | StmtNode | assignment | 0x75b2e4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x75b2e8 | 26 |
| expr_53 | ExprNode | None (ram, 0x75b464, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x75b2ec | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3e8, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x75b2f0 | 28 |
| expr_57 | ExprNode | None (ram, 0x75b3d4, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x75b2f4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3fe, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x75b2f8 | 30 |
| expr_61 | ExprNode | None (ram, 0x75b400, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x75b2fc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x516, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x75b300 | 32 |
| expr_65 | ExprNode | None (ram, 0x75b464, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x75b304 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75b304 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75b308 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x75b308 | 36 |
| expr_73 | ExprNode | None (ram, 0x75b3cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x75b30c | 37 |
| expr_75 | ExprNode | None (ram, 0x325a20, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x75b310 | 38 |
| expr_77 | ExprNode | None (ram, 0x75b3cc, 1) | — | — |
| stmt_78 | StmtNode | call | 0x75b318 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_80 | StmtNode | load | 0x75b31c | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75b31c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_84 | StmtNode | call | 0x75b324 | 42 |
| expr_85 | ExprNode | None (ram, 0x32a870, 8), (unique, 0x1000021d, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75b324 | 43 |
| expr_87 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x75b328 | 44 |
| expr_89 | ExprNode | None (ram, 0x75b464, 1) | — | — |
| stmt_90 | StmtNode | call | 0x75b330 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_92 | StmtNode | load | 0x75b334 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75b334 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_96 | StmtNode | call | 0x75b34c | 48 |
| expr_97 | ExprNode | None (ram, 0x32f480, 8), (unique, 0x10000215, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_98 | StmtNode | assignment | 0x75b34c | 49 |
| expr_99 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x75b350 | 50 |
| expr_101 | ExprNode | None (ram, 0x75b464, 1) | — | — |
| stmt_102 | StmtNode | call | 0x75b358 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_104 | StmtNode | load | 0x75b35c | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75b35c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_108 | StmtNode | call | 0x75b36c | 54 |
| expr_109 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_110 | StmtNode | branch | 0x75b370 | 55 |
| expr_111 | ExprNode | None (ram, 0x75b464, 1) | — | — |
| stmt_112 | StmtNode | load | 0x75b374 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75b374 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75b378 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x75b378 | 59 |
| expr_119 | ExprNode | None (ram, 0x75b3cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x75b37c | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75b37c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | load | 0x75b380 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75b380 | 63 |
| expr_127 | ExprNode | (unique, 0x10000141, 8) (register, 0x4048, 8), (const, 0x584, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75b380 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000141, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75b384 | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000da, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x75b384 | 66 |
| expr_133 | ExprNode | None (ram, 0x75b43c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x75b384 | 67 |
| expr_135 | ExprNode | (unique, 0x100000da, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | load | 0x75b388 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x75b388 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x708, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75b38c | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x75b38c | 71 |
| expr_143 | ExprNode | None (ram, 0x75b43c, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | load | 0x75b390 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x75b390 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_148 | StmtNode | call | 0x75b398 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_150 | StmtNode | load | 0x75b39c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75b39c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | load | 0x75b3a0 | 77 |
| expr_155 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75b3a0 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_158 | StmtNode | load | 0x75b3ac | 79 |
| expr_159 | ExprNode | (unique, 0x100001f9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x75b3ac | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x75b3ac | 81 |
| expr_163 | ExprNode | (register, 0x4010, 8) (unique, 0x100001f9, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x75b3b0 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_166 | StmtNode | load | 0x75b3b4 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75b3b4 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x75b3b4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000179, 8) (register, 0x4010, 8), (const, 0x470, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75b3b4 | 86 |
| expr_173 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x75b3b4 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c9, 8), (const, 0x90, 8) | — | — |
| stmt_176 | StmtNode | call | 0x75b3b8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000201, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x75b3b8 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (unique, 0x10000201, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x75b3bc | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x75b3c0 | 91 |
| expr_183 | ExprNode | None (ram, 0x75b478, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x75b3c4 | 92 |
| expr_185 | ExprNode | (register, 0x4018, 4) (const, 0x35, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x75b3c8 | 93 |
| expr_187 | ExprNode | None (ram, 0x75b458, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x75b3cc | 94 |
| expr_189 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x75b3d0 | 95 |
| expr_191 | ExprNode | None (ram, 0x75b464, 1) | — | — |
| stmt_192 | StmtNode | call | 0x75b3d8 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_194 | StmtNode | load | 0x75b3dc | 97 |
| expr_195 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x75b3dc | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | call | 0x75b3f8 | 99 |
| expr_199 | ExprNode | None (ram, 0x328040, 8), (unique, 0x100001e1, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_200 | StmtNode | assignment | 0x75b3f8 | 100 |
| expr_201 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x75b3fc | 101 |
| expr_203 | ExprNode | None (ram, 0x75b42c, 1) | — | — |
| stmt_204 | StmtNode | call | 0x75b404 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_206 | StmtNode | load | 0x75b40c | 103 |
| expr_207 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x75b40c | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | call | 0x75b428 | 105 |
| expr_211 | ExprNode | None (ram, 0x3259b0, 8), (unique, 0x100001e9, 8), (unique, 0x100001f1, 8), (c... | — | — |
| stmt_212 | StmtNode | assignment | 0x75b428 | 106 |
| expr_213 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x75b428 | 107 |
| expr_215 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x75b42c | 108 |
| expr_217 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | call | 0x75b434 | 109 |
| expr_219 | ExprNode | None (ram, 0x320d90, 8), (register, 0x4010, 8), (const, 0x16, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x75b438 | 110 |
| expr_221 | ExprNode | None (ram, 0x75b464, 1) | — | — |
| stmt_222 | StmtNode | call | 0x75b440 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_224 | StmtNode | load | 0x75b444 | 112 |
| expr_225 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x75b444 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_228 | StmtNode | load | 0x75b448 | 114 |
| expr_229 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x75b448 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75b450 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x41a00000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x75b454 | 117 |
| expr_235 | ExprNode | (register, 0x4018, 4) (const, 0x37, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x75b458 | 118 |
| expr_237 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_238 | StmtNode | assignment | 0x75b458 | 119 |
| expr_239 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_240 | StmtNode | assignment | 0x75b458 | 120 |
| expr_241 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_242 | StmtNode | assignment | 0x75b458 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_244 | StmtNode | assignment | 0x75b458 | 122 |
| expr_245 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (register, 0x4018, 4), (register... | — | — |
| stmt_246 | StmtNode | call | 0x75b460 | 123 |
| expr_247 | ExprNode | None (ram, 0x32f320, 8), (register, 0x4098, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_248 | StmtNode | assignment | 0x75b460 | 124 |
| expr_249 | ExprNode | (unique, 0x10000205, 8) (register, 0x4010, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x75b464 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x75b464 | 126 |
| expr_253 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_254 | StmtNode | assignment | 0x75b464 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x75b464 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x75b464 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_260 | StmtNode | return | 0x75b474 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (unique, 0x1000022d, 8) | — | — |
| stmt_262 | StmtNode | return | 0x75b474 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (unique, 0x1000020d, 8) | — | — |
| stmt_264 | StmtNode | return | 0x75b474 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | return | 0x75b474 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x75b474 | 134 |
| expr_269 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x75b474 | 135 |
| expr_271 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x75b478 | 136 |
| expr_273 | ExprNode | (register, 0x4018, 4) (const, 0x12, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x75b47c | 137 |
| expr_275 | ExprNode | None (ram, 0x75b458, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75b278 | if ((unique, 0x100000db, 1)) goto (ram, 0x75b2a0, 1) |  | (ram, 0x75b2a0, 1), (unique, 0x100000db, 1) | inferred |
| 1 | 0x75b278 | (unique, 0x100000db, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x100000db, 1) | (register, 0x4018, 1) | inferred |
| 2 | 0x75b27c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x75b27c | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x75b27c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x75b280 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75b280 | if ((unique, 0x31600, 1)) goto (ram, 0x75b2a0, 1) |  | (ram, 0x75b2a0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x75b284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 8 | 0x75b284 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x75b288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x75b288 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x75b28c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x75b290 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 13 | 0x75b294 | if ((register, 0x108, 1)) goto (ram, 0x75b2a0, 1) |  | (ram, 0x75b2a0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x75b298 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x75b298 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x75b298 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f9, 8), (const, 0x10, 8) | inferred |
| 17 | 0x75b2a4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x75b2a8 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x3e8, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x3e8, 4) | inferred |
| 19 | 0x75b2a8 | if ((unique, 0x2800, 1)) goto (ram, 0x75b2ec, 1) |  | (ram, 0x75b2ec, 1), (unique, 0x2800, 1) | inferred |
| 20 | 0x75b2c8 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 21 | 0x75b2d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 22 | 0x75b2d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x75b2d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 24 | 0x75b2e4 | (ram, 0x31e580, 8)((unique, 0x10000225, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31e580, 8), (unique, 0x10000225, 8), (register, 0x4008, 8),... | inferred |
| 25 | 0x75b2e4 | (unique, 0x10000225, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x75b2e8 | branch((ram, 0x75b464, 1)) |  | (ram, 0x75b464, 1) | inferred |
| 27 | 0x75b2ec | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3e8, 4) | inferred |
| 28 | 0x75b2f0 | if ((register, 0x108, 1)) goto (ram, 0x75b3d4, 1) |  | (ram, 0x75b3d4, 1), (register, 0x108, 1) | inferred |
| 29 | 0x75b2f4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x3fe, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3fe, 4) | inferred |
| 30 | 0x75b2f8 | if ((register, 0x108, 1)) goto (ram, 0x75b400, 1) |  | (ram, 0x75b400, 1), (register, 0x108, 1) | inferred |
| 31 | 0x75b2fc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x516, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x516, 4) | inferred |
| 32 | 0x75b300 | if ((register, 0x108, 1)) goto (ram, 0x75b464, 1) |  | (ram, 0x75b464, 1), (register, 0x108, 1) | inferred |
| 33 | 0x75b304 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x75b304 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x75b308 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x75b308 | if ((unique, 0x31600, 1)) goto (ram, 0x75b3cc, 1) |  | (ram, 0x75b3cc, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x75b30c | (ram, 0x325a20, 8)((register, 0x4000, 8)) |  | (ram, 0x325a20, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x75b310 | branch((ram, 0x75b3cc, 1)) |  | (ram, 0x75b3cc, 1) | inferred |
| 39 | 0x75b318 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 40 | 0x75b31c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x75b31c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 42 | 0x75b324 | (ram, 0x32a870, 8)((unique, 0x1000021d, 8), (register, 0x4008, 8)) |  | (ram, 0x32a870, 8), (unique, 0x1000021d, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x75b324 | (unique, 0x1000021d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x75b328 | branch((ram, 0x75b464, 1)) |  | (ram, 0x75b464, 1) | inferred |
| 45 | 0x75b330 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 46 | 0x75b334 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x75b334 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 48 | 0x75b34c | (ram, 0x32f480, 8)((unique, 0x10000215, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (unique, 0x10000215, 8), (register, 0x4008, 8),... | inferred |
| 49 | 0x75b34c | (unique, 0x10000215, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x75b350 | branch((ram, 0x75b464, 1)) |  | (ram, 0x75b464, 1) | inferred |
| 51 | 0x75b358 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 52 | 0x75b35c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x75b35c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 54 | 0x75b36c | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 55 | 0x75b370 | branch((ram, 0x75b464, 1)) |  | (ram, 0x75b464, 1) | inferred |
| 56 | 0x75b374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x75b374 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 58 | 0x75b378 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x75b378 | if ((unique, 0x31600, 1)) goto (ram, 0x75b3cc, 1) |  | (ram, 0x75b3cc, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x75b37c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x75b37c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 62 | 0x75b380 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x75b380 | (unique, 0x10000141, 8) = ptrsub((register, 0x4048, 8), (const, 0x584, 8)) | (unique, 0x10000141, 8) | (register, 0x4048, 8), (const, 0x584, 8) | inferred |
| 64 | 0x75b380 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000141, 8), (const, 0x1, 8) | inferred |
| 65 | 0x75b384 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000da, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000da, 1), (const, 0x0, 1) | inferred |
| 66 | 0x75b384 | if ((unique, 0x30c00, 1)) goto (ram, 0x75b43c, 1) |  | (ram, 0x75b43c, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x75b384 | (unique, 0x100000da, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000da, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 68 | 0x75b388 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x75b388 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x708, 8) | inferred |
| 70 | 0x75b38c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 71 | 0x75b38c | if ((unique, 0x31600, 1)) goto (ram, 0x75b43c, 1) |  | (ram, 0x75b43c, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x75b390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x75b390 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 74 | 0x75b398 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 75 | 0x75b39c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x75b39c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 77 | 0x75b3a0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x75b3a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 79 | 0x75b3ac | (unique, 0x100001f9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001f9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x75b3ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 81 | 0x75b3ac | (register, 0x4010, 8) = cast((unique, 0x100001f9, 8)) | (register, 0x4010, 8) | (unique, 0x100001f9, 8) | inferred |
| 82 | 0x75b3b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 83 | 0x75b3b4 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x75b3b4 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 85 | 0x75b3b4 | (unique, 0x10000179, 8) = ptrsub((register, 0x4010, 8), (const, 0x470, 8)) | (unique, 0x10000179, 8) | (register, 0x4010, 8), (const, 0x470, 8) | inferred |
| 86 | 0x75b3b4 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 87 | 0x75b3b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c9, 8), (const, 0x90, 8) | inferred |
| 88 | 0x75b3b8 | (unique, 0x10000201, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000201, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x75b3b8 | (register, 0x5000, 4) = cast((unique, 0x10000201, 4)) | (register, 0x5000, 4) | (unique, 0x10000201, 4) | inferred |
| 90 | 0x75b3bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 91 | 0x75b3c0 | if ((register, 0x108, 1)) goto (ram, 0x75b478, 1) |  | (ram, 0x75b478, 1), (register, 0x108, 1) | inferred |
| 92 | 0x75b3c4 | (register, 0x4018, 4) = copy((const, 0x35, 4)) | (register, 0x4018, 4) | (const, 0x35, 4) | inferred |
| 93 | 0x75b3c8 | branch((ram, 0x75b458, 1)) |  | (ram, 0x75b458, 1) | inferred |
| 94 | 0x75b3cc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x75b3d0 | branch((ram, 0x75b464, 1)) |  | (ram, 0x75b464, 1) | inferred |
| 96 | 0x75b3d8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 97 | 0x75b3dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x75b3dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 99 | 0x75b3f8 | (ram, 0x328040, 8)((unique, 0x100001e1, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (unique, 0x100001e1, 8), (register, 0x4008, 8),... | inferred |
| 100 | 0x75b3f8 | (unique, 0x100001e1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x75b3fc | branch((ram, 0x75b42c, 1)) |  | (ram, 0x75b42c, 1) | inferred |
| 102 | 0x75b404 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 103 | 0x75b40c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x75b40c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 105 | 0x75b428 | (ram, 0x3259b0, 8)((unique, 0x100001e9, 8), (unique, 0x100001f1, 8), (const, 0x0, 8), (const, 0x428c0000, 4), (const, 0x46, 1), (const, 0x8, 1), (const, 0x0, 1)) |  | (ram, 0x3259b0, 8), (unique, 0x100001e9, 8), (unique, 0x100001f1, 8... | inferred |
| 106 | 0x75b428 | (unique, 0x100001e9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x75b428 | (unique, 0x100001f1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001f1, 8) | (register, 0x4008, 8) | inferred |
| 108 | 0x75b42c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x75b434 | (ram, 0x320d90, 8)((register, 0x4010, 8), (const, 0x16, 4)) |  | (ram, 0x320d90, 8), (register, 0x4010, 8), (const, 0x16, 4) | inferred |
| 110 | 0x75b438 | branch((ram, 0x75b464, 1)) |  | (ram, 0x75b464, 1) | inferred |
| 111 | 0x75b440 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 112 | 0x75b444 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x75b444 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 114 | 0x75b448 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x75b448 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 116 | 0x75b450 | (register, 0x5000, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5000, 4) | (const, 0x41a00000, 4) | inferred |
| 117 | 0x75b454 | (register, 0x4018, 4) = copy((const, 0x37, 4)) | (register, 0x4018, 4) | (const, 0x37, 4) | inferred |
| 118 | 0x75b458 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 119 | 0x75b458 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 120 | 0x75b458 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x75b458 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x75b458 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 123 | 0x75b460 | (ram, 0x32f320, 8)((register, 0x4098, 8), (register, 0x4008, 8), (unique, 0x10000205, 8), (register, 0x4018, 4), (const, 0x2, 4), (register, 0x5000, 4)) |  | (ram, 0x32f320, 8), (register, 0x4098, 8), (register, 0x4008, 8), (... | inferred |
| 124 | 0x75b460 | (unique, 0x10000205, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000205, 8) | (register, 0x4010, 8) | inferred |
| 125 | 0x75b464 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 126 | 0x75b464 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 127 | 0x75b464 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 128 | 0x75b464 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x75b464 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 130 | 0x75b474 | return (unique, 0x1000022d, 8) |  | (const, 0x0, 8), (unique, 0x1000022d, 8) | inferred |
| 131 | 0x75b474 | return (unique, 0x1000020d, 8) |  | (const, 0x0, 8), (unique, 0x1000020d, 8) | inferred |
| 132 | 0x75b474 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x75b474 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x75b474 | (unique, 0x1000020d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x75b474 | (unique, 0x1000022d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8) | inferred |
| 136 | 0x75b478 | (register, 0x4018, 4) = copy((const, 0x12, 4)) | (register, 0x4018, 4) | (const, 0x12, 4) | inferred |
| 137 | 0x75b47c | branch((ram, 0x75b458, 1)) |  | (ram, 0x75b458, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x75b25c\n0x75b278"]
    BB1["Block 1\n0x75b27c\n0x75b280"]
    BB2["Block 2\n0x75b284\n0x75b294"]
    BB3["Block 3\n0x75b298\n0x75b474"]
    BB4["Block 4\n0x75b2a0\n0x75b2a8"]
    BB5["Block 5\n0x75b2ec\n0x75b2f0"]
    BB6["Block 6\n0x75b3d4\n0x75b3fc"]
    BB7["Block 7\n0x75b2f4\n0x75b2f8"]
    BB8["Block 8\n0x75b2fc\n0x75b300"]
    BB9["Block 9\n0x75b464\n0x75b474"]
    BB10["Block 10\n0x75b304\n0x75b308"]
    BB11["Block 11\n0x75b30c\n0x75b310"]
    BB12["Block 12\n0x75b400\n0x75b428"]
    BB13["Block 13\n0x75b42c\n0x75b438"]
    BB14["Block 14\n0x75b2ac\n0x75b2c8"]
    BB15["Block 15\n0x75b374\n0x75b378"]
    BB16["Block 16\n0x75b37c\n0x75b384"]
    BB17["Block 17\n0x75b388\n0x75b38c"]
    BB18["Block 18\n0x75b43c\n0x75b454"]
    BB19["Block 19\n0x75b390\n0x75b3c0"]
    BB20["Block 20\n0x75b478\n0x75b47c"]
    BB21["Block 21\n0x75b3c4\n0x75b3c8"]
    BB22["Block 22\n0x75b458\n0x75b474"]
    BB23["Block 23\n0x75b3cc\n0x75b3d0"]
    BB24["Block 24\n0x75b354\n0x75b370"]
    BB25["Block 25\n0x75b32c\n0x75b350"]
    BB26["Block 26\n0x75b314\n0x75b328"]
    BB27["Block 27\n0x75b2cc\n0x75b2e8"]
    BB28["Block 28\n0x75b464\n0x75b474"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB28
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB23
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB28
    BB14 -->|"switch case"| BB27
    BB14 -->|"switch case"| BB26
    BB14 -->|"switch case"| BB28
    BB14 -->|"switch case"| BB25
    BB14 -->|"switch case"| BB24
    BB14 -->|"switch case"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75b25c | 0x75b278 | 0 | 2 |
| 1 | 0x75b27c | 0x75b280 | 1 | 2 |
| 2 | 0x75b284 | 0x75b294 | 1 | 2 |
| 3 | 0x75b298 | 0x75b474 | 1 | 0 |
| 4 | 0x75b2a0 | 0x75b2a8 | 3 | 2 |
| 5 | 0x75b2ec | 0x75b2f0 | 1 | 2 |
| 6 | 0x75b3d4 | 0x75b3fc | 1 | 1 |
| 7 | 0x75b2f4 | 0x75b2f8 | 1 | 2 |
| 8 | 0x75b2fc | 0x75b300 | 1 | 2 |
| 9 | 0x75b464 | 0x75b474 | 1 | 0 |
| 10 | 0x75b304 | 0x75b308 | 1 | 2 |
| 11 | 0x75b30c | 0x75b310 | 1 | 1 |
| 12 | 0x75b400 | 0x75b428 | 1 | 1 |
| 13 | 0x75b42c | 0x75b438 | 2 | 1 |
| 14 | 0x75b2ac | 0x75b2c8 | 1 | 6 |
| 15 | 0x75b374 | 0x75b378 | 1 | 2 |
| 16 | 0x75b37c | 0x75b384 | 1 | 2 |
| 17 | 0x75b388 | 0x75b38c | 1 | 2 |
| 18 | 0x75b43c | 0x75b454 | 2 | 1 |
| 19 | 0x75b390 | 0x75b3c0 | 1 | 2 |
| 20 | 0x75b478 | 0x75b47c | 1 | 1 |
| 21 | 0x75b3c4 | 0x75b3c8 | 1 | 1 |
| 22 | 0x75b458 | 0x75b474 | 3 | 0 |
| 23 | 0x75b3cc | 0x75b3d0 | 3 | 1 |
| 24 | 0x75b354 | 0x75b370 | 1 | 1 |
| 25 | 0x75b32c | 0x75b350 | 1 | 1 |
| 26 | 0x75b314 | 0x75b328 | 1 | 1 |
| 27 | 0x75b2cc | 0x75b2e8 | 1 | 1 |
| 28 | 0x75b464 | 0x75b474 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x75b25c\n0x75b27b"]
    BB1["Block 1\n0x75b27c\n0x75b283"]
    BB2["Block 2\n0x75b284\n0x75b297"]
    BB3["Block 3\n0x75b298\n0x75b29f"]
    BB4["Block 4\n0x75b2a0\n0x75b2ab"]
    BB5["Block 5\n0x75b2ac\n0x75b2b7"]
    BB6["Block 6\n0x75b2b8\n0x75b2c7"]
    BB7["Block 7\n0x75b2c8\n0x75b2cb"]
    BB8["Block 8\n0x75b2cc\n0x75b2eb"]
    BB9["Block 9\n0x75b2ec\n0x75b2f3"]
    BB10["Block 10\n0x75b2f4\n0x75b2fb"]
    BB11["Block 11\n0x75b2fc\n0x75b303"]
    BB12["Block 12\n0x75b304\n0x75b30b"]
    BB13["Block 13\n0x75b30c\n0x75b313"]
    BB14["Block 14\n0x75b314\n0x75b32b"]
    BB15["Block 15\n0x75b32c\n0x75b353"]
    BB16["Block 16\n0x75b354\n0x75b373"]
    BB17["Block 17\n0x75b374\n0x75b37b"]
    BB18["Block 18\n0x75b37c\n0x75b387"]
    BB19["Block 19\n0x75b388\n0x75b38f"]
    BB20["Block 20\n0x75b390\n0x75b3c3"]
    BB21["Block 21\n0x75b3c4\n0x75b3cb"]
    BB22["Block 22\n0x75b3cc\n0x75b3d3"]
    BB23["Block 23\n0x75b3d4\n0x75b3ff"]
    BB24["Block 24\n0x75b400\n0x75b42b"]
    BB25["Block 25\n0x75b42c\n0x75b43b"]
    BB26["Block 26\n0x75b43c\n0x75b457"]
    BB27["Block 27\n0x75b458\n0x75b463"]
    BB28["Block 28\n0x75b464\n0x75b477"]
    BB29["Block 29\n0x75b478\n0x75b47f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB28
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB28
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB14
    BB7 -->|"COMPUTED JUMP"| BB28
    BB7 -->|"COMPUTED JUMP"| BB15
    BB7 -->|"COMPUTED JUMP"| BB16
    BB7 -->|"COMPUTED JUMP"| BB17
    BB8 -->|"UNCONDITIONAL JUMP"| BB28
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB28
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB22
    BB14 -->|"UNCONDITIONAL JUMP"| BB28
    BB15 -->|"UNCONDITIONAL JUMP"| BB28
    BB16 -->|"UNCONDITIONAL JUMP"| BB28
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB27
    BB22 -->|"UNCONDITIONAL JUMP"| BB28
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"UNCONDITIONAL JUMP"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75b25c | 0x75b27b | 8 |
| 1 | 0x75b27c | 0x75b283 | 2 |
| 2 | 0x75b284 | 0x75b297 | 5 |
| 3 | 0x75b298 | 0x75b29f | 2 |
| 4 | 0x75b2a0 | 0x75b2ab | 3 |
| 5 | 0x75b2ac | 0x75b2b7 | 3 |
| 6 | 0x75b2b8 | 0x75b2c7 | 4 |
| 7 | 0x75b2c8 | 0x75b2cb | 1 |
| 8 | 0x75b2cc | 0x75b2eb | 8 |
| 9 | 0x75b2ec | 0x75b2f3 | 2 |
| 10 | 0x75b2f4 | 0x75b2fb | 2 |
| 11 | 0x75b2fc | 0x75b303 | 2 |
| 12 | 0x75b304 | 0x75b30b | 2 |
| 13 | 0x75b30c | 0x75b313 | 2 |
| 14 | 0x75b314 | 0x75b32b | 6 |
| 15 | 0x75b32c | 0x75b353 | 10 |
| 16 | 0x75b354 | 0x75b373 | 8 |
| 17 | 0x75b374 | 0x75b37b | 2 |
| 18 | 0x75b37c | 0x75b387 | 3 |
| 19 | 0x75b388 | 0x75b38f | 2 |
| 20 | 0x75b390 | 0x75b3c3 | 13 |
| 21 | 0x75b3c4 | 0x75b3cb | 2 |
| 22 | 0x75b3cc | 0x75b3d3 | 2 |
| 23 | 0x75b3d4 | 0x75b3ff | 11 |
| 24 | 0x75b400 | 0x75b42b | 11 |
| 25 | 0x75b42c | 0x75b43b | 4 |
| 26 | 0x75b43c | 0x75b457 | 7 |
| 27 | 0x75b458 | 0x75b463 | 3 |
| 28 | 0x75b464 | 0x75b477 | 5 |
| 29 | 0x75b478 | 0x75b47f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 10 |
| 10 | 11 |
| 7 | 12 |
| 5 | 13 |
| 4 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 16 | 22 |
| 4 | 23 |
| 14 | 24 |
| 14 | 25 |
| 14 | 26 |
| 14 | 27 |
| 4 | 28 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 14 | — | 6 | 0..5 | 27, 26, 28, 25, 24, 15 | out_edges=6 |
| jump_table_candidate | 3 | 0x75b2c8 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |
| parameter | bForce | bool |
| parameter | this | CTaskComplexKillCriminal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e580, 8) |
| call_arg | callee: (ram, 0x325a20, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a870, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3259b0, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f320, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000022d |
| return | ['(const, 0x0, 8)', '(unique, 0x1000020d |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateSubTask
    None_callee[""]
    CreateSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsPassenger_callee["CTaskComplexEnterCarAsPassenger"]
    CreateSubTask -->|"call"| CTaskComplexEnterCarAsPassenger_callee
    SetPedDefaultDecisionMaker_callee["SetPedDefaultDecisionMaker"]
    CreateSubTask -->|"call"| SetPedDefaultDecisionMaker_callee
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
    None_callee[""]
    CreateSubTask -->|"call"| None_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    CreateSubTask -->|"call"| CTaskComplexKillPedOnFoot_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleGangDriveBy_callee["CTaskSimpleGangDriveBy"]
    CreateSubTask -->|"call"| CTaskSimpleGangDriveBy_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CreateSubTask -->|"call"| SetCurrentWeapon_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    CreateSubTask -->|"call"| CTaskComplexCarDriveMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexKillCriminal` | `0x75ac90` |
| `CreateNextSubTask` | `CTaskComplexKillCriminal` | `0x75b480` |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75b28c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x75b2d0` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x75b2e4` | No | Yes | CTaskComplexEnterCarAsPassenger |
| `SetPedDefaultDecisionMaker` | `CPed` | `0x325a20` | `0x75b30c` | No | Yes | SetPedDefaultDecisionMaker |
| `operator_new` | `CTask` | `0x32c460` | `0x75b318` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x32a870` | `0x75b324` | No | Yes | CTaskComplexEnterCarAsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x75b330` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x75b34c` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x75b358` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x75b36c` | No | Yes | CTaskSimpleCarDrive |
| `operator_new` | `CTask` | `0x32c460` | `0x75b398` | No | Yes | operator_new |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x75b3b8` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x75b3d8` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x75b3f8` | No | Yes | CTaskComplexKillPedOnFoot |
| `operator_new` | `CTask` | `0x32c460` | `0x75b404` | No | Yes | operator_new |
| `CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x3259b0` | `0x75b428` | No | Yes | CTaskSimpleGangDriveBy |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x75b434` | No | Yes | SetCurrentWeapon |
| `operator_new` | `CTask` | `0x32c460` | `0x75b440` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32f320` | `0x75b460` | No | Yes | CTaskComplexCarDriveMission |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883dc8` | — | — | INDIRECTION | No | Yes |
| `0x8ff908` | — | — | DATA | No | Yes |
| `0x75aeb8` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b9f0` | CTaskComplexKillCriminal::CreateNextSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cad0` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b504` | CTaskComplexKillCriminal::CreateNextSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexKillCriminal::CreateSubTask | CTaskComplexKillCriminal | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillCriminal`

```mermaid
classDiagram
    class CTaskComplexKillCriminal {
        CTaskComplex super_CTaskComplex
        CPed * m_pCriminal
        CCopPed * m_pCopPed
        float m_timeToGetOutOfCar
        bool m_bRandomise
        CTaskComplexKillCriminal()
        CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aec8`
