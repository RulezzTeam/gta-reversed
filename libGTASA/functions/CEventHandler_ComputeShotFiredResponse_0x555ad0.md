# Function: `ComputeShotFiredResponse`

> **Qualified Name:** `CEventHandler::ComputeShotFiredResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x555ad0` |
| **Signature** | `void ComputeShotFiredResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 281 |
| **Body Range** | `0x555ad0` .. `0x555f33` |

## Function Metadata

**Comment:**

EventHandler.cpp:1081
DWARF DIE: 7e92fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeShotFiredResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x555ad0
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeShotFiredResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexKillCriminal @ 0x31ada0 | CTaskComplexKillCriminal
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: CTaskComplexCarDriveMission @ 0x32e8d0 | CTaskComplexCarDriveMission
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CTaskComplexKillPedOnFootStealth @ 0x31fd30 | CTaskComplexKillPedOnFootStealth
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: CTaskSimpleDuck @ 0x327410 | CTaskSimpleDuck
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CTaskComplexKillCriminal * | CTaskComplexKillCriminal
 * TYPE: bool | bool
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 * TYPE: CTaskComplexKillPedOnFootStealth * | CTaskComplexKillPedOnFootStealth
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexKillPedOnFootStealth": ignoring overlapping field
   "m_vecLastPositionSeen" */
/* EventHandler.cpp:1081
   DWARF DIE: 7e92fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeShotFiredResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeShotFiredResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  CTaskComplexKillCriminal *this_00;
  CTaskSimpleDuck *pCVar4;
  CTaskComplexTurnToFaceEntityOrCoord *this_01;
  CVehicle *this_02;
  CTaskComplexKillPedOnFoot *this_03;
  CTaskComplexKillPedOnFootStealth *this_04;
  CTaskComplexCarDriveMission *this_05;
  CTaskComplexSmartFleeEntity *pCVar5;
  uint16 nLengthOfDuck;
  uint uVar6;
  CPed *pCVar7;
  CPed *pTargetPed;
  
                    /* Unresolved local var: CEventGunShot * pEventGunShot@[???]
                       Unresolved local var: CEntity * pFiringEntity@[???]
                       Unresolved local var: int iTaskType@[???] */
                    /* Begin: inline CEntity * GetFiringEntity(CEventGunShot * this) */
  pTargetPed = *(CPed **)&pEvent[1].m_iAccumulatedTime;
  if (pTargetPed == (CPed *)0x0) {
    return;
  }
  sVar2 = *(short *)&pEvent->field_0xe;
  if (sVar2 < 0x38f) {
    if (sVar2 < 0x1ab) {
      if (sVar2 == 200) goto LAB_00555c88;
      if (sVar2 != 0x19f) {
        return;
      }
      pCVar4 = CPedIntelligence::GetTaskDuck(this->m_pPed->m_pPedIntelligence,true);
      if (pCVar4 != (CTaskSimpleDuck *)0x0) {
        return;
      }
      pCVar5 = CTask::operator_new(0x38);
      nLengthOfDuck = 3000;
LAB_00555d94:
      CTaskSimpleDuck::CTaskSimpleDuck((CTaskSimpleDuck *)pCVar5,'\0',nLengthOfDuck,-1);
    }
    else {
      if (sVar2 == 0x1ab) {
        pCVar5 = CTask::operator_new(0x38);
        nLengthOfDuck = 0xffff;
        goto LAB_00555d94;
      }
      if (sVar2 != 0x2d6) {
        return;
      }
      this_02 = this->m_pPed->m_pMyVehicle;
      if ((this_02 == (CVehicle *)0x0) || (bVar3 = CVehicle::IsDriver(this_02,this->m_pPed), !bVar3)
         ) {
        pCVar5 = CTask::operator_new(0x50);
        CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                  (pCVar5,(CEntity *)this->m_pPed->m_pMyVehicle,false,60.0,1000000,1000,1.0);
      }
      else {
        pCVar5 = CTask::operator_new(0x48);
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionFleeScene(CTaskComplexCarDriveMissionFleeScene *
                       this, CVehicle * pVehicle) */
        CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
                  ((CTaskComplexCarDriveMission *)pCVar5,this->m_pPed->m_pMyVehicle,(CEntity *)0x0,1
                   ,2,40.0);
        (((CTaskComplexCarDrive *)&pCVar5->super_CTaskComplex)->super_CTaskComplex).super_CTask.
        _vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDriveMission_0092eb68;
      }
    }
    this->m_pTaskEventResponse = (CTask *)pCVar5;
  }
  else {
    if (sVar2 < 1000) {
      if (sVar2 != 0x38f) {
        if (sVar2 != 0x398) {
          return;
        }
        this_01 = CTask::operator_new(0x38);
        CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
                  (this_01,(CEntity *)pTargetPed,0.5,0.2);
        this->m_pTaskEventResponse = (CTask *)this_01;
        return;
      }
      pCVar5 = CTask::operator_new(0x50);
      bVar3 = true;
LAB_00555d74:
      CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                (pCVar5,(CEntity *)pTargetPed,bVar3,60.0,1000000,1000,1.0);
      this->m_pTaskEventResponse = (CTask *)pCVar5;
      return;
    }
    if (sVar2 == 1000) {
                    /* Begin: inline int32 GetType(CEntity * this) */
      if (((byte)(pTargetPed->super_CPhysical).super_CEntity.m_info & 7) != 3) {
        return;
      }
      pCVar7 = this->m_pPed;
      if (pTargetPed->m_nPedType == pCVar7->m_nPedType) {
        return;
      }
                    /* Begin: inline bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed,
                       CEvent * event)
                       Unresolved local var: CWeapon * pWeapon@[???] */
      if (pCVar7->CharCreatedBy != '\x02') {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
        cVar1 = pTargetPed->m_nCurrentWeapon;
        bVar3 = CWeapon::IsTypeMelee(pCVar7->m_WeaponSlots + pCVar7->m_nCurrentWeapon);
        if ((bVar3) && (bVar3 = CWeapon::IsTypeMelee(pTargetPed->m_WeaponSlots + cVar1), !bVar3)) {
          pCVar7 = this->m_pPed;
          uVar6 = (uint)*(undefined8 *)&pCVar7->m_nPedFlags;
          if (((uVar6 >> 8 & 1) != 0) && (pCVar7->m_pMyVehicle != (CVehicle *)0x0)) {
            bVar3 = CVehicle::IsDriver(pCVar7->m_pMyVehicle,pCVar7);
            if (bVar3) {
              this_05 = CTask::operator_new(0x48);
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionFleeScene(CTaskComplexCarDriveMissionFleeScene *
                       this, CVehicle * pVehicle) */
              CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
                        (this_05,this->m_pPed->m_pMyVehicle,(CEntity *)0x0,1,2,40.0);
              (this_05->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
                   (_func_int **)&PTR__CTaskComplexCarDriveMission_0092eb68;
              this->m_pTaskEventResponse = (CTask *)this_05;
              return;
            }
            pCVar7 = this->m_pPed;
            uVar6 = (uint)*(undefined8 *)&pCVar7->m_nPedFlags;
          }
          if ((((uVar6 >> 8 & 1) != 0) && (pCVar7->m_pMyVehicle != (CVehicle *)0x0)) &&
             (pCVar7->m_pMyVehicle->pDriver != (CPed *)0x0)) {
            this->m_pTaskEventResponse = (CTask *)0x0;
            return;
          }
          pCVar5 = CTask::operator_new(0x50);
          bVar3 = false;
          goto LAB_00555d74;
        }
      }
      this_03 = CTask::operator_new(0x50);
      CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot(this_03,pTargetPed,-1,0,0,0,1);
      this->m_pTaskEventResponse = (CTask *)this_03;
      return;
    }
    if (sVar2 == 0x404) {
      this_04 = CTask::operator_new(0x60);
      CTaskComplexKillPedOnFootStealth::CTaskComplexKillPedOnFootStealth(this_04,pTargetPed);
      this->m_pTaskEventResponse = (CTask *)this_04;
      return;
    }
    if (sVar2 != 0x451) {
      return;
    }
                    /* Begin: inline int32 GetType(CEntity * this) */
    if (((byte)(pTargetPed->super_CPhysical).super_CEntity.m_info & 7) != 3) {
      return;
    }
    if (pTargetPed->m_nPedType == this->m_pPed->m_nPedType) {
      return;
    }
    bVar3 = CPed::IsPlayer(pTargetPed);
    if (!bVar3) {
      pCVar7 = this->m_pPed;
                    /* Begin: inline bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed,
                       CEvent * event)
                       Unresolved local var: CWeapon * pWeapon@[???] */
      if (pCVar7->CharCreatedBy != '\x02') {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
        cVar1 = pTargetPed->m_nCurrentWeapon;
        bVar3 = CWeapon::IsTypeMelee(pCVar7->m_WeaponSlots + pCVar7->m_nCurrentWeapon);
        if ((bVar3) && (bVar3 = CWeapon::IsTypeMelee(pTargetPed->m_WeaponSlots + cVar1), !bVar3)) {
          pCVar5 = CTask::operator_new(0x50);
          CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                    (pCVar5,(CEntity *)pTargetPed,false,60.0,1000000,1000,1.0);
                    /* Begin: inline void SetMoveState(CTaskComplexSmartFleeEntity * this, int
                       iMoveState) */
          this->m_pTaskEventResponse = (CTask *)pCVar5;
          pCVar5->m_iMoveState = 4;
          return;
        }
      }
      this_00 = CTask::operator_new(0x38);
      CTaskComplexKillCriminal::CTaskComplexKillCriminal(this_00,pTargetPed,false);
      this->m_pTaskEventResponse = (CTask *)this_00;
      return;
    }
LAB_00555c88:
    this->m_pTaskEventResponse = (CTask *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x555ae0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000404, 8)` | Load value from memory address |
