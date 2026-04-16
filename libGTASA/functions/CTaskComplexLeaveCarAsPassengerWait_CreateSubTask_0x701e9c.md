# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexLeaveCarAsPassengerWait::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701e9c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexLeaveCarAsPassengerWait * this, int iTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Class** | `CTaskComplexLeaveCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 165 |
| **Body Range** | `0x701e9c` .. `0x70212f` |

## Function Metadata

**Comment:**

TaskCar.cpp:4287
DWARF DIE: f0285f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexLeaveCarAsPassengerWait * this, int iTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x701e9c
 * Qualified namespace: CTaskComplexLeaveCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexLeaveCarAsPassengerWait
 * Signature: CTask * CreateSubTask(CTaskComplexLeaveCarAsPassengerWait * this, int iTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * CALLEE: ProcessPed @ 0x323e00 | CTaskSimpleCarSetPedOut
 * CALLEE: CTaskSimpleCarSetPedInAsPassenger @ 0x32fa10 | CTaskSimpleCarSetPedInAsPassenger
 * CALLEE: ProcessPed @ 0x327860 | CTaskSimpleCarSetPedInAsPassenger
 * CALLEE: ~CTaskSimpleCarSetPedInAsPassenger @ 0x319950 | CTaskSimpleCarSetPedInAsPassenger
 * CALLEE: ~CTaskSimpleCarSetPedOut @ 0x327450 | CTaskSimpleCarSetPedOut
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedOut
pack()
Structure CTaskSimpleCarSetPedOut {
   0  | /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedOut
pack()
Structure CTaskSimpleCarSetPedOut {
   0   CTaskSimple   16   super_CTaskSimple   ""
   16   CVehicle *   8   m_pTargetVehicle   ""
   24   int   4   m_iTargetDoor   ""
   28   bool   1   m_bSwitchOffEngine   ""
   29   bool   1   m_bWarpingOutOfCar   ""
   30   bool   1   m_bFallingOutOfCar   ""
   31   bool   1   m_bKnockedOffBike   ""
   32   uint8   1   m_nDoorFlagsToClear   ""
   33   uint8   1   m_nNumGettingInToClear   ""
}
Length: 40 Alignment: 8
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: RwReal * | RwReal
 * TYPE: CTaskComplexLeaveCarAsPassengerWait * | CTaskComplexLeaveCarAsPassengerWait
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 * TYPE: byte | byte
 * TYPE: CTask * * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4287
   DWARF DIE: f0285f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexLeaveCarAsPassengerWait * this, int
   iTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexLeaveCarAsPassengerWait::CreateSubTask
          (CTaskComplexLeaveCarAsPassengerWait *this,int iTaskType,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  int iVar3;
  CTaskSimpleGoToPoint *this_00;
  RwReal *ppAddress;
  CTask **ppAddress_00;
  byte bVar4;
  CMatrix *pCVar5;
  CVehicle *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1[8] local_d8 [8];
  float local_d0;
  bool local_a0;
  CTaskSimpleCarSetPedOut CStack_98;
  
                    /* Unresolved local var: CTask * p@[???] */
  if (iTaskType == 900) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fForward@[???]
                       Unresolved local var: float fRight@[???]
                       Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: CVector vForward@[???]
                       Unresolved local var: CVector vRight@[???] */
    pCVar5 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar10 = pCVar5->xy;
    fVar7 = pCVar5->yy;
    fVar11 = pCVar5->zy;
    fVar12 = pCVar5->xx;
    fVar13 = pCVar5->yx;
    fVar14 = pCVar5->zx;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar2 = rand();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
    iVar3 = rand();
    fVar8 = 1.0;
    if ((float)iVar3 * 4.656613e-10 + 0.0 <= 0.5) {
      fVar8 = -1.0;
    }
    fVar8 = fVar8 + fVar8 * (float)iVar2 * 4.656613e-10;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
    iVar2 = rand();
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar9 = (float)iVar2 * 4.656613e-10 + 1.0;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
    local_d8._0_4_ = (pCVar1->m_translate).super_RwV3d.x + fVar10 * fVar8 + fVar9 * fVar12;
    local_d8._4_4_ = (pCVar1->m_translate).super_RwV3d.y + fVar7 * fVar8 + fVar9 * fVar13;
    local_d0 = (pCVar1->m_translate).super_RwV3d.z + fVar11 * fVar8 + fVar9 * fVar14;
    this_00 = CTask::operator_new(0x38);
    CTaskSimpleGoToPoint::CTaskSimpleGoToPoint(this_00,4,(CVector *)local_d8,1.5,false,false);
  }
  else if (iTaskType == 0x2c5) {
    this_00 = CTask::operator_new(0x78);
    pCVar6 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle *
                       pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)
                        */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    (this_00->super_CTaskSimpleGoTo).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleCarDrive_00936620;
    ppAddress_00 = (CTask **)&(this_00->super_CTaskSimpleGoTo).m_iMoveState;
    *ppAddress_00 = (CTask *)pCVar6;
    bVar4 = *(byte *)&this_00[2].super_CTaskSimpleGoTo.super_CTaskSimple.super_CTask._vptr_CTask;
    *(undefined8 *)&(this_00->super_CTaskSimpleGoTo).m_fTargetRadius = 0;
    (this_00->m_vLastPedPos).super_RwV3d.x = 0.0;
    (this_00->m_vLastPedPos).super_RwV3d.y = 0.0;
    *(undefined2 *)&(this_00->m_vLastPedPos).super_RwV3d.z = 0;
    (this_00->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.y = 0.0;
    (this_00->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.z = 0.0;
    bVar4 = bVar4 & 0xc3 | 8;
    *(undefined8 *)((long)&this_00[1].m_vLastPedPos.super_RwV3d.y + 2) = 0;
    this_00[1].m_vLastPedPos.super_RwV3d.x = 0.0;
    this_00[1].m_vLastPedPos.super_RwV3d.y = 0.0;
    *(byte *)&this_00[2].super_CTaskSimpleGoTo.super_CTaskSimple.super_CTask._vptr_CTask = bVar4;
    if (pCVar6 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar6,(CEntity **)ppAddress_00);
      bVar4 = *(byte *)&this_00[2].super_CTaskSimpleGoTo.super_CTaskSimple.super_CTask._vptr_CTask;
    }
    this_00[1].super_CTaskSimpleGoTo.m_fTargetRadius = 0.0;
    *(byte *)&this_00[2].super_CTaskSimpleGoTo.super_CTaskSimple.super_CTask._vptr_CTask =
         bVar4 & 0xfc;
    *(undefined4 *)&this_00->field_0x34 = 0xffffffff;
    this_00[1].super_CTaskSimpleGoTo.m_vTarget.super_RwV3d.y = 0.0;
    this_00[1].super_CTaskSimpleGoTo.m_vTarget.super_RwV3d.z = 0.0;
  }
  else if (iTaskType == 0x2c0) {
                    /* Begin: inline void
                       SetPedInZerothPassengerSeat(CTaskComplexLeaveCarAsPassengerWait * this, CPed
                       * pPed)
                       Unresolved local var: CTaskSimpleCarSetPedOut task@[???]
                       Unresolved local var: CTaskSimpleCarSetPedInAsPassenger task2@[???] */
    CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut(&CStack_98,this->m_pTargetVehicle,8,true);
    CStack_98.m_bWarpingOutOfCar = true;
    CTaskSimpleCarSetPedOut::ProcessPed(&CStack_98,pPed);
    CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger
              ((CTaskSimpleCarSetPedInAsPassenger *)local_d8,this->m_pTargetVehicle,8,
               (CTaskUtilityLineUpPedWithCar *)0x0);
    local_a0 = true;
    CTaskSimpleCarSetPedInAsPassenger::ProcessPed
              ((CTaskSimpleCarSetPedInAsPassenger *)local_d8,pPed);
    CTaskSimpleCarSetPedInAsPassenger::~CTaskSimpleCarSetPedInAsPassenger
              ((CTaskSimpleCarSetPedInAsPassenger *)local_d8);
    CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut(&CStack_98);
    this_00 = CTask::operator_new(0x50);
    pCVar6 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle
                       * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar,
                       bool bForceGetOut) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
    (this_00->super_CTaskSimpleGoTo).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexLeaveCar_009363c8;
    ppAddress = &(this_00->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.y;
    *(CVehicle **)ppAddress = pCVar6;
    *(undefined8 *)
     ((long)&this_00[1].super_CTaskSimpleGoTo.super_CTaskSimple.super_CTask._vptr_CTask + 4) =
         0x408000000000000f;
    *(undefined2 *)&(this_00->m_vLastPedPos).super_RwV3d.x = 1;
    *(undefined8 *)&(this_00->super_CTaskSimpleGoTo).m_fTargetRadius = 0;
    *(undefined1 *)((long)&(this_00->m_vLastPedPos).super_RwV3d.x + 2) = 0;
    *(undefined8 *)&(this_00->m_vLastPedPos).super_RwV3d.z = 0;
    *(undefined2 *)&this_00[1].super_CTaskSimpleGoTo.super_CTaskSimple.super_CTask._vptr_CTask = 0;
    *(undefined4 *)
     ((long)&this_00[1].super_CTaskSimpleGoTo.super_CTaskSimple.super_CTask.m_pParent + 4) =
         0x3f800000;
    *(undefined1 *)&this_00[1].super_CTaskSimpleGoTo.m_iMoveState = 0;
    if (pCVar6 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar6,(CEntity **)ppAddress);
    }
  }
  else {
    this_00 = (CTaskSimpleGoToPoint *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701ec4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 1 | `0x701ecc` | **CBRANCH** | `` | `(ram, 0x701fa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x701ed0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 3 | `0x701ed4` | **CBRANCH** | `` | `(ram, 0x702088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x701ed8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 5 | `0x701edc` | **CBRANCH** | `` | `(ram, 0x702104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x701ee0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x701ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x701ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x701ef4` | **CALL** | `` | `(ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 10 | `0x701ef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x701f00` | **COPY** | `(stack, 0xffffffffffffff85, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 12 | `0x701f04` | **CALL** | `` | `(ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 13 | `0x701f04` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x701f08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x701f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x701f0c` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x701f0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007fc, 8)` | Type cast without changing bit representation |
| 18 | `0x701f18` | **CALL** | `` | `(ram, 0x32fa10, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 19 | `0x701f18` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x701f1c` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x701f1c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000804, 8)` | Type cast without changing bit representation |
| 22 | `0x701f24` | **COPY** | `(stack, 0xffffffffffffff60, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x701f28` | **CALL** | `` | `(ram, 0x327860, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 24 | `0x701f28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x701f28` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x701f2c` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x701f2c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000080c, 8)` | Type cast without changing bit representation |
| 28 | `0x701f30` | **CALL** | `` | `(ram, 0x319950, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x701f30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x701f30` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x701f34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x701f38` | **CALL** | `` | `(ram, 0x327450, 8), (unique, 0x23700, 8)` | Direct function call |
| 33 | `0x701f38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x701f38` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x701f40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 36 | `0x701f40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x701f40` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x701f44` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x701f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x701f4c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000814, 8)` | Direct function call |
| 41 | `0x701f4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x701f4c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x701f4c` | **CAST** | `(unique, 0x10000814, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x701f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ec, 8), (unique, 0x1000081c, 8)` | Store value to memory address |
| 45 | `0x701f60` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x9363c8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x701f60` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x701f60` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x701f60` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x701f60` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x701f60` | **CAST** | `(unique, 0x1000081c, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 51 | `0x701f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000824, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 52 | `0x701f6c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x701f6c` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x10000124, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x701f6c` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x701f6c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100004f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x701f6c` | **CAST** | `(unique, 0x10000824, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 57 | `0x701f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x408000000000000f, 8)` | Store value to memory address |
| 58 | `0x701f70` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x701f70` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x701f70` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x701f70` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x100003b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x701f70` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x10000504, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x701f70` | **INT_ADD** | `(unique, 0x10000834, 8)` | `(unique, 0x1000082c, 8), (const, 0x4, 8)` | Integer addition |
| 64 | `0x701f70` | **CAST** | `(unique, 0x1000082c, 8)` | `(unique, 0x100005fc, 8)` | Type cast without changing bit representation |
| 65 | `0x701f70` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000834, 8)` | Type cast without changing bit representation |
| 66 | `0x701f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083c, 8), (const, 0x1, 2)` | Store value to memory address |
| 67 | `0x701f78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x701f78` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x701f78` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x701f78` | **CAST** | `(unique, 0x1000083c, 8)` | `(unique, 0x100003c4, 8)` | Type cast without changing bit representation |
| 71 | `0x701f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000844, 8), (const, 0x0, 8)` | Store value to memory address |
| 72 | `0x701f7c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x701f7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x701f7c` | **CAST** | `(unique, 0x10000844, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 75 | `0x701f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x701f80` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x701f80` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x701f80` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x100003d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x701f80` | **INT_ADD** | `(unique, 0x10000854, 8)` | `(unique, 0x1000084c, 8), (const, 0x2, 8)` | Integer addition |
| 80 | `0x701f80` | **CAST** | `(unique, 0x1000084c, 8)` | `(unique, 0x10000514, 8)` | Type cast without changing bit representation |
| 81 | `0x701f80` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000854, 8)` | Type cast without changing bit representation |
| 82 | `0x701f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085c, 8), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x701f84` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x701f84` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x701f84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x701f84` | **CAST** | `(unique, 0x1000085c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 87 | `0x701f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000864, 8), (const, 0x0, 2)` | Store value to memory address |
| 88 | `0x701f88` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x701f88` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x701f88` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x701f88` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x701f88` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x1000052c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x701f88` | **CAST** | `(unique, 0x10000864, 8)` | `(unique, 0x1000060c, 8)` | Type cast without changing bit representation |
| 94 | `0x701f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 95 | `0x701f8c` | **PTRADD** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x701f8c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x701f8c` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x701f8c` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x701f8c` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x10000534, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x701f8c` | **INT_ADD** | `(unique, 0x10000874, 8)` | `(unique, 0x1000086c, 8), (const, 0x4, 8)` | Integer addition |
| 101 | `0x701f8c` | **CAST** | `(unique, 0x1000086c, 8)` | `(unique, 0x10000614, 8)` | Type cast without changing bit representation |
| 102 | `0x701f8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000874, 8)` | Type cast without changing bit representation |
| 103 | `0x701f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000087c, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x701f90` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x701f90` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x701f90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x701f90` | **CAST** | `(unique, 0x1000087c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 108 | `0x701f94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x701f94` | **CBRANCH** | `` | `(ram, 0x702108, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x701f9c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000884, 8), (unique, 0x1000088c, 8)` | Direct function call |
| 111 | `0x701f9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x701f9c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x701f9c` | **CAST** | `(unique, 0x10000884, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 114 | `0x701f9c` | **CAST** | `(unique, 0x1000088c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 115 | `0x701fa0` | **BRANCH** | `` | `(ram, 0x702108, 1)` | Unconditional jump to target address |
| 116 | `0x701fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x701fa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x701fa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x701fa8` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x701fa8` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x701fa8` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x10000414, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x701fa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000544, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x701fac` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 124 | `0x701fac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 125 | `0x701fac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x701fac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x701fb4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x701fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x701fb8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 130 | `0x701fb8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 131 | `0x701fb8` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x701fb8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x701fbc` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x701fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x701fc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 136 | `0x701fcc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 137 | `0x701fd0` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 138 | `0x701fd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 139 | `0x701fd8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 140 | `0x701fe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 141 | `0x701fe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 142 | `0x701ff0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 143 | `0x701ff4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 144 | `0x701ff4` | **CBRANCH** | `` | `(ram, 0x701ff8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 145 | `0x701ff4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 146 | `0x701ff8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 147 | `0x701ff8` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 148 | `0x701ff8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x701ffc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 150 | `0x702000` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 151 | `0x702004` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 152 | `0x702008` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 153 | `0x702008` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 154 | `0x70200c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 155 | `0x70200c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x702014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x702014` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x702014` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x702014` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x702014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000554, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x702018` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x702018` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x702018` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x702018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000564, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x70201c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 166 | `0x702020` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 167 | `0x702020` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 168 | `0x702024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x702028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x70202c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x70202c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000764, 8), (unique, 0x1000076c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x70202c` | **COPY** | `(unique, 0x10000764, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 173 | `0x70202c` | **COPY** | `(unique, 0x1000076c, 8)` | `(unique, 0x10000774, 8)` | Direct copy/assignment of a value |
| 174 | `0x70202c` | **CAST** | `(unique, 0x10000774, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 175 | `0x702030` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000574, 8)` | Load value from memory address |
| 176 | `0x702030` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x702030` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x702030` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x10000444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x702038` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 180 | `0x702044` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x702044` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x702044` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x702044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x702048` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 185 | `0x70204c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 186 | `0x70204c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x702050` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 188 | `0x702058` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x702058` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x702058` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x702058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x70205c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 193 | `0x702064` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 194 | `0x702064` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x702064` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x702064` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x702070` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x702070` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000077c, 8)` | Type cast without changing bit representation |
| 199 | `0x702080` | **CALL** | `` | `(ram, 0x324dc0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 200 | `0x702080` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x702080` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x702080` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x702084` | **BRANCH** | `` | `(ram, 0x702108, 1)` | Unconditional jump to target address |
| 204 | `0x70208c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 205 | `0x702090` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x702090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x702098` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000784, 8)` | Direct function call |
| 208 | `0x702098` | **CAST** | `(unique, 0x10000784, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 209 | `0x7020ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063c, 8), (unique, 0x1000078c, 8)` | Store value to memory address |
| 210 | `0x7020ac` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x936620, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7020ac` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7020ac` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7020ac` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7020ac` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x1000058c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7020ac` | **CAST** | `(unique, 0x1000078c, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 216 | `0x7020b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000079c, 8)` | Store value to memory address |
| 217 | `0x7020b0` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7020b0` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x10000294, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7020b0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 220 | `0x7020b0` | **CAST** | `(unique, 0x1000079c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 221 | `0x7020b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100007a4, 8)` | Load value from memory address |
| 222 | `0x7020b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x7020b4` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7020b4` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7020b4` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7020b4` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7020b4` | **CAST** | `(unique, 0x100007a4, 8)` | `(unique, 0x10000644, 8)` | Type cast without changing bit representation |
| 228 | `0x7020b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ac, 8), (const, 0x0, 8)` | Store value to memory address |
| 229 | `0x7020b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000684, 8), (const, 0x0, 4)` | Store value to memory address |
| 230 | `0x7020b8` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7020b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002b4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7020b8` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7020b8` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000674, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7020b8` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x1000067c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7020b8` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7020b8` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x1000068c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7020b8` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0x10000694, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7020b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069c, 8), (const, 0x0, 4)` | Store value to memory address |
| 239 | `0x7020b8` | **CAST** | `(unique, 0x100007ac, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 240 | `0x7020bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b4, 8), (const, 0x0, 2)` | Store value to memory address |
| 241 | `0x7020bc` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7020bc` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7020bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000048c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7020bc` | **CAST** | `(unique, 0x100007b4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 245 | `0x7020c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006bc, 8), (const, 0x0, 4)` | Store value to memory address |
| 246 | `0x7020c0` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7020c0` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x100006a4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7020c0` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(unique, 0x100006ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7020c0` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0x100006b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7020c0` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7020c0` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(unique, 0x100006c4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7020c0` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x100006cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7020c0` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(unique, 0x100006d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7020c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 255 | `0x7020c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc3, 1)` | Bitwise AND |
| 256 | `0x7020c8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Bitwise OR |
| 257 | `0x7020cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 258 | `0x7020cc` | **PTRADD** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x7020cc` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7020cc` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7020cc` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x100004ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7020cc` | **INT_ADD** | `(unique, 0x100007c4, 8)` | `(unique, 0x100007bc, 8), (const, 0x2, 8)` | Integer addition |
| 263 | `0x7020cc` | **CAST** | `(unique, 0x100007bc, 8)` | `(unique, 0x100005b4, 8)` | Type cast without changing bit representation |
| 264 | `0x7020cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100007c4, 8)` | Type cast without changing bit representation |
| 265 | `0x7020d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fc, 8), (const, 0x0, 4)` | Store value to memory address |
| 266 | `0x7020d0` | **PTRADD** | `(unique, 0x100006e4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x7020d0` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(unique, 0x100006e4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7020d0` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x100006ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7020d0` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(unique, 0x100006f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7020d0` | **PTRADD** | `(unique, 0x10000704, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x7020d0` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x10000704, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7020d0` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(unique, 0x1000070c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7020d0` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0x10000714, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7020d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071c, 8), (const, 0x0, 4)` | Store value to memory address |
| 275 | `0x7020d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007cc, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 276 | `0x7020d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x7020d4` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7020d4` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7020d4` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x100004bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7020d4` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x100005c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7020d4` | **CAST** | `(unique, 0x100007cc, 8)` | `(unique, 0x10000654, 8)` | Type cast without changing bit representation |
| 282 | `0x7020d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 283 | `0x7020d8` | **CBRANCH** | `` | `(ram, 0x7020e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7020e0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100007d4, 8), (unique, 0x100007dc, 8)` | Direct function call |
| 285 | `0x7020e0` | **CAST** | `(unique, 0x100007d4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 286 | `0x7020e0` | **CAST** | `(unique, 0x100007dc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 287 | `0x7020e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100007e4, 8)` | Load value from memory address |
| 288 | `0x7020e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x7020e4` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7020e4` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7020e4` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7020e4` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x100005cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7020e4` | **CAST** | `(unique, 0x100007e4, 8)` | `(unique, 0x1000065c, 8)` | Type cast without changing bit representation |
| 294 | `0x7020e8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7020e8` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xfc, 1)` | Bitwise AND |
| 296 | `0x7020f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 297 | `0x7020f0` | **PTRADD** | `(unique, 0x10000354, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x7020f0` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7020f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7020f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ec, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 301 | `0x7020f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x7020f4` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7020f4` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7020f4` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x100004d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7020f4` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x100005d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7020f4` | **CAST** | `(unique, 0x100007ec, 8)` | `(unique, 0x10000664, 8)` | Type cast without changing bit representation |
| 307 | `0x7020f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f4, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 308 | `0x7020f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7020f8` | **CAST** | `(unique, 0x100007f4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 310 | `0x7020fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073c, 8), (const, 0x0, 4)` | Store value to memory address |
| 311 | `0x7020fc` | **PTRADD** | `(unique, 0x10000384, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x7020fc` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7020fc` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x10000724, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7020fc` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(unique, 0x1000072c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7020fc` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x10000734, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7020fc` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7020fc` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x10000744, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7020fc` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x1000074c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7020fc` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x10000754, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7020fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075c, 8), (const, 0x0, 4)` | Store value to memory address |
| 321 | `0x702100` | **BRANCH** | `` | `(ram, 0x702108, 1)` | Unconditional jump to target address |
| 322 | `0x702104` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 323 | `0x702108` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 324 | `0x702108` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x70212c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000894, 8)` | Return from current function |
| 326 | `0x70212c` | **CAST** | `(unique, 0x10000894, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 676 | 2459 | 1783 |
| pCVar1 | (unique, 0x10000764, 8) | ? | — | 676 | 2622 | 1946 |
| pCVar1 | (unique, 0x1000076c, 8) | ? | — | 676 | 2623 | 1947 |
| CStack_98 | (stack, 0xffffffffffffff85, 1) | ? | — | 98 | 2125 | 2027 |
| CStack_98 | (stack, 0xffffffffffffff85, 1) | ? | — | 2125 | 2126 | 1 |
| CStack_98 | (stack, 0xffffffffffffff85, 1) | ? | — | 2126 | 2127 | 1 |
| CStack_98 | (stack, 0xffffffffffffff85, 1) | ? | — | 2127 | 2128 | 1 |
| CStack_98 | (stack, 0xffffffffffffff85, 1) | ? | — | 2128 | 2129 | 1 |
| CStack_98 | (stack, 0xffffffffffffff85, 1) | ? | — | 2129 | 2130 | 1 |
| CStack_98 | (stack, 0xffffffffffffff85, 1) | ? | — | 2130 | 2131 | 1 |
| CStack_98 | (stack, 0xffffffffffffff85, 1) | ? | — | 2131 | 2132 | 1 |
| CStack_98 | (stack, 0xffffffffffffff85, 1) | ? | — | 2132 | 2132 | 0 |
| iVar3 | (register, 0x4000, 4) | ? | — | 415 | 416 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 396 | 404 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 474 | 475 | 1 |
| pPed | (register, 0x4010, 8) | ? | — | 100 | 2453 | 2353 |
| iTaskType | (register, 0x4008, 4) | ? | — | 44 | 67 | 23 |
| fVar14 | (register, 0x51a0, 4) | ? | — | 390 | 487 | 97 |
| fVar13 | (register, 0x5180, 4) | ? | — | 384 | 561 | 177 |
| fVar10 | (register, 0x5100, 4) | ? | — | 358 | 500 | 142 |
| fVar9 | (register, 0x5000, 4) | ? | — | 486 | 561 | 75 |
| local_d0 | (register, 0x5000, 4) | ? | — | 576 | 2081 | 1505 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 2081 | 2082 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 2082 | 2082 | 0 |
| fVar12 | (register, 0x5160, 4) | ? | — | 378 | 505 | 127 |
| fVar11 | (register, 0x5140, 4) | ? | — | 372 | 480 | 108 |
| local_d8 | (register, 0x5000, 4) | ? | — | 563 | 2062 | 1499 |
| local_d8 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2062 | 2063 | 1 |
| local_d8 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2063 | 2063 | 0 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 278 | 2636 | 2358 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 149 | 2658 | 2509 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 356 | 2450 | 2094 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 492 | 2455 | 1963 |
| fVar8 | (register, 0x5000, 4) | ? | — | 471 | 1092 | 621 |
| fVar8 | (register, 0x5000, 4) | ? | — | 466 | 1092 | 626 |
| fVar8 | (register, 0x5120, 4) | ? | — | 1092 | 2004 | 912 |
| fVar8 | (register, 0x51e0, 4) | ? | — | 472 | 556 | 84 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 124 | 2108 | 1984 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 2108 | 2109 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 2109 | 2110 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 2110 | 2111 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 2111 | 2112 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 2112 | 2113 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 2113 | 2113 | 0 |
| fVar7 | (register, 0x5000, 4) | ? | — | 364 | 556 | 192 |
| ppAddress | (register, 0x4008, 8) | ? | — | 2572 | 2659 | 87 |
| this | (register, 0x4000, 8) | ? | — | 2408 | 2462 | 54 |
| this_00 | (register, 0x4000, 8) | ? | — | 147 | 2644 | 2497 |
| this_00 | (register, 0x4000, 8) | ? | — | 276 | 2626 | 2350 |
| this_00 | (register, 0x4000, 8) | ? | — | 584 | 1065 | 481 |
| this_00 | (register, 0x4098, 8) | ? | — | 207 | 1065 | 858 |
| this_00 | (register, 0x4098, 8) | ? | — | 271 | 1065 | 794 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 299 | 2021 | 1722 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 336 | 2027 | 1691 |
| bVar4 | (unique, 0x59b00, 1) | ? | — | 329 | 2027 | 1698 |
| bVar4 | (register, 0x4040, 1) | ? | — | 2027 | 2029 | 2 |
| ppAddress_00 | (register, 0x4008, 8) | ? | — | 297 | 2637 | 2340 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iTaskType | int | 1 |
| this | CTaskComplexLeaveCarAsPassengerWait * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x70202c | PTRSUB@0x702030, PTRSUB@0x702044, PTRSUB@0x702058 |
| fVar8 | (register, 0x5000, 4) | 0x701ff8 | FLOAT_MULT@0x701ff8, FLOAT_ADD@0x701ff8 |
| this_00 | (register, 0x4098, 8) | 0x702108 | COPY@0x702108 |
| bVar4 | (register, 0x4040, 1) | 0x7020e8 | INT_AND@0x7020e8 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 168

## Decompiler AST

Nodes: 670 | Edges: 669

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x701e9c | — |
| block_1 | BlockNode | B1 | 0x701fa4 | — |
| block_2 | BlockNode | B2 | 0x701ff4 | — |
| block_3 | BlockNode | B3 | 0x701ff8 | — |
| block_4 | BlockNode | B4 | 0x70202c | — |
| block_5 | BlockNode | B5 | 0x70202c | — |
| block_6 | BlockNode | B6 | 0x701ed0 | — |
| block_7 | BlockNode | B7 | 0x702088 | — |
| block_8 | BlockNode | B8 | 0x7020dc | — |
| block_9 | BlockNode | B9 | 0x7020e8 | — |
| block_10 | BlockNode | B10 | 0x701ed8 | — |
| block_11 | BlockNode | B11 | 0x702104 | — |
| block_12 | BlockNode | B12 | 0x701ee0 | — |
| block_13 | BlockNode | B13 | 0x701f98 | — |
| block_14 | BlockNode | B14 | 0x702108 | — |
| stmt_0 | StmtNode | assignment | 0x701ec4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x701ecc | 1 |
| expr_3 | ExprNode | None (ram, 0x701fa4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x701ed0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c5, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x701ed4 | 3 |
| expr_7 | ExprNode | None (ram, 0x702088, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x701ed8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x701edc | 5 |
| expr_11 | ExprNode | None (ram, 0x702104, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x701ee0 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x701ee0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x701ee4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_18 | StmtNode | call | 0x701ef4 | 9 |
| expr_19 | ExprNode | None (ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_20 | StmtNode | assignment | 0x701ef8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x701f00 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff85, 1) (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | call | 0x701f04 | 12 |
| expr_25 | ExprNode | None (ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x701f04 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x64, 4) | — | — |
| stmt_28 | StmtNode | load | 0x701f08 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x701f08 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x701f0c | 16 |
| expr_33 | ExprNode | (unique, 0x100007fc, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x701f0c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007fc, 8) | — | — |
| stmt_36 | StmtNode | call | 0x701f18 | 18 |
| expr_37 | ExprNode | None (ram, 0x32fa10, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x701f18 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x71, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x701f1c | 20 |
| expr_41 | ExprNode | (unique, 0x10000804, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x701f1c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000804, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x701f24 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff60, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | call | 0x701f28 | 23 |
| expr_47 | ExprNode | None (ram, 0x327860, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x701f28 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x7e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x701f28 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x7e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x701f2c | 26 |
| expr_53 | ExprNode | (unique, 0x1000080c, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x701f2c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000080c, 8) | — | — |
| stmt_56 | StmtNode | call | 0x701f30 | 28 |
| expr_57 | ExprNode | None (ram, 0x319950, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x701f30 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x87, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x701f30 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x87, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x701f34 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_64 | StmtNode | call | 0x701f38 | 32 |
| expr_65 | ExprNode | None (ram, 0x327450, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x701f38 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x90, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x701f38 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x90, 4) | — | — |
| stmt_70 | StmtNode | call | 0x701f40 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x701f40 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x93, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x701f40 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x93, 4) | — | — |
| stmt_76 | StmtNode | load | 0x701f44 | 38 |
| expr_77 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x701f44 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | call | 0x701f4c | 40 |
| expr_81 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000814, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x701f4c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x98, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x701f4c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x98, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x701f4c | 43 |
| expr_87 | ExprNode | (unique, 0x10000814, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | store | 0x701f60 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ec, 8), (unique, 0x1000081c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x701f60 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x9363c8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x701f60 | 46 |
| expr_93 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x701f60 | 47 |
| expr_95 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x701f60 | 48 |
| expr_97 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x1000039c, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x701f60 | 49 |
| expr_99 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x100004ec, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x701f60 | 50 |
| expr_101 | ExprNode | (unique, 0x1000081c, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_102 | StmtNode | store | 0x701f6c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000824, 8), (register, 0x40a0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x701f6c | 52 |
| expr_105 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x701f6c | 53 |
| expr_107 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x10000124, 8), (const, 0x14, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x701f6c | 54 |
| expr_109 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x100003a4, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x701f6c | 55 |
| expr_111 | ExprNode | (register, 0x4008, 8) (unique, 0x100004f4, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x701f6c | 56 |
| expr_113 | ExprNode | (unique, 0x10000824, 8) (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | store | 0x701f70 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x408000000000000f, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x701f70 | 58 |
| expr_117 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x701f70 | 59 |
| expr_119 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x701f70 | 60 |
| expr_121 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x701f70 | 61 |
| expr_123 | ExprNode | (unique, 0x10000504, 8) (unique, 0x100003b4, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x701f70 | 62 |
| expr_125 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x10000504, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x701f70 | 63 |
| expr_127 | ExprNode | (unique, 0x10000834, 8) (unique, 0x1000082c, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x701f70 | 64 |
| expr_129 | ExprNode | (unique, 0x1000082c, 8) (unique, 0x100005fc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x701f70 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000834, 8) | — | — |
| stmt_132 | StmtNode | store | 0x701f78 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000083c, 8), (const, 0x1, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x701f78 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x701f78 | 68 |
| expr_137 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x701f78 | 69 |
| expr_139 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x701f78 | 70 |
| expr_141 | ExprNode | (unique, 0x1000083c, 8) (unique, 0x100003c4, 8) | — | — |
| stmt_142 | StmtNode | store | 0x701f7c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000844, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x701f7c | 72 |
| expr_145 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x701f7c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x701f7c | 74 |
| expr_149 | ExprNode | (unique, 0x10000844, 8) (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | store | 0x701f80 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x701f80 | 76 |
| expr_153 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x701f80 | 77 |
| expr_155 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x701f80 | 78 |
| expr_157 | ExprNode | (unique, 0x10000514, 8) (unique, 0x100003d4, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x701f80 | 79 |
| expr_159 | ExprNode | (unique, 0x10000854, 8) (unique, 0x1000084c, 8), (const, 0x2, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x701f80 | 80 |
| expr_161 | ExprNode | (unique, 0x1000084c, 8) (unique, 0x10000514, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x701f80 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000854, 8) | — | — |
| stmt_164 | StmtNode | store | 0x701f84 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000085c, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x701f84 | 83 |
| expr_167 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x701f84 | 84 |
| expr_169 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x701f84 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e4, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x701f84 | 86 |
| expr_173 | ExprNode | (unique, 0x1000085c, 8) (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | store | 0x701f88 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000864, 8), (const, 0x0, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x701f88 | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x701f88 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a4, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x701f88 | 90 |
| expr_181 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x701f88 | 91 |
| expr_183 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x100003f4, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x701f88 | 92 |
| expr_185 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x1000052c, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x701f88 | 93 |
| expr_187 | ExprNode | (unique, 0x10000864, 8) (unique, 0x1000060c, 8) | — | — |
| stmt_188 | StmtNode | store | 0x701f8c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x701f8c | 95 |
| expr_191 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x701f8c | 96 |
| expr_193 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x701f8c | 97 |
| expr_195 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x701f8c | 98 |
| expr_197 | ExprNode | (unique, 0x10000534, 8) (unique, 0x100003fc, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x701f8c | 99 |
| expr_199 | ExprNode | (unique, 0x10000614, 8) (unique, 0x10000534, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x701f8c | 100 |
| expr_201 | ExprNode | (unique, 0x10000874, 8) (unique, 0x1000086c, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x701f8c | 101 |
| expr_203 | ExprNode | (unique, 0x1000086c, 8) (unique, 0x10000614, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x701f8c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000874, 8) | — | — |
| stmt_206 | StmtNode | store | 0x701f90 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000087c, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x701f90 | 104 |
| expr_209 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x701f90 | 105 |
| expr_211 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x701f90 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cc, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x701f90 | 107 |
| expr_215 | ExprNode | (unique, 0x1000087c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x701f94 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x701f94 | 109 |
| expr_219 | ExprNode | None (ram, 0x702108, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | call | 0x701f9c | 110 |
| expr_221 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000884, 8), (unique, 0x1000088c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x701f9c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0xcd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x701f9c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0xcd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x701f9c | 113 |
| expr_227 | ExprNode | (unique, 0x10000884, 8) (register, 0x40a0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x701f9c | 114 |
| expr_229 | ExprNode | (unique, 0x1000088c, 8) (register, 0x4008, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x701fa0 | 115 |
| expr_231 | ExprNode | None (ram, 0x702108, 1) | — | — |
| stmt_232 | StmtNode | load | 0x701fa4 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x701fa4 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | load | 0x701fa8 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x701fa8 | 119 |
| expr_239 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x701fa8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000414, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x701fa8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000544, 8) (unique, 0x10000414, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x701fa8 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000544, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | load | 0x701fac | 123 |
| expr_247 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_248 | StmtNode | load | 0x701fac | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x701fac | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x701fac | 126 |
| expr_253 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_254 | StmtNode | load | 0x701fb4 | 127 |
| expr_255 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x701fb4 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | load | 0x701fb8 | 129 |
| expr_259 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_260 | StmtNode | load | 0x701fb8 | 130 |
| expr_261 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x701fb8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000214, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x701fb8 | 132 |
| expr_265 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | load | 0x701fbc | 133 |
| expr_267 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x701fbc | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x701fc0 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x701fcc | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x701fd0 | 137 |
| expr_275 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_276 | StmtNode | call | 0x701fd4 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x701fd8 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x701fe4 | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x701fe4 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x701ff0 | 142 |
| expr_285 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x701ff4 | 143 |
| expr_287 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x701ff4 | 144 |
| expr_289 | ExprNode | None (ram, 0x701ff8, 1), (unique, 0x4100, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x701ff4 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x701ff8 | 146 |
| expr_293 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x701ff8 | 147 |
| expr_295 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x701ff8 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | call | 0x701ffc | 149 |
| expr_299 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x702000 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x702004 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x51e0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x702008 | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x702008 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x70200c | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x70200c | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | load | 0x702014 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x702014 | 157 |
| expr_315 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x702014 | 158 |
| expr_317 | ExprNode | (unique, 0x10000424, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x702014 | 159 |
| expr_319 | ExprNode | (unique, 0x10000554, 8) (unique, 0x10000424, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x702014 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000554, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x702018 | 161 |
| expr_323 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x702018 | 162 |
| expr_325 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x702018 | 163 |
| expr_327 | ExprNode | (unique, 0x10000564, 8) (unique, 0x10000434, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x702018 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000564, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x70201c | 165 |
| expr_331 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x51e0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x702020 | 166 |
| expr_333 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x702020 | 167 |
| expr_335 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x702024 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x702028 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x70202c | 170 |
| expr_341 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x70202c | 171 |
| expr_343 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000764, 8), (unique, 0x1000076c, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x70202c | 172 |
| expr_345 | ExprNode | (unique, 0x10000764, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x70202c | 173 |
| expr_347 | ExprNode | (unique, 0x1000076c, 8) (unique, 0x10000774, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x70202c | 174 |
| expr_349 | ExprNode | (unique, 0x10000774, 8) (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | load | 0x702030 | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000574, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x702030 | 176 |
| expr_353 | ExprNode | (unique, 0x10000254, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x702030 | 177 |
| expr_355 | ExprNode | (unique, 0x10000444, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x702030 | 178 |
| expr_357 | ExprNode | (unique, 0x10000574, 8) (unique, 0x10000444, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x702038 | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_360 | StmtNode | load | 0x702044 | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x702044 | 181 |
| expr_363 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x702044 | 182 |
| expr_365 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x702044 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044c, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x702048 | 184 |
| expr_369 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x70204c | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x70204c | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x702050 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | load | 0x702058 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x702058 | 189 |
| expr_379 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x702058 | 190 |
| expr_381 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x702058 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000045c, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x70205c | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_386 | StmtNode | call | 0x702064 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x702064 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff28, 4) (register, 0x5040, 4), (const, 0x248, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x702064 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff2c, 4) (register, 0x5000, 4), (const, 0x248, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x702064 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x5000, 4), (const, 0x248, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x702070 | 197 |
| expr_395 | ExprNode | (unique, 0x1000077c, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x702070 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000077c, 8) | — | — |
| stmt_398 | StmtNode | call | 0x702080 | 199 |
| expr_399 | ExprNode | None (ram, 0x324dc0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, 0x2... | — | — |
| stmt_400 | StmtNode | assignment | 0x702080 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x25c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x702080 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x25c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x702080 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x25c, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x702084 | 203 |
| expr_407 | ExprNode | None (ram, 0x702108, 1) | — | — |
| stmt_408 | StmtNode | call | 0x70208c | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_410 | StmtNode | load | 0x702090 | 205 |
| expr_411 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x702090 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | call | 0x702098 | 207 |
| expr_415 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000784, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x702098 | 208 |
| expr_417 | ExprNode | (unique, 0x10000784, 8) (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | store | 0x7020ac | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000063c, 8), (unique, 0x1000078c, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7020ac | 210 |
| expr_421 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0x936620, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7020ac | 211 |
| expr_423 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7020ac | 212 |
| expr_425 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7020ac | 213 |
| expr_427 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x1000046c, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7020ac | 214 |
| expr_429 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x1000058c, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7020ac | 215 |
| expr_431 | ExprNode | (unique, 0x1000078c, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_432 | StmtNode | store | 0x7020b0 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000079c, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7020b0 | 217 |
| expr_435 | ExprNode | (unique, 0x10000294, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7020b0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000794, 8) (unique, 0x10000294, 8), (const, 0x10, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7020b0 | 219 |
| expr_439 | ExprNode | (register, 0x4008, 8) (unique, 0x10000794, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7020b0 | 220 |
| expr_441 | ExprNode | (unique, 0x1000079c, 8) (register, 0x40a0, 8) | — | — |
| stmt_442 | StmtNode | load | 0x7020b4 | 221 |
| expr_443 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100007a4, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7020b4 | 222 |
| expr_445 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x38, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7020b4 | 223 |
| expr_447 | ExprNode | (unique, 0x100002ac, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7020b4 | 224 |
| expr_449 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7020b4 | 225 |
| expr_451 | ExprNode | (unique, 0x10000594, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7020b4 | 226 |
| expr_453 | ExprNode | (unique, 0x10000644, 8) (unique, 0x10000594, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7020b4 | 227 |
| expr_455 | ExprNode | (unique, 0x100007a4, 8) (unique, 0x10000644, 8) | — | — |
| stmt_456 | StmtNode | store | 0x7020b8 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ac, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | store | 0x7020b8 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000684, 8), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7020b8 | 230 |
| expr_461 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7020b8 | 231 |
| expr_463 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002b4, 8), (const, 0x20, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7020b8 | 232 |
| expr_465 | ExprNode | (unique, 0x10000674, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7020b8 | 233 |
| expr_467 | ExprNode | (unique, 0x1000067c, 8) (unique, 0x10000674, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7020b8 | 234 |
| expr_469 | ExprNode | (unique, 0x10000684, 8) (unique, 0x1000067c, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7020b8 | 235 |
| expr_471 | ExprNode | (unique, 0x1000068c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7020b8 | 236 |
| expr_473 | ExprNode | (unique, 0x10000694, 8) (unique, 0x1000068c, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7020b8 | 237 |
| expr_475 | ExprNode | (unique, 0x1000069c, 8) (unique, 0x10000694, 8), (const, 0x4, 8) | — | — |
| stmt_476 | StmtNode | store | 0x7020b8 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000069c, 8), (const, 0x0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7020b8 | 239 |
| expr_479 | ExprNode | (unique, 0x100007ac, 8) (unique, 0xef00, 8) | — | — |
| stmt_480 | StmtNode | store | 0x7020bc | 240 |
| expr_481 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007b4, 8), (const, 0x0, 2) | — | — |
| stmt_482 | StmtNode | assignment | 0x7020bc | 241 |
| expr_483 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x701ec4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 1 | 0x701ecc | if ((register, 0x108, 1)) goto (ram, 0x701fa4, 1) |  | (ram, 0x701fa4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x701ed0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c5, 4) | inferred |
| 3 | 0x701ed4 | if ((register, 0x108, 1)) goto (ram, 0x702088, 1) |  | (ram, 0x702088, 1), (register, 0x108, 1) | inferred |
| 4 | 0x701ed8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 5 | 0x701edc | if ((register, 0x108, 1)) goto (ram, 0x702104, 1) |  | (ram, 0x702104, 1), (register, 0x108, 1) | inferred |
| 6 | 0x701ee0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x701ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x701ee4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 9 | 0x701ef4 | (ram, 0x321de0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x8, 4), (const, 0x1, 1)) |  | (ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 10 | 0x701ef8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 11 | 0x701f00 | (stack, 0xffffffffffffff85, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffff85, 1) | (const, 0x1, 1) | inferred |
| 12 | 0x701f04 | (ram, 0x323e00, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 13 | 0x701f04 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x64, 4) | inferred |
| 14 | 0x701f08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x701f08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x701f0c | (unique, 0x100007fc, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x100007fc, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 17 | 0x701f0c | (unique, 0x23700, 8) = cast((unique, 0x100007fc, 8)) | (unique, 0x23700, 8) | (unique, 0x100007fc, 8) | inferred |
| 18 | 0x701f18 | (ram, 0x32fa10, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x32fa10, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 19 | 0x701f18 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x71, 4) | inferred |
| 20 | 0x701f1c | (unique, 0x10000804, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x10000804, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 21 | 0x701f1c | (unique, 0x23700, 8) = cast((unique, 0x10000804, 8)) | (unique, 0x23700, 8) | (unique, 0x10000804, 8) | inferred |
| 22 | 0x701f24 | (stack, 0xffffffffffffff60, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffff60, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x701f28 | (ram, 0x327860, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x327860, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 24 | 0x701f28 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x7e, 4) | inferred |
| 25 | 0x701f28 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x7e, 4) | inferred |
| 26 | 0x701f2c | (unique, 0x1000080c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x1000080c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 27 | 0x701f2c | (unique, 0x23700, 8) = cast((unique, 0x1000080c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000080c, 8) | inferred |
| 28 | 0x701f30 | (ram, 0x319950, 8)((unique, 0x23700, 8)) |  | (ram, 0x319950, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x701f30 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x87, 4) | inferred |
| 30 | 0x701f30 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x87, 4) | inferred |
| 31 | 0x701f34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 32 | 0x701f38 | (ram, 0x327450, 8)((unique, 0x23700, 8)) |  | (ram, 0x327450, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x701f38 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x90, 4) | inferred |
| 34 | 0x701f38 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x90, 4) | inferred |
| 35 | 0x701f40 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 36 | 0x701f40 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x93, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x93, 4) | inferred |
| 37 | 0x701f40 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x93, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x93, 4) | inferred |
| 38 | 0x701f44 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x701f44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x701f4c | (ram, 0x329ba0, 8)((unique, 0x10000814, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000814, 8) | inferred |
| 41 | 0x701f4c | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x98, 4) | inferred |
| 42 | 0x701f4c | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x98, 4) | inferred |
| 43 | 0x701f4c | (unique, 0x10000814, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000814, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x701f60 | *((unique, 0x100005ec, 8)) = (unique, 0x1000081c, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ec, 8), (unique, 0x1000081c, 8) | exact |
| 45 | 0x701f60 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x9363c8, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x9363c8, 8) | inferred |
| 46 | 0x701f60 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x701f60 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 48 | 0x701f60 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 49 | 0x701f60 | (unique, 0x100005ec, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0x100004ec, 8), (const, 0x0, 8) | inferred |
| 50 | 0x701f60 | (unique, 0x1000081c, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x1000081c, 8) | (unique, 0x100000c4, 8) | inferred |
| 51 | 0x701f6c | *((unique, 0x10000824, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000824, 8), (register, 0x40a0, 8) | exact |
| 52 | 0x701f6c | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x701f6c | (unique, 0x100003a4, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x14, 8)) | (unique, 0x100003a4, 8) | (unique, 0x10000124, 8), (const, 0x14, 8) | inferred |
| 54 | 0x701f6c | (unique, 0x100004f4, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x100003a4, 8), (const, 0x0, 8) | inferred |
| 55 | 0x701f6c | (register, 0x4008, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (unique, 0x100004f4, 8), (const, 0x4, 8) | inferred |
| 56 | 0x701f6c | (unique, 0x10000824, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000824, 8) | (register, 0x4008, 8) | inferred |
| 57 | 0x701f70 | *((unique, 0xcb00, 8)) = (const, 0x408000000000000f, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x408000000000000f, 8) | exact |
| 58 | 0x701f70 | (unique, 0x1000013c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 59 | 0x701f70 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 60 | 0x701f70 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 61 | 0x701f70 | (unique, 0x10000504, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0x100003b4, 8), (const, 0x0, 8) | inferred |
| 62 | 0x701f70 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x10000504, 8), (const, 0x0, 8) | inferred |
| 63 | 0x701f70 | (unique, 0x10000834, 8) = (unique, 0x1000082c, 8) + (const, 0x4, 8) | (unique, 0x10000834, 8) | (unique, 0x1000082c, 8), (const, 0x4, 8) | exact |
| 64 | 0x701f70 | (unique, 0x1000082c, 8) = cast((unique, 0x100005fc, 8)) | (unique, 0x1000082c, 8) | (unique, 0x100005fc, 8) | inferred |
| 65 | 0x701f70 | (unique, 0xcb00, 8) = cast((unique, 0x10000834, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000834, 8) | inferred |
| 66 | 0x701f78 | *((unique, 0x1000083c, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x1000083c, 8), (const, 0x1, 2) | exact |
| 67 | 0x701f78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 68 | 0x701f78 | (unique, 0x1000015c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x701f78 | (unique, 0x100003c4, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 70 | 0x701f78 | (unique, 0x1000083c, 8) = cast((unique, 0x100003c4, 8)) | (unique, 0x1000083c, 8) | (unique, 0x100003c4, 8) | inferred |
| 71 | 0x701f7c | *((unique, 0x10000844, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000844, 8), (const, 0x0, 8) | exact |
| 72 | 0x701f7c | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x701f7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (const, 0x20, 8) | inferred |
| 74 | 0x701f7c | (unique, 0x10000844, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000844, 8) | (unique, 0xc200, 8) | inferred |
| 75 | 0x701f80 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 76 | 0x701f80 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 77 | 0x701f80 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 78 | 0x701f80 | (unique, 0x10000514, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x100003d4, 8), (const, 0x0, 8) | inferred |
| 79 | 0x701f80 | (unique, 0x10000854, 8) = (unique, 0x1000084c, 8) + (const, 0x2, 8) | (unique, 0x10000854, 8) | (unique, 0x1000084c, 8), (const, 0x2, 8) | exact |
| 80 | 0x701f80 | (unique, 0x1000084c, 8) = cast((unique, 0x10000514, 8)) | (unique, 0x1000084c, 8) | (unique, 0x10000514, 8) | inferred |
| 81 | 0x701f80 | (unique, 0xbc00, 8) = cast((unique, 0x10000854, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000854, 8) | inferred |
| 82 | 0x701f84 | *((unique, 0x1000085c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000085c, 8), (const, 0x0, 8) | exact |
| 83 | 0x701f84 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 84 | 0x701f84 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 85 | 0x701f84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e4, 8), (const, 0x8, 8) | inferred |
| 86 | 0x701f84 | (unique, 0x1000085c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000085c, 8) | (unique, 0xc200, 8) | inferred |
| 87 | 0x701f88 | *((unique, 0x10000864, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000864, 8), (const, 0x0, 2) | exact |
| 88 | 0x701f88 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 89 | 0x701f88 | (unique, 0x100001a4, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 90 | 0x701f88 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 91 | 0x701f88 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (unique, 0x100003f4, 8), (const, 0x0, 8) | inferred |
| 92 | 0x701f88 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x1000052c, 8), (const, 0x0, 8) | inferred |
| 93 | 0x701f88 | (unique, 0x10000864, 8) = cast((unique, 0x1000060c, 8)) | (unique, 0x10000864, 8) | (unique, 0x1000060c, 8) | inferred |
| 94 | 0x701f8c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 95 | 0x701f8c | (unique, 0x100001ac, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 96 | 0x701f8c | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 97 | 0x701f8c | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 98 | 0x701f8c | (unique, 0x10000534, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 99 | 0x701f8c | (unique, 0x10000614, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x8, 8)) | (unique, 0x10000614, 8) | (unique, 0x10000534, 8), (const, 0x8, 8) | inferred |
| 100 | 0x701f8c | (unique, 0x10000874, 8) = (unique, 0x1000086c, 8) + (const, 0x4, 8) | (unique, 0x10000874, 8) | (unique, 0x1000086c, 8), (const, 0x4, 8) | exact |
| 101 | 0x701f8c | (unique, 0x1000086c, 8) = cast((unique, 0x10000614, 8)) | (unique, 0x1000086c, 8) | (unique, 0x10000614, 8) | inferred |
| 102 | 0x701f8c | (unique, 0xc000, 8) = cast((unique, 0x10000874, 8)) | (unique, 0xc000, 8) | (unique, 0x10000874, 8) | inferred |
| 103 | 0x701f90 | *((unique, 0x1000087c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000087c, 8), (const, 0x0, 1) | exact |
| 104 | 0x701f90 | (unique, 0x100001c4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 105 | 0x701f90 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 106 | 0x701f90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cc, 8), (const, 0x10, 8) | inferred |
| 107 | 0x701f90 | (unique, 0x1000087c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000087c, 8) | (unique, 0xbc00, 8) | inferred |
| 108 | 0x701f94 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 109 | 0x701f94 | if ((unique, 0x31600, 1)) goto (ram, 0x702108, 1) |  | (ram, 0x702108, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x701f9c | (ram, 0x325aa0, 8)((unique, 0x10000884, 8), (unique, 0x1000088c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000884, 8), (unique, 0x1000088c, 8) | inferred |
| 111 | 0x701f9c | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0xcd, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0xcd, 4) | inferred |
| 112 | 0x701f9c | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0xcd, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0xcd, 4) | inferred |
| 113 | 0x701f9c | (unique, 0x10000884, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000884, 8) | (register, 0x40a0, 8) | inferred |
| 114 | 0x701f9c | (unique, 0x1000088c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000088c, 8) | (register, 0x4008, 8) | inferred |
| 115 | 0x701fa0 | branch((ram, 0x702108, 1)) |  | (ram, 0x702108, 1) | inferred |
| 116 | 0x701fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x701fa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 118 | 0x701fa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x701fa8 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x701fa8 | (unique, 0x10000414, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 121 | 0x701fa8 | (unique, 0x10000544, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x10000414, 8), (const, 0x0, 8) | inferred |
| 122 | 0x701fa8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000544, 8), (const, 0x18, 8) | inferred |
| 123 | 0x701fac | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 124 | 0x701fac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 125 | 0x701fac | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 126 | 0x701fac | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 127 | 0x701fb4 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x701fb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 129 | 0x701fb8 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 130 | 0x701fb8 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 131 | 0x701fb8 | (unique, 0x10000214, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 132 | 0x701fb8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 133 | 0x701fbc | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x701fbc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 135 | 0x701fc0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 136 | 0x701fcc | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 137 | 0x701fd0 | (register, 0x51e0, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 138 | 0x701fd4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 139 | 0x701fd8 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 140 | 0x701fe4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 141 | 0x701fe4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 142 | 0x701ff0 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 143 | 0x701ff4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 144 | 0x701ff4 | if ((unique, 0x4100, 1)) goto (ram, 0x701ff8, 1) |  | (ram, 0x701ff8, 1), (unique, 0x4100, 1) | inferred |
| 145 | 0x701ff4 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 146 | 0x701ff8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 147 | 0x701ff8 | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 148 | 0x701ff8 | (register, 0x5000, 4) = phi((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x701ffc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 150 | 0x702000 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 151 | 0x702004 | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (register, 0x51e0, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x51e0, 4) | inferred |
| 152 | 0x702008 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 153 | 0x702008 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 154 | 0x70200c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 155 | 0x70200c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x702014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x702014 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 158 | 0x702014 | (unique, 0x10000424, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 159 | 0x702014 | (unique, 0x10000554, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 160 | 0x702014 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000554, 8), (const, 0x18, 8) | inferred |
| 161 | 0x702018 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 162 | 0x702018 | (unique, 0x10000434, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 163 | 0x702018 | (unique, 0x10000564, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 164 | 0x702018 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000564, 8), (const, 0x8, 8) | inferred |
| 165 | 0x70201c | (register, 0x5060, 4) = float_mult((register, 0x5100, 4), (register, 0x51e0, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x51e0, 4) | inferred |
| 166 | 0x702020 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 167 | 0x702020 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 168 | 0x702024 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 169 | 0x702028 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 170 | 0x70202c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 171 | 0x70202c | (unique, 0x3b500, 8) = phi((unique, 0x10000764, 8), (unique, 0x1000076c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000764, 8), (unique, 0x1000076c, 8) | inferred |
| 172 | 0x70202c | (unique, 0x10000764, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000764, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x70202c | (unique, 0x1000076c, 8) = copy((unique, 0x10000774, 8)) | (unique, 0x1000076c, 8) | (unique, 0x10000774, 8) | inferred |
| 174 | 0x70202c | (unique, 0x10000774, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000774, 8) | (unique, 0x23700, 8) | inferred |
| 175 | 0x702030 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000574, 8) | exact |
| 176 | 0x702030 | (unique, 0x10000254, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 177 | 0x702030 | (unique, 0x10000444, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 178 | 0x702030 | (unique, 0x10000574, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x10000444, 8), (const, 0x0, 8) | inferred |
| 179 | 0x702038 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 180 | 0x702044 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x702044 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 182 | 0x702044 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 183 | 0x702044 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044c, 8), (const, 0x4, 8) | inferred |
| 184 | 0x702048 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 185 | 0x70204c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 186 | 0x70204c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x702050 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 188 | 0x702058 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x702058 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 190 | 0x702058 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 191 | 0x702058 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045c, 8), (const, 0x8, 8) | inferred |
| 192 | 0x70205c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 193 | 0x702064 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 194 | 0x702064 | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5040, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5040, 4), (const, 0x248, 4) | inferred |
| 195 | 0x702064 | (stack, 0xffffffffffffff2c, 4) = indirect((register, 0x5000, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff2c, 4) | (register, 0x5000, 4), (const, 0x248, 4) | inferred |
| 196 | 0x702064 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5000, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4), (const, 0x248, 4) | inferred |
| 197 | 0x702070 | (unique, 0x1000077c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x1000077c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 198 | 0x702070 | (unique, 0x23700, 8) = cast((unique, 0x1000077c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000077c, 8) | inferred |
| 199 | 0x702080 | (ram, 0x324dc0, 8)((register, 0x4000, 8), (const, 0x4, 4), (unique, 0x23700, 8), (const, 0x3fc00000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique... | inferred |
| 200 | 0x702080 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x25c, 4) | inferred |
| 201 | 0x702080 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x25c, 4) | inferred |
| 202 | 0x702080 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x25c, 4) | inferred |
| 203 | 0x702084 | branch((ram, 0x702108, 1)) |  | (ram, 0x702108, 1) | inferred |
| 204 | 0x70208c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 205 | 0x702090 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x702090 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 207 | 0x702098 | (ram, 0x32b7f0, 8)((unique, 0x10000784, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000784, 8) | inferred |
| 208 | 0x702098 | (unique, 0x10000784, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000784, 8) | (register, 0x4000, 8) | inferred |
| 209 | 0x7020ac | *((unique, 0x1000063c, 8)) = (unique, 0x1000078c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000063c, 8), (unique, 0x1000078c, 8) | exact |
| 210 | 0x7020ac | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x936620, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x936620, 8) | inferred |
| 211 | 0x7020ac | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7020ac | (unique, 0x1000046c, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7020ac | (unique, 0x1000058c, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (unique, 0x1000046c, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7020ac | (unique, 0x1000063c, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (unique, 0x1000058c, 8), (const, 0x0, 8) | inferred |
| 215 | 0x7020ac | (unique, 0x1000078c, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x1000078c, 8) | (unique, 0x100000cc, 8) | inferred |
| 216 | 0x7020b0 | *((register, 0x4008, 8)) = (unique, 0x1000079c, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000079c, 8) | exact |
| 217 | 0x7020b0 | (unique, 0x10000294, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7020b0 | (unique, 0x10000794, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x10, 8)) | (unique, 0x10000794, 8) | (unique, 0x10000294, 8), (const, 0x10, 8) | inferred |
| 219 | 0x7020b0 | (register, 0x4008, 8) = cast((unique, 0x10000794, 8)) | (register, 0x4008, 8) | (unique, 0x10000794, 8) | inferred |
| 220 | 0x7020b0 | (unique, 0x1000079c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000079c, 8) | (register, 0x40a0, 8) | inferred |
| 221 | 0x7020b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100007a4, 8) | exact |
| 222 | 0x7020b4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x38, 8) | inferred |
| 223 | 0x7020b4 | (unique, 0x100002ac, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7020b4 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7020b4 | (unique, 0x10000594, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7020b4 | (unique, 0x10000644, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x0, 8)) | (unique, 0x10000644, 8) | (unique, 0x10000594, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7020b4 | (unique, 0x100007a4, 8) = cast((unique, 0x10000644, 8)) | (unique, 0x100007a4, 8) | (unique, 0x10000644, 8) | inferred |
| 228 | 0x7020b8 | *((unique, 0x100007ac, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100007ac, 8), (const, 0x0, 8) | exact |
| 229 | 0x7020b8 | *((unique, 0x10000684, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000684, 8), (const, 0x0, 4) | exact |
| 230 | 0x7020b8 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7020b8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100002b4, 8), (const, 0x20, 8) | inferred |
| 232 | 0x7020b8 | (unique, 0x10000674, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000674, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 233 | 0x7020b8 | (unique, 0x1000067c, 8) = ptrsub((unique, 0x10000674, 8), (const, 0x0, 8)) | (unique, 0x1000067c, 8) | (unique, 0x10000674, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7020b8 | (unique, 0x10000684, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x0, 8)) | (unique, 0x10000684, 8) | (unique, 0x1000067c, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7020b8 | (unique, 0x1000068c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000068c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 236 | 0x7020b8 | (unique, 0x10000694, 8) = ptrsub((unique, 0x1000068c, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (unique, 0x1000068c, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7020b8 | (unique, 0x1000069c, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x4, 8)) | (unique, 0x1000069c, 8) | (unique, 0x10000694, 8), (const, 0x4, 8) | inferred |
| 238 | 0x7020b8 | *((unique, 0x1000069c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000069c, 8), (const, 0x0, 4) | exact |
| 239 | 0x7020b8 | (unique, 0x100007ac, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100007ac, 8) | (unique, 0xef00, 8) | inferred |
| 240 | 0x7020bc | *((unique, 0x100007b4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007b4, 8), (const, 0x0, 2) | exact |
| 241 | 0x7020bc | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 242 | 0x7020bc | (unique, 0x1000048c, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x100002d4, 8), (const, 0x0, 8) | inferred |
| 243 | 0x7020bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000048c, 8), (const, 0x8, 8) | inferred |
| 244 | 0x7020bc | (unique, 0x100007b4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100007b4, 8) | (unique, 0xbe00, 8) | inferred |
| 245 | 0x7020c0 | *((unique, 0x100006bc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006bc, 8), (const, 0x0, 4) | exact |
| 246 | 0x7020c0 | (unique, 0x100006a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x7020c0 | (unique, 0x100006ac, 8) = ptrsub((unique, 0x100006a4, 8), (const, 0x14, 8)) | (unique, 0x100006ac, 8) | (unique, 0x100006a4, 8), (const, 0x14, 8) | inferred |
| 248 | 0x7020c0 | (unique, 0x100006b4, 8) = ptrsub((unique, 0x100006ac, 8), (const, 0x0, 8)) | (unique, 0x100006b4, 8) | (unique, 0x100006ac, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7020c0 | (unique, 0x100006bc, 8) = ptrsub((unique, 0x100006b4, 8), (const, 0x4, 8)) | (unique, 0x100006bc, 8) | (unique, 0x100006b4, 8), (const, 0x4, 8) | inferred |
| 250 | 0x7020c0 | (unique, 0x100006c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7020c0 | (unique, 0x100006cc, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0x14, 8)) | (unique, 0x100006cc, 8) | (unique, 0x100006c4, 8), (const, 0x14, 8) | inferred |
| 252 | 0x7020c0 | (unique, 0x100006d4, 8) = ptrsub((unique, 0x100006cc, 8), (const, 0x0, 8)) | (unique, 0x100006d4, 8) | (unique, 0x100006cc, 8), (const, 0x0, 8) | inferred |
| 253 | 0x7020c0 | (unique, 0x100006dc, 8) = ptrsub((unique, 0x100006d4, 8), (const, 0x8, 8)) | (unique, 0x100006dc, 8) | (unique, 0x100006d4, 8), (const, 0x8, 8) | inferred |
| 254 | 0x7020c0 | *((unique, 0x100006dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006dc, 8), (const, 0x0, 4) | exact |
| 255 | 0x7020c4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc3, 1) | inferred |
| 256 | 0x7020c8 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 257 | 0x7020cc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 258 | 0x7020cc | (unique, 0x10000304, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 259 | 0x7020cc | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x28, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x28, 8) | inferred |
| 260 | 0x7020cc | (unique, 0x100004ac, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 261 | 0x7020cc | (unique, 0x100005b4, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x4, 8)) | (unique, 0x100005b4, 8) | (unique, 0x100004ac, 8), (const, 0x4, 8) | inferred |
| 262 | 0x7020cc | (unique, 0x100007c4, 8) = (unique, 0x100007bc, 8) + (const, 0x2, 8) | (unique, 0x100007c4, 8) | (unique, 0x100007bc, 8), (const, 0x2, 8) | exact |
| 263 | 0x7020cc | (unique, 0x100007bc, 8) = cast((unique, 0x100005b4, 8)) | (unique, 0x100007bc, 8) | (unique, 0x100005b4, 8) | inferred |
| 264 | 0x7020cc | (unique, 0xcb00, 8) = cast((unique, 0x100007c4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007c4, 8) | inferred |
| 265 | 0x7020d0 | *((unique, 0x100006fc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006fc, 8), (const, 0x0, 4) | exact |
| 266 | 0x7020d0 | (unique, 0x100006e4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100006e4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 267 | 0x7020d0 | (unique, 0x100006ec, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x28, 8)) | (unique, 0x100006ec, 8) | (unique, 0x100006e4, 8), (const, 0x28, 8) | inferred |
| 268 | 0x7020d0 | (unique, 0x100006f4, 8) = ptrsub((unique, 0x100006ec, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (unique, 0x100006ec, 8), (const, 0x0, 8) | inferred |
| 269 | 0x7020d0 | (unique, 0x100006fc, 8) = ptrsub((unique, 0x100006f4, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (unique, 0x100006f4, 8), (const, 0x0, 8) | inferred |
| 270 | 0x7020d0 | (unique, 0x10000704, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000704, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 271 | 0x7020d0 | (unique, 0x1000070c, 8) = ptrsub((unique, 0x10000704, 8), (const, 0x28, 8)) | (unique, 0x1000070c, 8) | (unique, 0x10000704, 8), (const, 0x28, 8) | inferred |
| 272 | 0x7020d0 | (unique, 0x10000714, 8) = ptrsub((unique, 0x1000070c, 8), (const, 0x0, 8)) | (unique, 0x10000714, 8) | (unique, 0x1000070c, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7020d0 | (unique, 0x1000071c, 8) = ptrsub((unique, 0x10000714, 8), (const, 0x4, 8)) | (unique, 0x1000071c, 8) | (unique, 0x10000714, 8), (const, 0x4, 8) | inferred |
| 274 | 0x7020d0 | *((unique, 0x1000071c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000071c, 8), (const, 0x0, 4) | exact |
| 275 | 0x7020d4 | *((unique, 0x100007cc, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100007cc, 8), (unique, 0x59b00, 1) | exact |
| 276 | 0x7020d4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x38, 8) | inferred |
| 277 | 0x7020d4 | (unique, 0x1000033c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 278 | 0x7020d4 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 279 | 0x7020d4 | (unique, 0x100005c4, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (unique, 0x100004bc, 8), (const, 0x0, 8) | inferred |
| 280 | 0x7020d4 | (unique, 0x10000654, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x0, 8)) | (unique, 0x10000654, 8) | (unique, 0x100005c4, 8), (const, 0x0, 8) | inferred |
| 281 | 0x7020d4 | (unique, 0x100007cc, 8) = cast((unique, 0x10000654, 8)) | (unique, 0x100007cc, 8) | (unique, 0x10000654, 8) | inferred |
| 282 | 0x7020d8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 283 | 0x7020d8 | if ((unique, 0x31600, 1)) goto (ram, 0x7020e8, 1) |  | (ram, 0x7020e8, 1), (unique, 0x31600, 1) | inferred |
| 284 | 0x7020e0 | (ram, 0x325aa0, 8)((unique, 0x100007d4, 8), (unique, 0x100007dc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100007d4, 8), (unique, 0x100007dc, 8) | inferred |
| 285 | 0x7020e0 | (unique, 0x100007d4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100007d4, 8) | (register, 0x40a0, 8) | inferred |
| 286 | 0x7020e0 | (unique, 0x100007dc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007dc, 8) | (register, 0x4008, 8) | inferred |
| 287 | 0x7020e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100007e4, 8) | exact |
| 288 | 0x7020e4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x38, 8) | inferred |
| 289 | 0x7020e4 | (unique, 0x1000034c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7020e4 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7020e4 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 292 | 0x7020e4 | (unique, 0x1000065c, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x0, 8)) | (unique, 0x1000065c, 8) | (unique, 0x100005cc, 8), (const, 0x0, 8) | inferred |
| 293 | 0x7020e4 | (unique, 0x100007e4, 8) = cast((unique, 0x1000065c, 8)) | (unique, 0x100007e4, 8) | (unique, 0x1000065c, 8) | inferred |
| 294 | 0x7020e8 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 295 | 0x7020e8 | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xfc, 1) | inferred |
| 296 | 0x7020f0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 297 | 0x7020f0 | (unique, 0x10000354, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000354, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 298 | 0x7020f0 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x10000354, 8), (const, 0x0, 8) | inferred |
| 299 | 0x7020f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035c, 8), (const, 0x20, 8) | inferred |
| 300 | 0x7020f4 | *((unique, 0x100007ec, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x100007ec, 8), (unique, 0x24300, 1) | exact |
| 301 | 0x7020f4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x38, 8) | inferred |
| 302 | 0x7020f4 | (unique, 0x10000374, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 303 | 0x7020f4 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x10000374, 8), (const, 0x0, 8) | inferred |
| 304 | 0x7020f4 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x100004d4, 8), (const, 0x0, 8) | inferred |
| 305 | 0x7020f4 | (unique, 0x10000664, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x0, 8)) | (unique, 0x10000664, 8) | (unique, 0x100005d4, 8), (const, 0x0, 8) | inferred |
| 306 | 0x7020f4 | (unique, 0x100007ec, 8) = cast((unique, 0x10000664, 8)) | (unique, 0x100007ec, 8) | (unique, 0x10000664, 8) | inferred |
| 307 | 0x7020f8 | *((unique, 0x100007f4, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100007f4, 8), (const, 0xffffffff, 4) | exact |
| 308 | 0x7020f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 309 | 0x7020f8 | (unique, 0x100007f4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007f4, 8) | (unique, 0xc000, 8) | inferred |
| 310 | 0x7020fc | *((unique, 0x1000073c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000073c, 8), (const, 0x0, 4) | exact |
| 311 | 0x7020fc | (unique, 0x10000384, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000384, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 312 | 0x7020fc | (unique, 0x10000724, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x10000724, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 313 | 0x7020fc | (unique, 0x1000072c, 8) = ptrsub((unique, 0x10000724, 8), (const, 0x14, 8)) | (unique, 0x1000072c, 8) | (unique, 0x10000724, 8), (const, 0x14, 8) | inferred |
| 314 | 0x7020fc | (unique, 0x10000734, 8) = ptrsub((unique, 0x1000072c, 8), (const, 0x0, 8)) | (unique, 0x10000734, 8) | (unique, 0x1000072c, 8), (const, 0x0, 8) | inferred |
| 315 | 0x7020fc | (unique, 0x1000073c, 8) = ptrsub((unique, 0x10000734, 8), (const, 0x4, 8)) | (unique, 0x1000073c, 8) | (unique, 0x10000734, 8), (const, 0x4, 8) | inferred |
| 316 | 0x7020fc | (unique, 0x10000744, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x10000744, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 317 | 0x7020fc | (unique, 0x1000074c, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x14, 8)) | (unique, 0x1000074c, 8) | (unique, 0x10000744, 8), (const, 0x14, 8) | inferred |
| 318 | 0x7020fc | (unique, 0x10000754, 8) = ptrsub((unique, 0x1000074c, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (unique, 0x1000074c, 8), (const, 0x0, 8) | inferred |
| 319 | 0x7020fc | (unique, 0x1000075c, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x8, 8)) | (unique, 0x1000075c, 8) | (unique, 0x10000754, 8), (const, 0x8, 8) | inferred |
| 320 | 0x7020fc | *((unique, 0x1000075c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000075c, 8), (const, 0x0, 4) | exact |
| 321 | 0x702100 | branch((ram, 0x702108, 1)) |  | (ram, 0x702108, 1) | inferred |
| 322 | 0x702104 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 323 | 0x702108 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 324 | 0x702108 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)... | inferred |
| 325 | 0x70212c | return (unique, 0x10000894, 8) |  | (const, 0x0, 8), (unique, 0x10000894, 8) | inferred |
| 326 | 0x70212c | (unique, 0x10000894, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000894, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -123 | local_7b | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x701e9c\n0x701ecc"]
    BB1["Block 1\n0x701fa4\n0x701ff4"]
    BB2["Block 2\n0x701ff4\n0x701ff4"]
    BB3["Block 3\n0x701ff8\n0x70202c"]
    BB4["Block 4\n0x70202c\n0x70202c"]
    BB5["Block 5\n0x70202c\n0x702084"]
    BB6["Block 6\n0x701ed0\n0x701ed4"]
    BB7["Block 7\n0x702088\n0x7020d8"]
    BB8["Block 8\n0x7020dc\n0x7020e4"]
    BB9["Block 9\n0x7020e8\n0x702100"]
    BB10["Block 10\n0x701ed8\n0x701edc"]
    BB11["Block 11\n0x702104\n0x702104"]
    BB12["Block 12\n0x701ee0\n0x701f94"]
    BB13["Block 13\n0x701f98\n0x701fa0"]
    BB14["Block 14\n0x702108\n0x70212c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701e9c | 0x701ecc | 0 | 2 |
| 1 | 0x701fa4 | 0x701ff4 | 1 | 2 |
| 2 | 0x701ff4 | 0x701ff4 | 1 | 1 |
| 3 | 0x701ff8 | 0x70202c | 2 | 2 |
| 4 | 0x70202c | 0x70202c | 1 | 1 |
| 5 | 0x70202c | 0x702084 | 2 | 1 |
| 6 | 0x701ed0 | 0x701ed4 | 1 | 2 |
| 7 | 0x702088 | 0x7020d8 | 1 | 2 |
| 8 | 0x7020dc | 0x7020e4 | 1 | 1 |
| 9 | 0x7020e8 | 0x702100 | 2 | 1 |
| 10 | 0x701ed8 | 0x701edc | 1 | 2 |
| 11 | 0x702104 | 0x702104 | 1 | 1 |
| 12 | 0x701ee0 | 0x701f94 | 1 | 2 |
| 13 | 0x701f98 | 0x701fa0 | 1 | 1 |
| 14 | 0x702108 | 0x70212c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x701e9c\n0x701ecf"]
    BB1["Block 1\n0x701ed0\n0x701ed7"]
    BB2["Block 2\n0x701ed8\n0x701edf"]
    BB3["Block 3\n0x701ee0\n0x701f97"]
    BB4["Block 4\n0x701f98\n0x701fa3"]
    BB5["Block 5\n0x701fa4\n0x702087"]
    BB6["Block 6\n0x702088\n0x7020db"]
    BB7["Block 7\n0x7020dc\n0x7020e7"]
    BB8["Block 8\n0x7020e8\n0x702103"]
    BB9["Block 9\n0x702104\n0x702107"]
    BB10["Block 10\n0x702108\n0x70212f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x701e9c | 0x701ecf | 13 |
| 1 | 0x701ed0 | 0x701ed7 | 2 |
| 2 | 0x701ed8 | 0x701edf | 2 |
| 3 | 0x701ee0 | 0x701f97 | 46 |
| 4 | 0x701f98 | 0x701fa3 | 3 |
| 5 | 0x701fa4 | 0x702087 | 57 |
| 6 | 0x702088 | 0x7020db | 21 |
| 7 | 0x7020dc | 0x7020e7 | 3 |
| 8 | 0x7020e8 | 0x702103 | 7 |
| 9 | 0x702104 | 0x702107 | 1 |
| 10 | 0x702108 | 0x70212f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iTaskType | int |
| parameter | this | CTaskComplexLeaveCarAsPassengerWait * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321de0, 8) |
| call_arg | callee: (ram, 0x323e00, 8) |
| call_arg | callee: (ram, 0x32fa10, 8) |
| call_arg | callee: (ram, 0x327860, 8) |
| call_arg | callee: (ram, 0x319950, 8) |
| call_arg | callee: (ram, 0x327450, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100005ec, 8) |
| global_write | addr: (unique, 0x10000824, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000083c, 8) |
| global_write | addr: (unique, 0x10000844, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000085c, 8) |
| global_write | addr: (unique, 0x10000864, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000087c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000063c, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100007ac, 8) |
| global_write | addr: (unique, 0x10000684, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    CreateSubTask -->|"call"| CTaskSimpleCarSetPedOut_callee
    ProcessPed_callee["ProcessPed"]
    CreateSubTask -->|"call"| ProcessPed_callee
    CTaskSimpleCarSetPedInAsPassenger_callee["CTaskSimpleCarSetPedInAsPassenger"]
    CreateSubTask -->|"call"| CTaskSimpleCarSetPedInAsPassenger_callee
    ProcessPed_callee["ProcessPed"]
    CreateSubTask -->|"call"| ProcessPed_callee
    _CTaskSimpleCarSetPedInAsPassenger_callee["~CTaskSimpleCarSetPedInAsPassenger"]
    CreateSubTask -->|"call"| _CTaskSimpleCarSetPedInAsPassenger_callee
    _CTaskSimpleCarSetPedOut_callee["~CTaskSimpleCarSetPedOut"]
    CreateSubTask -->|"call"| _CTaskSimpleCarSetPedOut_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CreateSubTask -->|"call"| CTaskSimpleGoToPoint_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexLeaveCarAsPassengerWait` | `0x702130` |
| `ControlSubTask` | `CTaskComplexLeaveCarAsPassengerWait` | `0x7021c0` |
| `CreateNextSubTask` | `CTaskComplexLeaveCarAsPassengerWait` | `0x701e24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x701ef4` | No | Yes | CTaskSimpleCarSetPedOut |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x323e00` | `0x701f04` | No | Yes | ProcessPed |
| `CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x32fa10` | `0x701f18` | No | Yes | CTaskSimpleCarSetPedInAsPassenger |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x327860` | `0x701f28` | No | Yes | ProcessPed |
| `~CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x319950` | `0x701f30` | No | Yes | ~CTaskSimpleCarSetPedInAsPassenger |
| `~CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x327450` | `0x701f38` | No | Yes | ~CTaskSimpleCarSetPedOut |
| `operator_new` | `CTask` | `0x32c460` | `0x701f40` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x701f4c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x701f9c` | No | Yes | RegisterReference |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x701fc0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x701fd4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x701ffc` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x702064` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x702080` | No | Yes | CTaskSimpleGoToPoint |
| `operator_new` | `CTask` | `0x32c460` | `0x70208c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x702098` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7020e0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880758` | — | — | INDIRECTION | No | Yes |
| `0x8f1788` | — | — | DATA | No | Yes |
| `0x701e88` | CTaskComplexLeaveCarAsPassengerWait::CreateNextSubTask | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702178` | CTaskComplexLeaveCarAsPassengerWait::CreateFirstSubTask | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702270` | CTaskComplexLeaveCarAsPassengerWait::ControlSubTask | CTaskComplexLeaveCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        ~CTaskComplexLeaveCarAsPassengerWait()
        CTaskComplexLeaveCarAsPassengerWait()
        CTaskComplexLeaveCarAsPassengerWait()
        virtual ~CTaskComplexLeaveCarAsPassengerWait()
        virtual ~CTaskComplexLeaveCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936250`
