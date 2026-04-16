# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexDestroyCar::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e9e74` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexDestroyCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDestroyCar` |
| **Class** | `CTaskComplexDestroyCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x6e9e74` .. `0x6e9fab` |

## Function Metadata

**Comment:**

TaskAttack.cpp:8875
DWARF DIE: eb6fac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDestroyCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e9e74
 * Qualified namespace: CTaskComplexDestroyCar
 * Class / struct (namespace): CTaskComplexDestroyCar
 * Signature: CTask * CreateFirstSubTask(CTaskComplexDestroyCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexDestroyCar * | CTaskComplexDestroyCar
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int * | int
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:8875
   DWARF DIE: eb6fac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDestroyCar * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexDestroyCar::CreateFirstSubTask(CTaskComplexDestroyCar *this,CPed *pPed)

{
  undefined8 uVar1;
  uint32 uVar2;
  bool bVar3;
  CTaskComplexLeaveCar *this_00;
  int *ppAddress;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTask * pFirstSubTask@[???]
                       Unresolved local var: float fDistanceToTarget@[???] */
  this->m_bNewTarget = false;
  if (this->m_pTargetVehicle == (CVehicle *)0x0) {
    this_00 = (CTaskComplexLeaveCar *)0x0;
  }
  else if ((pPed->m_pMyVehicle == (CVehicle *)0x0) || (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) {
    bVar3 = CWeapon::IsTypeMelee(pPed->m_WeaponSlots + pPed->m_nCurrentWeapon);
    if (bVar3) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexDestroyCar * this, int
                       iSubTaskType, CPed * pPed) */
      this_00 = CTask::operator_new(0x48);
      this_01 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskComplexDestroyCarMelee(CTaskComplexDestroyCarMelee *
                       this, CVehicle * pTargetVehicle) */
      CTaskComplex::CTaskComplex(&this_00->super_CTaskComplex);
      *(undefined2 *)&this_00->m_pTargetVehicle = 0;
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexDestroyCarMelee_00933f50;
      ppAddress = &this_00->m_iTargetDoor;
      *(CVehicle **)ppAddress = this_01;
      this_00->m_dieAnim = ANIM_STD_WALK;
      this_00->m_fDieAnimBlendDelta = 0.0;
      this_00->m_fDieAnimSpeed = -NAN;
      this_00->m_bSensibleLeaveCar = false;
      this_00->m_bForceGetOut = false;
      this_00->m_bDie = false;
      *(undefined5 *)&this_00->field_0x2b = 0;
      this_00->m_pTaskUtilityLineUpPedWithCar = (CTaskUtilityLineUpPedWithCar *)0x0;
    }
    else {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexDestroyCar * this, int
                       iSubTaskType, CPed * pPed) */
      this_00 = CTask::operator_new(0x78);
      this_01 = this->m_pTargetVehicle;
      uVar1 = *(undefined8 *)&this->m_nDuckingConditions;
      uVar2 = this->m_nPercentageDuckChance;
                    /* Begin: inline void CTaskComplexDestroyCarArmed(CTaskComplexDestroyCarArmed *
                       this, CVehicle * pTargetVehicle, uint32 nDuckingConditions, uint32
                       nTimeToDuck, uint32 nPercentageDuckChance) */
      CTaskComplex::CTaskComplex(&this_00->super_CTaskComplex);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexDestroyCarArmed_00933fc8;
      ppAddress = &this_00->m_iTargetDoor;
      *(CVehicle **)ppAddress = this_01;
      *(undefined8 *)((long)&this_00[1].super_CTaskComplex.super_CTask.m_pParent + 5) = 0;
      this_00[1].super_CTaskComplex.super_CTask.m_pParent = (CTask *)0x0;
      this_00[1].super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)0x0;
      *(undefined8 *)&this_00->m_bIsInAir = 0;
      this_00->m_fDieAnimBlendDelta = 0.0;
      this_00->m_fDieAnimSpeed = 0.0;
      this_00->m_nDoorFlagsSet = '\0';
      this_00->m_nNumGettingInSet = '\0';
      *(undefined2 *)&this_00->field_0x3a = 0;
      this_00->m_dieAnim = ANIM_STD_WALK;
      this_00->m_pTaskUtilityLineUpPedWithCar = (CTaskUtilityLineUpPedWithCar *)0x0;
      this_00->m_bSensibleLeaveCar = false;
      this_00->m_bForceGetOut = false;
      this_00->m_bDie = false;
      *(undefined5 *)&this_00->field_0x2b = 0;
      *(undefined4 *)&this_00[1].m_pTargetVehicle = 0xffffffff;
      *(undefined8 *)((long)&this_00[1].m_pTargetVehicle + 4) = uVar1;
      this_00[1].m_iDelayTime = uVar2;
    }
    if (this_01 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
    }
  }
  else {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexDestroyCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x50);
    CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,true,false);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e9e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6e9e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e9e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x6e9e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e9e94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6e9e94` | **CBRANCH** | `` | `(ram, 0x6e9f04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6e9e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6e9e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e9e9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x6e9e9c` | **CBRANCH** | `` | `(ram, 0x6e9ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6e9ea0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x6e9ea0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e9ea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000093, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6e9ea4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000068, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x6e9ea4` | **CBRANCH** | `` | `(ram, 0x6e9f0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6e9ea4` | **INT_AND** | `(unique, 0x10000068, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x6e9ea8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x6e9ea8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 18 | `0x6e9ea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e9eb0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e9eb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6e9eb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x6e9eb8` | **CBRANCH** | `` | `(ram, 0x6e9f34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6e9ec0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 24 | `0x6e9ec4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6e9ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e9ecc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000035d, 8)` | Direct function call |
| 27 | `0x6e9ecc` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e9edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000365, 8), (const, 0x0, 2)` | Store value to memory address |
| 29 | `0x6e9edc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e9edc` | **CAST** | `(unique, 0x10000365, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 31 | `0x6e9ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x1000036d, 8)` | Store value to memory address |
| 32 | `0x6e9ee8` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0x933f50, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e9ee8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e9ee8` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6e9ee8` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e9ee8` | **CAST** | `(unique, 0x1000036d, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 37 | `0x6e9eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000375, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 38 | `0x6e9eec` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e9eec` | **CAST** | `(unique, 0x10000375, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 40 | `0x6e9ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x6e9ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e9ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x6e9ef4` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e9ef4` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6e9ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 46 | `0x6e9ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x6e9ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x6e9ef8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e9ef8` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e9ef8` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6e9ef8` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e9ef8` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e9ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x6e9ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x6e9ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8), (const, 0x0, 5)` | Store value to memory address |
| 56 | `0x6e9ef8` | **CAST** | `(unique, 0x1000037d, 8)` | `(unique, 0x100002a5, 8)` | Type cast without changing bit representation |
| 57 | `0x6e9f04` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x6e9f08` | **BRANCH** | `` | `(ram, 0x6e9f98, 1)` | Unconditional jump to target address |
| 59 | `0x6e9f10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 60 | `0x6e9f14` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6e9f14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e9f2c` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 63 | `0x6e9f30` | **BRANCH** | `` | `(ram, 0x6e9f98, 1)` | Unconditional jump to target address |
| 64 | `0x6e9f38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 65 | `0x6e9f3c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 66 | `0x6e9f3c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8)` | Load value from memory address |
| 67 | `0x6e9f3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e9f3c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e9f3c` | **CAST** | `(unique, 0x100002fd, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 70 | `0x6e9f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x6e9f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6e9f48` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000305, 8)` | Direct function call |
| 73 | `0x6e9f48` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e9f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000255, 8), (unique, 0x1000030d, 8)` | Store value to memory address |
| 75 | `0x6e9f64` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0x933fc8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e9f64` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e9f64` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e9f64` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6e9f64` | **CAST** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 80 | `0x6e9f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000315, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 81 | `0x6e9f68` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6e9f68` | **CAST** | `(unique, 0x10000315, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 83 | `0x6e9f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 84 | `0x6e9f6c` | **PTRADD** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6e9f6c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6e9f6c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e9f6c` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000224, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6e9f6c` | **INT_ADD** | `(unique, 0x10000325, 8)` | `(unique, 0x1000031d, 8), (const, 0x5, 8)` | Integer addition |
| 89 | `0x6e9f6c` | **CAST** | `(unique, 0x1000031d, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 90 | `0x6e9f6c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000325, 8)` | Type cast without changing bit representation |
| 91 | `0x6e9f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 92 | `0x6e9f70` | **PTRADD** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6e9f70` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6e9f70` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6e9f70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000234, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6e9f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x0, 8)` | Store value to memory address |
| 97 | `0x6e9f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8), (const, 0x0, 8)` | Store value to memory address |
| 98 | `0x6e9f74` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6e9f74` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6e9f74` | **PTRADD** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6e9f74` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6e9f74` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e9f74` | **CAST** | `(unique, 0x1000032d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 104 | `0x6e9f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x6e9f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x6e9f78` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6e9f78` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6e9f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x6e9f78` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6e9f78` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e9f78` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6e9f78` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6e9f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x6e9f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000335, 8), (const, 0x0, 2)` | Store value to memory address |
| 115 | `0x6e9f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x6e9f78` | **CAST** | `(unique, 0x10000335, 8)` | `(unique, 0x100002cd, 8)` | Type cast without changing bit representation |
| 117 | `0x6e9f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8)` | Store value to memory address |
| 118 | `0x6e9f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 1)` | Store value to memory address |
| 119 | `0x6e9f7c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6e9f7c` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6e9f7c` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6e9f7c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6e9f7c` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6e9f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x6e9f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x6e9f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8), (const, 0x0, 5)` | Store value to memory address |
| 127 | `0x6e9f7c` | **CAST** | `(unique, 0x1000033d, 8)` | `(unique, 0x100002f5, 8)` | Type cast without changing bit representation |
| 128 | `0x6e9f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000345, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 129 | `0x6e9f80` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6e9f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6e9f80` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 132 | `0x6e9f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 133 | `0x6e9f84` | **PTRADD** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6e9f84` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6e9f84` | **INT_ADD** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0x4, 8)` | Integer addition |
| 136 | `0x6e9f84` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 137 | `0x6e9f84` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000355, 8)` | Type cast without changing bit representation |
| 138 | `0x6e9f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 139 | `0x6e9f88` | **PTRADD** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6e9f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001db, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6e9f8c` | **INT_NOTEQUAL** | `(unique, 0x100001fb, 1)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x6e9f8c` | **CBRANCH** | `` | `(ram, 0x6e9f98, 1), (unique, 0x100001fb, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6e9f8c` | **MULTIEQUAL** | `(unique, 0x100001eb, 8)` | `(unique, 0x48400, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6e9f8c` | **MULTIEQUAL** | `(unique, 0x100001f3, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6e9f8c` | **MULTIEQUAL** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6e9f94` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000385, 8), (unique, 0x1000038d, 8)` | Direct function call |
| 147 | `0x6e9f94` | **CAST** | `(unique, 0x10000385, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 148 | `0x6e9f94` | **CAST** | `(unique, 0x1000038d, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 149 | `0x6e9f98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 150 | `0x6e9f98` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100001fc, 8), (unique, 0x100001fc, 8), (register, 0x4000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6e9fa8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000395, 8)` | Return from current function |
| 152 | `0x6e9fa8` | **CAST** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 580 | 603 | 23 |
| pPed | (register, 0x4008, 8) | ? | — | 582 | 600 | 18 |
| uVar1 | (unique, 0x48700, 8) | ? | — | 151 | 199 | 48 |
| bVar3 | (register, 0x4000, 1) | ? | — | 66 | 71 | 5 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 155 | 201 | 46 |
| ppAddress | (unique, 0x100001f3, 8) | ? | — | 627 | 691 | 64 |
| ppAddress | (register, 0x4008, 8) | ? | — | 605 | 676 | 71 |
| ppAddress | (register, 0x4008, 8) | ? | — | 594 | 688 | 94 |
| this_00 | (unique, 0x100001fc, 8) | ? | — | 459 | 629 | 170 |
| this_00 | (register, 0x4000, 8) | ? | — | 206 | 459 | 253 |
| this_00 | (register, 0x4000, 8) | ? | — | 147 | 674 | 527 |
| this_00 | (register, 0x4000, 8) | ? | — | 74 | 685 | 611 |
| this_00 | (register, 0x4098, 8) | ? | — | 118 | 459 | 341 |
| this_00 | (register, 0x4098, 8) | ? | — | 220 | 459 | 239 |
| this_01 | (unique, 0x48400, 8) | ? | — | 149 | 626 | 477 |
| this_01 | (unique, 0x100001eb, 8) | ? | — | 202 | 690 | 488 |
| this_01 | (register, 0x40a0, 8) | ? | — | 76 | 626 | 550 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCar * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppAddress | (unique, 0x100001f3, 8) | 0x6e9f8c | CAST@0x6e9f94 |
| this_00 | (unique, 0x100001fc, 8) | 0x6e9f8c | MULTIEQUAL@0x6e9f98, MULTIEQUAL@0x6e9f98 |
| this_00 | (register, 0x4098, 8) | 0x6e9f98 | COPY@0x6e9f98 |
| this_01 | (unique, 0x100001eb, 8) | 0x6e9f8c | INT_NOTEQUAL@0x6e9f8c, CAST@0x6e9f94 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 81

## Decompiler AST

Nodes: 318 | Edges: 317

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e9e74 | — |
| block_1 | BlockNode | B1 | 0x6e9f04 | — |
| block_2 | BlockNode | B2 | 0x6e9e98 | — |
| block_3 | BlockNode | B3 | 0x6e9ea0 | — |
| block_4 | BlockNode | B4 | 0x6e9ea8 | — |
| block_5 | BlockNode | B5 | 0x6e9f34 | — |
| block_6 | BlockNode | B6 | 0x6e9ebc | — |
| block_7 | BlockNode | B7 | 0x6e9f8c | — |
| block_8 | BlockNode | B8 | 0x6e9f90 | — |
| block_9 | BlockNode | B9 | 0x6e9f0c | — |
| block_10 | BlockNode | B10 | 0x6e9f98 | — |
| stmt_0 | StmtNode | load | 0x6e9e88 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e9e88 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6e9e90 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e9e90 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e9e94 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6e9e94 | 5 |
| expr_11 | ExprNode | None (ram, 0x6e9f04, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6e9e98 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e9e98 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e9e9c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6e9e9c | 9 |
| expr_19 | ExprNode | None (ram, 0x6e9ea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6e9ea0 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e9ea0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000093, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e9ea0 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000093, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e9ea4 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000068, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x6e9ea4 | 14 |
| expr_29 | ExprNode | None (ram, 0x6e9f0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e9ea4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000068, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6e9ea8 | 16 |
| expr_33 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e9ea8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e9ea8 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e9eb0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e9eb0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bb, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_42 | StmtNode | call | 0x6e9eb4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6e9eb8 | 22 |
| expr_45 | ExprNode | None (ram, 0x6e9f34, 1), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6e9ec0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6e9ec4 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e9ec4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6e9ecc | 26 |
| expr_53 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000035d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e9ecc | 27 |
| expr_55 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | store | 0x6e9edc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000365, 8), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e9edc | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e9edc | 30 |
| expr_61 | ExprNode | (unique, 0x10000365, 8) (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6e9ee8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x1000036d, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e9ee8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0x933f50, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e9ee8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e9ee8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e9ee8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e9ee8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6e9eec | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000375, 8), (register, 0x40a0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e9eec | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e9eec | 39 |
| expr_79 | ExprNode | (unique, 0x10000375, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6e9ef0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e9ef0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6e9ef4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e9ef4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e9ef4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6e9ef4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | store | 0x6e9ef8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x6e9ef8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e9ef8 | 48 |
| expr_97 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e9ef8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e9ef8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000295, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e9ef8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e9ef8 | 52 |
| expr_105 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x2b, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6e9ef8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | store | 0x6e9ef8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029d, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | store | 0x6e9ef8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037d, 8), (const, 0x0, 5) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e9ef8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x100002a5, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e9f04 | 57 |
| expr_115 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6e9f08 | 58 |
| expr_117 | ExprNode | None (ram, 0x6e9f98, 1) | — | — |
| stmt_118 | StmtNode | call | 0x6e9f10 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6e9f14 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e9f14 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_124 | StmtNode | call | 0x6e9f2c | 62 |
| expr_125 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_126 | StmtNode | branch | 0x6e9f30 | 63 |
| expr_127 | ExprNode | None (ram, 0x6e9f98, 1) | — | — |
| stmt_128 | StmtNode | call | 0x6e9f38 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6e9f3c | 65 |
| expr_131 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6e9f3c | 66 |
| expr_133 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100002fd, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e9f3c | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e9f3c | 68 |
| expr_137 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e9f3c | 69 |
| expr_139 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x48500, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6e9f40 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e9f40 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | call | 0x6e9f48 | 72 |
| expr_145 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000305, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e9f48 | 73 |
| expr_147 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | store | 0x6e9f64 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000255, 8), (unique, 0x1000030d, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e9f64 | 75 |
| expr_151 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0x933fc8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e9f64 | 76 |
| expr_153 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e9f64 | 77 |
| expr_155 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e9f64 | 78 |
| expr_157 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e9f64 | 79 |
| expr_159 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000073, 8) | — | — |
| stmt_160 | StmtNode | store | 0x6e9f68 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000315, 8), (unique, 0x48400, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e9f68 | 81 |
| expr_163 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e9f68 | 82 |
| expr_165 | ExprNode | (unique, 0x10000315, 8) (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6e9f6c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e9f6c | 84 |
| expr_169 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e9f6c | 85 |
| expr_171 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e9f6c | 86 |
| expr_173 | ExprNode | (unique, 0x10000224, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e9f6c | 87 |
| expr_175 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000224, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e9f6c | 88 |
| expr_177 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000031d, 8), (const, 0x5, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e9f6c | 89 |
| expr_179 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e9f6c | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000325, 8) | — | — |
| stmt_182 | StmtNode | store | 0x6e9f70 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e9f70 | 92 |
| expr_185 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e9f70 | 93 |
| expr_187 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e9f70 | 94 |
| expr_189 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e9f70 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000234, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | store | 0x6e9f74 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | store | 0x6e9f74 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e9f74 | 98 |
| expr_197 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e9f74 | 99 |
| expr_199 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e9f74 | 100 |
| expr_201 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6e9f74 | 101 |
| expr_203 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e9f74 | 102 |
| expr_205 | ExprNode | (unique, 0x10000275, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e9f74 | 103 |
| expr_207 | ExprNode | (unique, 0x1000032d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_208 | StmtNode | store | 0x6e9f78 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | store | 0x6e9f78 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e9f78 | 106 |
| expr_213 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e9f78 | 107 |
| expr_215 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_216 | StmtNode | store | 0x6e9f78 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b5, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e9f78 | 109 |
| expr_219 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e9f78 | 110 |
| expr_221 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e9f78 | 111 |
| expr_223 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e9f78 | 112 |
| expr_225 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_226 | StmtNode | store | 0x6e9f78 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | store | 0x6e9f78 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000335, 8), (const, 0x0, 2) | — | — |
| stmt_230 | StmtNode | store | 0x6e9f78 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e9f78 | 116 |
| expr_233 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100002cd, 8) | — | — |
| stmt_234 | StmtNode | store | 0x6e9f7c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | store | 0x6e9f7c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e9f7c | 119 |
| expr_239 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e9f7c | 120 |
| expr_241 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e9f7c | 121 |
| expr_243 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e9f7c | 122 |
| expr_245 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e9f7c | 123 |
| expr_247 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4000, 8), (const, 0x2b, 8) | — | — |
| stmt_248 | StmtNode | store | 0x6e9f7c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | store | 0x6e9f7c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ed, 8), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | store | 0x6e9f7c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033d, 8), (const, 0x0, 5) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e9f7c | 127 |
| expr_255 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x100002f5, 8) | — | — |
| stmt_256 | StmtNode | store | 0x6e9f80 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000345, 8), (const, 0xffffffff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e9f80 | 129 |
| expr_259 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e9f80 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b3, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e9f80 | 131 |
| expr_263 | ExprNode | (unique, 0x10000345, 8) (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | store | 0x6e9f84 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e9f84 | 133 |
| expr_267 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e9f84 | 134 |
| expr_269 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e9f84 | 135 |
| expr_271 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e9f84 | 136 |
| expr_273 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e9f84 | 137 |
| expr_275 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000355, 8) | — | — |
| stmt_276 | StmtNode | store | 0x6e9f88 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e9f88 | 139 |
| expr_279 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e9f88 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001db, 8), (const, 0x24, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e9f8c | 141 |
| expr_283 | ExprNode | (unique, 0x100001fb, 1) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x6e9f8c | 142 |
| expr_285 | ExprNode | None (ram, 0x6e9f98, 1), (unique, 0x100001fb, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e9f8c | 143 |
| expr_287 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x48400, 8), (register, 0x40a0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e9f8c | 144 |
| expr_289 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e9f8c | 145 |
| expr_291 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | call | 0x6e9f94 | 146 |
| expr_293 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000385, 8), (unique, 0x1000038d, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e9f94 | 147 |
| expr_295 | ExprNode | (unique, 0x10000385, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e9f94 | 148 |
| expr_297 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e9f98 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e9f98 | 150 |
| expr_301 | ExprNode | (register, 0x4098, 8) (unique, 0x100001fc, 8), (unique, 0x100001fc, 8), (regi... | — | — |
| stmt_302 | StmtNode | return | 0x6e9fa8 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (unique, 0x10000395, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e9fa8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e9e88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6e9e88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6e9e90 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x6e9e90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6e9e94 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e9e94 | if ((unique, 0x31600, 1)) goto (ram, 0x6e9f04, 1) |  | (ram, 0x6e9f04, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6e9e98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6e9e98 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 8 | 0x6e9e9c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e9e9c | if ((unique, 0x31600, 1)) goto (ram, 0x6e9ea8, 1) |  | (ram, 0x6e9ea8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6e9ea0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x6e9ea0 | (unique, 0x10000093, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000093, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 12 | 0x6e9ea0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000093, 8), (const, 0x1, 8) | inferred |
| 13 | 0x6e9ea4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000068, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000068, 1), (const, 0x0, 1) | inferred |
| 14 | 0x6e9ea4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e9f0c, 1) |  | (ram, 0x6e9f0c, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x6e9ea4 | (unique, 0x10000068, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000068, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 16 | 0x6e9ea8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x6e9ea8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 18 | 0x6e9ea8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 19 | 0x6e9eb0 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100000bb, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 20 | 0x6e9eb0 | (unique, 0x23700, 8) = ptradd((unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6e9eb4 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x6e9eb8 | if ((register, 0x4000, 1)) goto (ram, 0x6e9f34, 1) |  | (ram, 0x6e9f34, 1), (register, 0x4000, 1) | inferred |
| 23 | 0x6e9ec0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 24 | 0x6e9ec4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6e9ec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6e9ecc | (ram, 0x329ba0, 8)((unique, 0x1000035d, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000035d, 8) | inferred |
| 27 | 0x6e9ecc | (unique, 0x1000035d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x6e9edc | *((unique, 0x10000365, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000365, 8), (const, 0x0, 2) | exact |
| 29 | 0x6e9edc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x6e9edc | (unique, 0x10000365, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000365, 8) | (unique, 0xbe00, 8) | inferred |
| 31 | 0x6e9ee8 | *((unique, 0x1000024d, 8)) = (unique, 0x1000036d, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x1000036d, 8) | exact |
| 32 | 0x6e9ee8 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0x933f50, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0x933f50, 8) | inferred |
| 33 | 0x6e9ee8 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6e9ee8 | (unique, 0x10000214, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6e9ee8 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6e9ee8 | (unique, 0x1000036d, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x1000036d, 8) | (unique, 0x1000006b, 8) | inferred |
| 37 | 0x6e9eec | *((unique, 0x10000375, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000375, 8), (register, 0x40a0, 8) | exact |
| 38 | 0x6e9eec | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x6e9eec | (unique, 0x10000375, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000375, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x6e9ef0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 41 | 0x6e9ef0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 42 | 0x6e9ef4 | *((unique, 0x1000027d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 4) | exact |
| 43 | 0x6e9ef4 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 44 | 0x6e9ef4 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 45 | 0x6e9ef4 | *((unique, 0x10000285, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0xffffffff, 4) | exact |
| 46 | 0x6e9ef8 | *((unique, 0x1000028d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0x0, 1) | exact |
| 47 | 0x6e9ef8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 48 | 0x6e9ef8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 49 | 0x6e9ef8 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 50 | 0x6e9ef8 | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 51 | 0x6e9ef8 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 52 | 0x6e9ef8 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 53 | 0x6e9ef8 | *((unique, 0x10000295, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 1) | exact |
| 54 | 0x6e9ef8 | *((unique, 0x1000029d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000029d, 8), (const, 0x0, 1) | exact |
| 55 | 0x6e9ef8 | *((unique, 0x1000037d, 8)) = (const, 0x0, 5) |  | (const, 0x1b1, 4), (unique, 0x1000037d, 8), (const, 0x0, 5) | exact |
| 56 | 0x6e9ef8 | (unique, 0x1000037d, 8) = cast((unique, 0x100002a5, 8)) | (unique, 0x1000037d, 8) | (unique, 0x100002a5, 8) | inferred |
| 57 | 0x6e9f04 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x6e9f08 | branch((ram, 0x6e9f98, 1)) |  | (ram, 0x6e9f98, 1) | inferred |
| 59 | 0x6e9f10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 60 | 0x6e9f14 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6e9f14 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 62 | 0x6e9f2c | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 63 | 0x6e9f30 | branch((ram, 0x6e9f98, 1)) |  | (ram, 0x6e9f98, 1) | inferred |
| 64 | 0x6e9f38 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 65 | 0x6e9f3c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 66 | 0x6e9f3c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100002fd, 8) | exact |
| 67 | 0x6e9f3c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x6e9f3c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 69 | 0x6e9f3c | (unique, 0x100002fd, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100002fd, 8) | (unique, 0x48500, 8) | inferred |
| 70 | 0x6e9f40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x6e9f40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 72 | 0x6e9f48 | (ram, 0x329ba0, 8)((unique, 0x10000305, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000305, 8) | inferred |
| 73 | 0x6e9f48 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x6e9f64 | *((unique, 0x10000255, 8)) = (unique, 0x1000030d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000255, 8), (unique, 0x1000030d, 8) | exact |
| 75 | 0x6e9f64 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0x933fc8, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0x933fc8, 8) | inferred |
| 76 | 0x6e9f64 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6e9f64 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6e9f64 | (unique, 0x10000255, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6e9f64 | (unique, 0x1000030d, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000073, 8) | inferred |
| 80 | 0x6e9f68 | *((unique, 0x10000315, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000315, 8), (unique, 0x48400, 8) | exact |
| 81 | 0x6e9f68 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 82 | 0x6e9f68 | (unique, 0x10000315, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000315, 8) | (register, 0x4008, 8) | inferred |
| 83 | 0x6e9f6c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 84 | 0x6e9f6c | (unique, 0x1000014b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 85 | 0x6e9f6c | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6e9f6c | (unique, 0x10000224, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6e9f6c | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x8, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000224, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6e9f6c | (unique, 0x10000325, 8) = (unique, 0x1000031d, 8) + (const, 0x5, 8) | (unique, 0x10000325, 8) | (unique, 0x1000031d, 8), (const, 0x5, 8) | exact |
| 89 | 0x6e9f6c | (unique, 0x1000031d, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0x1000031d, 8) | (unique, 0x1000025d, 8) | inferred |
| 90 | 0x6e9f6c | (unique, 0xcb00, 8) = cast((unique, 0x10000325, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000325, 8) | inferred |
| 91 | 0x6e9f70 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 92 | 0x6e9f70 | (unique, 0x10000163, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 93 | 0x6e9f70 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6e9f70 | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6e9f70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000234, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6e9f74 | *((unique, 0x10000275, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x0, 8) | exact |
| 97 | 0x6e9f74 | *((unique, 0x1000032d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000032d, 8), (const, 0x0, 8) | exact |
| 98 | 0x6e9f74 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 99 | 0x6e9f74 | (unique, 0x10000183, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6e9f74 | (unique, 0x10000048, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 101 | 0x6e9f74 | (unique, 0x10000244, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6e9f74 | (unique, 0x10000275, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6e9f74 | (unique, 0x1000032d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000032d, 8) | (unique, 0xcb00, 8) | inferred |
| 104 | 0x6e9f78 | *((unique, 0x100002ad, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 4) | exact |
| 105 | 0x6e9f78 | *((unique, 0x100002bd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 1) | exact |
| 106 | 0x6e9f78 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 107 | 0x6e9f78 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 108 | 0x6e9f78 | *((unique, 0x100002b5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b5, 8), (const, 0x0, 4) | exact |
| 109 | 0x6e9f78 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 110 | 0x6e9f78 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 111 | 0x6e9f78 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 112 | 0x6e9f78 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 113 | 0x6e9f78 | *((unique, 0x100002c5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 1) | exact |
| 114 | 0x6e9f78 | *((unique, 0x10000335, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000335, 8), (const, 0x0, 2) | exact |
| 115 | 0x6e9f78 | *((unique, 0x100002d5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 4) | exact |
| 116 | 0x6e9f78 | (unique, 0x10000335, 8) = cast((unique, 0x100002cd, 8)) | (unique, 0x10000335, 8) | (unique, 0x100002cd, 8) | inferred |
| 117 | 0x6e9f7c | *((unique, 0x10000058, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8) | exact |
| 118 | 0x6e9f7c | *((unique, 0x100002dd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 1) | exact |
| 119 | 0x6e9f7c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 120 | 0x6e9f7c | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 121 | 0x6e9f7c | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 122 | 0x6e9f7c | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 123 | 0x6e9f7c | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 124 | 0x6e9f7c | *((unique, 0x100002e5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x0, 1) | exact |
| 125 | 0x6e9f7c | *((unique, 0x100002ed, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ed, 8), (const, 0x0, 1) | exact |
| 126 | 0x6e9f7c | *((unique, 0x1000033d, 8)) = (const, 0x0, 5) |  | (const, 0x1b1, 4), (unique, 0x1000033d, 8), (const, 0x0, 5) | exact |
| 127 | 0x6e9f7c | (unique, 0x1000033d, 8) = cast((unique, 0x100002f5, 8)) | (unique, 0x1000033d, 8) | (unique, 0x100002f5, 8) | inferred |
| 128 | 0x6e9f80 | *((unique, 0x10000345, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000345, 8), (const, 0xffffffff, 4) | exact |
| 129 | 0x6e9f80 | (unique, 0x100001b3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 130 | 0x6e9f80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b3, 8), (const, 0x18, 8) | inferred |
| 131 | 0x6e9f80 | (unique, 0x10000345, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000345, 8) | (unique, 0xc000, 8) | inferred |
| 132 | 0x6e9f84 | *((unique, 0xcb00, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48700, 8) | exact |
| 133 | 0x6e9f84 | (unique, 0x100001c3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 134 | 0x6e9f84 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x18, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x18, 8) | inferred |
| 135 | 0x6e9f84 | (unique, 0x10000355, 8) = (unique, 0x1000034d, 8) + (const, 0x4, 8) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0x4, 8) | exact |
| 136 | 0x6e9f84 | (unique, 0x1000034d, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0x1000034d, 8) | (unique, 0x100001cb, 8) | inferred |
| 137 | 0x6e9f84 | (unique, 0xcb00, 8) = cast((unique, 0x10000355, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000355, 8) | inferred |
| 138 | 0x6e9f88 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 139 | 0x6e9f88 | (unique, 0x100001db, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 140 | 0x6e9f88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100001db, 8), (const, 0x24, 8) | inferred |
| 141 | 0x6e9f8c | (unique, 0x100001fb, 1) = int_notequal((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 1) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6e9f8c | if ((unique, 0x100001fb, 1)) goto (ram, 0x6e9f98, 1) |  | (ram, 0x6e9f98, 1), (unique, 0x100001fb, 1) | inferred |
| 143 | 0x6e9f8c | (unique, 0x100001eb, 8) = phi((unique, 0x48400, 8), (register, 0x40a0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x48400, 8), (register, 0x40a0, 8) | inferred |
| 144 | 0x6e9f8c | (unique, 0x100001f3, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x100001f3, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 145 | 0x6e9f8c | (unique, 0x100001fc, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x6e9f94 | (ram, 0x325aa0, 8)((unique, 0x10000385, 8), (unique, 0x1000038d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000385, 8), (unique, 0x1000038d, 8) | inferred |
| 147 | 0x6e9f94 | (unique, 0x10000385, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0x10000385, 8) | (unique, 0x100001eb, 8) | inferred |
| 148 | 0x6e9f94 | (unique, 0x1000038d, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0x1000038d, 8) | (unique, 0x100001f3, 8) | inferred |
| 149 | 0x6e9f98 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 150 | 0x6e9f98 | (register, 0x4098, 8) = phi((unique, 0x100001fc, 8), (unique, 0x100001fc, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x100001fc, 8), (unique, 0x100001fc, 8), (register, 0x4000... | inferred |
| 151 | 0x6e9fa8 | return (unique, 0x10000395, 8) |  | (const, 0x0, 8), (unique, 0x10000395, 8) | inferred |
| 152 | 0x6e9fa8 | (unique, 0x10000395, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9e74\n0x6e9e94"]
    BB1["Block 1\n0x6e9f04\n0x6e9f08"]
    BB2["Block 2\n0x6e9e98\n0x6e9e9c"]
    BB3["Block 3\n0x6e9ea0\n0x6e9ea4"]
    BB4["Block 4\n0x6e9ea8\n0x6e9eb8"]
    BB5["Block 5\n0x6e9f34\n0x6e9f8c"]
    BB6["Block 6\n0x6e9ebc\n0x6e9efc"]
    BB7["Block 7\n0x6e9f8c\n0x6e9f8c"]
    BB8["Block 8\n0x6e9f90\n0x6e9f94"]
    BB9["Block 9\n0x6e9f0c\n0x6e9f30"]
    BB10["Block 10\n0x6e9f98\n0x6e9fa8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e9e74 | 0x6e9e94 | 0 | 2 |
| 1 | 0x6e9f04 | 0x6e9f08 | 1 | 1 |
| 2 | 0x6e9e98 | 0x6e9e9c | 1 | 2 |
| 3 | 0x6e9ea0 | 0x6e9ea4 | 1 | 2 |
| 4 | 0x6e9ea8 | 0x6e9eb8 | 2 | 2 |
| 5 | 0x6e9f34 | 0x6e9f8c | 1 | 1 |
| 6 | 0x6e9ebc | 0x6e9efc | 1 | 1 |
| 7 | 0x6e9f8c | 0x6e9f8c | 2 | 2 |
| 8 | 0x6e9f90 | 0x6e9f94 | 1 | 1 |
| 9 | 0x6e9f0c | 0x6e9f30 | 1 | 1 |
| 10 | 0x6e9f98 | 0x6e9fa8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9e74\n0x6e9e97"]
    BB1["Block 1\n0x6e9e98\n0x6e9e9f"]
    BB2["Block 2\n0x6e9ea0\n0x6e9ea7"]
    BB3["Block 3\n0x6e9ea8\n0x6e9ebb"]
    BB4["Block 4\n0x6e9ebc\n0x6e9eff"]
    BB5["Block 5\n0x6e9f00\n0x6e9f03"]
    BB6["Block 6\n0x6e9f04\n0x6e9f0b"]
    BB7["Block 7\n0x6e9f0c\n0x6e9f33"]
    BB8["Block 8\n0x6e9f34\n0x6e9f8f"]
    BB9["Block 9\n0x6e9f90\n0x6e9f97"]
    BB10["Block 10\n0x6e9f98\n0x6e9fab"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e9e74 | 0x6e9e97 | 9 |
| 1 | 0x6e9e98 | 0x6e9e9f | 2 |
| 2 | 0x6e9ea0 | 0x6e9ea7 | 2 |
| 3 | 0x6e9ea8 | 0x6e9ebb | 5 |
| 4 | 0x6e9ebc | 0x6e9eff | 17 |
| 5 | 0x6e9f00 | 0x6e9f03 | 1 |
| 6 | 0x6e9f04 | 0x6e9f0b | 2 |
| 7 | 0x6e9f0c | 0x6e9f33 | 10 |
| 8 | 0x6e9f34 | 0x6e9f8f | 23 |
| 9 | 0x6e9f90 | 0x6e9f97 | 2 |
| 10 | 0x6e9f98 | 0x6e9fab | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 3 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000365, 8) |
| global_write | addr: (unique, 0x1000024d, 8) |
| global_write | addr: (unique, 0x10000375, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000027d, 8) |
| global_write | addr: (unique, 0x10000285, 8) |
| global_write | addr: (unique, 0x1000028d, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000295, 8) |
| global_write | addr: (unique, 0x1000029d, 8) |
| global_write | addr: (unique, 0x1000037d, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000255, 8) |
| global_write | addr: (unique, 0x10000315, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000275, 8) |
| global_write | addr: (unique, 0x1000032d, 8) |
| global_write | addr: (unique, 0x100002ad, 8) |
| global_write | addr: (unique, 0x100002bd, 8) |
| global_write | addr: (unique, 0x100002b5, 8) |
| global_write | addr: (unique, 0x100002c5, 8) |
| global_write | addr: (unique, 0x10000335, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsTypeMelee_callee["IsTypeMelee"]
    CreateFirstSubTask -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateFirstSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6e9eb4` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x6e9ec0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e9ecc` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x6e9f10` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x6e9f2c` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x6e9f38` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e9f48` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e9f94` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f0f8` | — | — | INDIRECTION | No | Yes |
| `0x8ebf48` | — | — | DATA | No | Yes |
| `0x933f30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDestroyCar::CreateFirstSubTask | CTaskComplexDestroyCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDestroyCar`

```mermaid
classDiagram
    class CTaskComplexDestroyCar {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        uint32 m_nDuckingConditions
        uint32 m_nTimeToDuck
        CreateTask()
        CTaskComplexDestroyCar()
        CreateTask()
        CTaskComplexDestroyCar()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ec8`