| 1 | `0x555ae0` | **PTRADD** | `(unique, 0x10000173, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x555ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x555ae0` | **CAST** | `(unique, 0x10000404, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x555ae8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x555ae8` | **CBRANCH** | `` | `(ram, 0x555df8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x555aec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8)` | Load value from memory address |
| 7 | `0x555aec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x555aec` | **CAST** | `(unique, 0x1000040c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x555af4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x38f, 2)` | Signed integer less-than (<) |
| 10 | `0x555af4` | **CBRANCH** | `` | `(ram, 0x555ba0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x555afc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x3e8, 2)` | Signed integer less-than (<) |
| 12 | `0x555afc` | **CBRANCH** | `` | `(ram, 0x555be0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x555b00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3e8, 2)` | Integer equality comparison (==) |
| 14 | `0x555b04` | **CBRANCH** | `` | `(ram, 0x555c90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x555b08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x404, 2)` | Integer equality comparison (==) |
| 16 | `0x555b0c` | **CBRANCH** | `` | `(ram, 0x555d18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x555b10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x451, 2)` | Integer inequality comparison (!=) |
| 18 | `0x555b14` | **CBRANCH** | `` | `(ram, 0x555df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x555b18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x555b18` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x555b18` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x555b18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x555b1c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000495, 1), (const, 0x7, 1)` | Bitwise AND |
| 24 | `0x555b1c` | **CAST** | `(unique, 0x10000495, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 25 | `0x555b20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 26 | `0x555b24` | **CBRANCH** | `` | `(ram, 0x555df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x555b28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 28 | `0x555b28` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x555b2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x555b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x555b30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x555b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x555b34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 34 | `0x555b38` | **CBRANCH** | `` | `(ram, 0x555df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x555b40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a0, 8)` | Direct function call |
| 36 | `0x555b44` | **CBRANCH** | `` | `(ram, 0x555c88, 1), (unique, 0x10000156, 1)` | Conditional branch based on boolean condition |
| 37 | `0x555b44` | **BOOL_NEGATE** | `(unique, 0x10000156, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 38 | `0x555b48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 39 | `0x555b48` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x555b4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x555b4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x555b50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 43 | `0x555b54` | **CBRANCH** | `` | `(ram, 0x555b80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x555b58` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x555b58` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 46 | `0x555b58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x555b5c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x555b5c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 49 | `0x555b5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x555b64` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x555b64` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000032c, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x555b68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 53 | `0x555b6c` | **CBRANCH** | `` | `(ram, 0x555b80, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 54 | `0x555b74` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x40a0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x555b74` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001cb, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x555b78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 57 | `0x555b7c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 58 | `0x555b7c` | **CBRANCH** | `` | `(ram, 0x555e6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x555b84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 60 | `0x555b94` | **CALL** | `` | `(ram, 0x31ada0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 61 | `0x555b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004a6, 8)` | Store value to memory address |
| 62 | `0x555b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x555b98` | **CAST** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x555ba4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x1ab, 2)` | Signed integer less-than (<) |
| 65 | `0x555ba4` | **CBRANCH** | `` | `(ram, 0x555c24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 66 | `0x555ba8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 67 | `0x555bac` | **CBRANCH** | `` | `(ram, 0x555c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x555bb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x19f, 2)` | Integer inequality comparison (!=) |
| 69 | `0x555bb4` | **CBRANCH** | `` | `(ram, 0x555df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x555bb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 71 | `0x555bb8` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x555bc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x555bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x555bc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 75 | `0x555bc8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x555bc8` | **CBRANCH** | `` | `(ram, 0x555df8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x555bd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 78 | `0x555bd8` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xbb8, 2)` | Direct copy/assignment of a value |
| 79 | `0x555bdc` | **BRANCH** | `` | `(ram, 0x555d94, 1)` | Unconditional jump to target address |
| 80 | `0x555be0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x38f, 2)` | Integer inequality comparison (!=) |
| 81 | `0x555be4` | **CBRANCH** | `` | `(ram, 0x555d34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x555be8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x398, 2)` | Integer inequality comparison (!=) |
| 83 | `0x555bec` | **CBRANCH** | `` | `(ram, 0x555df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x555bf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 85 | `0x555c18` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000444, 8), (...` | Direct function call |
| 86 | `0x555c18` | **CAST** | `(unique, 0x10000444, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 87 | `0x555c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000044c, 8)` | Store value to memory address |
| 88 | `0x555c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x555c1c` | **CAST** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 90 | `0x555c24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1ab, 2)` | Integer equality comparison (==) |
| 91 | `0x555c28` | **CBRANCH** | `` | `(ram, 0x555d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x555c2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x2d6, 2)` | Integer inequality comparison (!=) |
| 93 | `0x555c30` | **CBRANCH** | `` | `(ram, 0x555df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x555c34` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8)` | Load value from memory address |
| 95 | `0x555c34` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x555c38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x555c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x555c3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x555c3c` | **CBRANCH** | `` | `(ram, 0x555da8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x555c40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 101 | `0x555c44` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 102 | `0x555c44` | **CBRANCH** | `` | `(ram, 0x555da8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x555c4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 104 | `0x555c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000203, 8)` | Load value from memory address |
| 105 | `0x555c50` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x555c60` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x555c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x555c70` | **CALL** | `` | `(ram, 0x32e8d0, 8), (unique, 0x1000041c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 109 | `0x555c70` | **CAST** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 110 | `0x555c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f4, 8), (unique, 0x1000042c, 8)` | Store value to memory address |
| 111 | `0x555c80` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0x92eb68, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x555c80` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x555c80` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x555c80` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x10000354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x555c80` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x100003d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x555c80` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000424, 8)` | Type cast without changing bit representation |
| 117 | `0x555c80` | **CAST** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 118 | `0x555c84` | **BRANCH** | `` | `(ram, 0x555df4, 1)` | Unconditional jump to target address |
| 119 | `0x555c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 120 | `0x555c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x555c8c` | **BRANCH** | `` | `(ram, 0x555df8, 1)` | Unconditional jump to target address |
| 122 | `0x555c90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x555c90` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x555c90` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x555c90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x555c94` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000454, 1), (const, 0x7, 1)` | Bitwise AND |
| 127 | `0x555c94` | **CAST** | `(unique, 0x10000454, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 128 | `0x555c98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 129 | `0x555c9c` | **CBRANCH** | `` | `(ram, 0x555df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x555ca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8)` | Load value from memory address |
| 131 | `0x555ca0` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x555ca4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x555ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x555ca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x555ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x555cac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 137 | `0x555cb0` | **CBRANCH** | `` | `(ram, 0x555df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x555cb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x555cb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x555cb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 141 | `0x555cbc` | **CBRANCH** | `` | `(ram, 0x555ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x555cc0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x555cc0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 144 | `0x555cc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x555cc4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x555cc4` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 147 | `0x555cc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x555ccc` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x555ccc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000394, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x555cd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 151 | `0x555cd4` | **CBRANCH** | `` | `(ram, 0x555ce8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 152 | `0x555cdc` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x40a0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x555cdc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000253, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x555ce0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 155 | `0x555ce4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 156 | `0x555ce4` | **CBRANCH** | `` | `(ram, 0x555e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x555cec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 158 | `0x555d0c` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 159 | `0x555d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000485, 8)` | Store value to memory address |
| 160 | `0x555d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x555d10` | **CAST** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 162 | `0x555d1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 163 | `0x555d28` | **CALL** | `` | `(ram, 0x31fd30, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 164 | `0x555d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000048d, 8)` | Store value to memory address |
| 165 | `0x555d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x555d2c` | **CAST** | `(unique, 0x1000048d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 167 | `0x555d38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 168 | `0x555d6c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 169 | `0x555d74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x555d74` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x555d78` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000475, 8), (...` | Direct function call |
| 172 | `0x555d78` | **CAST** | `(unique, 0x10000475, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 173 | `0x555d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000047d, 8)` | Store value to memory address |
| 174 | `0x555d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x555d7c` | **CAST** | `(unique, 0x1000047d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 176 | `0x555d88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 177 | `0x555d90` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 178 | `0x555d94` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x555d94` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x555da0` | **CALL** | `` | `(ram, 0x327410, 8), (unique, 0x10000434, 8), (const, 0x0, 1), (regist...` | Direct function call |
| 181 | `0x555da0` | **CAST** | `(unique, 0x10000434, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 182 | `0x555da4` | **BRANCH** | `` | `(ram, 0x555df4, 1)` | Unconditional jump to target address |
| 183 | `0x555dac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 184 | `0x555dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 185 | `0x555dc0` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x555de0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x555de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x555df0` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000414, 8), (...` | Direct function call |
| 189 | `0x555df0` | **CAST** | `(unique, 0x10000414, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 190 | `0x555df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000043c, 8)` | Store value to memory address |
| 191 | `0x555df4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x555df4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x555df4` | **CAST** | `(unique, 0x1000043c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 194 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 195 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 196 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 197 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 198 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 199 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 200 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 201 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 202 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 203 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 204 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 205 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 206 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 207 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 208 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 209 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 210 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 211 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 212 | `0x555e04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 213 | `0x555e08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8)` | Load value from memory address |
| 214 | `0x555e08` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x555e0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x555e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000455, 8)` | Load value from memory address |
| 217 | `0x555e10` | **CAST** | `(unique, 0x10000455, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 218 | `0x555e14` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 219 | `0x555e14` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 220 | `0x555e14` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 221 | `0x555e14` | **CBRANCH** | `` | `(ram, 0x555ed0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x555e14` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x555e18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x555e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x555e1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 226 | `0x555e1c` | **CBRANCH** | `` | `(ram, 0x555ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 227 | `0x555e20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 228 | `0x555e24` | **CBRANCH** | `` | `(ram, 0x555ec4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 229 | `0x555e2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 230 | `0x555e30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 231 | `0x555e30` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x555e40` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x555e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x555e50` | **CALL** | `` | `(ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 235 | `0x555e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fc, 8), (unique, 0x1000045d, 8)` | Store value to memory address |
| 236 | `0x555e60` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0x92eb68, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x555e60` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x555e60` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x555e60` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x555e60` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x555e60` | **CAST** | `(unique, 0x1000045d, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 242 | `0x555e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000465, 8)` | Store value to memory address |
| 243 | `0x555e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x555e64` | **CAST** | `(unique, 0x10000465, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 245 | `0x555e70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 246 | `0x555eb0` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000496, 8), (...` | Direct function call |
| 247 | `0x555eb0` | **CAST** | `(unique, 0x10000496, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 248 | `0x555eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000049e, 8)` | Store value to memory address |
| 249 | `0x555eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x555eb8` | **CAST** | `(unique, 0x1000049e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 251 | `0x555ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 252 | `0x555ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x555ec4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8)` | Load value from memory address |
| 254 | `0x555ec4` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x555ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x555ecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000046d, 8)` | Load value from memory address |
| 257 | `0x555ecc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x555ecc` | **CAST** | `(unique, 0x1000046d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 259 | `0x555ed0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x555ed0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 261 | `0x555ed0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 262 | `0x555ed0` | **CBRANCH** | `` | `(ram, 0x555ef0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x555ed0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x555ed0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x555ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x555ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x555ed8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 268 | `0x555ed8` | **CBRANCH** | `` | `(ram, 0x555ef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 269 | `0x555edc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x555edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x555ee0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 272 | `0x555ee0` | **CBRANCH** | `` | `(ram, 0x555ef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 273 | `0x555ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 274 | `0x555ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x555ef4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 276 | `0x555f2c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 277 | `0x555f30` | **BRANCH** | `` | `(ram, 0x555d74, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 568 | 2737 | 2169 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 672 | 673 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 203 | 2750 | 2547 |
| bVar3 | (register, 0x4000, 1) | ? | — | 724 | 727 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 362 | 367 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 384 | 387 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 429 | 434 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 127 | 2607 | 2480 |
| bVar3 | (register, 0x4000, 1) | ? | — | 171 | 176 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 193 | 196 | 3 |
| bVar3 | (register, 0x4010, 1) | ? | — | 537 | 2391 | 1854 |
| bVar3 | (register, 0x4010, 1) | ? | — | 2389 | 2391 | 2 |
| bVar3 | (register, 0x4010, 1) | ? | — | 2390 | 2391 | 1 |
| this_05 | (register, 0x4000, 8) | ? | — | 437 | 2741 | 2304 |
| this_04 | (register, 0x4000, 8) | ? | — | 283 | 2746 | 2463 |
| this_03 | (register, 0x4000, 8) | ? | — | 392 | 2745 | 2353 |
| this_02 | (register, 0x4000, 8) | ? | — | 720 | 724 | 4 |
| this | (register, 0x4000, 8) | ? | — | 2650 | 2692 | 42 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 28 | 710 | 682 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 344 | 345 | 1 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 153 | 154 | 1 |
| pCVar7 | (register, 0x4008, 8) | ? | — | 1460 | 2690 | 1230 |
| pCVar7 | (register, 0x4008, 8) | ? | — | 409 | 2682 | 2273 |
| pCVar7 | (register, 0x4008, 8) | ? | — | 471 | 2689 | 2218 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 309 | 2714 | 2405 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 134 | 2701 | 2567 |
| uVar6 | (register, 0x4040, 4) | ? | — | 481 | 2404 | 1923 |
| uVar6 | (register, 0x4040, 4) | ? | — | 419 | 2404 | 1985 |
| uVar6 | (register, 0x4040, 4) | ? | — | 2403 | 2404 | 1 |
| nLengthOfDuck | (register, 0x4010, 2) | ? | — | 690 | 2618 | 1928 |
| nLengthOfDuck | (register, 0x4010, 2) | ? | — | 2616 | 2618 | 2 |
| nLengthOfDuck | (register, 0x4010, 2) | ? | — | 2617 | 2618 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 732 | 2731 | 1999 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 765 | 1946 | 1181 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 679 | 1947 | 1268 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 809 | 1947 | 1138 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 537 | 2744 | 2207 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 500 | 1420 | 920 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 596 | 1420 | 824 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 232 | 2749 | 2517 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 1946 | 2735 | 789 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 1946 | 2734 | 788 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 2645 | 2647 | 2 |
| pTargetPed | (register, 0x40a0, 8) | ? | — | 23 | 2748 | 2725 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4010, 1) | 0x555d74 | CALL@0x555d78 |
| pCVar7 | (register, 0x4008, 8) | 0x555ed0 | PTRSUB@0x555ed4 |
| uVar6 | (register, 0x4040, 4) | 0x555ed0 | INT_RIGHT@0x555ed0 |
| nLengthOfDuck | (register, 0x4010, 2) | 0x555d94 | CALL@0x555da0 |
| pCVar5 | (register, 0x4000, 8) | 0x555d74 | CALL@0x555d78, CAST@0x555d7c |
| pCVar5 | (register, 0x40a0, 8) | 0x555df4 | CAST@0x555df4 |
| pCVar5 | (register, 0x40a0, 8) | 0x555d94 | CAST@0x555da0, MULTIEQUAL@0x555df4 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 158

## Decompiler AST

Nodes: 619 | Edges: 618

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x555ad0 | — |
| block_1 | BlockNode | B1 | 0x555df8 | — |
| block_2 | BlockNode | B2 | 0x555aec | — |
| block_3 | BlockNode | B3 | 0x555ba0 | — |
| block_4 | BlockNode | B4 | 0x555c24 | — |
| block_5 | BlockNode | B5 | 0x555d84 | — |
| block_6 | BlockNode | B6 | 0x555c2c | — |
| block_7 | BlockNode | B7 | 0x555df8 | — |
| block_8 | BlockNode | B8 | 0x555c34 | — |
| block_9 | BlockNode | B9 | 0x555c40 | — |
| block_10 | BlockNode | B10 | 0x555da8 | — |
| block_11 | BlockNode | B11 | 0x555c48 | — |
| block_12 | BlockNode | B12 | 0x555ba8 | — |
| block_13 | BlockNode | B13 | 0x555bb0 | — |
| block_14 | BlockNode | B14 | 0x555df8 | — |
| block_15 | BlockNode | B15 | 0x555bb8 | — |
| block_16 | BlockNode | B16 | 0x555df8 | — |
| block_17 | BlockNode | B17 | 0x555bcc | — |
| block_18 | BlockNode | B18 | 0x555d94 | — |
| block_19 | BlockNode | B19 | 0x555df4 | — |
| block_20 | BlockNode | B20 | 0x555af8 | — |
| block_21 | BlockNode | B21 | 0x555be0 | — |
| block_22 | BlockNode | B22 | 0x555be8 | — |
| block_23 | BlockNode | B23 | 0x555bf0 | — |
| block_24 | BlockNode | B24 | 0x555df8 | — |
| block_25 | BlockNode | B25 | 0x555d34 | — |
| block_26 | BlockNode | B26 | 0x555b00 | — |
| block_27 | BlockNode | B27 | 0x555c90 | — |
| block_28 | BlockNode | B28 | 0x555df8 | — |
| block_29 | BlockNode | B29 | 0x555ca0 | — |
| block_30 | BlockNode | B30 | 0x555df8 | — |
| block_31 | BlockNode | B31 | 0x555cb4 | — |
| block_32 | BlockNode | B32 | 0x555cc0 | — |
| block_33 | BlockNode | B33 | 0x555cd8 | — |
| block_34 | BlockNode | B34 | 0x555e08 | — |
| block_35 | BlockNode | B35 | 0x555e18 | — |
| block_36 | BlockNode | B36 | 0x555e20 | — |
| block_37 | BlockNode | B37 | 0x555df8 | — |
| block_38 | BlockNode | B38 | 0x555ec4 | — |
| block_39 | BlockNode | B39 | 0x555ed0 | — |
| block_40 | BlockNode | B40 | 0x555ed4 | — |
| block_41 | BlockNode | B41 | 0x555edc | — |
| block_42 | BlockNode | B42 | 0x555df8 | — |
| block_43 | BlockNode | B43 | 0x555ef0 | — |
| block_44 | BlockNode | B44 | 0x555d74 | — |
| block_45 | BlockNode | B45 | 0x555ce8 | — |
| block_46 | BlockNode | B46 | 0x555b08 | — |
| block_47 | BlockNode | B47 | 0x555d18 | — |
| block_48 | BlockNode | B48 | 0x555b10 | — |
| block_49 | BlockNode | B49 | 0x555df8 | — |
| block_50 | BlockNode | B50 | 0x555b18 | — |
| block_51 | BlockNode | B51 | 0x555df8 | — |
| block_52 | BlockNode | B52 | 0x555b28 | — |
| block_53 | BlockNode | B53 | 0x555df8 | — |
| block_54 | BlockNode | B54 | 0x555b3c | — |
| block_55 | BlockNode | B55 | 0x555b48 | — |
| block_56 | BlockNode | B56 | 0x555b58 | — |
| block_57 | BlockNode | B57 | 0x555b70 | — |
| block_58 | BlockNode | B58 | 0x555df8 | — |
| block_59 | BlockNode | B59 | 0x555b80 | — |
| block_60 | BlockNode | B60 | 0x555c88 | — |
| block_61 | BlockNode | B61 | 0x555df8 | — |
| stmt_0 | StmtNode | load | 0x555ae0 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000404, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x555ae0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000173, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x555ae0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x555ae0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000404, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x555ae8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x555ae8 | 5 |
| expr_11 | ExprNode | None (ram, 0x555df8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x555aec | 6 |
| expr_13 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000040c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x555aec | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x555aec | 8 |
| expr_17 | ExprNode | (unique, 0x1000040c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x555af4 | 9 |
| expr_19 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (const, 0x38f, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x555af4 | 10 |
| expr_21 | ExprNode | None (ram, 0x555ba0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x555afc | 11 |
| expr_23 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (const, 0x3e8, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x555afc | 12 |
| expr_25 | ExprNode | None (ram, 0x555be0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x555b00 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x3e8, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x555b04 | 14 |
| expr_29 | ExprNode | None (ram, 0x555c90, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x555b08 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x404, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x555b0c | 16 |
| expr_33 | ExprNode | None (ram, 0x555d18, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x555b10 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x451, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x555b14 | 18 |
| expr_37 | ExprNode | None (ram, 0x555df8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x555b18 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x555b18 | 20 |
| expr_41 | ExprNode | (unique, 0x1000018b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x555b18 | 21 |
| expr_43 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x555b18 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f4, 8), (const, 0x5a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x555b1c | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000495, 1), (const, 0x7, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x555b1c | 24 |
| expr_49 | ExprNode | (unique, 0x10000495, 1) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x555b20 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x555b24 | 26 |
| expr_53 | ExprNode | None (ram, 0x555df8, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x555b28 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x555b28 | 28 |
| expr_57 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x555b2c | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x555b2c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x720, 8) | — | — |
| stmt_62 | StmtNode | load | 0x555b30 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x555b30 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x555b34 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x555b38 | 34 |
| expr_69 | ExprNode | None (ram, 0x555df8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | call | 0x555b40 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x40a0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x555b44 | 36 |
| expr_73 | ExprNode | None (ram, 0x555c88, 1), (unique, 0x10000156, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x555b44 | 37 |
| expr_75 | ExprNode | (unique, 0x10000156, 1) (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | load | 0x555b48 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x555b48 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x555b4c | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x555b4c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x555b50 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x555b54 | 43 |
| expr_87 | ExprNode | None (ram, 0x555b80, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x555b58 | 44 |
| expr_89 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x555b58 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x555b58 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_94 | StmtNode | load | 0x555b5c | 47 |
| expr_95 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x555b5c | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 8) (unique, 0x4b100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x555b5c | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x8dc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x555b64 | 50 |
| expr_101 | ExprNode | (unique, 0x1000032c, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x555b64 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000032c, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_104 | StmtNode | call | 0x555b68 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x555b6c | 53 |
| expr_107 | ExprNode | None (ram, 0x555b80, 1), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x555b74 | 54 |
| expr_109 | ExprNode | (unique, 0x100001cb, 8) (register, 0x40a0, 8), (const, 0x730, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x555b74 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cb, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_112 | StmtNode | call | 0x555b78 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x555b7c | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x555b7c | 58 |
| expr_117 | ExprNode | None (ram, 0x555e6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | call | 0x555b84 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_120 | StmtNode | call | 0x555b94 | 60 |
| expr_121 | ExprNode | None (ram, 0x31ada0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_122 | StmtNode | store | 0x555b98 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004a6, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x555b98 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x555b98 | 63 |
| expr_127 | ExprNode | (unique, 0x100004a6, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x555ba4 | 64 |
| expr_129 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x1ab, 2) | — | — |
| stmt_130 | StmtNode | branch | 0x555ba4 | 65 |
| expr_131 | ExprNode | None (ram, 0x555c24, 1), (unique, 0x2800, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x555ba8 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x555bac | 67 |
| expr_135 | ExprNode | None (ram, 0x555c88, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x555bb0 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x19f, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x555bb4 | 69 |
| expr_139 | ExprNode | None (ram, 0x555df8, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x555bb8 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x555bb8 | 71 |
| expr_143 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x555bc0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x555bc0 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_148 | StmtNode | call | 0x555bc4 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x555bc8 | 75 |
| expr_151 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x555bc8 | 76 |
| expr_153 | ExprNode | None (ram, 0x555df8, 1), (unique, 0x31400, 1) | — | — |
| stmt_154 | StmtNode | call | 0x555bd0 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x555bd8 | 78 |
| expr_157 | ExprNode | (register, 0x4010, 2) (const, 0xbb8, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x555bdc | 79 |
| expr_159 | ExprNode | None (ram, 0x555d94, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x555be0 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x38f, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x555be4 | 81 |
| expr_163 | ExprNode | None (ram, 0x555d34, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x555be8 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x398, 2) | — | — |
| stmt_166 | StmtNode | branch | 0x555bec | 83 |
| expr_167 | ExprNode | None (ram, 0x555df8, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | call | 0x555bf4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_170 | StmtNode | call | 0x555c18 | 85 |
| expr_171 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000444, 8), (con... | — | — |
| stmt_172 | StmtNode | assignment | 0x555c18 | 86 |
| expr_173 | ExprNode | (unique, 0x10000444, 8) (register, 0x40a0, 8) | — | — |
| stmt_174 | StmtNode | store | 0x555c1c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000044c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x555c1c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x555c1c | 89 |
| expr_179 | ExprNode | (unique, 0x1000044c, 8) (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x555c24 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1ab, 2) | — | — |
| stmt_182 | StmtNode | branch | 0x555c28 | 91 |
| expr_183 | ExprNode | None (ram, 0x555d84, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x555c2c | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x2d6, 2) | — | — |
| stmt_186 | StmtNode | branch | 0x555c30 | 93 |
| expr_187 | ExprNode | None (ram, 0x555df8, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x555c34 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100001f3, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x555c34 | 95 |
| expr_191 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x555c38 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x555c38 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x555c3c | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x555c3c | 99 |
| expr_199 | ExprNode | None (ram, 0x555da8, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | call | 0x555c40 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x555c44 | 101 |
| expr_203 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x555c44 | 102 |
| expr_205 | ExprNode | None (ram, 0x555da8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_206 | StmtNode | call | 0x555c4c | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_208 | StmtNode | load | 0x555c50 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000203, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x555c50 | 105 |
| expr_211 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | load | 0x555c60 | 106 |
| expr_213 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x555c60 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_216 | StmtNode | call | 0x555c70 | 108 |
| expr_217 | ExprNode | None (ram, 0x32e8d0, 8), (unique, 0x1000041c, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_218 | StmtNode | assignment | 0x555c70 | 109 |
| expr_219 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | store | 0x555c80 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f4, 8), (unique, 0x1000042c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x555c80 | 111 |
| expr_223 | ExprNode | (unique, 0x10000163, 8) (const, 0x0, 8), (const, 0x92eb68, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x555c80 | 112 |
| expr_225 | ExprNode | (unique, 0x10000424, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x555c80 | 113 |
| expr_227 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x555c80 | 114 |
| expr_229 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x10000354, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x555c80 | 115 |
| expr_231 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x100003d4, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x555c80 | 116 |
| expr_233 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000424, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x555c80 | 117 |
| expr_235 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000163, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x555c84 | 118 |
| expr_237 | ExprNode | None (ram, 0x555df4, 1) | — | — |
| stmt_238 | StmtNode | store | 0x555c88 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x555c88 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x555c8c | 121 |
| expr_243 | ExprNode | None (ram, 0x555df8, 1) | — | — |
| stmt_244 | StmtNode | load | 0x555c90 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x555c90 | 123 |
| expr_247 | ExprNode | (unique, 0x1000021b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x555c90 | 124 |
| expr_249 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x555c90 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000035c, 8), (const, 0x5a, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x555c94 | 126 |
| expr_253 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000454, 1), (const, 0x7, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x555c94 | 127 |
| expr_255 | ExprNode | (unique, 0x10000454, 1) (unique, 0x4a100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x555c98 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x555c9c | 129 |
| expr_259 | ExprNode | None (ram, 0x555df8, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | load | 0x555ca0 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022b, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x555ca0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x555ca4 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x555ca4 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x720, 8) | — | — |
| stmt_268 | StmtNode | load | 0x555ca8 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x555ca8 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x555cac | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x555cb0 | 137 |
| expr_275 | ExprNode | None (ram, 0x555df8, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | load | 0x555cb4 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x555cb4 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x555cb8 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x555cbc | 141 |
| expr_283 | ExprNode | None (ram, 0x555ce8, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | load | 0x555cc0 | 142 |
| expr_285 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x555cc0 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x555cc0 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_290 | StmtNode | load | 0x555cc4 | 145 |
| expr_291 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x555cc4 | 146 |
| expr_293 | ExprNode | (register, 0x40a8, 8) (unique, 0x4b100, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x555cc4 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x8dc, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x555ccc | 148 |
| expr_297 | ExprNode | (unique, 0x10000394, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x555ccc | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000394, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_300 | StmtNode | call | 0x555cd0 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x555cd4 | 151 |
| expr_303 | ExprNode | None (ram, 0x555ce8, 1), (register, 0x4000, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x555cdc | 152 |
| expr_305 | ExprNode | (unique, 0x10000253, 8) (register, 0x40a0, 8), (const, 0x730, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x555cdc | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000253, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_308 | StmtNode | call | 0x555ce0 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x555ce4 | 155 |
| expr_311 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x555ce4 | 156 |
| expr_313 | ExprNode | None (ram, 0x555e08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_314 | StmtNode | call | 0x555cec | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_316 | StmtNode | call | 0x555d0c | 158 |
| expr_317 | ExprNode | None (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_318 | StmtNode | store | 0x555d10 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000485, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x555d10 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x555d10 | 161 |
| expr_323 | ExprNode | (unique, 0x10000485, 8) (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | call | 0x555d1c | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_326 | StmtNode | call | 0x555d28 | 163 |
| expr_327 | ExprNode | None (ram, 0x31fd30, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_328 | StmtNode | store | 0x555d2c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000048d, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x555d2c | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x555d2c | 166 |
| expr_333 | ExprNode | (unique, 0x1000048d, 8) (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | call | 0x555d38 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x555d6c | 168 |
| expr_337 | ExprNode | (register, 0x4010, 1) (const, 0x1, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x555d74 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x555d74 | 170 |
| expr_341 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (register, 0x4010, 1) | — | — |
| stmt_342 | StmtNode | call | 0x555d78 | 171 |
| expr_343 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000475, 8), (reg... | — | — |
| stmt_344 | StmtNode | assignment | 0x555d78 | 172 |
| expr_345 | ExprNode | (unique, 0x10000475, 8) (register, 0x40a0, 8) | — | — |
| stmt_346 | StmtNode | store | 0x555d7c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000047d, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x555d7c | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x555d7c | 175 |
| expr_351 | ExprNode | (unique, 0x1000047d, 8) (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | call | 0x555d88 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x555d90 | 177 |
| expr_355 | ExprNode | (register, 0x4010, 2) (const, 0xffff, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x555d94 | 178 |
| expr_357 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x555d94 | 179 |
| expr_359 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_360 | StmtNode | call | 0x555da0 | 180 |
| expr_361 | ExprNode | None (ram, 0x327410, 8), (unique, 0x10000434, 8), (const, 0x0, 1), (register,... | — | — |
| stmt_362 | StmtNode | assignment | 0x555da0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000434, 8) (register, 0x40a0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x555da4 | 182 |
| expr_365 | ExprNode | None (ram, 0x555df4, 1) | — | — |
| stmt_366 | StmtNode | call | 0x555dac | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_368 | StmtNode | load | 0x555dc0 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000027b, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x555dc0 | 185 |
| expr_371 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | load | 0x555de0 | 186 |
| expr_373 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x555de0 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_376 | StmtNode | call | 0x555df0 | 188 |
| expr_377 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000414, 8), (con... | — | — |
| stmt_378 | StmtNode | assignment | 0x555df0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000414, 8) (register, 0x4008, 8) | — | — |
| stmt_380 | StmtNode | store | 0x555df4 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000043c, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x555df4 | 191 |
| expr_383 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_384 | StmtNode | assignment | 0x555df4 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x555df4 | 193 |
| expr_387 | ExprNode | (unique, 0x1000043c, 8) (register, 0x40a0, 8) | — | — |
| stmt_388 | StmtNode | return | 0x555e04 | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | return | 0x555e04 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | return | 0x555e04 | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | return | 0x555e04 | 197 |
| expr_395 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | return | 0x555e04 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | return | 0x555e04 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | return | 0x555e04 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | return | 0x555e04 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | return | 0x555e04 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | return | 0x555e04 | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | return | 0x555e04 | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | return | 0x555e04 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | return | 0x555e04 | 206 |
| expr_413 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | return | 0x555e04 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | return | 0x555e04 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | return | 0x555e04 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | return | 0x555e04 | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | return | 0x555e04 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | return | 0x555e04 | 212 |
| expr_425 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | load | 0x555e08 | 213 |
| expr_427 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000028b, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x555e08 | 214 |
| expr_429 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x555e0c | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_432 | StmtNode | load | 0x555e10 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000455, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x555e10 | 217 |
| expr_435 | ExprNode | (unique, 0x10000455, 8) (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x555e14 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x555ae0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000404, 8) | exact |
| 1 | 0x555ae0 | (unique, 0x10000173, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000173, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x555ae0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 3 | 0x555ae0 | (unique, 0x10000404, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000404, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x555ae8 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x555ae8 | if ((unique, 0x31600, 1)) goto (ram, 0x555df8, 1) |  | (ram, 0x555df8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x555aec | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000040c, 8) | exact |
| 7 | 0x555aec | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 8 | 0x555aec | (unique, 0x1000040c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000040c, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x555af4 | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x38f, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (const, 0x38f, 2) | inferred |
| 10 | 0x555af4 | if ((unique, 0x2b00, 1)) goto (ram, 0x555ba0, 1) |  | (ram, 0x555ba0, 1), (unique, 0x2b00, 1) | inferred |
| 11 | 0x555afc | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x3e8, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (const, 0x3e8, 2) | inferred |
| 12 | 0x555afc | if ((unique, 0x2b00, 1)) goto (ram, 0x555be0, 1) |  | (ram, 0x555be0, 1), (unique, 0x2b00, 1) | inferred |
| 13 | 0x555b00 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x3e8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x3e8, 2) | inferred |
| 14 | 0x555b04 | if ((register, 0x108, 1)) goto (ram, 0x555c90, 1) |  | (ram, 0x555c90, 1), (register, 0x108, 1) | inferred |
| 15 | 0x555b08 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x404, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x404, 2) | inferred |
| 16 | 0x555b0c | if ((register, 0x108, 1)) goto (ram, 0x555d18, 1) |  | (ram, 0x555d18, 1), (register, 0x108, 1) | inferred |
| 17 | 0x555b10 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x451, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x451, 2) | inferred |
| 18 | 0x555b14 | if ((register, 0x108, 1)) goto (ram, 0x555df8, 1) |  | (ram, 0x555df8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x555b18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x555b18 | (unique, 0x1000018b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x555b18 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 22 | 0x555b18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f4, 8), (const, 0x5a, 8) | inferred |
| 23 | 0x555b1c | (unique, 0x24300, 1) = int_and((unique, 0x10000495, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000495, 1), (const, 0x7, 1) | inferred |
| 24 | 0x555b1c | (unique, 0x10000495, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000495, 1) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x555b20 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 26 | 0x555b24 | if ((register, 0x108, 1)) goto (ram, 0x555df8, 1) |  | (ram, 0x555df8, 1), (register, 0x108, 1) | inferred |
| 27 | 0x555b28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 28 | 0x555b28 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x555b2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x555b2c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x720, 8) | inferred |
| 31 | 0x555b30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x555b30 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 33 | 0x555b34 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x555b38 | if ((register, 0x108, 1)) goto (ram, 0x555df8, 1) |  | (ram, 0x555df8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x555b40 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a0, 8) | inferred |
| 36 | 0x555b44 | if ((unique, 0x10000156, 1)) goto (ram, 0x555c88, 1) |  | (ram, 0x555c88, 1), (unique, 0x10000156, 1) | inferred |
| 37 | 0x555b44 | (unique, 0x10000156, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000156, 1) | (register, 0x4000, 1) | inferred |
| 38 | 0x555b48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 39 | 0x555b48 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x555b4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x555b4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 42 | 0x555b50 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 43 | 0x555b54 | if ((register, 0x108, 1)) goto (ram, 0x555b80, 1) |  | (ram, 0x555b80, 1), (register, 0x108, 1) | inferred |
| 44 | 0x555b58 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x555b58 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 46 | 0x555b58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 47 | 0x555b5c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x555b5c | (register, 0x40a8, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a8, 8) | (unique, 0x4b100, 1) | inferred |
| 49 | 0x555b5c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x8dc, 8) | inferred |
| 50 | 0x555b64 | (unique, 0x1000032c, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x1000032c, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 51 | 0x555b64 | (unique, 0x23700, 8) = ptradd((unique, 0x1000032c, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000032c, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 52 | 0x555b68 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x555b6c | if ((register, 0x4000, 1)) goto (ram, 0x555b80, 1) |  | (ram, 0x555b80, 1), (register, 0x4000, 1) | inferred |
| 54 | 0x555b74 | (unique, 0x100001cb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x730, 8)) | (unique, 0x100001cb, 8) | (register, 0x40a0, 8), (const, 0x730, 8) | inferred |
| 55 | 0x555b74 | (unique, 0x23700, 8) = ptradd((unique, 0x100001cb, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001cb, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 56 | 0x555b78 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x555b7c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 58 | 0x555b7c | if ((unique, 0x30c00, 1)) goto (ram, 0x555e6c, 1) |  | (ram, 0x555e6c, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x555b84 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 60 | 0x555b94 | (ram, 0x31ada0, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x0, 1)) |  | (ram, 0x31ada0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 61 | 0x555b98 | *((unique, 0xc200, 8)) = (unique, 0x100004a6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004a6, 8) | exact |
| 62 | 0x555b98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 63 | 0x555b98 | (unique, 0x100004a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004a6, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x555ba4 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1ab, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x1ab, 2) | inferred |
| 65 | 0x555ba4 | if ((unique, 0x2800, 1)) goto (ram, 0x555c24, 1) |  | (ram, 0x555c24, 1), (unique, 0x2800, 1) | inferred |
| 66 | 0x555ba8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 67 | 0x555bac | if ((register, 0x108, 1)) goto (ram, 0x555c88, 1) |  | (ram, 0x555c88, 1), (register, 0x108, 1) | inferred |
| 68 | 0x555bb0 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x19f, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x19f, 2) | inferred |
| 69 | 0x555bb4 | if ((register, 0x108, 1)) goto (ram, 0x555df8, 1) |  | (ram, 0x555df8, 1), (register, 0x108, 1) | inferred |
| 70 | 0x555bb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 71 | 0x555bb8 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x555bc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x555bc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 74 | 0x555bc4 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 75 | 0x555bc8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x555bc8 | if ((unique, 0x31400, 1)) goto (ram, 0x555df8, 1) |  | (ram, 0x555df8, 1), (unique, 0x31400, 1) | inferred |
| 77 | 0x555bd0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 78 | 0x555bd8 | (register, 0x4010, 2) = copy((const, 0xbb8, 2)) | (register, 0x4010, 2) | (const, 0xbb8, 2) | inferred |
| 79 | 0x555bdc | branch((ram, 0x555d94, 1)) |  | (ram, 0x555d94, 1) | inferred |
| 80 | 0x555be0 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x38f, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x38f, 2) | inferred |
| 81 | 0x555be4 | if ((register, 0x108, 1)) goto (ram, 0x555d34, 1) |  | (ram, 0x555d34, 1), (register, 0x108, 1) | inferred |
| 82 | 0x555be8 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x398, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x398, 2) | inferred |
| 83 | 0x555bec | if ((register, 0x108, 1)) goto (ram, 0x555df8, 1) |  | (ram, 0x555df8, 1), (register, 0x108, 1) | inferred |
| 84 | 0x555bf4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 85 | 0x555c18 | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x10000444, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000444, 8),... | inferred |
| 86 | 0x555c18 | (unique, 0x10000444, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000444, 8) | (register, 0x40a0, 8) | inferred |
| 87 | 0x555c1c | *((unique, 0xc200, 8)) = (unique, 0x1000044c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000044c, 8) | exact |
| 88 | 0x555c1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 89 | 0x555c1c | (unique, 0x1000044c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8) | inferred |
| 90 | 0x555c24 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1ab, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1ab, 2) | inferred |
| 91 | 0x555c28 | if ((register, 0x108, 1)) goto (ram, 0x555d84, 1) |  | (ram, 0x555d84, 1), (register, 0x108, 1) | inferred |
| 92 | 0x555c2c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x2d6, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x2d6, 2) | inferred |
| 93 | 0x555c30 | if ((register, 0x108, 1)) goto (ram, 0x555df8, 1) |  | (ram, 0x555df8, 1), (register, 0x108, 1) | inferred |
| 94 | 0x555c34 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100001f3, 8) | exact |
| 95 | 0x555c34 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x555c38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x555c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 98 | 0x555c3c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x555c3c | if ((unique, 0x31600, 1)) goto (ram, 0x555da8, 1) |  | (ram, 0x555da8, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x555c40 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 101 | 0x555c44 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 102 | 0x555c44 | if ((unique, 0x30c00, 1)) goto (ram, 0x555da8, 1) |  | (ram, 0x555da8, 1), (unique, 0x30c00, 1) | inferred |
| 103 | 0x555c4c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 104 | 0x555c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000203, 8) | exact |
| 105 | 0x555c50 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x555c60 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x555c60 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 108 | 0x555c70 | (ram, 0x32e8d0, 8)((unique, 0x1000041c, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x42200000, 4)) |  | (ram, 0x32e8d0, 8), (unique, 0x1000041c, 8), (register, 0x4008, 8),... | inferred |
| 109 | 0x555c70 | (unique, 0x1000041c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000041c, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x555c80 | *((unique, 0x100003f4, 8)) = (unique, 0x1000042c, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f4, 8), (unique, 0x1000042c, 8) | exact |
| 111 | 0x555c80 | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0x92eb68, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0x92eb68, 8) | inferred |
| 112 | 0x555c80 | (unique, 0x10000424, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x555c80 | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 114 | 0x555c80 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0x10000354, 8), (const, 0x0, 8) | inferred |
| 115 | 0x555c80 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100003d4, 8), (const, 0x0, 8) | inferred |
| 116 | 0x555c80 | (unique, 0x1000020b, 8) = cast((unique, 0x10000424, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000424, 8) | inferred |
| 117 | 0x555c80 | (unique, 0x1000042c, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x1000042c, 8) | (unique, 0x10000163, 8) | inferred |
| 118 | 0x555c84 | branch((ram, 0x555df4, 1)) |  | (ram, 0x555df4, 1) | inferred |
| 119 | 0x555c88 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 120 | 0x555c88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 121 | 0x555c8c | branch((ram, 0x555df8, 1)) |  | (ram, 0x555df8, 1) | inferred |
| 122 | 0x555c90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x555c90 | (unique, 0x1000021b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 124 | 0x555c90 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 125 | 0x555c90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035c, 8), (const, 0x5a, 8) | inferred |
| 126 | 0x555c94 | (unique, 0x24300, 1) = int_and((unique, 0x10000454, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000454, 1), (const, 0x7, 1) | inferred |
| 127 | 0x555c94 | (unique, 0x10000454, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000454, 1) | (unique, 0x4a100, 1) | inferred |
| 128 | 0x555c98 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 129 | 0x555c9c | if ((register, 0x108, 1)) goto (ram, 0x555df8, 1) |  | (ram, 0x555df8, 1), (register, 0x108, 1) | inferred |
| 130 | 0x555ca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022b, 8) | exact |
| 131 | 0x555ca0 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x555ca4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x555ca4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x720, 8) | inferred |
| 134 | 0x555ca8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x555ca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 136 | 0x555cac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 137 | 0x555cb0 | if ((register, 0x108, 1)) goto (ram, 0x555df8, 1) |  | (ram, 0x555df8, 1), (register, 0x108, 1) | inferred |
| 138 | 0x555cb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x555cb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 140 | 0x555cb8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 141 | 0x555cbc | if ((register, 0x108, 1)) goto (ram, 0x555ce8, 1) |  | (ram, 0x555ce8, 1), (register, 0x108, 1) | inferred |
| 142 | 0x555cc0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x555cc0 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 144 | 0x555cc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 145 | 0x555cc4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x555cc4 | (register, 0x40a8, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a8, 8) | (unique, 0x4b100, 1) | inferred |
| 147 | 0x555cc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x8dc, 8) | inferred |
| 148 | 0x555ccc | (unique, 0x10000394, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x10000394, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 149 | 0x555ccc | (unique, 0x23700, 8) = ptradd((unique, 0x10000394, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000394, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 150 | 0x555cd0 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 151 | 0x555cd4 | if ((register, 0x4000, 1)) goto (ram, 0x555ce8, 1) |  | (ram, 0x555ce8, 1), (register, 0x4000, 1) | inferred |
| 152 | 0x555cdc | (unique, 0x10000253, 8) = ptrsub((register, 0x40a0, 8), (const, 0x730, 8)) | (unique, 0x10000253, 8) | (register, 0x40a0, 8), (const, 0x730, 8) | inferred |
| 153 | 0x555cdc | (unique, 0x23700, 8) = ptradd((unique, 0x10000253, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000253, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 154 | 0x555ce0 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x555ce4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 156 | 0x555ce4 | if ((unique, 0x30c00, 1)) goto (ram, 0x555e08, 1) |  | (ram, 0x555e08, 1), (unique, 0x30c00, 1) | inferred |
| 157 | 0x555cec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 158 | 0x555d0c | (ram, 0x328040, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 159 | 0x555d10 | *((unique, 0xc200, 8)) = (unique, 0x10000485, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000485, 8) | exact |
| 160 | 0x555d10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 161 | 0x555d10 | (unique, 0x10000485, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000485, 8) | (register, 0x4000, 8) | inferred |
| 162 | 0x555d1c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 163 | 0x555d28 | (ram, 0x31fd30, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x31fd30, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 164 | 0x555d2c | *((unique, 0xc200, 8)) = (unique, 0x1000048d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000048d, 8) | exact |
| 165 | 0x555d2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 166 | 0x555d2c | (unique, 0x1000048d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000048d, 8) | (register, 0x4000, 8) | inferred |
| 167 | 0x555d38 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 168 | 0x555d6c | (register, 0x4010, 1) = copy((const, 0x1, 1)) | (register, 0x4010, 1) | (const, 0x1, 1) | inferred |
| 169 | 0x555d74 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x555d74 | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 171 | 0x555d78 | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x10000475, 8), (register, 0x4010, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000475, 8),... | inferred |
| 172 | 0x555d78 | (unique, 0x10000475, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000475, 8) | (register, 0x40a0, 8) | inferred |
| 173 | 0x555d7c | *((unique, 0xc200, 8)) = (unique, 0x1000047d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000047d, 8) | exact |
| 174 | 0x555d7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 175 | 0x555d7c | (unique, 0x1000047d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000047d, 8) | (register, 0x4000, 8) | inferred |
| 176 | 0x555d88 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 177 | 0x555d90 | (register, 0x4010, 2) = copy((const, 0xffff, 2)) | (register, 0x4010, 2) | (const, 0xffff, 2) | inferred |
| 178 | 0x555d94 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x555d94 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 180 | 0x555da0 | (ram, 0x327410, 8)((unique, 0x10000434, 8), (const, 0x0, 1), (register, 0x4010, 2), (const, 0xffff, 2)) |  | (ram, 0x327410, 8), (unique, 0x10000434, 8), (const, 0x0, 1), (regi... | inferred |
| 181 | 0x555da0 | (unique, 0x10000434, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000434, 8) | (register, 0x40a0, 8) | inferred |
| 182 | 0x555da4 | branch((ram, 0x555df4, 1)) |  | (ram, 0x555df4, 1) | inferred |
| 183 | 0x555dac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 184 | 0x555dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 185 | 0x555dc0 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x555de0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x555de0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 188 | 0x555df0 | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x10000414, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000414, 8),... | inferred |
| 189 | 0x555df0 | (unique, 0x10000414, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000414, 8) | (register, 0x4008, 8) | inferred |
| 190 | 0x555df4 | *((unique, 0xc200, 8)) = (unique, 0x1000043c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000043c, 8) | exact |
| 191 | 0x555df4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x555df4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 193 | 0x555df4 | (unique, 0x1000043c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000043c, 8) | (register, 0x40a0, 8) | inferred |
| 194 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 195 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 196 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 197 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 198 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 199 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 200 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 201 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 202 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 203 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 204 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 205 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 206 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 207 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 208 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 209 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 210 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 211 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 212 | 0x555e04 | return  |  | (const, 0x0, 8) | inferred |
| 213 | 0x555e08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000028b, 8) | exact |
| 214 | 0x555e08 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x555e0c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 216 | 0x555e10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000455, 8) | exact |
| 217 | 0x555e10 | (unique, 0x10000455, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000455, 8) | (unique, 0x23700, 8) | inferred |
| 218 | 0x555e14 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 219 | 0x555e14 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 220 | 0x555e14 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 221 | 0x555e14 | if ((unique, 0x30c00, 1)) goto (ram, 0x555ed0, 1) |  | (ram, 0x555ed0, 1), (unique, 0x30c00, 1) | inferred |
| 222 | 0x555e14 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 223 | 0x555e18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x555e18 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 225 | 0x555e1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x555e1c | if ((unique, 0x31600, 1)) goto (ram, 0x555ed0, 1) |  | (ram, 0x555ed0, 1), (unique, 0x31600, 1) | inferred |
| 227 | 0x555e20 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 228 | 0x555e24 | if ((register, 0x4000, 1)) goto (ram, 0x555ec4, 1) |  | (ram, 0x555ec4, 1), (register, 0x4000, 1) | inferred |
| 229 | 0x555e2c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 230 | 0x555e30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 231 | 0x555e30 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x555e40 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x555e40 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 234 | 0x555e50 | (ram, 0x32e8d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x42200000, 4)) |  | (ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 235 | 0x555e60 | *((unique, 0x100003fc, 8)) = (unique, 0x1000045d, 8) |  | (const, 0x1b1, 4), (unique, 0x100003fc, 8), (unique, 0x1000045d, 8) | exact |
| 236 | 0x555e60 | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0x92eb68, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0x92eb68, 8) | inferred |
| 237 | 0x555e60 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x555e60 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 239 | 0x555e60 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 240 | 0x555e60 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 241 | 0x555e60 | (unique, 0x1000045d, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0x1000045d, 8) | (unique, 0x1000016b, 8) | inferred |
| 242 | 0x555e64 | *((unique, 0xc200, 8)) = (unique, 0x10000465, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000465, 8) | exact |
| 243 | 0x555e64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 244 | 0x555e64 | (unique, 0x10000465, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000465, 8) | (register, 0x4000, 8) | inferred |
| 245 | 0x555e70 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 246 | 0x555eb0 | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x10000496, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000496, 8),... | inferred |
| 247 | 0x555eb0 | (unique, 0x10000496, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000496, 8) | (register, 0x40a0, 8) | inferred |
| 248 | 0x555eb8 | *((unique, 0xc200, 8)) = (unique, 0x1000049e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000049e, 8) | exact |
| 249 | 0x555eb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 250 | 0x555eb8 | (unique, 0x1000049e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000049e, 8) | (register, 0x4000, 8) | inferred |
| 251 | 0x555ebc | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 252 | 0x555ebc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 253 | 0x555ec4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100002cb, 8) | exact |
| 254 | 0x555ec4 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x555ec8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 256 | 0x555ecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000046d, 8) | exact |
| 257 | 0x555ecc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 258 | 0x555ecc | (unique, 0x1000046d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000046d, 8) | (unique, 0x23700, 8) | inferred |
| 259 | 0x555ed0 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 260 | 0x555ed0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 261 | 0x555ed0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 262 | 0x555ed0 | if ((unique, 0x30c00, 1)) goto (ram, 0x555ef0, 1) |  | (ram, 0x555ef0, 1), (unique, 0x30c00, 1) | inferred |
| 263 | 0x555ed0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 264 | 0x555ed0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 265 | 0x555ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x555ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 267 | 0x555ed8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 268 | 0x555ed8 | if ((unique, 0x31600, 1)) goto (ram, 0x555ef0, 1) |  | (ram, 0x555ef0, 1), (unique, 0x31600, 1) | inferred |
| 269 | 0x555edc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x555edc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 271 | 0x555ee0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 272 | 0x555ee0 | if ((unique, 0x31600, 1)) goto (ram, 0x555ef0, 1) |  | (ram, 0x555ef0, 1), (unique, 0x31600, 1) | inferred |
| 273 | 0x555ee8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 274 | 0x555ee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 275 | 0x555ef4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 276 | 0x555f2c | (register, 0x4010, 1) = copy((const, 0x0, 1)) | (register, 0x4010, 1) | (const, 0x0, 1) | inferred |
| 277 | 0x555f30 | branch((ram, 0x555d74, 1)) |  | (ram, 0x555d74, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x555ad0\n0x555ae8"]
    BB1["Block 1\n0x555df8\n0x555e04"]
    BB2["Block 2\n0x555aec\n0x555af4"]
    BB3["Block 3\n0x555ba0\n0x555ba4"]
    BB4["Block 4\n0x555c24\n0x555c28"]
    BB5["Block 5\n0x555d84\n0x555d90"]
    BB6["Block 6\n0x555c2c\n0x555c30"]
    BB7["Block 7\n0x555df8\n0x555e04"]
    BB8["Block 8\n0x555c34\n0x555c3c"]
    BB9["Block 9\n0x555c40\n0x555c44"]
    BB10["Block 10\n0x555da8\n0x555df0"]
    BB11["Block 11\n0x555c48\n0x555c84"]
    BB12["Block 12\n0x555ba8\n0x555bac"]
    BB13["Block 13\n0x555bb0\n0x555bb4"]
    BB14["Block 14\n0x555df8\n0x555e04"]
    BB15["Block 15\n0x555bb8\n0x555bc8"]
    BB16["Block 16\n0x555df8\n0x555e04"]
    BB17["Block 17\n0x555bcc\n0x555bdc"]
    BB18["Block 18\n0x555d94\n0x555da4"]
    BB19["Block 19\n0x555df4\n0x555df4"]
    BB20["Block 20\n0x555af8\n0x555afc"]
    BB21["Block 21\n0x555be0\n0x555be4"]
    BB22["Block 22\n0x555be8\n0x555bec"]
    BB23["Block 23\n0x555bf0\n0x555e04"]
    BB24["Block 24\n0x555df8\n0x555e04"]
    BB25["Block 25\n0x555d34\n0x555d70"]
    BB26["Block 26\n0x555b00\n0x555b04"]
    BB27["Block 27\n0x555c90\n0x555c9c"]
    BB28["Block 28\n0x555df8\n0x555e04"]
    BB29["Block 29\n0x555ca0\n0x555cb0"]
    BB30["Block 30\n0x555df8\n0x555e04"]
    BB31["Block 31\n0x555cb4\n0x555cbc"]
    BB32["Block 32\n0x555cc0\n0x555cd4"]
    BB33["Block 33\n0x555cd8\n0x555ce4"]
    BB34["Block 34\n0x555e08\n0x555e14"]
    BB35["Block 35\n0x555e18\n0x555e1c"]
    BB36["Block 36\n0x555e20\n0x555e24"]
    BB37["Block 37\n0x555df8\n0x555e68"]
    BB38["Block 38\n0x555ec4\n0x555ecc"]
    BB39["Block 39\n0x555ed0\n0x555ed0"]
    BB40["Block 40\n0x555ed4\n0x555ed8"]
    BB41["Block 41\n0x555edc\n0x555ee0"]
    BB42["Block 42\n0x555df8\n0x555eec"]
    BB43["Block 43\n0x555ef0\n0x555f30"]
    BB44["Block 44\n0x555d74\n0x555e04"]
    BB45["Block 45\n0x555ce8\n0x555e04"]
    BB46["Block 46\n0x555b08\n0x555b0c"]
    BB47["Block 47\n0x555d18\n0x555e04"]
    BB48["Block 48\n0x555b10\n0x555b14"]
    BB49["Block 49\n0x555df8\n0x555e04"]
    BB50["Block 50\n0x555b18\n0x555b24"]
    BB51["Block 51\n0x555df8\n0x555e04"]
    BB52["Block 52\n0x555b28\n0x555b38"]
    BB53["Block 53\n0x555df8\n0x555e04"]
    BB54["Block 54\n0x555b3c\n0x555b44"]
    BB55["Block 55\n0x555b48\n0x555b54"]
    BB56["Block 56\n0x555b58\n0x555b6c"]
    BB57["Block 57\n0x555b70\n0x555b7c"]
    BB58["Block 58\n0x555df8\n0x555ec0"]
    BB59["Block 59\n0x555b80\n0x555e04"]
    BB60["Block 60\n0x555c88\n0x555c8c"]
    BB61["Block 61\n0x555df8\n0x555e04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB61
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB18
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB61
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB60
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB61
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB61
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB61
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB61
    BB25 -->|"fallthrough"| BB44
    BB26 -->|"branch false"| BB46
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB61
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB61
    BB31 -->|"branch false"| BB45
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB45
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB45
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB61
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB61
    BB43 -->|"fallthrough"| BB44
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB61
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB61
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB61
    BB54 -->|"branch false"| BB60
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB59
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x555ad0 | 0x555ae8 | 0 | 2 |
| 1 | 0x555df8 | 0x555e04 | 1 | 0 |
| 2 | 0x555aec | 0x555af4 | 1 | 2 |
| 3 | 0x555ba0 | 0x555ba4 | 1 | 2 |
| 4 | 0x555c24 | 0x555c28 | 1 | 2 |
| 5 | 0x555d84 | 0x555d90 | 1 | 1 |
| 6 | 0x555c2c | 0x555c30 | 1 | 2 |
| 7 | 0x555df8 | 0x555e04 | 1 | 0 |
| 8 | 0x555c34 | 0x555c3c | 1 | 2 |
| 9 | 0x555c40 | 0x555c44 | 1 | 2 |
| 10 | 0x555da8 | 0x555df0 | 2 | 1 |
| 11 | 0x555c48 | 0x555c84 | 1 | 1 |
| 12 | 0x555ba8 | 0x555bac | 1 | 2 |
| 13 | 0x555bb0 | 0x555bb4 | 1 | 2 |
| 14 | 0x555df8 | 0x555e04 | 1 | 0 |
| 15 | 0x555bb8 | 0x555bc8 | 1 | 2 |
| 16 | 0x555df8 | 0x555e04 | 1 | 0 |
| 17 | 0x555bcc | 0x555bdc | 1 | 1 |
| 18 | 0x555d94 | 0x555da4 | 2 | 1 |
| 19 | 0x555df4 | 0x555df4 | 3 | 1 |
| 20 | 0x555af8 | 0x555afc | 1 | 2 |
| 21 | 0x555be0 | 0x555be4 | 1 | 2 |
| 22 | 0x555be8 | 0x555bec | 1 | 2 |
| 23 | 0x555bf0 | 0x555e04 | 1 | 0 |
| 24 | 0x555df8 | 0x555e04 | 1 | 0 |
| 25 | 0x555d34 | 0x555d70 | 1 | 1 |
| 26 | 0x555b00 | 0x555b04 | 1 | 2 |
| 27 | 0x555c90 | 0x555c9c | 1 | 2 |
| 28 | 0x555df8 | 0x555e04 | 1 | 0 |
| 29 | 0x555ca0 | 0x555cb0 | 1 | 2 |
| 30 | 0x555df8 | 0x555e04 | 1 | 0 |
| 31 | 0x555cb4 | 0x555cbc | 1 | 2 |
| 32 | 0x555cc0 | 0x555cd4 | 1 | 2 |
| 33 | 0x555cd8 | 0x555ce4 | 1 | 2 |
| 34 | 0x555e08 | 0x555e14 | 1 | 2 |
| 35 | 0x555e18 | 0x555e1c | 1 | 2 |
| 36 | 0x555e20 | 0x555e24 | 1 | 2 |
| 37 | 0x555df8 | 0x555e68 | 1 | 0 |
| 38 | 0x555ec4 | 0x555ecc | 1 | 1 |
| 39 | 0x555ed0 | 0x555ed0 | 3 | 2 |
| 40 | 0x555ed4 | 0x555ed8 | 1 | 2 |
| 41 | 0x555edc | 0x555ee0 | 1 | 2 |
| 42 | 0x555df8 | 0x555eec | 1 | 0 |
| 43 | 0x555ef0 | 0x555f30 | 3 | 1 |
| 44 | 0x555d74 | 0x555e04 | 2 | 0 |
| 45 | 0x555ce8 | 0x555e04 | 3 | 0 |
| 46 | 0x555b08 | 0x555b0c | 1 | 2 |
| 47 | 0x555d18 | 0x555e04 | 1 | 0 |
| 48 | 0x555b10 | 0x555b14 | 1 | 2 |
| 49 | 0x555df8 | 0x555e04 | 1 | 0 |
| 50 | 0x555b18 | 0x555b24 | 1 | 2 |
| 51 | 0x555df8 | 0x555e04 | 1 | 0 |
| 52 | 0x555b28 | 0x555b38 | 1 | 2 |
| 53 | 0x555df8 | 0x555e04 | 1 | 0 |
| 54 | 0x555b3c | 0x555b44 | 1 | 2 |
| 55 | 0x555b48 | 0x555b54 | 1 | 2 |
| 56 | 0x555b58 | 0x555b6c | 1 | 2 |
| 57 | 0x555b70 | 0x555b7c | 1 | 2 |
| 58 | 0x555df8 | 0x555ec0 | 1 | 0 |
| 59 | 0x555b80 | 0x555e04 | 3 | 0 |
| 60 | 0x555c88 | 0x555c8c | 2 | 1 |
| 61 | 0x555df8 | 0x555e04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x555ad0\n0x555aeb"]
    BB1["Block 1\n0x555aec\n0x555af7"]
    BB2["Block 2\n0x555af8\n0x555aff"]
    BB3["Block 3\n0x555b00\n0x555b07"]
    BB4["Block 4\n0x555b08\n0x555b0f"]
    BB5["Block 5\n0x555b10\n0x555b17"]
    BB6["Block 6\n0x555b18\n0x555b27"]
    BB7["Block 7\n0x555b28\n0x555b3b"]
    BB8["Block 8\n0x555b3c\n0x555b47"]
    BB9["Block 9\n0x555b48\n0x555b57"]
    BB10["Block 10\n0x555b58\n0x555b6f"]
    BB11["Block 11\n0x555b70\n0x555b7f"]
    BB12["Block 12\n0x555b80\n0x555b9f"]
    BB13["Block 13\n0x555ba0\n0x555ba7"]
    BB14["Block 14\n0x555ba8\n0x555baf"]
    BB15["Block 15\n0x555bb0\n0x555bb7"]
    BB16["Block 16\n0x555bb8\n0x555bcb"]
    BB17["Block 17\n0x555bcc\n0x555bdf"]
    BB18["Block 18\n0x555be0\n0x555be7"]
    BB19["Block 19\n0x555be8\n0x555bef"]
    BB20["Block 20\n0x555bf0\n0x555c23"]
    BB21["Block 21\n0x555c24\n0x555c2b"]
    BB22["Block 22\n0x555c2c\n0x555c33"]
    BB23["Block 23\n0x555c34\n0x555c3f"]
    BB24["Block 24\n0x555c40\n0x555c47"]
    BB25["Block 25\n0x555c48\n0x555c87"]
    BB26["Block 26\n0x555c88\n0x555c8f"]
    BB27["Block 27\n0x555c90\n0x555c9f"]
    BB28["Block 28\n0x555ca0\n0x555cb3"]
    BB29["Block 29\n0x555cb4\n0x555cbf"]
    BB30["Block 30\n0x555cc0\n0x555cd7"]
    BB31["Block 31\n0x555cd8\n0x555ce7"]
    BB32["Block 32\n0x555ce8\n0x555d17"]
    BB33["Block 33\n0x555d18\n0x555d33"]
    BB34["Block 34\n0x555d34\n0x555d73"]
    BB35["Block 35\n0x555d74\n0x555d83"]
    BB36["Block 36\n0x555d84\n0x555d93"]
    BB37["Block 37\n0x555d94\n0x555da7"]
    BB38["Block 38\n0x555da8\n0x555df3"]
    BB39["Block 39\n0x555df4\n0x555df7"]
    BB40["Block 40\n0x555df8\n0x555e07"]
    BB41["Block 41\n0x555e08\n0x555e17"]
    BB42["Block 42\n0x555e18\n0x555e1f"]
    BB43["Block 43\n0x555e20\n0x555e27"]
    BB44["Block 44\n0x555e28\n0x555e6b"]
    BB45["Block 45\n0x555e6c\n0x555ec3"]
    BB46["Block 46\n0x555ec4\n0x555ecf"]
    BB47["Block 47\n0x555ed0\n0x555ed3"]
    BB48["Block 48\n0x555ed4\n0x555edb"]
    BB49["Block 49\n0x555edc\n0x555ee3"]
    BB50["Block 50\n0x555ee4\n0x555eef"]
    BB51["Block 51\n0x555ef0\n0x555f33"]
    BB0 -->|"CONDITIONAL JUMP"| BB40
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB27
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB33
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB40
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB40
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB40
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB26
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB45
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB40
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB40
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB40
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB37
    BB18 -->|"CONDITIONAL JUMP"| BB34
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB40
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB40
    BB21 -->|"CONDITIONAL JUMP"| BB36
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB40
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB38
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB38
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB39
    BB26 -->|"UNCONDITIONAL JUMP"| BB40
    BB27 -->|"CONDITIONAL JUMP"| BB40
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB40
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB41
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB40
    BB33 -->|"UNCONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB41 -->|"CONDITIONAL JUMP"| BB47
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB40
    BB45 -->|"UNCONDITIONAL JUMP"| BB40
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB40
    BB51 -->|"UNCONDITIONAL JUMP"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x555ad0 | 0x555aeb | 7 |
| 1 | 0x555aec | 0x555af7 | 3 |
| 2 | 0x555af8 | 0x555aff | 2 |
| 3 | 0x555b00 | 0x555b07 | 2 |
| 4 | 0x555b08 | 0x555b0f | 2 |
| 5 | 0x555b10 | 0x555b17 | 2 |
| 6 | 0x555b18 | 0x555b27 | 4 |
| 7 | 0x555b28 | 0x555b3b | 5 |
| 8 | 0x555b3c | 0x555b47 | 3 |
| 9 | 0x555b48 | 0x555b57 | 4 |
| 10 | 0x555b58 | 0x555b6f | 6 |
| 11 | 0x555b70 | 0x555b7f | 4 |
| 12 | 0x555b80 | 0x555b9f | 8 |
| 13 | 0x555ba0 | 0x555ba7 | 2 |
| 14 | 0x555ba8 | 0x555baf | 2 |
| 15 | 0x555bb0 | 0x555bb7 | 2 |
| 16 | 0x555bb8 | 0x555bcb | 5 |
| 17 | 0x555bcc | 0x555bdf | 5 |
| 18 | 0x555be0 | 0x555be7 | 2 |
| 19 | 0x555be8 | 0x555bef | 2 |
| 20 | 0x555bf0 | 0x555c23 | 13 |
| 21 | 0x555c24 | 0x555c2b | 2 |
| 22 | 0x555c2c | 0x555c33 | 2 |
| 23 | 0x555c34 | 0x555c3f | 3 |
| 24 | 0x555c40 | 0x555c47 | 2 |
| 25 | 0x555c48 | 0x555c87 | 16 |
| 26 | 0x555c88 | 0x555c8f | 2 |
| 27 | 0x555c90 | 0x555c9f | 4 |
| 28 | 0x555ca0 | 0x555cb3 | 5 |
| 29 | 0x555cb4 | 0x555cbf | 3 |
| 30 | 0x555cc0 | 0x555cd7 | 6 |
| 31 | 0x555cd8 | 0x555ce7 | 4 |
| 32 | 0x555ce8 | 0x555d17 | 12 |
| 33 | 0x555d18 | 0x555d33 | 7 |
| 34 | 0x555d34 | 0x555d73 | 16 |
| 35 | 0x555d74 | 0x555d83 | 4 |
| 36 | 0x555d84 | 0x555d93 | 4 |
| 37 | 0x555d94 | 0x555da7 | 5 |
| 38 | 0x555da8 | 0x555df3 | 19 |
| 39 | 0x555df4 | 0x555df7 | 1 |
| 40 | 0x555df8 | 0x555e07 | 4 |
| 41 | 0x555e08 | 0x555e17 | 4 |
| 42 | 0x555e18 | 0x555e1f | 2 |
| 43 | 0x555e20 | 0x555e27 | 2 |
| 44 | 0x555e28 | 0x555e6b | 17 |
| 45 | 0x555e6c | 0x555ec3 | 22 |
| 46 | 0x555ec4 | 0x555ecf | 3 |
| 47 | 0x555ed0 | 0x555ed3 | 1 |
| 48 | 0x555ed4 | 0x555edb | 2 |
| 49 | 0x555edc | 0x555ee3 | 2 |
| 50 | 0x555ee4 | 0x555eef | 3 |
| 51 | 0x555ef0 | 0x555f33 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 3 | 12 |
| 12 | 13 |
| 13 | 15 |
| 15 | 17 |
| 3 | 18 |
| 3 | 19 |
| 2 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 25 |
| 20 | 26 |
| 26 | 27 |
| 27 | 29 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 38 |
| 34 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 43 |
| 20 | 44 |
| 31 | 45 |
| 26 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 50 |
| 50 | 52 |
| 52 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 59 |
| 2 | 60 |
| 0 | 61 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31ada0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32e8d0, 8) |
| global_write | addr: (unique, 0x100003f4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31fd30, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327410, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeShotFiredResponse["ComputeShotFiredResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeShotFiredResponse
    IsPlayer_callee["IsPlayer"]
    ComputeShotFiredResponse -->|"call"| IsPlayer_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeShotFiredResponse -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeShotFiredResponse -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    ComputeShotFiredResponse -->|"call"| operator_new_callee
    CTaskComplexKillCriminal_callee["CTaskComplexKillCriminal"]
    ComputeShotFiredResponse -->|"call"| CTaskComplexKillCriminal_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ComputeShotFiredResponse -->|"call"| GetTaskDuck_callee
    operator_new_callee["operator_new"]
    ComputeShotFiredResponse -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    ComputeShotFiredResponse -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    ComputeShotFiredResponse -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
    IsDriver_callee["IsDriver"]
    ComputeShotFiredResponse -->|"call"| IsDriver_callee
    operator_new_callee["operator_new"]
    ComputeShotFiredResponse -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    ComputeShotFiredResponse -->|"call"| CTaskComplexCarDriveMission_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeShotFiredResponse -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeShotFiredResponse -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    ComputeShotFiredResponse -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    ComputeShotFiredResponse -->|"call"| CTaskComplexKillPedOnFoot_callee
    operator_new_callee["operator_new"]
    ComputeShotFiredResponse -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFootStealth_callee["CTaskComplexKillPedOnFootStealth"]
    ComputeShotFiredResponse -->|"call"| CTaskComplexKillPedOnFootStealth_callee
    operator_new_callee["operator_new"]
    ComputeShotFiredResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeShotFiredResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    operator_new_callee["operator_new"]
    ComputeShotFiredResponse -->|"call"| operator_new_callee
    CTaskSimpleDuck_callee["CTaskSimpleDuck"]
    ComputeShotFiredResponse -->|"call"| CTaskSimpleDuck_callee
    operator_new_callee["operator_new"]
    ComputeShotFiredResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeShotFiredResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    IsDriver_callee["IsDriver"]
    ComputeShotFiredResponse -->|"call"| IsDriver_callee
    operator_new_callee["operator_new"]
    ComputeShotFiredResponse -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    ComputeShotFiredResponse -->|"call"| CTaskComplexCarDriveMission_callee
    operator_new_callee["operator_new"]
    ComputeShotFiredResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeShotFiredResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    operator_new_callee["operator_new"]
    ComputeShotFiredResponse -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x555b40` | No | Yes | IsPlayer |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x555b68` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x555b78` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x555b84` | No | Yes | operator_new |
| `CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x31ada0` | `0x555b94` | No | Yes | CTaskComplexKillCriminal |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x555bc4` | No | Yes | GetTaskDuck |
| `operator_new` | `CTask` | `0x32c460` | `0x555bd0` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x555bf4` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x555c18` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x555c40` | No | Yes | IsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x555c4c` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` | `0x555c70` | No | Yes | CTaskComplexCarDriveMission |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x555cd0` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x555ce0` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x555cec` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x555d0c` | No | Yes | CTaskComplexKillPedOnFoot |
| `operator_new` | `CTask` | `0x32c460` | `0x555d1c` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFootStealth` | `CTaskComplexKillPedOnFootStealth` | `0x31fd30` | `0x555d28` | No | Yes | CTaskComplexKillPedOnFootStealth |
| `operator_new` | `CTask` | `0x32c460` | `0x555d38` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x555d78` | No | Yes | CTaskComplexSmartFleeEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x555d88` | No | Yes | operator_new |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x327410` | `0x555da0` | No | Yes | CTaskSimpleDuck |
| `operator_new` | `CTask` | `0x32c460` | `0x555dac` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x555df0` | No | Yes | CTaskComplexSmartFleeEntity |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x555e20` | No | Yes | IsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x555e2c` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` | `0x555e50` | No | Yes | CTaskComplexCarDriveMission |
| `operator_new` | `CTask` | `0x32c460` | `0x555e70` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x555eb0` | No | Yes | CTaskComplexSmartFleeEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x555ef4` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875200` | — | — | INDIRECTION | No | Yes |
| `0x8c2730` | — | — | DATA | No | Yes |
| `0x550fc8` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeShotFiredResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

