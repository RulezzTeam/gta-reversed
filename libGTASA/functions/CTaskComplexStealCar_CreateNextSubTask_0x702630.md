# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexStealCar::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x702630` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexStealCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexStealCar` |
| **Class** | `CTaskComplexStealCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x702630` .. `0x7027db` |

## Function Metadata

**Comment:**

TaskCar.cpp:4596
DWARF DIE: f032ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexStealCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x702630
 * Qualified namespace: CTaskComplexStealCar
 * Class / struct (namespace): CTaskComplexStealCar
 * Signature: CTask * CreateNextSubTask(CTaskComplexStealCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleSetPedAsAutoDriver @ 0x322e20 | CTaskSimpleSetPedAsAutoDriver
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskSimpleSetPedAsAutoDriver * | CTaskSimpleSetPedAsAutoDriver
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexStealCar * | CTaskComplexStealCar
 * TYPE: undefined1 * | undefined1
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4596
   DWARF DIE: f032ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexStealCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexStealCar::CreateNextSubTask(CTaskComplexStealCar *this,CPed *pPed)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  CTaskSimpleSetPedAsAutoDriver *this_00;
  CTaskComplex *this_01;
  CVehicle *this_02;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  if (this->m_pTargetVehicle != (CVehicle *)0x0) {
    iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar3 == 0x33b) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexStealCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_01 = CTask::operator_new(0x48);
      this_02 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionFleeScene(CTaskComplexCarDriveMissionFleeScene *
                       this, CVehicle * pVehicle)
                       Begin: inline void CTaskComplexCarDriveMission(CTaskComplexCarDriveMission *
                       this, CVehicle * pVehicle, CEntity * pTargetEntity, int iMission, int
                       iDrivingStyle, float fCruiseSpeed)
                       Begin: inline void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle
                       * pVehicle, float fCruiseSpeed, int iDesiredCarModel, int iDrivingStyle) */
      CTaskComplex::CTaskComplex(this_01);
      (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
      this_01[1].super_CTask._vptr_CTask = (_func_int **)this_02;
      this_01[1].super_CTask.m_pParent = (CTask *)0xffffffff42200000;
      *(undefined4 *)&this_01[1].m_pSubTask = 2;
      *(undefined1 *)((long)&this_01[1].m_pSubTask + 4) = 1;
      *(undefined1 *)&this_01[2].super_CTask._vptr_CTask = 0;
      if (this_02 != (CVehicle *)0x0) {
        CEntity::RegisterReference((CEntity *)this_02,(CEntity **)(this_01 + 1));
      }
      this_01[2].super_CTask.m_pParent = (CTask *)0x0;
      *(undefined4 *)&this_01[2].m_pSubTask = 1;
      (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDriveMission_0092eb68;
      if (pPed->m_nPedType != 0x14) {
        return &this_01->super_CTask;
      }
      pPed->m_pMyVehicle->m_nVehicleFlags =
           (CVehicleFlags)((ulong)pPed->m_pMyVehicle->m_nVehicleFlags | 0x8000000000000);
      puVar1 = &(pPed->m_nPedFlags).field_0x8;
      *(ulong *)puVar1 = *(ulong *)puVar1 | 0x80000000000;
      return &this_01->super_CTask;
    }
    if (iVar3 == 0x2d6) {
      if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
        (pPed->m_pMyVehicle->AutoPilot).Mission = '\x01';
        (pPed->m_pMyVehicle->AutoPilot).CruiseSpeed = '\n';
        return (CTask *)0x0;
      }
    }
    else if (((iVar3 == 0x2bd) && (pPed->m_pMyVehicle != (CVehicle *)0x0)) &&
            (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexStealCar * this, int
                       iSubTaskType, CPed * pPed) */
      this_00 = CTask::operator_new(0x18);
      CTaskSimpleSetPedAsAutoDriver::CTaskSimpleSetPedAsAutoDriver(this_00,this->m_pTargetVehicle);
      if (pPed->m_nPedType == 0x14) {
        CPed::Say(pPed,0x92,0,1.0,'\0','\0','\0');
      }
      if (this->m_pOriginalDriver == (CPed *)0x0) {
        return (CTask *)this_00;
      }
      bVar2 = CPed::IsPlayer(this->m_pOriginalDriver);
      if (bVar2) {
        return (CTask *)this_00;
      }
      CPed::Say(this->m_pOriginalDriver,0x91,0,1.0,'\0','\0','\0');
      return (CTask *)this_00;
    }
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x702644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x702644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70264c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x70264c` | **CBRANCH** | `` | `(ram, 0x7027a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x702650` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x702650` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x702650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x702654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 8 | `0x702654` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x702658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x702658` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x70265c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x702660` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x33b, 4)` | Integer equality comparison (==) |
| 13 | `0x702664` | **CBRANCH** | `` | `(ram, 0x7026fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x702668` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d6, 4)` | Integer equality comparison (==) |
| 15 | `0x70266c` | **CBRANCH** | `` | `(ram, 0x70279c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x702670` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bd, 4)` | Integer equality comparison (==) |
| 17 | `0x702674` | **CBRANCH** | `` | `(ram, 0x7027a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x702678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x702678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70267c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x70267c` | **CBRANCH** | `` | `(ram, 0x7027a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x702680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x702680` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x702680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x702684` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000075, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x702684` | **CBRANCH** | `` | `(ram, 0x7027a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x702684` | **INT_AND** | `(unique, 0x10000075, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x70268c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 29 | `0x702690` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x702690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x702698` | **CALL** | `` | `(ram, 0x322e20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 32 | `0x70269c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x70269c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7026a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 35 | `0x7026a4` | **CBRANCH** | `` | `(ram, 0x7026c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7026c4` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x92, 2), (const, ...` | Direct function call |
| 37 | `0x7026c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x7026c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7026cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x7026cc` | **CBRANCH** | `` | `(ram, 0x7027a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7026d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x7026d4` | **CBRANCH** | `` | `(ram, 0x7027a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7026d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x7026d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7026f4` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x91, 2), (const, ...` | Direct function call |
| 46 | `0x702700` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 47 | `0x702704` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x702704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x70270c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x702730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x10000263, 8)` | Store value to memory address |
| 51 | `0x702730` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x702730` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x702730` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x702730` | **CAST** | `(unique, 0x10000263, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 55 | `0x702734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8), (unique, 0x1000026b, 8)` | Store value to memory address |
| 56 | `0x702734` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x702734` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x702734` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x702734` | **CAST** | `(unique, 0x1000026b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 60 | `0x702738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffff42200000, 8)` | Store value to memory address |
| 61 | `0x702738` | **PTRADD** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x702738` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x702738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x70273c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x2, 4)` | Store value to memory address |
| 65 | `0x70273c` | **PTRADD** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x70273c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x70273c` | **CAST** | `(unique, 0x10000273, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 68 | `0x702740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 69 | `0x702740` | **PTRADD** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x702740` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x702740` | **INT_ADD** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0x4, 8)` | Integer addition |
| 72 | `0x702740` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 73 | `0x702740` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000283, 8)` | Type cast without changing bit representation |
| 74 | `0x702744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x702744` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x702744` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x702744` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x702744` | **CAST** | `(unique, 0x1000028b, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 79 | `0x702748` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x702748` | **CBRANCH** | `` | `(ram, 0x702754, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x702750` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000293, 8), (unique, 0x1000029b, 8)` | Direct function call |
| 82 | `0x702750` | **CAST** | `(unique, 0x10000293, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 83 | `0x702750` | **CAST** | `(unique, 0x1000029b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 84 | `0x702754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x702754` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x702754` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x702754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x702758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x1, 4)` | Store value to memory address |
| 89 | `0x702758` | **PTRADD** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x702758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000170, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x702758` | **CAST** | `(unique, 0x100002a3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 92 | `0x702768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (unique, 0x100002ab, 8)` | Store value to memory address |
| 93 | `0x702768` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0x92eb68, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x702768` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x702768` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x702768` | **CAST** | `(unique, 0x100002ab, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 97 | `0x70276c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x70276c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x702770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| 100 | `0x702774` | **CBRANCH** | `` | `(ram, 0x7027a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x702778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x702778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x70277c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x70277c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x702780` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100002b3, 8), (const, 0x8000000000000, 8)` | Bitwise OR |
| 106 | `0x702780` | **CAST** | `(unique, 0x100002b3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 107 | `0x702784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002bb, 8)` | Store value to memory address |
| 108 | `0x702784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x702784` | **CAST** | `(unique, 0x100002bb, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 110 | `0x702788` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x702788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x70278c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8)` | Load value from memory address |
| 113 | `0x70278c` | **CAST** | `(unique, 0x100002c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x702790` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x80000000000, 8)` | Bitwise OR |
| 115 | `0x702794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8), (register, 0x4048, 8)` | Store value to memory address |
| 116 | `0x702794` | **CAST** | `(unique, 0x100002cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x70279c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x70279c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x70279c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7027a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000076, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x7027a0` | **CBRANCH** | `` | `(ram, 0x7027bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7027a0` | **INT_AND** | `(unique, 0x10000076, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 123 | `0x7027a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 124 | `0x7027a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 125 | `0x7027a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 126 | `0x7027a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x7027a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 128 | `0x7027a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 129 | `0x7027a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 130 | `0x7027b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 131 | `0x7027b8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002d3, 8)` | Return from current function |
| 132 | `0x7027b8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002db, 8)` | Return from current function |
| 133 | `0x7027b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 134 | `0x7027b8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002e3, 8)` | Return from current function |
| 135 | `0x7027b8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002eb, 8)` | Return from current function |
| 136 | `0x7027b8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002f3, 8)` | Return from current function |
| 137 | `0x7027b8` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x7027b8` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x7027b8` | **CAST** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 140 | `0x7027b8` | **CAST** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 141 | `0x7027b8` | **CAST** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x7027bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x7027bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7027c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 145 | `0x7027c8` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7027c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d0, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7027cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x7027cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7027d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 150 | `0x7027d4` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7027d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 133 | 138 | 5 |
| iVar3 | (register, 0x4000, 4) | ? | — | 39 | 67 | 28 |
| this_00 | (register, 0x4000, 8) | ? | — | 90 | 841 | 751 |
| this_01 | (register, 0x4000, 8) | ? | — | 205 | 875 | 670 |
| this | (register, 0x4000, 8) | ? | — | 845 | 856 | 11 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 902 | 919 | 17 |
| this_02 | (register, 0x40a8, 8) | ? | — | 207 | 912 | 705 |
| pPed | (register, 0x4008, 8) | ? | — | 127 | 887 | 760 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexStealCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimpleSetPedAsAutoDriver * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this | CTaskComplexStealCar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 47

## Decompiler AST

Nodes: 326 | Edges: 325

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x702630 | — |
| block_1 | BlockNode | B1 | 0x702650 | — |
| block_2 | BlockNode | B2 | 0x7026fc | — |
| block_3 | BlockNode | B3 | 0x70274c | — |
| block_4 | BlockNode | B4 | 0x702754 | — |
| block_5 | BlockNode | B5 | 0x702778 | — |
| block_6 | BlockNode | B6 | 0x7027a8 | — |
| block_7 | BlockNode | B7 | 0x702668 | — |
| block_8 | BlockNode | B8 | 0x70279c | — |
| block_9 | BlockNode | B9 | 0x7027a8 | — |
| block_10 | BlockNode | B10 | 0x702670 | — |
| block_11 | BlockNode | B11 | 0x702678 | — |
| block_12 | BlockNode | B12 | 0x702680 | — |
| block_13 | BlockNode | B13 | 0x702688 | — |
| block_14 | BlockNode | B14 | 0x7026a8 | — |
| block_15 | BlockNode | B15 | 0x7026c8 | — |
| block_16 | BlockNode | B16 | 0x7026d0 | — |
| block_17 | BlockNode | B17 | 0x7026d8 | — |
| block_18 | BlockNode | B18 | 0x7027a8 | — |
| block_19 | BlockNode | B19 | 0x7027a8 | — |
| block_20 | BlockNode | B20 | 0x7027a4 | — |
| stmt_0 | StmtNode | load | 0x702644 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x702644 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70264c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x70264c | 3 |
| expr_7 | ExprNode | None (ram, 0x7027a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x702650 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x702650 | 5 |
| expr_11 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x702650 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x702654 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x702654 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x702658 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x702658 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x70265c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x702660 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x33b, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x702664 | 13 |
| expr_27 | ExprNode | None (ram, 0x7026fc, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x702668 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2d6, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x70266c | 15 |
| expr_31 | ExprNode | None (ram, 0x70279c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x702670 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bd, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x702674 | 17 |
| expr_35 | ExprNode | None (ram, 0x7027a4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x702678 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x702678 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70267c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x70267c | 21 |
| expr_43 | ExprNode | None (ram, 0x7027a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x702680 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x702680 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x702680 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b8, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x702684 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000075, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x702684 | 26 |
| expr_53 | ExprNode | None (ram, 0x7027a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x702684 | 27 |
| expr_55 | ExprNode | (unique, 0x10000075, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | call | 0x70268c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | load | 0x702690 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x702690 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | call | 0x702698 | 31 |
| expr_63 | ExprNode | None (ram, 0x322e20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | load | 0x70269c | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70269c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7026a0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7026a4 | 35 |
| expr_71 | ExprNode | None (ram, 0x7026c8, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | call | 0x7026c4 | 36 |
| expr_73 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x92, 2), (const, 0x0... | — | — |
| stmt_74 | StmtNode | load | 0x7026c8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7026c8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7026cc | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x7026cc | 40 |
| expr_81 | ExprNode | None (ram, 0x7027a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x7026d0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x7026d4 | 42 |
| expr_85 | ExprNode | None (ram, 0x7027a8, 1), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | load | 0x7026d8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7026d8 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7026f4 | 45 |
| expr_91 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x91, 2), (const, 0x0... | — | — |
| stmt_92 | StmtNode | call | 0x702700 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_94 | StmtNode | load | 0x702704 | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x702704 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | call | 0x70270c | 49 |
| expr_99 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | store | 0x702730 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x10000263, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x702730 | 51 |
| expr_103 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x702730 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x702730 | 53 |
| expr_107 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x702730 | 54 |
| expr_109 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000088, 8) | — | — |
| stmt_110 | StmtNode | store | 0x702734 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021b, 8), (unique, 0x1000026b, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x702734 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x702734 | 57 |
| expr_115 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x702734 | 58 |
| expr_117 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x702734 | 59 |
| expr_119 | ExprNode | (unique, 0x1000026b, 8) (register, 0x40a8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x702738 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffff42200000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x702738 | 61 |
| expr_123 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x702738 | 62 |
| expr_125 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x702738 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x70273c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x70273c | 65 |
| expr_131 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70273c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70273c | 67 |
| expr_135 | ExprNode | (unique, 0x10000273, 8) (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | store | 0x702740 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x702740 | 69 |
| expr_139 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x702740 | 70 |
| expr_141 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x702740 | 71 |
| expr_143 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x702740 | 72 |
| expr_145 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000138, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x702740 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000283, 8) | — | — |
| stmt_148 | StmtNode | store | 0x702744 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x702744 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x702744 | 76 |
| expr_153 | ExprNode | (unique, 0x10000150, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x702744 | 77 |
| expr_155 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x702744 | 78 |
| expr_157 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x702748 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x702748 | 80 |
| expr_161 | ExprNode | None (ram, 0x702754, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | call | 0x702750 | 81 |
| expr_163 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000293, 8), (unique, 0x1000029b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x702750 | 82 |
| expr_165 | ExprNode | (unique, 0x10000293, 8) (register, 0x40a8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x702750 | 83 |
| expr_167 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | store | 0x702754 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x702754 | 85 |
| expr_171 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x702754 | 86 |
| expr_173 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x702754 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | store | 0x702758 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x702758 | 89 |
| expr_179 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x702758 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000170, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x702758 | 91 |
| expr_183 | ExprNode | (unique, 0x100002a3, 8) (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | store | 0x702768 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (unique, 0x100002ab, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x702768 | 93 |
| expr_187 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0x92eb68, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x702768 | 94 |
| expr_189 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x702768 | 95 |
| expr_191 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x702768 | 96 |
| expr_193 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x10000080, 8) | — | — |
| stmt_194 | StmtNode | load | 0x70276c | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x70276c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x702770 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x702774 | 100 |
| expr_201 | ExprNode | None (ram, 0x7027a8, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | load | 0x702778 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x702778 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_206 | StmtNode | load | 0x70277c | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x70277c | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x702780 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (unique, 0x100002b3, 8), (const, 0x8000000000000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x702780 | 106 |
| expr_213 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4048, 8) | — | — |
| stmt_214 | StmtNode | store | 0x702784 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002bb, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x702784 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x702784 | 109 |
| expr_219 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4048, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x702788 | 110 |
| expr_221 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x702788 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | load | 0x70278c | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002c3, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x70278c | 113 |
| expr_227 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x702790 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x80000000000, 8) | — | — |
| stmt_230 | StmtNode | store | 0x702794 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cb, 8), (register, 0x4048, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x702794 | 116 |
| expr_233 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | load | 0x70279c | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x70279c | 118 |
| expr_237 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x70279c | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b8, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7027a0 | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000076, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x7027a0 | 121 |
| expr_243 | ExprNode | None (ram, 0x7027bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7027a0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000076, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7027a8 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7027a8 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7027a8 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7027a8 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7027a8 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7027a8 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7027a8 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | return | 0x7027b8 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | return | 0x7027b8 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (unique, 0x100002d3, 8) | — | — |
| stmt_264 | StmtNode | return | 0x7027b8 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (unique, 0x100002db, 8) | — | — |
| stmt_266 | StmtNode | return | 0x7027b8 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | return | 0x7027b8 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (unique, 0x100002e3, 8) | — | — |
| stmt_270 | StmtNode | return | 0x7027b8 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (unique, 0x100002eb, 8) | — | — |
| stmt_272 | StmtNode | return | 0x7027b8 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (unique, 0x100002f3, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7027b8 | 137 |
| expr_275 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7027b8 | 138 |
| expr_277 | ExprNode | (unique, 0x100002db, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7027b8 | 139 |
| expr_279 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7027b8 | 140 |
| expr_281 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7027b8 | 141 |
| expr_283 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | load | 0x7027bc | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7027bc | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_288 | StmtNode | store | 0x7027c8 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7027c8 | 145 |
| expr_291 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7027c8 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d0, 8), (const, 0x2a, 8) | — | — |
| stmt_294 | StmtNode | load | 0x7027cc | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7027cc | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_298 | StmtNode | store | 0x7027d4 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7027d4 | 150 |
| expr_301 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7027d4 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e8, 8), (const, 0x40, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x702644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x702644 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x70264c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70264c | if ((unique, 0x31600, 1)) goto (ram, 0x7027a4, 1) |  | (ram, 0x7027a4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x702650 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x702650 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x702650 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x10, 8) | inferred |
| 7 | 0x702654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 8 | 0x702654 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x702658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x702658 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x70265c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x702660 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x33b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x33b, 4) | inferred |
| 13 | 0x702664 | if ((register, 0x108, 1)) goto (ram, 0x7026fc, 1) |  | (ram, 0x7026fc, 1), (register, 0x108, 1) | inferred |
| 14 | 0x702668 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2d6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2d6, 4) | inferred |
| 15 | 0x70266c | if ((register, 0x108, 1)) goto (ram, 0x70279c, 1) |  | (ram, 0x70279c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x702670 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bd, 4) | inferred |
| 17 | 0x702674 | if ((register, 0x108, 1)) goto (ram, 0x7027a4, 1) |  | (ram, 0x7027a4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x702678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x702678 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 20 | 0x70267c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70267c | if ((unique, 0x31600, 1)) goto (ram, 0x7027a4, 1) |  | (ram, 0x7027a4, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x702680 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x702680 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 24 | 0x702680 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b8, 8), (const, 0x1, 8) | inferred |
| 25 | 0x702684 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000075, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000075, 1), (const, 0x0, 1) | inferred |
| 26 | 0x702684 | if ((unique, 0x30c00, 1)) goto (ram, 0x7027a4, 1) |  | (ram, 0x7027a4, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x702684 | (unique, 0x10000075, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000075, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 28 | 0x70268c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 29 | 0x702690 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x702690 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x702698 | (ram, 0x322e20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x322e20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x70269c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x70269c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 34 | 0x7026a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 35 | 0x7026a4 | if ((register, 0x108, 1)) goto (ram, 0x7026c8, 1) |  | (ram, 0x7026c8, 1), (register, 0x108, 1) | inferred |
| 36 | 0x7026c4 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x92, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x92, 2), (const... | inferred |
| 37 | 0x7026c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x7026c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 39 | 0x7026cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7026cc | if ((unique, 0x31600, 1)) goto (ram, 0x7027a8, 1) |  | (ram, 0x7027a8, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x7026d0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x7026d4 | if ((register, 0x4000, 1)) goto (ram, 0x7027a8, 1) |  | (ram, 0x7027a8, 1), (register, 0x4000, 1) | inferred |
| 43 | 0x7026d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x7026d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 45 | 0x7026f4 | (ram, 0x325d10, 8)((register, 0x4000, 8), (const, 0x91, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x91, 2), (const... | inferred |
| 46 | 0x702700 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 47 | 0x702704 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x702704 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x70270c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x702730 | *((unique, 0x10000213, 8)) = (unique, 0x10000263, 8) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x10000263, 8) | exact |
| 51 | 0x702730 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 52 | 0x702730 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x702730 | (unique, 0x10000213, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x702730 | (unique, 0x10000263, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000088, 8) | inferred |
| 55 | 0x702734 | *((unique, 0x1000021b, 8)) = (unique, 0x1000026b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021b, 8), (unique, 0x1000026b, 8) | exact |
| 56 | 0x702734 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 57 | 0x702734 | (unique, 0x10000100, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x702734 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 59 | 0x702734 | (unique, 0x1000026b, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000026b, 8) | (register, 0x40a8, 8) | inferred |
| 60 | 0x702738 | *((unique, 0xc200, 8)) = (const, 0xffffffff42200000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xffffffff42200000, 8) | exact |
| 61 | 0x702738 | (unique, 0x10000108, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 62 | 0x702738 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 63 | 0x702738 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 64 | 0x70273c | *((unique, 0x10000273, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x2, 4) | exact |
| 65 | 0x70273c | (unique, 0x10000120, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 66 | 0x70273c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x10, 8) | inferred |
| 67 | 0x70273c | (unique, 0x10000273, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000273, 8) | (unique, 0xc000, 8) | inferred |
| 68 | 0x702740 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 69 | 0x702740 | (unique, 0x10000130, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 70 | 0x702740 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x10, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x10, 8) | inferred |
| 71 | 0x702740 | (unique, 0x10000283, 8) = (unique, 0x1000027b, 8) + (const, 0x4, 8) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0x4, 8) | exact |
| 72 | 0x702740 | (unique, 0x1000027b, 8) = cast((unique, 0x10000138, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000138, 8) | inferred |
| 73 | 0x702740 | (unique, 0xbc00, 8) = cast((unique, 0x10000283, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000283, 8) | inferred |
| 74 | 0x702744 | *((unique, 0x1000028b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 1) | exact |
| 75 | 0x702744 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 76 | 0x702744 | (unique, 0x10000150, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x702744 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 78 | 0x702744 | (unique, 0x1000028b, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0x1000028b, 8) | (unique, 0x1000022b, 8) | inferred |
| 79 | 0x702748 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 80 | 0x702748 | if ((unique, 0x31600, 1)) goto (ram, 0x702754, 1) |  | (ram, 0x702754, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x702750 | (ram, 0x325aa0, 8)((unique, 0x10000293, 8), (unique, 0x1000029b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000293, 8), (unique, 0x1000029b, 8) | inferred |
| 82 | 0x702750 | (unique, 0x10000293, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000293, 8) | (register, 0x40a8, 8) | inferred |
| 83 | 0x702750 | (unique, 0x1000029b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000029b, 8) | (register, 0x4008, 8) | inferred |
| 84 | 0x702754 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 85 | 0x702754 | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 86 | 0x702754 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 87 | 0x702754 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | inferred |
| 88 | 0x702758 | *((unique, 0x100002a3, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x1, 4) | exact |
| 89 | 0x702758 | (unique, 0x10000170, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 90 | 0x702758 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000170, 8), (const, 0x10, 8) | inferred |
| 91 | 0x702758 | (unique, 0x100002a3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002a3, 8) | (unique, 0xc000, 8) | inferred |
| 92 | 0x702768 | *((unique, 0x1000023b, 8)) = (unique, 0x100002ab, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (unique, 0x100002ab, 8) | exact |
| 93 | 0x702768 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0x92eb68, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0x92eb68, 8) | inferred |
| 94 | 0x702768 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x702768 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 96 | 0x702768 | (unique, 0x100002ab, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x100002ab, 8) | (unique, 0x10000080, 8) | inferred |
| 97 | 0x70276c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x70276c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 99 | 0x702770 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 100 | 0x702774 | if ((register, 0x108, 1)) goto (ram, 0x7027a8, 1) |  | (ram, 0x7027a8, 1), (register, 0x108, 1) | inferred |
| 101 | 0x702778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x702778 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 103 | 0x70277c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x70277c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 105 | 0x702780 | (register, 0x4048, 8) = int_or((unique, 0x100002b3, 8), (const, 0x8000000000000, 8)) | (register, 0x4048, 8) | (unique, 0x100002b3, 8), (const, 0x8000000000000, 8) | inferred |
| 106 | 0x702780 | (unique, 0x100002b3, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002b3, 8) | (register, 0x4048, 8) | inferred |
| 107 | 0x702784 | *((unique, 0xc200, 8)) = (unique, 0x100002bb, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002bb, 8) | exact |
| 108 | 0x702784 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 109 | 0x702784 | (unique, 0x100002bb, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002bb, 8) | (register, 0x4048, 8) | inferred |
| 110 | 0x702788 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001a8, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 111 | 0x702788 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 112 | 0x70278c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002c3, 8) | exact |
| 113 | 0x70278c | (unique, 0x100002c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c3, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x702790 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x80000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x80000000000, 8) | inferred |
| 115 | 0x702794 | *((unique, 0x100002cb, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100002cb, 8), (register, 0x4048, 8) | exact |
| 116 | 0x702794 | (unique, 0x100002cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002cb, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x70279c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x70279c | (unique, 0x100001b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001b8, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 119 | 0x70279c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b8, 8), (const, 0x1, 8) | inferred |
| 120 | 0x7027a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000076, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000076, 1), (const, 0x0, 1) | inferred |
| 121 | 0x7027a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7027bc, 1) |  | (ram, 0x7027bc, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x7027a0 | (unique, 0x10000076, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000076, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 123 | 0x7027a8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 124 | 0x7027a8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 125 | 0x7027a8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 126 | 0x7027a8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x7027a8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x7027a8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x7027a8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x7027b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x7027b8 | return (unique, 0x100002d3, 8) |  | (const, 0x0, 8), (unique, 0x100002d3, 8) | inferred |
| 132 | 0x7027b8 | return (unique, 0x100002db, 8) |  | (const, 0x0, 8), (unique, 0x100002db, 8) | inferred |
| 133 | 0x7027b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x7027b8 | return (unique, 0x100002e3, 8) |  | (const, 0x0, 8), (unique, 0x100002e3, 8) | inferred |
| 135 | 0x7027b8 | return (unique, 0x100002eb, 8) |  | (const, 0x0, 8), (unique, 0x100002eb, 8) | inferred |
| 136 | 0x7027b8 | return (unique, 0x100002f3, 8) |  | (const, 0x0, 8), (unique, 0x100002f3, 8) | inferred |
| 137 | 0x7027b8 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 138 | 0x7027b8 | (unique, 0x100002db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 139 | 0x7027b8 | (unique, 0x100002e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8) | inferred |
| 140 | 0x7027b8 | (unique, 0x100002eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8) | inferred |
| 141 | 0x7027b8 | (unique, 0x100002f3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x7027bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x7027bc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 144 | 0x7027c8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 145 | 0x7027c8 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 146 | 0x7027c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d0, 8), (const, 0x2a, 8) | inferred |
| 147 | 0x7027cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x7027cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 149 | 0x7027d4 | *((unique, 0xbc00, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | exact |
| 150 | 0x7027d4 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 151 | 0x7027d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e8, 8), (const, 0x40, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x702630\n0x70264c"]
    BB1["Block 1\n0x702650\n0x702664"]
    BB2["Block 2\n0x7026fc\n0x702748"]
    BB3["Block 3\n0x70274c\n0x702750"]
    BB4["Block 4\n0x702754\n0x702774"]
    BB5["Block 5\n0x702778\n0x7027b8"]
    BB6["Block 6\n0x7027a8\n0x7027b8"]
    BB7["Block 7\n0x702668\n0x70266c"]
    BB8["Block 8\n0x70279c\n0x7027a0"]
    BB9["Block 9\n0x7027a8\n0x7027d8"]
    BB10["Block 10\n0x702670\n0x702674"]
    BB11["Block 11\n0x702678\n0x70267c"]
    BB12["Block 12\n0x702680\n0x702684"]
    BB13["Block 13\n0x702688\n0x7026a4"]
    BB14["Block 14\n0x7026a8\n0x7026c4"]
    BB15["Block 15\n0x7026c8\n0x7026cc"]
    BB16["Block 16\n0x7026d0\n0x7026d4"]
    BB17["Block 17\n0x7026d8\n0x7027b8"]
    BB18["Block 18\n0x7027a8\n0x7027b8"]
    BB19["Block 19\n0x7027a8\n0x7027b8"]
    BB20["Block 20\n0x7027a4\n0x7027b8"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB19
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x702630 | 0x70264c | 0 | 2 |
| 1 | 0x702650 | 0x702664 | 1 | 2 |
| 2 | 0x7026fc | 0x702748 | 1 | 2 |
| 3 | 0x70274c | 0x702750 | 1 | 1 |
| 4 | 0x702754 | 0x702774 | 2 | 2 |
| 5 | 0x702778 | 0x7027b8 | 1 | 0 |
| 6 | 0x7027a8 | 0x7027b8 | 1 | 0 |
| 7 | 0x702668 | 0x70266c | 1 | 2 |
| 8 | 0x70279c | 0x7027a0 | 1 | 2 |
| 9 | 0x7027a8 | 0x7027d8 | 1 | 0 |
| 10 | 0x702670 | 0x702674 | 1 | 2 |
| 11 | 0x702678 | 0x70267c | 1 | 2 |
| 12 | 0x702680 | 0x702684 | 1 | 2 |
| 13 | 0x702688 | 0x7026a4 | 1 | 2 |
| 14 | 0x7026a8 | 0x7026c4 | 1 | 1 |
| 15 | 0x7026c8 | 0x7026cc | 2 | 2 |
| 16 | 0x7026d0 | 0x7026d4 | 1 | 2 |
| 17 | 0x7026d8 | 0x7027b8 | 1 | 0 |
| 18 | 0x7027a8 | 0x7027b8 | 1 | 0 |
| 19 | 0x7027a8 | 0x7027b8 | 1 | 0 |
| 20 | 0x7027a4 | 0x7027b8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x702630\n0x70264f"]
    BB1["Block 1\n0x702650\n0x702667"]
    BB2["Block 2\n0x702668\n0x70266f"]
    BB3["Block 3\n0x702670\n0x702677"]
    BB4["Block 4\n0x702678\n0x70267f"]
    BB5["Block 5\n0x702680\n0x702687"]
    BB6["Block 6\n0x702688\n0x7026a7"]
    BB7["Block 7\n0x7026a8\n0x7026c7"]
    BB8["Block 8\n0x7026c8\n0x7026cf"]
    BB9["Block 9\n0x7026d0\n0x7026d7"]
    BB10["Block 10\n0x7026d8\n0x7026fb"]
    BB11["Block 11\n0x7026fc\n0x70274b"]
    BB12["Block 12\n0x70274c\n0x702753"]
    BB13["Block 13\n0x702754\n0x702777"]
    BB14["Block 14\n0x702778\n0x70279b"]
    BB15["Block 15\n0x70279c\n0x7027a3"]
    BB16["Block 16\n0x7027a4\n0x7027a7"]
    BB17["Block 17\n0x7027a8\n0x7027bb"]
    BB18["Block 18\n0x7027bc\n0x7027db"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x702630 | 0x70264f | 8 |
| 1 | 0x702650 | 0x702667 | 6 |
| 2 | 0x702668 | 0x70266f | 2 |
| 3 | 0x702670 | 0x702677 | 2 |
| 4 | 0x702678 | 0x70267f | 2 |
| 5 | 0x702680 | 0x702687 | 2 |
| 6 | 0x702688 | 0x7026a7 | 8 |
| 7 | 0x7026a8 | 0x7026c7 | 8 |
| 8 | 0x7026c8 | 0x7026cf | 2 |
| 9 | 0x7026d0 | 0x7026d7 | 2 |
| 10 | 0x7026d8 | 0x7026fb | 9 |
| 11 | 0x7026fc | 0x70274b | 20 |
| 12 | 0x70274c | 0x702753 | 2 |
| 13 | 0x702754 | 0x702777 | 9 |
| 14 | 0x702778 | 0x70279b | 9 |
| 15 | 0x70279c | 0x7027a3 | 2 |
| 16 | 0x7027a4 | 0x7027a7 | 1 |
| 17 | 0x7027a8 | 0x7027bb | 5 |
| 18 | 0x7027bc | 0x7027db | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 7 |
| 7 | 8 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 1 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexStealCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322e20, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0x1000021b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000273, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000028b, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002a3, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002cb, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100002d3 |
| return | ['(const, 0x0, 8)', '(unique, 0x100002db |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100002e3 |
| return | ['(const, 0x0, 8)', '(unique, 0x100002eb |
| return | ['(const, 0x0, 8)', '(unique, 0x100002f3 |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleSetPedAsAutoDriver_callee["CTaskSimpleSetPedAsAutoDriver"]
    CreateNextSubTask -->|"call"| CTaskSimpleSetPedAsAutoDriver_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask -->|"call"| IsPlayer_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70265c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x70268c` | No | Yes | operator_new |
| `CTaskSimpleSetPedAsAutoDriver` | `CTaskSimpleSetPedAsAutoDriver` | `0x322e20` | `0x702698` | No | Yes | CTaskSimpleSetPedAsAutoDriver |
| `Say` | `CPed` | `0x325d10` | `0x7026c4` | No | Yes | Say |
| `IsPlayer` | `CPed` | `0x328750` | `0x7026d0` | No | Yes | IsPlayer |
| `Say` | `CPed` | `0x325d10` | `0x7026f4` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x702700` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70270c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x702750` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8807d0` | — | — | INDIRECTION | No | Yes |
| `0x8f1960` | — | — | DATA | No | Yes |
| `0x9363a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexStealCar::CreateNextSubTask | CTaskComplexStealCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexStealCar`

```mermaid
classDiagram
    class CTaskComplexStealCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskTimer m_timer
        CPed * m_pOriginalDriver
        CTaskComplexStealCar()
        CTaskComplexStealCar()
        virtual ~CTaskComplexStealCar()
        virtual ~CTaskComplexStealCar()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936340`
