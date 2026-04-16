# Function: `ComputeVehicleDamageResponse`

> **Qualified Name:** `CEventHandler::ComputeVehicleDamageResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x558c84` |
| **Signature** | `void ComputeVehicleDamageResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 276 |
| **Body Range** | `0x558c84` .. `0x5590d3` |

## Function Metadata

**Comment:**

EventHandler.cpp:6278
DWARF DIE: 7ed4ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeVehicleDamageResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x558c84
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeVehicleDamageResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: CTaskComplexCarDriveMission @ 0x32e8d0 | CTaskComplexCarDriveMission
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CTaskComplexUseSequence @ 0x31b6b0 | CTaskComplexUseSequence
 * CALLEE: CTaskComplexLeaveCarAndFlee @ 0x31ae30 | CTaskComplexLeaveCarAndFlee
 * CALLEE: CTaskComplexRoadRage @ 0x330f30 | CTaskComplexRoadRage
 * CALLEE: CTaskComplexKillCriminal @ 0x31ada0 | CTaskComplexKillCriminal
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexKillCriminal * | CTaskComplexKillCriminal
 * TYPE: undefined1 * | undefined1
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexUseSequence * | CTaskComplexUseSequence
 * TYPE: CTaskComplexRoadRage * | CTaskComplexRoadRage
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6278
   DWARF DIE: 7ed4ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeVehicleDamageResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeVehicleDamageResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  byte bVar1;
  CSimpleTransform *vFleePoint;
  int iVar2;
  char cVar3;
  short sVar4;
  bool bVar5;
  Bool8 BVar6;
  uint uVar7;
  CVehicle *pCVar8;
  CTaskComplexKillPedOnFoot *this_00;
  CTaskComplexCarDriveMission *this_01;
  CTaskComplexUseSequence *this_02;
  CTaskComplexRoadRage *this_03;
  CTaskComplexSmartFleeEntity *this_04;
  CPlayerPed *pCVar9;
  CTaskComplexKillCriminal *this_05;
  CPed *pPed;
  undefined1 *puVar10;
  CMatrix *pCVar11;
  CPed *pTargetPed;
  
                    /* Unresolved local var: CEntity * pInflictor@[???]
                       Unresolved local var: CEventVehicleDamage * pEventVD@[???] */
  pPed = this->m_pPed;
  pCVar8 = pPed->m_pMyVehicle;
  if (pCVar8 == (CVehicle *)0x0) {
    return;
  }
  if (pCVar8 != *(CVehicle **)&pEvent[1].m_iAccumulatedTime) {
    return;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int iTaskType@[???] */
  sVar4 = *(short *)&pEvent->field_0xe;
  if (sVar4 < 0x2d9) {
    if (sVar4 == 0xf4) {
                    /* Begin: lexical_block_1_8
                       Unresolved local var: int iSequenceID@[???] */
      cVar3 = pPed->m_pPedIntelligence->m_iNextEventResponseSequence;
      if (cVar3 < 0) {
        return;
      }
                    /* Begin: inline int IsEmpty(CTaskComplexSequence * this) */
      if (CTaskSequences::ms_taskSequence[(int)cVar3].m_tasks[0] == (CTask *)0x0) {
        return;
      }
      this_02 = CTask::operator_new(0x28);
      CTaskComplexUseSequence::CTaskComplexUseSequence(this_02,(int)cVar3);
      this->m_pTaskEventResponse = (CTask *)this_02;
      return;
    }
    if (sVar4 == 0x2c2) {
      this_04 = CTask::operator_new(0x38);
      pCVar8 = this->m_pPed->m_pMyVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar11 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      vFleePoint = &(pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar11 != (CMatrix *)0x0) {
        vFleePoint = (CSimpleTransform *)&pCVar11->tx;
      }
      CTaskComplexLeaveCarAndFlee::CTaskComplexLeaveCarAndFlee
                ((CTaskComplexLeaveCarAndFlee *)this_04,pCVar8,&vFleePoint->m_translate,0,0,false);
      goto LAB_005590cc;
    }
    if (sVar4 != 0x2d6) {
      return;
    }
LAB_00558d98:
    bVar5 = CVehicle::IsDriver(pCVar8,pPed);
    if (bVar5) {
      this_04 = CTask::operator_new(0x48);
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionFleeScene(CTaskComplexCarDriveMissionFleeScene *
                       this, CVehicle * pVehicle) */
      CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
                ((CTaskComplexCarDriveMission *)this_04,this->m_pPed->m_pMyVehicle,(CEntity *)0x0,1,
                 2,40.0);
      (((CTaskComplexCarDrive *)&this_04->super_CTaskComplex)->super_CTaskComplex).super_CTask.
      _vptr_CTask = (_func_int **)&PTR__CTaskComplexCarDriveMission_0092eb68;
      goto LAB_005590cc;
    }
LAB_00559080:
    this_04 = CTask::operator_new(0x50);
    CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
              (this_04,(CEntity *)this->m_pPed->m_pMyVehicle,false,60.0,1000000,1000,1.0);
LAB_005590cc:
    this->m_pTaskEventResponse = (CTask *)this_04;
    return;
  }
                    /* Begin: inline CEntity * GetInflictor(CEventVehicleDamage * this) */
  pTargetPed = (CPed *)pEvent[2]._vptr_CEvent;
  if (0x406 < sVar4) {
    if (sVar4 == 0x407) {
      if (pTargetPed == (CPed *)0x0) {
        return;
      }
      bVar1 = (byte)(pTargetPed->super_CPhysical).super_CEntity.m_info & 7;
      if (bVar1 != 2) {
        if (bVar1 != 3) {
          return;
        }
        this_03 = CTask::operator_new(0x20);
        CTaskComplexRoadRage::CTaskComplexRoadRage(this_03,pTargetPed);
        this->m_pTaskEventResponse = (CTask *)this_03;
        return;
      }
      this_04 = CTask::operator_new(0x20);
      CTaskComplexRoadRage::CTaskComplexRoadRage
                ((CTaskComplexRoadRage *)this_04,(CPed *)pTargetPed->m_aPedFrames[1]);
    }
    else {
      if (sVar4 != 0x451) {
        return;
      }
      if (pTargetPed == (CPed *)0x0) {
        return;
      }
      bVar1 = (byte)(pTargetPed->super_CPhysical).super_CEntity.m_info & 7;
      if (bVar1 != 2) {
        if (bVar1 != 3) {
          return;
        }
        bVar5 = CPed::IsPlayer(pTargetPed);
        if (bVar5) {
          this->m_pTaskEventResponse = (CTask *)0x0;
          return;
        }
        this_05 = CTask::operator_new(0x38);
        CTaskComplexKillCriminal::CTaskComplexKillCriminal(this_05,pTargetPed,false);
        this->m_pTaskEventResponse = (CTask *)this_05;
        return;
      }
      if (((CPed *)pTargetPed->m_aPedFrames[1] == (CPed *)0x0) ||
         (bVar5 = CPed::IsPlayer((CPed *)pTargetPed->m_aPedFrames[1]), !bVar5)) {
        this_04 = CTask::operator_new(0x38);
        CTaskComplexKillCriminal::CTaskComplexKillCriminal
                  ((CTaskComplexKillCriminal *)this_04,(CPed *)pTargetPed->m_aPedFrames[1],false);
      }
      else {
        this_04 = (CTaskComplexSmartFleeEntity *)0x0;
      }
    }
    goto LAB_005590cc;
  }
  if (sVar4 != 0x2d9) {
    if (sVar4 != 1000) {
      return;
    }
    if (pTargetPed == (CPed *)0x0) {
      return;
    }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: inline bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed,
                       CEvent * event)
                       Unresolved local var: CWeapon * pWeapon@[???] */
    if ((((byte)(pTargetPed->super_CPhysical).super_CEntity.m_info & 7) == 3) &&
       (pPed->CharCreatedBy != '\x02')) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
      cVar3 = pTargetPed->m_nCurrentWeapon;
      bVar5 = CWeapon::IsTypeMelee(pPed->m_WeaponSlots + pPed->m_nCurrentWeapon);
      if ((bVar5) && (bVar5 = CWeapon::IsTypeMelee(pTargetPed->m_WeaponSlots + cVar3), !bVar5)) {
        pPed = this->m_pPed;
        pCVar8 = pPed->m_pMyVehicle;
        if (pCVar8 != (CVehicle *)0x0) goto LAB_00558d98;
        goto LAB_00559080;
      }
    }
    bVar1 = (byte)(pTargetPed->super_CPhysical).super_CEntity.m_info & 7;
    if (bVar1 != 2) {
      if (bVar1 != 3) {
        return;
      }
      this_00 = CTask::operator_new(0x50);
      CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot(this_00,pTargetPed,-1,0,0,0,1);
      this->m_pTaskEventResponse = (CTask *)this_00;
      return;
    }
    this_04 = CTask::operator_new(0x50);
    CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
              ((CTaskComplexKillPedOnFoot *)this_04,(CPed *)pTargetPed->m_aPedFrames[1],-1,0,0,0,1);
    goto LAB_005590cc;
  }
  if (pTargetPed == (CPed *)0x0) {
    return;
  }
  if (((byte)(pTargetPed->super_CPhysical).super_CEntity.m_info & 6) != 2) {
    return;
  }
                    /* Begin: lexical_block_1_7 - Disjoint
                       Unresolved local var: bool bFlee@[???]
                       Begin: inline int32 Get(MobileSetting setting) */
  if (MobileSettings::settings[4].value == 0) {
    pCVar9 = FindPlayerPed(-1);
    uVar7 = (*pEvent->_vptr_CEvent[0xb])(pEvent);
    if ((((CPlayerPed *)(ulong)uVar7 == pCVar9) &&
        (BVar6 = CTheScripts::IsPlayerOnAMission(), BVar6 != '\0')) &&
       (this->m_pPed->CharCreatedBy == '\x01')) {
      iVar2 = pEvent[2].m_iAccumulatedTime;
      this_01 = CTask::operator_new(0x48);
      if (iVar2 == 0x31) goto LAB_00558e54;
    }
    else {
      this_01 = CTask::operator_new(0x48);
    }
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionKillPed(CTaskComplexCarDriveMissionKillPed * this,
                       CVehicle * pVehicle, CEntity * pTargetPed) */
    CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
              (this_01,this->m_pPed->m_pMyVehicle,(CEntity *)pTargetPed,0x36,3,40.0);
    puVar10 = &CTaskComplexCarDriveMissionKillPed::vtable;
  }
  else {
    this_01 = CTask::operator_new(0x48);
LAB_00558e54:
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionFleeScene(CTaskComplexCarDriveMissionFleeScene *
                       this, CVehicle * pVehicle) */
    CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
              (this_01,this->m_pPed->m_pMyVehicle,(CEntity *)0x0,1,2,40.0);
    puVar10 = &CTaskComplexCarDriveMissionFleeScene::vtable;
  }
  (this_01->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)(puVar10 + 0x10);
  this->m_pTaskEventResponse = (CTask *)this_01;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x558c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 1 | `0x558c98` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x558ca0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x558ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x558ca4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x558ca4` | **CBRANCH** | `` | `(ram, 0x558cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x558ca8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000543, 8)` | Load value from memory address |
| 7 | `0x558ca8` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x558ca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x558ca8` | **CAST** | `(unique, 0x10000543, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 10 | `0x558cac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 11 | `0x558cb0` | **CBRANCH** | `` | `(ram, 0x558cc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x558cb4` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 13 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 15 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 16 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 18 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 20 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 22 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 24 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 26 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 28 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 30 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 32 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 34 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 36 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 38 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 40 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 42 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 44 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 46 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 48 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 50 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 52 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 54 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x558cc0` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 56 | `0x558cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x558cc4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8)` | Load value from memory address |
| 58 | `0x558cc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x558cc4` | **CAST** | `(unique, 0x1000054b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 60 | `0x558ccc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x2d9, 2)` | Signed integer less-than (<) |
| 61 | `0x558ccc` | **CBRANCH** | `` | `(ram, 0x558d7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x558cd0` | **LOAD** | `(unique, 0x10000573, 8)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 63 | `0x558cd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x558cd0` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x558cd0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000573, 8)` | Type cast without changing bit representation |
| 66 | `0x558cd8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x406, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 67 | `0x558cd8` | **CBRANCH** | `` | `(ram, 0x558de0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 68 | `0x558cdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x2d9, 2)` | Integer inequality comparison (!=) |
| 69 | `0x558ce0` | **CBRANCH** | `` | `(ram, 0x558e24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x558ce4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3e8, 2)` | Integer inequality comparison (!=) |
| 71 | `0x558ce8` | **CBRANCH** | `` | `(ram, 0x558cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x558cec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x558cec` | **CBRANCH** | `` | `(ram, 0x558cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x558cf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x558cf0` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x558cf0` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x558cf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x558cf4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100005d6, 1), (const, 0x7, 1)` | Bitwise AND |
| 79 | `0x558cf4` | **CAST** | `(unique, 0x100005d6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 80 | `0x558cf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 81 | `0x558cfc` | **CBRANCH** | `` | `(ram, 0x558d34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x558d00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x558d00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x558d04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 85 | `0x558d08` | **CBRANCH** | `` | `(ram, 0x558d34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x558d0c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x558d0c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 88 | `0x558d0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x558d10` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x558d10` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 91 | `0x558d10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x558d18` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x558d18` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000022b, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x558d1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 95 | `0x558d1c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x558d20` | **CBRANCH** | `` | `(ram, 0x558d34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 97 | `0x558d28` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x40a0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x558d28` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000024b, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x558d2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 100 | `0x558d2c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x558d30` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 102 | `0x558d30` | **CBRANCH** | `` | `(ram, 0x559074, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x558d34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x558d34` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x558d34` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x558d34` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x558d34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003eb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x558d38` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100005f7, 1), (const, 0x7, 1)` | Bitwise AND |
| 109 | `0x558d38` | **CAST** | `(unique, 0x100005f7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 110 | `0x558d3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 111 | `0x558d40` | **CBRANCH** | `` | `(ram, 0x558f68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x558d44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 113 | `0x558d48` | **CBRANCH** | `` | `(ram, 0x558cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x558d50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 115 | `0x558d50` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x558d70` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 117 | `0x558d70` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x558d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005f8, 8)` | Store value to memory address |
| 119 | `0x558d74` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x558d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x558d74` | **CAST** | `(unique, 0x100005f8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 122 | `0x558d7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xf4, 2)` | Integer equality comparison (==) |
| 123 | `0x558d80` | **CBRANCH** | `` | `(ram, 0x558e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x558d84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x2c2, 2)` | Integer equality comparison (==) |
| 125 | `0x558d88` | **CBRANCH** | `` | `(ram, 0x558ec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x558d8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x2d6, 2)` | Integer inequality comparison (!=) |
| 127 | `0x558d90` | **CBRANCH** | `` | `(ram, 0x558cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x558d98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 129 | `0x558d98` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x558d98` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x558d98` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x558d98` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x558d9c` | **CBRANCH** | `` | `(ram, 0x559080, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 134 | `0x558da4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 135 | `0x558da4` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x558da8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000273, 8)` | Load value from memory address |
| 137 | `0x558da8` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x558db8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x558db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x558dc8` | **CALL** | `` | `(ram, 0x32e8d0, 8), (unique, 0x100005d7, 8), (register, 0x4008, 8), (...` | Direct function call |
| 141 | `0x558dc8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x558dc8` | **CAST** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 143 | `0x558dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8), (unique, 0x100005e7, 8)` | Store value to memory address |
| 144 | `0x558dd8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x558dd8` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0x92eb68, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x558dd8` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x558dd8` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x558dd8` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x558dd8` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x100004c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x558dd8` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0x100005df, 8)` | Type cast without changing bit representation |
| 151 | `0x558dd8` | **CAST** | `(unique, 0x100005e7, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 152 | `0x558ddc` | **BRANCH** | `` | `(ram, 0x5590cc, 1)` | Unconditional jump to target address |
| 153 | `0x558de0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x407, 2)` | Integer equality comparison (==) |
| 154 | `0x558de4` | **CBRANCH** | `` | `(ram, 0x558f00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x558de8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x451, 2)` | Integer inequality comparison (!=) |
| 156 | `0x558dec` | **CBRANCH** | `` | `(ram, 0x558cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x558df0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 158 | `0x558df0` | **CBRANCH** | `` | `(ram, 0x558cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x558df4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x558df4` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x558df4` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x558df4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x558df8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000594, 1), (const, 0x7, 1)` | Bitwise AND |
| 164 | `0x558df8` | **CAST** | `(unique, 0x10000594, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 165 | `0x558dfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 166 | `0x558e00` | **CBRANCH** | `` | `(ram, 0x558f38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x558e04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 168 | `0x558e08` | **CBRANCH** | `` | `(ram, 0x558cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x558e10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a0, 8)` | Direct function call |
| 170 | `0x558e10` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x558e14` | **CBRANCH** | `` | `(ram, 0x55901c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 172 | `0x558e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 173 | `0x558e1c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x558e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x558e24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 176 | `0x558e24` | **CBRANCH** | `` | `(ram, 0x558cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 177 | `0x558e28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 178 | `0x558e28` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x558e28` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x558e28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x558e2c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100005b5, 1), (const, 0x6, 1)` | Bitwise AND |
| 182 | `0x558e2c` | **CAST** | `(unique, 0x100005b5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 183 | `0x558e30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 184 | `0x558e34` | **CBRANCH** | `` | `(ram, 0x558cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x558e44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bebe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 186 | `0x558e44` | **CBRANCH** | `` | `(ram, 0x558fb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 187 | `0x558e4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 188 | `0x558e4c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x558e54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8)` | Load value from memory address |
| 190 | `0x558e54` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x558e54` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x558e54` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x558e64` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x558e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x558e74` | **CALL** | `` | `(ram, 0x32e8d0, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 196 | `0x558e74` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x558e7c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92eb58, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x558e80` | **BRANCH** | `` | `(ram, 0x55900c, 1)` | Unconditional jump to target address |
| 199 | `0x558e84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x558e84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x558e88` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 202 | `0x558e88` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 203 | `0x558e88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x558e8c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 205 | `0x558e8c` | **CBRANCH** | `` | `(ram, 0x558cb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x558e8c` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 207 | `0x558e9c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 208 | `0x558ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x558ea0` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x558ea0` | **PTRADD** | `(unique, 0x100003bb, 8)` | `(unique, 0x100001ab, 8), (unique, 0x6db00, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x558ea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x558ea4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 213 | `0x558ea4` | **CBRANCH** | `` | `(ram, 0x558cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 214 | `0x558eac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 215 | `0x558eac` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x558eb8` | **CALL** | `` | `(ram, 0x31b6b0, 8), (register, 0x4000, 8), (register, 0x40a0, 4)` | Direct function call |
| 217 | `0x558eb8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x558ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000553, 8)` | Store value to memory address |
| 219 | `0x558ebc` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x558ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x558ebc` | **CAST** | `(unique, 0x10000553, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 222 | `0x558ec8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 223 | `0x558ec8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x558ecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8)` | Load value from memory address |
| 225 | `0x558ecc` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x558edc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x558edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x558ee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x558ee4` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x558ee4` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x558ee4` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x558ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x558ee8` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x558ee8` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x558ee8` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x558ee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x558eec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x558ef0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x558ef4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x558ef4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000533, 8), (unique, 0x1000053b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x558ef4` | **COPY** | `(unique, 0x10000533, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 242 | `0x558ef4` | **COPY** | `(unique, 0x1000053b, 8)` | `(unique, 0x1000055b, 8)` | Direct copy/assignment of a value |
| 243 | `0x558ef4` | **CAST** | `(unique, 0x1000055b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 244 | `0x558ef8` | **CALL** | `` | `(ram, 0x31ae30, 8), (unique, 0x10000563, 8), (register, 0x4008, 8), (...` | Direct function call |
| 245 | `0x558ef8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x558ef8` | **CAST** | `(unique, 0x10000563, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 247 | `0x558ef8` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x558efc` | **BRANCH** | `` | `(ram, 0x5590cc, 1)` | Unconditional jump to target address |
| 249 | `0x558f00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 250 | `0x558f00` | **CBRANCH** | `` | `(ram, 0x558cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 251 | `0x558f04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 252 | `0x558f04` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x558f04` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x558f04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000045b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x558f08` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000057b, 1), (const, 0x7, 1)` | Bitwise AND |
| 256 | `0x558f08` | **CAST** | `(unique, 0x1000057b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 257 | `0x558f0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 258 | `0x558f10` | **CBRANCH** | `` | `(ram, 0x558f50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 259 | `0x558f14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 260 | `0x558f18` | **CBRANCH** | `` | `(ram, 0x558cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x558f20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 262 | `0x558f20` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x558f2c` | **CALL** | `` | `(ram, 0x330f30, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 264 | `0x558f2c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x558f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000057c, 8)` | Store value to memory address |
| 266 | `0x558f30` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x558f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x558f30` | **CAST** | `(unique, 0x1000057c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 269 | `0x558f38` | **LOAD** | `(unique, 0x1000059d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x558f38` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x40a0, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x558f38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000031b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x558f38` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000059d, 8)` | Type cast without changing bit representation |
| 273 | `0x558f3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 274 | `0x558f3c` | **CBRANCH** | `` | `(ram, 0x558f94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 275 | `0x558f40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 276 | `0x558f40` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x558f44` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 278 | `0x558f44` | **CBRANCH** | `` | `(ram, 0x558f94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 279 | `0x558f48` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 280 | `0x558f4c` | **BRANCH** | `` | `(ram, 0x5590cc, 1)` | Unconditional jump to target address |
| 281 | `0x558f54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 282 | `0x558f54` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x558f58` | **LOAD** | `(unique, 0x10000584, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x558f58` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x40a0, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x558f58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000032b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x558f58` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000584, 8)` | Type cast without changing bit representation |
| 287 | `0x558f60` | **CALL** | `` | `(ram, 0x330f30, 8), (unique, 0x1000058c, 8), (register, 0x4008, 8)` | Direct function call |
| 288 | `0x558f60` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x558f60` | **CAST** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 290 | `0x558f64` | **BRANCH** | `` | `(ram, 0x5590cc, 1)` | Unconditional jump to target address |
| 291 | `0x558f6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 292 | `0x558f6c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x558f70` | **LOAD** | `(unique, 0x10000600, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x558f70` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x40a0, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x558f70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000033b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x558f70` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000600, 8)` | Type cast without changing bit representation |
| 297 | `0x558f8c` | **CALL** | `` | `(ram, 0x328040, 8), (unique, 0x10000608, 8), (register, 0x4008, 8), (...` | Direct function call |
| 298 | `0x558f8c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x558f8c` | **CAST** | `(unique, 0x10000608, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 300 | `0x558f90` | **BRANCH** | `` | `(ram, 0x5590cc, 1)` | Unconditional jump to target address |
| 301 | `0x558f94` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x558f98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 303 | `0x558f98` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x558f9c` | **LOAD** | `(unique, 0x100005a5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x558f9c` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x40a0, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x558f9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000034b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x558f9c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100005a5, 8)` | Type cast without changing bit representation |
| 308 | `0x558fa8` | **CALL** | `` | `(ram, 0x31ada0, 8), (unique, 0x100005ad, 8), (register, 0x4008, 8), (...` | Direct function call |
| 309 | `0x558fa8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x558fa8` | **CAST** | `(unique, 0x100005ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 311 | `0x558fac` | **BRANCH** | `` | `(ram, 0x5590cc, 1)` | Unconditional jump to target address |
| 312 | `0x558fb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 313 | `0x558fb4` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x558fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8)` | Load value from memory address |
| 315 | `0x558fb8` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x558fc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x558fc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x558fc8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 319 | `0x558fc8` | **INT_ZEXT** | `(unique, 0x100005b6, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 320 | `0x558fc8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x558fc8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005b6, 8)` | Type cast without changing bit representation |
| 322 | `0x558fcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 323 | `0x558fd0` | **CBRANCH** | `` | `(ram, 0x55903c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x558fd4` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x558fd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 326 | `0x558fd8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x558fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000363, 8)` | Load value from memory address |
| 328 | `0x558fe0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x558fe0` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x558fe0` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x558ff0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x558ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x559000` | **CALL** | `` | `(ram, 0x32e8d0, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 334 | `0x559000` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x559000` | **CAST** | `(unique, 0x100005be, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 336 | `0x559008` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92ecd8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x55900c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x55900c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x55900c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x55900c` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x559010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000523, 8), (unique, 0x100005c6, 8)` | Store value to memory address |
| 342 | `0x559010` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x559010` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x559010` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x559010` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x559010` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x10000503, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x559010` | **CAST** | `(unique, 0x100005c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 348 | `0x559014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005ce, 8)` | Store value to memory address |
| 349 | `0x559014` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x559014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x559014` | **CAST** | `(unique, 0x100005ce, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 352 | `0x559020` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 353 | `0x559020` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x559030` | **CALL** | `` | `(ram, 0x31ada0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 355 | `0x559030` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x559034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000595, 8)` | Store value to memory address |
| 357 | `0x559034` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x559034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x559034` | **CAST** | `(unique, 0x10000595, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 360 | `0x55903c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 361 | `0x55903c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x559044` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 363 | `0x559044` | **CBRANCH** | `` | `(ram, 0x558fd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 364 | `0x559048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000383, 8)` | Load value from memory address |
| 365 | `0x559048` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x55904c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 367 | `0x55904c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x559050` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 369 | `0x559054` | **CBRANCH** | `` | `(ram, 0x558fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 370 | `0x559058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 371 | `0x559058` | **PTRADD** | `(unique, 0x1000038b, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x559058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x559060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 374 | `0x559060` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x559064` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x31, 4)` | Integer equality comparison (==) |
| 376 | `0x55906c` | **CBRANCH** | `` | `(ram, 0x558e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 377 | `0x559074` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8)` | Load value from memory address |
| 378 | `0x559074` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x559078` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x559078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x55907c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 382 | `0x55907c` | **CBRANCH** | `` | `(ram, 0x558d98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 383 | `0x559080` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x559084` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 385 | `0x559084` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x559098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8)` | Load value from memory address |
| 387 | `0x559098` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5590b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x5590b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5590c8` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100005ef, 8), (...` | Direct function call |
| 391 | `0x5590c8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5590c8` | **CAST** | `(unique, 0x100005ef, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 393 | `0x5590cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000610, 8)` | Store value to memory address |
| 394 | `0x5590cc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5590cc` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5590cc` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5590cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5590cc` | **CAST** | `(unique, 0x10000610, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetPed | (register, 0x40a0, 8) | ? | — | 121 | 3102 | 2981 |
| pEvent | (register, 0x4008, 8) | ? | — | 433 | 2959 | 2526 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| this_05 | (register, 0x4000, 8) | ? | — | 581 | 3096 | 2515 |
| pPed | (register, 0x4008, 8) | ? | — | 319 | 1520 | 1201 |
| pPed | (register, 0x4008, 8) | ? | — | 271 | 2962 | 2691 |
| pPed | (register, 0x4040, 8) | ? | — | 27 | 2932 | 2905 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| puVar10 | (register, 0x4040, 8) | ? | — | 413 | 1839 | 1426 |
| puVar10 | (register, 0x4040, 8) | ? | — | 408 | 1839 | 1431 |
| puVar10 | (register, 0x4040, 8) | ? | — | 469 | 1839 | 1370 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 718 | 2941 | 2223 |
| this_02 | (register, 0x4000, 8) | ? | — | 776 | 3086 | 2310 |
| this_03 | (register, 0x4000, 8) | ? | — | 649 | 3092 | 2443 |
| this_04 | (register, 0x4000, 8) | ? | — | 252 | 3113 | 2861 |
| this_04 | (register, 0x4000, 8) | ? | — | 278 | 2050 | 1772 |
| this_04 | (register, 0x4000, 8) | ? | — | 327 | 3106 | 2779 |
| this_04 | (register, 0x4000, 8) | ? | — | 608 | 3099 | 2491 |
| this_04 | (register, 0x4000, 8) | ? | — | 659 | 3094 | 2435 |
| this_04 | (register, 0x4000, 8) | ? | — | 705 | 3088 | 2383 |
| this_04 | (register, 0x40a0, 8) | ? | — | 2050 | 3114 | 1064 |
| this_04 | (register, 0x40a0, 8) | ? | — | 602 | 2050 | 1448 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 424 | 438 | 14 |
| uVar7 | (register, 0x4000, 4) | ? | — | 433 | 1454 | 1021 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 319 | 1474 | 1155 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 273 | 1474 | 1201 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 30 | 1474 | 1444 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 715 | 2939 | 2224 |
| this_00 | (register, 0x4000, 8) | ? | — | 234 | 3111 | 2877 |
| this_01 | (register, 0x4000, 8) | ? | — | 446 | 2058 | 1612 |
| this_01 | (register, 0x4000, 8) | ? | — | 387 | 2057 | 1670 |
| this_01 | (register, 0x4000, 8) | ? | — | 498 | 2058 | 1560 |
| this_01 | (register, 0x40a8, 8) | ? | — | 2060 | 3104 | 1044 |
| this_01 | (register, 0x40a8, 8) | ? | — | 466 | 2060 | 1594 |
| this_01 | (register, 0x40a8, 8) | ? | — | 405 | 2060 | 1655 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 753 | 2047 | 1294 |
| cVar3 | (unique, 0x4b100, 1) | ? | — | 158 | 159 | 1 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 67 | 693 | 626 |
| bVar5 | (register, 0x4000, 1) | ? | — | 567 | 572 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 596 | 599 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 176 | 181 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 198 | 201 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 319 | 324 | 5 |
| BVar6 | (register, 0x4000, 1) | ? | — | 471 | 474 | 3 |
| this | (register, 0x4000, 8) | ? | — | 2901 | 2964 | 63 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 629 | 2841 | 2212 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 547 | 2832 | 2285 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 214 | 2828 | 2614 |
| vFleePoint | (unique, 0x3b500, 8) | ? | — | 1004 | 3089 | 2085 |
| vFleePoint | (unique, 0x10000533, 8) | ? | — | 1004 | 3082 | 2078 |
| vFleePoint | (unique, 0x1000053b, 8) | ? | — | 1004 | 3083 | 2079 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 494 | 504 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |
| this | CEventHandler * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | 0x558d98 | CALL@0x558d98 |
| puVar10 | (register, 0x4040, 8) | 0x55900c | PTRADD@0x55900c |
| this_04 | (register, 0x40a0, 8) | 0x5590cc | CAST@0x5590cc |
| pCVar8 | (register, 0x4000, 8) | 0x558d98 | CALL@0x558d98 |
| this_01 | (register, 0x40a8, 8) | 0x55900c | PTRSUB@0x559010, CAST@0x559014 |
| this_01 | (register, 0x40a8, 8) | 0x558fe0 | CALL@0x559000, MULTIEQUAL@0x55900c |
| this_01 | (register, 0x40a8, 8) | 0x558e54 | CALL@0x558e74, MULTIEQUAL@0x55900c |
| vFleePoint | (unique, 0x3b500, 8) | 0x558ef4 | PTRSUB@0x558ef8 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 175

## Decompiler AST

Nodes: 872 | Edges: 871

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x558c84 | — |
| block_1 | BlockNode | B1 | 0x558cb4 | — |
| block_2 | BlockNode | B2 | 0x558ca8 | — |
| block_3 | BlockNode | B3 | 0x558cb4 | — |
| block_4 | BlockNode | B4 | 0x558cc4 | — |
| block_5 | BlockNode | B5 | 0x558d7c | — |
| block_6 | BlockNode | B6 | 0x558e84 | — |
| block_7 | BlockNode | B7 | 0x558e90 | — |
| block_8 | BlockNode | B8 | 0x558cb4 | — |
| block_9 | BlockNode | B9 | 0x558cb4 | — |
| block_10 | BlockNode | B10 | 0x558cb4 | — |
| block_11 | BlockNode | B11 | 0x558d84 | — |
| block_12 | BlockNode | B12 | 0x558ec4 | — |
| block_13 | BlockNode | B13 | 0x558ef4 | — |
| block_14 | BlockNode | B14 | 0x558ef4 | — |
| block_15 | BlockNode | B15 | 0x558d8c | — |
| block_16 | BlockNode | B16 | 0x558cb4 | — |
| block_17 | BlockNode | B17 | 0x558cd0 | — |
| block_18 | BlockNode | B18 | 0x558de0 | — |
| block_19 | BlockNode | B19 | 0x558f00 | — |
| block_20 | BlockNode | B20 | 0x558cb4 | — |
| block_21 | BlockNode | B21 | 0x558f04 | — |
| block_22 | BlockNode | B22 | 0x558f14 | — |
| block_23 | BlockNode | B23 | 0x558cb4 | — |
| block_24 | BlockNode | B24 | 0x558cb4 | — |
| block_25 | BlockNode | B25 | 0x558f50 | — |
| block_26 | BlockNode | B26 | 0x558de8 | — |
| block_27 | BlockNode | B27 | 0x558cb4 | — |
| block_28 | BlockNode | B28 | 0x558df0 | — |
| block_29 | BlockNode | B29 | 0x558cb4 | — |
| block_30 | BlockNode | B30 | 0x558df4 | — |
| block_31 | BlockNode | B31 | 0x558e04 | — |
| block_32 | BlockNode | B32 | 0x558e0c | — |
| block_33 | BlockNode | B33 | 0x558cb4 | — |
| block_34 | BlockNode | B34 | 0x558cb4 | — |
| block_35 | BlockNode | B35 | 0x558cb4 | — |
| block_36 | BlockNode | B36 | 0x558f38 | — |
| block_37 | BlockNode | B37 | 0x558f40 | — |
| block_38 | BlockNode | B38 | 0x558f94 | — |
| block_39 | BlockNode | B39 | 0x558f48 | — |
| block_40 | BlockNode | B40 | 0x558cdc | — |
| block_41 | BlockNode | B41 | 0x558e24 | — |
| block_42 | BlockNode | B42 | 0x558cb4 | — |
| block_43 | BlockNode | B43 | 0x558e28 | — |
| block_44 | BlockNode | B44 | 0x558cb4 | — |
| block_45 | BlockNode | B45 | 0x558e38 | — |
| block_46 | BlockNode | B46 | 0x558fb0 | — |
| block_47 | BlockNode | B47 | 0x55903c | — |
| block_48 | BlockNode | B48 | 0x559048 | — |
| block_49 | BlockNode | B49 | 0x558fd4 | — |
| block_50 | BlockNode | B50 | 0x559058 | — |
| block_51 | BlockNode | B51 | 0x558fe0 | — |
| block_52 | BlockNode | B52 | 0x558e48 | — |
| block_53 | BlockNode | B53 | 0x558e54 | — |
| block_54 | BlockNode | B54 | 0x558cb4 | — |
| block_55 | BlockNode | B55 | 0x558ce4 | — |
| block_56 | BlockNode | B56 | 0x558cb4 | — |
| block_57 | BlockNode | B57 | 0x558cec | — |
| block_58 | BlockNode | B58 | 0x558cb4 | — |
| block_59 | BlockNode | B59 | 0x558cf0 | — |
| block_60 | BlockNode | B60 | 0x558d00 | — |
| block_61 | BlockNode | B61 | 0x558d0c | — |
| block_62 | BlockNode | B62 | 0x558d24 | — |
| block_63 | BlockNode | B63 | 0x559074 | — |
| block_64 | BlockNode | B64 | 0x558d98 | — |
| block_65 | BlockNode | B65 | 0x558da0 | — |
| block_66 | BlockNode | B66 | 0x559080 | — |
| block_67 | BlockNode | B67 | 0x558d34 | — |
| block_68 | BlockNode | B68 | 0x558d44 | — |
| block_69 | BlockNode | B69 | 0x558cb4 | — |
| block_70 | BlockNode | B70 | 0x558cb4 | — |
| block_71 | BlockNode | B71 | 0x558f68 | — |
| block_72 | BlockNode | B72 | 0x558cb4 | — |
| stmt_0 | StmtNode | load | 0x558c98 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x558c98 | 1 |
| expr_3 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x558ca0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x558ca0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x558ca4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x558ca4 | 5 |
| expr_11 | ExprNode | None (ram, 0x558cb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x558ca8 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000543, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x558ca8 | 7 |
| expr_15 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x558ca8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cb, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x558ca8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000543, 8) (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x558cac | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x558cb0 | 11 |
| expr_23 | ExprNode | None (ram, 0x558cc4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x558cb4 | 12 |
| expr_25 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_26 | StmtNode | return | 0x558cc0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x558cc0 | 14 |
| expr_29 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x558cc0 | 15 |
| expr_31 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_32 | StmtNode | return | 0x558cc0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x558cc0 | 17 |
| expr_35 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_36 | StmtNode | return | 0x558cc0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x558cc0 | 19 |
| expr_39 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_40 | StmtNode | return | 0x558cc0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x558cc0 | 21 |
| expr_43 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_44 | StmtNode | return | 0x558cc0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x558cc0 | 23 |
| expr_47 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_48 | StmtNode | return | 0x558cc0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x558cc0 | 25 |
| expr_51 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_52 | StmtNode | return | 0x558cc0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x558cc0 | 27 |
| expr_55 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_56 | StmtNode | return | 0x558cc0 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x558cc0 | 29 |
| expr_59 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_60 | StmtNode | return | 0x558cc0 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x558cc0 | 31 |
| expr_63 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_64 | StmtNode | return | 0x558cc0 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x558cc0 | 33 |
| expr_67 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_68 | StmtNode | return | 0x558cc0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x558cc0 | 35 |
| expr_71 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_72 | StmtNode | return | 0x558cc0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x558cc0 | 37 |
| expr_75 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_76 | StmtNode | return | 0x558cc0 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x558cc0 | 39 |
| expr_79 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_80 | StmtNode | return | 0x558cc0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x558cc0 | 41 |
| expr_83 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_84 | StmtNode | return | 0x558cc0 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x558cc0 | 43 |
| expr_87 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_88 | StmtNode | return | 0x558cc0 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x558cc0 | 45 |
| expr_91 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_92 | StmtNode | return | 0x558cc0 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x558cc0 | 47 |
| expr_95 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_96 | StmtNode | return | 0x558cc0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x558cc0 | 49 |
| expr_99 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_100 | StmtNode | return | 0x558cc0 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x558cc0 | 51 |
| expr_103 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_104 | StmtNode | return | 0x558cc0 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x558cc0 | 53 |
| expr_107 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_108 | StmtNode | return | 0x558cc0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x558cc0 | 55 |
| expr_111 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4) | — | — |
| stmt_112 | StmtNode | return | 0x558cc0 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x558cc4 | 57 |
| expr_115 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000054b, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x558cc4 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x558cc4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000054b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x558ccc | 60 |
| expr_121 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (const, 0x2d9, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x558ccc | 61 |
| expr_123 | ExprNode | None (ram, 0x558d7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_124 | StmtNode | load | 0x558cd0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000573, 8) (const, 0x1b1, 4), (unique, 0x100001eb, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x558cd0 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x558cd0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001eb, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x558cd0 | 65 |
| expr_131 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000573, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x558cd8 | 66 |
| expr_133 | ExprNode | (unique, 0x2800, 1) (const, 0x406, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x558cd8 | 67 |
| expr_135 | ExprNode | None (ram, 0x558de0, 1), (unique, 0x2800, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x558cdc | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x2d9, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x558ce0 | 69 |
| expr_139 | ExprNode | None (ram, 0x558e24, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x558ce4 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x3e8, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x558ce8 | 71 |
| expr_143 | ExprNode | None (ram, 0x558cb4, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x558cec | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x558cec | 73 |
| expr_147 | ExprNode | None (ram, 0x558cb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | load | 0x558cf0 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x558cf0 | 75 |
| expr_151 | ExprNode | (unique, 0x100001f3, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x558cf0 | 76 |
| expr_153 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x558cf0 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003cb, 8), (const, 0x5a, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x558cf4 | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 1) (unique, 0x100005d6, 1), (const, 0x7, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x558cf4 | 79 |
| expr_159 | ExprNode | (unique, 0x100005d6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x558cf8 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x558cfc | 81 |
| expr_163 | ExprNode | None (ram, 0x558d34, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x558d00 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x558d00 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x558d04 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x558d08 | 85 |
| expr_171 | ExprNode | None (ram, 0x558d34, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x558d0c | 86 |
| expr_173 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x558d0c | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x558d0c | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_178 | StmtNode | load | 0x558d10 | 89 |
| expr_179 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x558d10 | 90 |
| expr_181 | ExprNode | (register, 0x40a8, 8) (unique, 0x4b100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x558d10 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x8dc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x558d18 | 92 |
| expr_185 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x558d18 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022b, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_188 | StmtNode | call | 0x558d1c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x558d1c | 95 |
| expr_191 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0xb0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x558d20 | 96 |
| expr_193 | ExprNode | None (ram, 0x558d34, 1), (register, 0x4000, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x558d28 | 97 |
| expr_195 | ExprNode | (unique, 0x1000024b, 8) (register, 0x40a0, 8), (const, 0x730, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x558d28 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024b, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_198 | StmtNode | call | 0x558d2c | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x558d2c | 100 |
| expr_201 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0xc6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x558d30 | 101 |
| expr_203 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x558d30 | 102 |
| expr_205 | ExprNode | None (ram, 0x559074, 1), (unique, 0x30c00, 1) | — | — |
| stmt_206 | StmtNode | load | 0x558d34 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x558d34 | 104 |
| expr_209 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)... | — | — |
| stmt_210 | StmtNode | assignment | 0x558d34 | 105 |
| expr_211 | ExprNode | (unique, 0x1000025b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x558d34 | 106 |
| expr_213 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x558d34 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003eb, 8), (const, 0x5a, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x558d38 | 108 |
| expr_217 | ExprNode | (unique, 0x24300, 1) (unique, 0x100005f7, 1), (const, 0x7, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x558d38 | 109 |
| expr_219 | ExprNode | (unique, 0x100005f7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x558d3c | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x558d40 | 111 |
| expr_223 | ExprNode | None (ram, 0x558f68, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x558d44 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x558d48 | 113 |
| expr_227 | ExprNode | None (ram, 0x558cb4, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | call | 0x558d50 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x558d50 | 115 |
| expr_231 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0xea, 4) | — | — |
| stmt_232 | StmtNode | call | 0x558d70 | 116 |
| expr_233 | ExprNode | None (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_234 | StmtNode | assignment | 0x558d70 | 117 |
| expr_235 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0xf6, 4) | — | — |
| stmt_236 | StmtNode | store | 0x558d74 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005f8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x558d74 | 119 |
| expr_239 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0xf8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x558d74 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x558d74 | 121 |
| expr_243 | ExprNode | (unique, 0x100005f8, 8) (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x558d7c | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xf4, 2) | — | — |
| stmt_246 | StmtNode | branch | 0x558d80 | 123 |
| expr_247 | ExprNode | None (ram, 0x558e84, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x558d84 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x2c2, 2) | — | — |
| stmt_250 | StmtNode | branch | 0x558d88 | 125 |
| expr_251 | ExprNode | None (ram, 0x558ec4, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x558d8c | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x2d6, 2) | — | — |
| stmt_254 | StmtNode | branch | 0x558d90 | 127 |
| expr_255 | ExprNode | None (ram, 0x558cb4, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | call | 0x558d98 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_258 | StmtNode | assignment | 0x558d98 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x558d98 | 130 |
| expr_261 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x558d98 | 131 |
| expr_263 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x13f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x558d98 | 132 |
| expr_265 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x558d9c | 133 |
| expr_267 | ExprNode | None (ram, 0x559080, 1), (register, 0x4000, 1) | — | — |
| stmt_268 | StmtNode | call | 0x558da4 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x558da4 | 135 |
| expr_271 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x147, 4) | — | — |
| stmt_272 | StmtNode | load | 0x558da8 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000273, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x558da8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | load | 0x558db8 | 138 |
| expr_277 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x558db8 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_280 | StmtNode | call | 0x558dc8 | 140 |
| expr_281 | ExprNode | None (ram, 0x32e8d0, 8), (unique, 0x100005d7, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_282 | StmtNode | assignment | 0x558dc8 | 141 |
| expr_283 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x158, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x558dc8 | 142 |
| expr_285 | ExprNode | (unique, 0x100005d7, 8) (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | store | 0x558dd8 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050b, 8), (unique, 0x100005e7, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x558dd8 | 144 |
| expr_289 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x164, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x558dd8 | 145 |
| expr_291 | ExprNode | (unique, 0x100001a3, 8) (const, 0x0, 8), (const, 0x92eb68, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x558dd8 | 146 |
| expr_293 | ExprNode | (unique, 0x100005df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x558dd8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000403, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x558dd8 | 148 |
| expr_297 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x558dd8 | 149 |
| expr_299 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x100004c3, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x558dd8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x100005df, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x558dd8 | 151 |
| expr_303 | ExprNode | (unique, 0x100005e7, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x558ddc | 152 |
| expr_305 | ExprNode | None (ram, 0x5590cc, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x558de0 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x407, 2) | — | — |
| stmt_308 | StmtNode | branch | 0x558de4 | 154 |
| expr_309 | ExprNode | None (ram, 0x558f00, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x558de8 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x451, 2) | — | — |
| stmt_312 | StmtNode | branch | 0x558dec | 156 |
| expr_313 | ExprNode | None (ram, 0x558cb4, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x558df0 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x558df0 | 158 |
| expr_317 | ExprNode | None (ram, 0x558cb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | load | 0x558df4 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x558df4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000283, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x558df4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x558df4 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040b, 8), (const, 0x5a, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x558df8 | 163 |
| expr_327 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000594, 1), (const, 0x7, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x558df8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000594, 1) (unique, 0x4a100, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x558dfc | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x558e00 | 166 |
| expr_333 | ExprNode | None (ram, 0x558f38, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x558e04 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x558e08 | 168 |
| expr_337 | ExprNode | None (ram, 0x558cb4, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | call | 0x558e10 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x40a0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x558e10 | 170 |
| expr_341 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x237, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x558e14 | 171 |
| expr_343 | ExprNode | None (ram, 0x55901c, 1), (register, 0x4000, 1) | — | — |
| stmt_344 | StmtNode | store | 0x558e1c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x558e1c | 173 |
| expr_347 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x23f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x558e1c | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x558e24 | 175 |
| expr_351 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x558e24 | 176 |
| expr_353 | ExprNode | None (ram, 0x558cb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_354 | StmtNode | load | 0x558e28 | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x558e28 | 178 |
| expr_357 | ExprNode | (unique, 0x1000029b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x558e28 | 179 |
| expr_359 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x558e28 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000041b, 8), (const, 0x5a, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x558e2c | 181 |
| expr_363 | ExprNode | (unique, 0x24300, 1) (unique, 0x100005b5, 1), (const, 0x6, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x558e2c | 182 |
| expr_365 | ExprNode | (unique, 0x100005b5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x558e30 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x558e34 | 184 |
| expr_369 | ExprNode | None (ram, 0x558cb4, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x558e44 | 185 |
| expr_371 | ExprNode | (unique, 0x31500, 1) (ram, 0x9bebe8, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x558e44 | 186 |
| expr_373 | ExprNode | None (ram, 0x558fb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_374 | StmtNode | call | 0x558e4c | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x558e4c | 188 |
| expr_377 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x183, 4) | — | — |
| stmt_378 | StmtNode | load | 0x558e54 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ab, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x558e54 | 190 |
| expr_381 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x558e54 | 191 |
| expr_383 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x558e54 | 192 |
| expr_385 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | load | 0x558e64 | 193 |
| expr_387 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x558e64 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_390 | StmtNode | call | 0x558e74 | 195 |
| expr_391 | ExprNode | None (ram, 0x32e8d0, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_392 | StmtNode | assignment | 0x558e74 | 196 |
| expr_393 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x195, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x558e7c | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92eb58, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x558e80 | 198 |
| expr_397 | ExprNode | None (ram, 0x55900c, 1) | — | — |
| stmt_398 | StmtNode | load | 0x558e84 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x558e84 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_402 | StmtNode | load | 0x558e88 | 201 |
| expr_403 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x558e88 | 202 |
| expr_405 | ExprNode | (register, 0x40a0, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x558e88 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x17c, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x558e8c | 204 |
| expr_409 | ExprNode | (unique, 0x30c00, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x558e8c | 205 |
| expr_411 | ExprNode | None (ram, 0x558cb4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x558e8c | 206 |
| expr_413 | ExprNode | (register, 0x40a0, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x558e9c | 207 |
| expr_415 | ExprNode | (unique, 0x6db00, 8) (register, 0x40a0, 4) | — | — |
| stmt_416 | StmtNode | load | 0x558ea0 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x558ea0 | 209 |
| expr_419 | ExprNode | (unique, 0x100001ab, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x558ea0 | 210 |
| expr_421 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100001ab, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_422 | StmtNode | assignment | 0x558ea0 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bb, 8), (const, 0x20, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x558ea4 | 212 |
| expr_425 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x558c98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 1 | 0x558c98 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x558ca0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x558ca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 4 | 0x558ca4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x558ca4 | if ((unique, 0x31600, 1)) goto (ram, 0x558cb4, 1) |  | (ram, 0x558cb4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x558ca8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000543, 8) | exact |
| 7 | 0x558ca8 | (unique, 0x100001cb, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001cb, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 8 | 0x558ca8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cb, 8), (const, 0x8, 8) | inferred |
| 9 | 0x558ca8 | (unique, 0x10000543, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000543, 8) | (unique, 0xc200, 8) | inferred |
| 10 | 0x558cac | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4048, 8) | inferred |
| 11 | 0x558cb0 | if ((register, 0x108, 1)) goto (ram, 0x558cc4, 1) |  | (ram, 0x558cc4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x558cb4 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 13 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 15 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 16 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 18 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 20 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 22 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 24 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 26 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 28 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 30 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 32 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 34 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 36 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 38 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 40 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 42 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 44 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 46 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 48 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 50 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 52 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 54 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x558cc0 | (ram, 0x9bebe8, 4) = copy((ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4) | inferred |
| 56 | 0x558cc0 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x558cc4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000054b, 8) | exact |
| 58 | 0x558cc4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 59 | 0x558cc4 | (unique, 0x1000054b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000054b, 8) | (unique, 0xbe00, 8) | inferred |
| 60 | 0x558ccc | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x2d9, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (const, 0x2d9, 2) | inferred |
| 61 | 0x558ccc | if ((unique, 0x2b00, 1)) goto (ram, 0x558d7c, 1) |  | (ram, 0x558d7c, 1), (unique, 0x2b00, 1) | inferred |
| 62 | 0x558cd0 | (unique, 0x10000573, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000573, 8) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 63 | 0x558cd0 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 64 | 0x558cd0 | (unique, 0x100001eb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 65 | 0x558cd0 | (register, 0x40a0, 8) = cast((unique, 0x10000573, 8)) | (register, 0x40a0, 8) | (unique, 0x10000573, 8) | inferred |
| 66 | 0x558cd8 | (unique, 0x2800, 1) = int_sless((const, 0x406, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0x406, 2), (unique, 0x4bb00, 2) | inferred |
| 67 | 0x558cd8 | if ((unique, 0x2800, 1)) goto (ram, 0x558de0, 1) |  | (ram, 0x558de0, 1), (unique, 0x2800, 1) | inferred |
| 68 | 0x558cdc | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x2d9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x2d9, 2) | inferred |
| 69 | 0x558ce0 | if ((register, 0x108, 1)) goto (ram, 0x558e24, 1) |  | (ram, 0x558e24, 1), (register, 0x108, 1) | inferred |
| 70 | 0x558ce4 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x3e8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x3e8, 2) | inferred |
| 71 | 0x558ce8 | if ((register, 0x108, 1)) goto (ram, 0x558cb4, 1) |  | (ram, 0x558cb4, 1), (register, 0x108, 1) | inferred |
| 72 | 0x558cec | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x558cec | if ((unique, 0x31600, 1)) goto (ram, 0x558cb4, 1) |  | (ram, 0x558cb4, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x558cf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x558cf0 | (unique, 0x100001f3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 76 | 0x558cf0 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 77 | 0x558cf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cb, 8), (const, 0x5a, 8) | inferred |
| 78 | 0x558cf4 | (unique, 0x24300, 1) = int_and((unique, 0x100005d6, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100005d6, 1), (const, 0x7, 1) | inferred |
| 79 | 0x558cf4 | (unique, 0x100005d6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005d6, 1) | (unique, 0x4a100, 1) | inferred |
| 80 | 0x558cf8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 81 | 0x558cfc | if ((register, 0x108, 1)) goto (ram, 0x558d34, 1) |  | (ram, 0x558d34, 1), (register, 0x108, 1) | inferred |
| 82 | 0x558d00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x558d00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 84 | 0x558d04 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 85 | 0x558d08 | if ((register, 0x108, 1)) goto (ram, 0x558d34, 1) |  | (ram, 0x558d34, 1), (register, 0x108, 1) | inferred |
| 86 | 0x558d0c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x558d0c | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 88 | 0x558d0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 89 | 0x558d10 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x558d10 | (register, 0x40a8, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a8, 8) | (unique, 0x4b100, 1) | inferred |
| 91 | 0x558d10 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x8dc, 8) | inferred |
| 92 | 0x558d18 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x1000022b, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 93 | 0x558d18 | (unique, 0x23700, 8) = ptradd((unique, 0x1000022b, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022b, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 94 | 0x558d1c | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x558d1c | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0xb0, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0xb0, 4) | inferred |
| 96 | 0x558d20 | if ((register, 0x4000, 1)) goto (ram, 0x558d34, 1) |  | (ram, 0x558d34, 1), (register, 0x4000, 1) | inferred |
| 97 | 0x558d28 | (unique, 0x1000024b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x730, 8)) | (unique, 0x1000024b, 8) | (register, 0x40a0, 8), (const, 0x730, 8) | inferred |
| 98 | 0x558d28 | (unique, 0x23700, 8) = ptradd((unique, 0x1000024b, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024b, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 99 | 0x558d2c | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 100 | 0x558d2c | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0xc6, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0xc6, 4) | inferred |
| 101 | 0x558d30 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 102 | 0x558d30 | if ((unique, 0x30c00, 1)) goto (ram, 0x559074, 1) |  | (ram, 0x559074, 1), (unique, 0x30c00, 1) | inferred |
| 103 | 0x558d34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x558d34 | (ram, 0x9bebe8, 4) = phi((ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0... | inferred |
| 105 | 0x558d34 | (unique, 0x1000025b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 106 | 0x558d34 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 107 | 0x558d34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003eb, 8), (const, 0x5a, 8) | inferred |
| 108 | 0x558d38 | (unique, 0x24300, 1) = int_and((unique, 0x100005f7, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100005f7, 1), (const, 0x7, 1) | inferred |
| 109 | 0x558d38 | (unique, 0x100005f7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005f7, 1) | (unique, 0x4a100, 1) | inferred |
| 110 | 0x558d3c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 111 | 0x558d40 | if ((register, 0x108, 1)) goto (ram, 0x558f68, 1) |  | (ram, 0x558f68, 1), (register, 0x108, 1) | inferred |
| 112 | 0x558d44 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 113 | 0x558d48 | if ((register, 0x108, 1)) goto (ram, 0x558cb4, 1) |  | (ram, 0x558cb4, 1), (register, 0x108, 1) | inferred |
| 114 | 0x558d50 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 115 | 0x558d50 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0xea, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0xea, 4) | inferred |
| 116 | 0x558d70 | (ram, 0x328040, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 117 | 0x558d70 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0xf6, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0xf6, 4) | inferred |
| 118 | 0x558d74 | *((unique, 0xc200, 8)) = (unique, 0x100005f8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005f8, 8) | exact |
| 119 | 0x558d74 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0xf8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0xf8, 4) | inferred |
| 120 | 0x558d74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 121 | 0x558d74 | (unique, 0x100005f8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005f8, 8) | (register, 0x4000, 8) | inferred |
| 122 | 0x558d7c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xf4, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xf4, 2) | inferred |
| 123 | 0x558d80 | if ((register, 0x108, 1)) goto (ram, 0x558e84, 1) |  | (ram, 0x558e84, 1), (register, 0x108, 1) | inferred |
| 124 | 0x558d84 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x2c2, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x2c2, 2) | inferred |
| 125 | 0x558d88 | if ((register, 0x108, 1)) goto (ram, 0x558ec4, 1) |  | (ram, 0x558ec4, 1), (register, 0x108, 1) | inferred |
| 126 | 0x558d8c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x2d6, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x2d6, 2) | inferred |
| 127 | 0x558d90 | if ((register, 0x108, 1)) goto (ram, 0x558cb4, 1) |  | (ram, 0x558cb4, 1), (register, 0x108, 1) | inferred |
| 128 | 0x558d98 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 129 | 0x558d98 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x558d98 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4040, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 131 | 0x558d98 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x13f, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x13f, 4) | inferred |
| 132 | 0x558d98 | (ram, 0x9bebe8, 4) = phi((ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4) | inferred |
| 133 | 0x558d9c | if ((register, 0x4000, 1)) goto (ram, 0x559080, 1) |  | (ram, 0x559080, 1), (register, 0x4000, 1) | inferred |
| 134 | 0x558da4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 135 | 0x558da4 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x147, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x147, 4) | inferred |
| 136 | 0x558da8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000273, 8) | exact |
| 137 | 0x558da8 | (unique, 0x10000273, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x558db8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x558db8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 140 | 0x558dc8 | (ram, 0x32e8d0, 8)((unique, 0x100005d7, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x42200000, 4)) |  | (ram, 0x32e8d0, 8), (unique, 0x100005d7, 8), (register, 0x4008, 8),... | inferred |
| 141 | 0x558dc8 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x158, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x158, 4) | inferred |
| 142 | 0x558dc8 | (unique, 0x100005d7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005d7, 8) | (register, 0x4000, 8) | inferred |
| 143 | 0x558dd8 | *((unique, 0x1000050b, 8)) = (unique, 0x100005e7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000050b, 8), (unique, 0x100005e7, 8) | exact |
| 144 | 0x558dd8 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x164, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x164, 4) | inferred |
| 145 | 0x558dd8 | (unique, 0x100001a3, 8) = ptrsub((const, 0x0, 8), (const, 0x92eb68, 8)) | (unique, 0x100001a3, 8) | (const, 0x0, 8), (const, 0x92eb68, 8) | inferred |
| 146 | 0x558dd8 | (unique, 0x100005df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x558dd8 | (unique, 0x10000403, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 148 | 0x558dd8 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 149 | 0x558dd8 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0x100004c3, 8), (const, 0x0, 8) | inferred |
| 150 | 0x558dd8 | (unique, 0x1000027b, 8) = cast((unique, 0x100005df, 8)) | (unique, 0x1000027b, 8) | (unique, 0x100005df, 8) | inferred |
| 151 | 0x558dd8 | (unique, 0x100005e7, 8) = cast((unique, 0x100001a3, 8)) | (unique, 0x100005e7, 8) | (unique, 0x100001a3, 8) | inferred |
| 152 | 0x558ddc | branch((ram, 0x5590cc, 1)) |  | (ram, 0x5590cc, 1) | inferred |
| 153 | 0x558de0 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x407, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x407, 2) | inferred |
| 154 | 0x558de4 | if ((register, 0x108, 1)) goto (ram, 0x558f00, 1) |  | (ram, 0x558f00, 1), (register, 0x108, 1) | inferred |
| 155 | 0x558de8 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x451, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x451, 2) | inferred |
| 156 | 0x558dec | if ((register, 0x108, 1)) goto (ram, 0x558cb4, 1) |  | (ram, 0x558cb4, 1), (register, 0x108, 1) | inferred |
| 157 | 0x558df0 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 158 | 0x558df0 | if ((unique, 0x31600, 1)) goto (ram, 0x558cb4, 1) |  | (ram, 0x558cb4, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x558df4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x558df4 | (unique, 0x10000283, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 161 | 0x558df4 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 162 | 0x558df4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040b, 8), (const, 0x5a, 8) | inferred |
| 163 | 0x558df8 | (unique, 0x24300, 1) = int_and((unique, 0x10000594, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000594, 1), (const, 0x7, 1) | inferred |
| 164 | 0x558df8 | (unique, 0x10000594, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000594, 1) | (unique, 0x4a100, 1) | inferred |
| 165 | 0x558dfc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 166 | 0x558e00 | if ((register, 0x108, 1)) goto (ram, 0x558f38, 1) |  | (ram, 0x558f38, 1), (register, 0x108, 1) | inferred |
| 167 | 0x558e04 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 168 | 0x558e08 | if ((register, 0x108, 1)) goto (ram, 0x558cb4, 1) |  | (ram, 0x558cb4, 1), (register, 0x108, 1) | inferred |
| 169 | 0x558e10 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a0, 8) | inferred |
| 170 | 0x558e10 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x237, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x237, 4) | inferred |
| 171 | 0x558e14 | if ((register, 0x4000, 1)) goto (ram, 0x55901c, 1) |  | (ram, 0x55901c, 1), (register, 0x4000, 1) | inferred |
| 172 | 0x558e1c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 173 | 0x558e1c | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x23f, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x23f, 4) | inferred |
| 174 | 0x558e1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 175 | 0x558e24 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 176 | 0x558e24 | if ((unique, 0x31600, 1)) goto (ram, 0x558cb4, 1) |  | (ram, 0x558cb4, 1), (unique, 0x31600, 1) | inferred |
| 177 | 0x558e28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 178 | 0x558e28 | (unique, 0x1000029b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 179 | 0x558e28 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 180 | 0x558e28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041b, 8), (const, 0x5a, 8) | inferred |
| 181 | 0x558e2c | (unique, 0x24300, 1) = int_and((unique, 0x100005b5, 1), (const, 0x6, 1)) | (unique, 0x24300, 1) | (unique, 0x100005b5, 1), (const, 0x6, 1) | inferred |
| 182 | 0x558e2c | (unique, 0x100005b5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005b5, 1) | (unique, 0x4a100, 1) | inferred |
| 183 | 0x558e30 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 184 | 0x558e34 | if ((register, 0x108, 1)) goto (ram, 0x558cb4, 1) |  | (ram, 0x558cb4, 1), (register, 0x108, 1) | inferred |
| 185 | 0x558e44 | (unique, 0x31500, 1) = int_equal((ram, 0x9bebe8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9bebe8, 4), (const, 0x0, 4) | inferred |
| 186 | 0x558e44 | if ((unique, 0x31500, 1)) goto (ram, 0x558fb0, 1) |  | (ram, 0x558fb0, 1), (unique, 0x31500, 1) | inferred |
| 187 | 0x558e4c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 188 | 0x558e4c | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x183, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x183, 4) | inferred |
| 189 | 0x558e54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ab, 8) | exact |
| 190 | 0x558e54 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 191 | 0x558e54 | (ram, 0x9bebe8, 4) = phi((ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4) | inferred |
| 192 | 0x558e54 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x558e64 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x558e64 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 195 | 0x558e74 | (ram, 0x32e8d0, 8)((register, 0x40a8, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x42200000, 4)) |  | (ram, 0x32e8d0, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (... | inferred |
| 196 | 0x558e74 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x195, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x195, 4) | inferred |
| 197 | 0x558e7c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92eb58, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92eb58, 8) | inferred |
| 198 | 0x558e80 | branch((ram, 0x55900c, 1)) |  | (ram, 0x55900c, 1) | inferred |
| 199 | 0x558e84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x558e84 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 201 | 0x558e88 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 202 | 0x558e88 | (register, 0x40a0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40a0, 4) | (unique, 0x4ab00, 1) | inferred |
| 203 | 0x558e88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x17c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x17c, 8) | inferred |
| 204 | 0x558e8c | (unique, 0x30c00, 1) = int_sless((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 205 | 0x558e8c | if ((unique, 0x30c00, 1)) goto (ram, 0x558cb4, 1) |  | (ram, 0x558cb4, 1), (unique, 0x30c00, 1) | inferred |
| 206 | 0x558e8c | (register, 0x40a0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40a0, 4) | (unique, 0x4ab00, 1) | inferred |
| 207 | 0x558e9c | (unique, 0x6db00, 8) = int_sext((register, 0x40a0, 4)) | (unique, 0x6db00, 8) | (register, 0x40a0, 4) | inferred |
| 208 | 0x558ea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x558ea0 | (unique, 0x100001ab, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x100001ab, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 210 | 0x558ea0 | (unique, 0x100003bb, 8) = ptradd((unique, 0x100001ab, 8), (unique, 0x6db00, 8), (const, 0x70, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100001ab, 8), (unique, 0x6db00, 8), (const, 0x70, 8) | inferred |
| 211 | 0x558ea0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bb, 8), (const, 0x20, 8) | inferred |
| 212 | 0x558ea4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 213 | 0x558ea4 | if ((unique, 0x31600, 1)) goto (ram, 0x558cb4, 1) |  | (ram, 0x558cb4, 1), (unique, 0x31600, 1) | inferred |
| 214 | 0x558eac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 215 | 0x558eac | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x308, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x308, 4) | inferred |
| 216 | 0x558eb8 | (ram, 0x31b6b0, 8)((register, 0x4000, 8), (register, 0x40a0, 4)) |  | (ram, 0x31b6b0, 8), (register, 0x4000, 8), (register, 0x40a0, 4) | inferred |
| 217 | 0x558eb8 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x30c, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x30c, 4) | inferred |
| 218 | 0x558ebc | *((unique, 0xc200, 8)) = (unique, 0x10000553, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000553, 8) | exact |
| 219 | 0x558ebc | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x30e, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x30e, 4) | inferred |
| 220 | 0x558ebc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 221 | 0x558ebc | (unique, 0x10000553, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000553, 8) | (register, 0x4000, 8) | inferred |
| 222 | 0x558ec8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 223 | 0x558ec8 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x2c1, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x2c1, 4) | inferred |
| 224 | 0x558ecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d3, 8) | exact |
| 225 | 0x558ecc | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x558edc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x558edc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 228 | 0x558ee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x558ee4 | (unique, 0x100002db, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 230 | 0x558ee4 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 231 | 0x558ee4 | (unique, 0x100004db, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 232 | 0x558ee4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004db, 8), (const, 0x18, 8) | inferred |
| 233 | 0x558ee8 | (unique, 0x100002eb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 234 | 0x558ee8 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 235 | 0x558ee8 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 236 | 0x558ee8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004eb, 8), (const, 0x8, 8) | inferred |
| 237 | 0x558eec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 238 | 0x558ef0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 239 | 0x558ef4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 240 | 0x558ef4 | (unique, 0x3b500, 8) = phi((unique, 0x10000533, 8), (unique, 0x1000053b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000533, 8), (unique, 0x1000053b, 8) | inferred |
| 241 | 0x558ef4 | (unique, 0x10000533, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000533, 8) | (unique, 0x23700, 8) | inferred |
| 242 | 0x558ef4 | (unique, 0x1000053b, 8) = copy((unique, 0x1000055b, 8)) | (unique, 0x1000053b, 8) | (unique, 0x1000055b, 8) | inferred |
| 243 | 0x558ef4 | (unique, 0x1000055b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000055b, 8) | (unique, 0x23700, 8) | inferred |
| 244 | 0x558ef8 | (ram, 0x31ae30, 8)((unique, 0x10000563, 8), (register, 0x4008, 8), (unique, 0x1000056b, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31ae30, 8), (unique, 0x10000563, 8), (register, 0x4008, 8),... | inferred |
| 245 | 0x558ef8 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x2ec, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x2ec, 4) | inferred |
| 246 | 0x558ef8 | (unique, 0x10000563, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000563, 8) | (register, 0x4000, 8) | inferred |
| 247 | 0x558ef8 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000056b, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 248 | 0x558efc | branch((ram, 0x5590cc, 1)) |  | (ram, 0x5590cc, 1) | inferred |
| 249 | 0x558f00 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 250 | 0x558f00 | if ((unique, 0x31600, 1)) goto (ram, 0x558cb4, 1) |  | (ram, 0x558cb4, 1), (unique, 0x31600, 1) | inferred |
| 251 | 0x558f04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 252 | 0x558f04 | (unique, 0x10000303, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 253 | 0x558f04 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 254 | 0x558f04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000045b, 8), (const, 0x5a, 8) | inferred |
| 255 | 0x558f08 | (unique, 0x24300, 1) = int_and((unique, 0x1000057b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000057b, 1), (const, 0x7, 1) | inferred |
| 256 | 0x558f08 | (unique, 0x1000057b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000057b, 1) | (unique, 0x4a100, 1) | inferred |
| 257 | 0x558f0c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 258 | 0x558f10 | if ((register, 0x108, 1)) goto (ram, 0x558f50, 1) |  | (ram, 0x558f50, 1), (register, 0x108, 1) | inferred |
| 259 | 0x558f14 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 260 | 0x558f18 | if ((register, 0x108, 1)) goto (ram, 0x558cb4, 1) |  | (ram, 0x558cb4, 1), (register, 0x108, 1) | inferred |
| 261 | 0x558f20 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 262 | 0x558f20 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x289, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x289, 4) | inferred |
| 263 | 0x558f2c | (ram, 0x330f30, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x330f30, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 264 | 0x558f2c | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x28d, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x28d, 4) | inferred |
| 265 | 0x558f30 | *((unique, 0xc200, 8)) = (unique, 0x1000057c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000057c, 8) | exact |
| 266 | 0x558f30 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x28f, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x28f, 4) | inferred |
| 267 | 0x558f30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 268 | 0x558f30 | (unique, 0x1000057c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000057c, 8) | (register, 0x4000, 8) | inferred |
| 269 | 0x558f38 | (unique, 0x1000059d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000059d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x558f38 | (unique, 0x1000031b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x598, 8)) | (unique, 0x1000031b, 8) | (register, 0x40a0, 8), (const, 0x598, 8) | inferred |
| 271 | 0x558f38 | (unique, 0xc200, 8) = ptradd((unique, 0x1000031b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 272 | 0x558f38 | (register, 0x4000, 8) = cast((unique, 0x1000059d, 8)) | (register, 0x4000, 8) | (unique, 0x1000059d, 8) | inferred |
| 273 | 0x558f3c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x558f3c | if ((unique, 0x31600, 1)) goto (ram, 0x558f94, 1) |  | (ram, 0x558f94, 1), (unique, 0x31600, 1) | inferred |
| 275 | 0x558f40 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 276 | 0x558f40 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x254, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x254, 4) | inferred |
| 277 | 0x558f44 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 278 | 0x558f44 | if ((unique, 0x30c00, 1)) goto (ram, 0x558f94, 1) |  | (ram, 0x558f94, 1), (unique, 0x30c00, 1) | inferred |
| 279 | 0x558f48 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 280 | 0x558f4c | branch((ram, 0x5590cc, 1)) |  | (ram, 0x5590cc, 1) | inferred |
| 281 | 0x558f54 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 282 | 0x558f54 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x293, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x293, 4) | inferred |
| 283 | 0x558f58 | (unique, 0x10000584, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000584, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x558f58 | (unique, 0x1000032b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x598, 8)) | (unique, 0x1000032b, 8) | (register, 0x40a0, 8), (const, 0x598, 8) | inferred |
| 285 | 0x558f58 | (unique, 0xc200, 8) = ptradd((unique, 0x1000032b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 286 | 0x558f58 | (register, 0x4008, 8) = cast((unique, 0x10000584, 8)) | (register, 0x4008, 8) | (unique, 0x10000584, 8) | inferred |
| 287 | 0x558f60 | (ram, 0x330f30, 8)((unique, 0x1000058c, 8), (register, 0x4008, 8)) |  | (ram, 0x330f30, 8), (unique, 0x1000058c, 8), (register, 0x4008, 8) | inferred |
| 288 | 0x558f60 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x298, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x298, 4) | inferred |
| 289 | 0x558f60 | (unique, 0x1000058c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000058c, 8) | (register, 0x4000, 8) | inferred |
| 290 | 0x558f64 | branch((ram, 0x5590cc, 1)) |  | (ram, 0x5590cc, 1) | inferred |
| 291 | 0x558f6c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 292 | 0x558f6c | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0xfc, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0xfc, 4) | inferred |
| 293 | 0x558f70 | (unique, 0x10000600, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000600, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x558f70 | (unique, 0x1000033b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x598, 8)) | (unique, 0x1000033b, 8) | (register, 0x40a0, 8), (const, 0x598, 8) | inferred |
| 295 | 0x558f70 | (unique, 0xc200, 8) = ptradd((unique, 0x1000033b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 296 | 0x558f70 | (register, 0x4008, 8) = cast((unique, 0x10000600, 8)) | (register, 0x4008, 8) | (unique, 0x10000600, 8) | inferred |
| 297 | 0x558f8c | (ram, 0x328040, 8)((unique, 0x10000608, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (unique, 0x10000608, 8), (register, 0x4008, 8),... | inferred |
| 298 | 0x558f8c | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x109, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x109, 4) | inferred |
| 299 | 0x558f8c | (unique, 0x10000608, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000608, 8) | (register, 0x4000, 8) | inferred |
| 300 | 0x558f90 | branch((ram, 0x5590cc, 1)) |  | (ram, 0x5590cc, 1) | inferred |
| 301 | 0x558f94 | (ram, 0x9bebe8, 4) = phi((ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4) | inferred |
| 302 | 0x558f98 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 303 | 0x558f98 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x260, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x260, 4) | inferred |
| 304 | 0x558f9c | (unique, 0x100005a5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005a5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x558f9c | (unique, 0x1000034b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x598, 8)) | (unique, 0x1000034b, 8) | (register, 0x40a0, 8), (const, 0x598, 8) | inferred |
| 306 | 0x558f9c | (unique, 0xc200, 8) = ptradd((unique, 0x1000034b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 307 | 0x558f9c | (register, 0x4008, 8) = cast((unique, 0x100005a5, 8)) | (register, 0x4008, 8) | (unique, 0x100005a5, 8) | inferred |
| 308 | 0x558fa8 | (ram, 0x31ada0, 8)((unique, 0x100005ad, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x31ada0, 8), (unique, 0x100005ad, 8), (register, 0x4008, 8),... | inferred |
| 309 | 0x558fa8 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x267, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x267, 4) | inferred |
| 310 | 0x558fa8 | (unique, 0x100005ad, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005ad, 8) | (register, 0x4000, 8) | inferred |
| 311 | 0x558fac | branch((ram, 0x5590cc, 1)) |  | (ram, 0x5590cc, 1) | inferred |
| 312 | 0x558fb4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 313 | 0x558fb4 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x1a8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x1a8, 4) | inferred |
| 314 | 0x558fb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035b, 8) | exact |
| 315 | 0x558fb8 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 316 | 0x558fc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x558fc4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 318 | 0x558fc8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 319 | 0x558fc8 | (unique, 0x100005b6, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100005b6, 8) | (register, 0x4000, 4) | inferred |
| 320 | 0x558fc8 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x1b1, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x1b1, 4) | inferred |
| 321 | 0x558fc8 | (register, 0x4000, 8) = cast((unique, 0x100005b6, 8)) | (register, 0x4000, 8) | (unique, 0x100005b6, 8) | inferred |
| 322 | 0x558fcc | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 323 | 0x558fd0 | if ((register, 0x108, 1)) goto (ram, 0x55903c, 1) |  | (ram, 0x55903c, 1), (register, 0x108, 1) | inferred |
| 324 | 0x558fd4 | (ram, 0x9bebe8, 4) = phi((ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4) | inferred |
| 325 | 0x558fd8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 326 | 0x558fd8 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x1be, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x1be, 4) | inferred |
| 327 | 0x558fe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000363, 8) | exact |
| 328 | 0x558fe0 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 329 | 0x558fe0 | (ram, 0x9bebe8, 4) = phi((ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4) | inferred |
| 330 | 0x558fe0 | (unique, 0x10000363, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 331 | 0x558ff0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x558ff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 333 | 0x559000 | (ram, 0x32e8d0, 8)((register, 0x40a8, 8), (register, 0x4008, 8), (unique, 0x100005be, 8), (const, 0x36, 4), (const, 0x3, 4), (const, 0x42200000, 4)) |  | (ram, 0x32e8d0, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (... | inferred |
| 334 | 0x559000 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x1d2, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x1d2, 4) | inferred |
| 335 | 0x559000 | (unique, 0x100005be, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100005be, 8) | (register, 0x40a0, 8) | inferred |
| 336 | 0x559008 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92ecd8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92ecd8, 8) | inferred |
| 337 | 0x55900c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 338 | 0x55900c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 339 | 0x55900c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 340 | 0x55900c | (ram, 0x9bebe8, 4) = phi((ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4) | inferred |
| 341 | 0x559010 | *((unique, 0x10000523, 8)) = (unique, 0x100005c6, 8) |  | (const, 0x1b1, 4), (unique, 0x10000523, 8), (unique, 0x100005c6, 8) | exact |
| 342 | 0x559010 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x1a2, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x1a2, 4) | inferred |
| 343 | 0x559010 | (unique, 0x1000036b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 344 | 0x559010 | (unique, 0x1000049b, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 345 | 0x559010 | (unique, 0x10000503, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x1000049b, 8), (const, 0x0, 8) | inferred |
| 346 | 0x559010 | (unique, 0x10000523, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x10000503, 8), (const, 0x0, 8) | inferred |
| 347 | 0x559010 | (unique, 0x100005c6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005c6, 8) | (unique, 0x23700, 8) | inferred |
| 348 | 0x559014 | *((unique, 0xc200, 8)) = (unique, 0x100005ce, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005ce, 8) | exact |
| 349 | 0x559014 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x1a4, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x1a4, 4) | inferred |
| 350 | 0x559014 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 351 | 0x559014 | (unique, 0x100005ce, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100005ce, 8) | (register, 0x40a8, 8) | inferred |
| 352 | 0x559020 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 353 | 0x559020 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x245, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x245, 4) | inferred |
| 354 | 0x559030 | (ram, 0x31ada0, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x0, 1)) |  | (ram, 0x31ada0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 355 | 0x559030 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x24b, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x24b, 4) | inferred |
| 356 | 0x559034 | *((unique, 0xc200, 8)) = (unique, 0x10000595, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000595, 8) | exact |
| 357 | 0x559034 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x24d, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x24d, 4) | inferred |
| 358 | 0x559034 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 359 | 0x559034 | (unique, 0x10000595, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000595, 8) | (register, 0x4000, 8) | inferred |
| 360 | 0x55903c | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 361 | 0x55903c | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x1d7, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x1d7, 4) | inferred |
| 362 | 0x559044 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 363 | 0x559044 | if ((unique, 0x31500, 1)) goto (ram, 0x558fd4, 1) |  | (ram, 0x558fd4, 1), (unique, 0x31500, 1) | inferred |
| 364 | 0x559048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000383, 8) | exact |
| 365 | 0x559048 | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x55904c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 367 | 0x55904c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 368 | 0x559050 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 369 | 0x559054 | if ((register, 0x108, 1)) goto (ram, 0x558fd4, 1) |  | (ram, 0x558fd4, 1), (register, 0x108, 1) | inferred |
| 370 | 0x559058 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 371 | 0x559058 | (unique, 0x1000038b, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000038b, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 372 | 0x559058 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038b, 8), (const, 0x8, 8) | inferred |
| 373 | 0x559060 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 374 | 0x559060 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x1f2, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x1f2, 4) | inferred |
| 375 | 0x559064 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x31, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x31, 4) | inferred |
| 376 | 0x55906c | if ((register, 0x108, 1)) goto (ram, 0x558e54, 1) |  | (ram, 0x558e54, 1), (register, 0x108, 1) | inferred |
| 377 | 0x559074 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000039b, 8) | exact |
| 378 | 0x559074 | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 379 | 0x559078 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x559078 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 381 | 0x55907c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 382 | 0x55907c | if ((unique, 0x31400, 1)) goto (ram, 0x558d98, 1) |  | (ram, 0x558d98, 1), (unique, 0x31400, 1) | inferred |
| 383 | 0x559080 | (ram, 0x9bebe8, 4) = phi((ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4) | inferred |
| 384 | 0x559084 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 385 | 0x559084 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x116, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x116, 4) | inferred |
| 386 | 0x559098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ab, 8) | exact |
| 387 | 0x559098 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x5590b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x5590b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 390 | 0x5590c8 | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x100005ef, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100005ef, 8),... | inferred |
| 391 | 0x5590c8 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x13d, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x13d, 4) | inferred |
| 392 | 0x5590c8 | (unique, 0x100005ef, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005ef, 8) | (register, 0x4008, 8) | inferred |
| 393 | 0x5590cc | *((unique, 0xc200, 8)) = (unique, 0x10000610, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000610, 8) | exact |
| 394 | 0x5590cc | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 395 | 0x5590cc | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x10c, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x10c, 4) | inferred |
| 396 | 0x5590cc | (ram, 0x9bebe8, 4) = phi((ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0... | inferred |
| 397 | 0x5590cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 398 | 0x5590cc | (unique, 0x10000610, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000610, 8) | (register, 0x40a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x558c84\n0x558ca4"]
    BB1["Block 1\n0x558cb4\n0x558cc0"]
    BB2["Block 2\n0x558ca8\n0x558cb0"]
    BB3["Block 3\n0x558cb4\n0x558cc0"]
    BB4["Block 4\n0x558cc4\n0x558ccc"]
    BB5["Block 5\n0x558d7c\n0x558d80"]
    BB6["Block 6\n0x558e84\n0x558e8c"]
    BB7["Block 7\n0x558e90\n0x558ea4"]
    BB8["Block 8\n0x558cb4\n0x558ec0"]
    BB9["Block 9\n0x558cb4\n0x558cc0"]
    BB10["Block 10\n0x558cb4\n0x558cc0"]
    BB11["Block 11\n0x558d84\n0x558d88"]
    BB12["Block 12\n0x558ec4\n0x558ef4"]
    BB13["Block 13\n0x558ef4\n0x558ef4"]
    BB14["Block 14\n0x558ef4\n0x558efc"]
    BB15["Block 15\n0x558d8c\n0x558d90"]
    BB16["Block 16\n0x558cb4\n0x558cc0"]
    BB17["Block 17\n0x558cd0\n0x558cd8"]
    BB18["Block 18\n0x558de0\n0x558de4"]
    BB19["Block 19\n0x558f00\n0x558f00"]
    BB20["Block 20\n0x558cb4\n0x558cc0"]
    BB21["Block 21\n0x558f04\n0x558f10"]
    BB22["Block 22\n0x558f14\n0x558f18"]
    BB23["Block 23\n0x558cb4\n0x558f34"]
    BB24["Block 24\n0x558cb4\n0x558cc0"]
    BB25["Block 25\n0x558f50\n0x558f64"]
    BB26["Block 26\n0x558de8\n0x558dec"]
    BB27["Block 27\n0x558cb4\n0x558cc0"]
    BB28["Block 28\n0x558df0\n0x558df0"]
    BB29["Block 29\n0x558cb4\n0x558cc0"]
    BB30["Block 30\n0x558df4\n0x558e00"]
    BB31["Block 31\n0x558e04\n0x558e08"]
    BB32["Block 32\n0x558e0c\n0x558e14"]
    BB33["Block 33\n0x558cb4\n0x559038"]
    BB34["Block 34\n0x558cb4\n0x558e20"]
    BB35["Block 35\n0x558cb4\n0x558cc0"]
    BB36["Block 36\n0x558f38\n0x558f3c"]
    BB37["Block 37\n0x558f40\n0x558f44"]
    BB38["Block 38\n0x558f94\n0x558fac"]
    BB39["Block 39\n0x558f48\n0x558f4c"]
    BB40["Block 40\n0x558cdc\n0x558ce0"]
    BB41["Block 41\n0x558e24\n0x558e24"]
    BB42["Block 42\n0x558cb4\n0x558cc0"]
    BB43["Block 43\n0x558e28\n0x558e34"]
    BB44["Block 44\n0x558cb4\n0x558cc0"]
    BB45["Block 45\n0x558e38\n0x558e44"]
    BB46["Block 46\n0x558fb0\n0x558fd0"]
    BB47["Block 47\n0x55903c\n0x559044"]
    BB48["Block 48\n0x559048\n0x559054"]
    BB49["Block 49\n0x558fd4\n0x558fdc"]
    BB50["Block 50\n0x559058\n0x55906c"]
    BB51["Block 51\n0x558fe0\n0x559008"]
    BB52["Block 52\n0x558e48\n0x558e50"]
    BB53["Block 53\n0x558e54\n0x558e80"]
    BB54["Block 54\n0x558cb4\n0x559018"]
    BB55["Block 55\n0x558ce4\n0x558ce8"]
    BB56["Block 56\n0x558cb4\n0x558cc0"]
    BB57["Block 57\n0x558cec\n0x558cec"]
    BB58["Block 58\n0x558cb4\n0x558cc0"]
    BB59["Block 59\n0x558cf0\n0x558cfc"]
    BB60["Block 60\n0x558d00\n0x558d08"]
    BB61["Block 61\n0x558d0c\n0x558d20"]
    BB62["Block 62\n0x558d24\n0x558d30"]
    BB63["Block 63\n0x559074\n0x55907c"]
    BB64["Block 64\n0x558d98\n0x558d9c"]
    BB65["Block 65\n0x558da0\n0x558ddc"]
    BB66["Block 66\n0x559080\n0x5590c8"]
    BB67["Block 67\n0x558d34\n0x558d40"]
    BB68["Block 68\n0x558d44\n0x558d48"]
    BB69["Block 69\n0x558cb4\n0x558d78"]
    BB70["Block 70\n0x558cb4\n0x558cc0"]
    BB71["Block 71\n0x558f68\n0x558f90"]
    BB72["Block 72\n0x558cb4\n0x5590d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB72
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB72
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB72
    BB7 -->|"branch false"| BB72
    BB7 -->|"branch true"| BB72
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB72
    BB15 -->|"branch false"| BB64
    BB15 -->|"branch true"| BB72
    BB17 -->|"branch false"| BB40
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB72
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB72
    BB22 -->|"branch true"| BB72
    BB25 -->|"fallthrough"| BB72
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB72
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB72
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB72
    BB32 -->|"branch false"| BB72
    BB32 -->|"branch true"| BB72
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB72
    BB39 -->|"fallthrough"| BB72
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB55
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB72
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB72
    BB45 -->|"branch false"| BB52
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB53
    BB51 -->|"fallthrough"| BB72
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB72
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB72
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB72
    BB59 -->|"branch false"| BB67
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB67
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB67
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB67
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB72
    BB66 -->|"fallthrough"| BB72
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB72
    BB68 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x558c84 | 0x558ca4 | 0 | 2 |
| 1 | 0x558cb4 | 0x558cc0 | 1 | 0 |
| 2 | 0x558ca8 | 0x558cb0 | 1 | 2 |
| 3 | 0x558cb4 | 0x558cc0 | 1 | 0 |
| 4 | 0x558cc4 | 0x558ccc | 1 | 2 |
| 5 | 0x558d7c | 0x558d80 | 1 | 2 |
| 6 | 0x558e84 | 0x558e8c | 1 | 2 |
| 7 | 0x558e90 | 0x558ea4 | 1 | 2 |
| 8 | 0x558cb4 | 0x558ec0 | 1 | 0 |
| 9 | 0x558cb4 | 0x558cc0 | 1 | 0 |
| 10 | 0x558cb4 | 0x558cc0 | 1 | 0 |
| 11 | 0x558d84 | 0x558d88 | 1 | 2 |
| 12 | 0x558ec4 | 0x558ef4 | 1 | 2 |
| 13 | 0x558ef4 | 0x558ef4 | 1 | 1 |
| 14 | 0x558ef4 | 0x558efc | 2 | 1 |
| 15 | 0x558d8c | 0x558d90 | 1 | 2 |
| 16 | 0x558cb4 | 0x558cc0 | 1 | 0 |
| 17 | 0x558cd0 | 0x558cd8 | 1 | 2 |
| 18 | 0x558de0 | 0x558de4 | 1 | 2 |
| 19 | 0x558f00 | 0x558f00 | 1 | 2 |
| 20 | 0x558cb4 | 0x558cc0 | 1 | 0 |
| 21 | 0x558f04 | 0x558f10 | 1 | 2 |
| 22 | 0x558f14 | 0x558f18 | 1 | 2 |
| 23 | 0x558cb4 | 0x558f34 | 1 | 0 |
| 24 | 0x558cb4 | 0x558cc0 | 1 | 0 |
| 25 | 0x558f50 | 0x558f64 | 1 | 1 |
| 26 | 0x558de8 | 0x558dec | 1 | 2 |
| 27 | 0x558cb4 | 0x558cc0 | 1 | 0 |
| 28 | 0x558df0 | 0x558df0 | 1 | 2 |
| 29 | 0x558cb4 | 0x558cc0 | 1 | 0 |
| 30 | 0x558df4 | 0x558e00 | 1 | 2 |
| 31 | 0x558e04 | 0x558e08 | 1 | 2 |
| 32 | 0x558e0c | 0x558e14 | 1 | 2 |
| 33 | 0x558cb4 | 0x559038 | 1 | 0 |
| 34 | 0x558cb4 | 0x558e20 | 1 | 0 |
| 35 | 0x558cb4 | 0x558cc0 | 1 | 0 |
| 36 | 0x558f38 | 0x558f3c | 1 | 2 |
| 37 | 0x558f40 | 0x558f44 | 1 | 2 |
| 38 | 0x558f94 | 0x558fac | 2 | 1 |
| 39 | 0x558f48 | 0x558f4c | 1 | 1 |
| 40 | 0x558cdc | 0x558ce0 | 1 | 2 |
| 41 | 0x558e24 | 0x558e24 | 1 | 2 |
| 42 | 0x558cb4 | 0x558cc0 | 1 | 0 |
| 43 | 0x558e28 | 0x558e34 | 1 | 2 |
| 44 | 0x558cb4 | 0x558cc0 | 1 | 0 |
| 45 | 0x558e38 | 0x558e44 | 1 | 2 |
| 46 | 0x558fb0 | 0x558fd0 | 1 | 2 |
| 47 | 0x55903c | 0x559044 | 1 | 2 |
| 48 | 0x559048 | 0x559054 | 1 | 2 |
| 49 | 0x558fd4 | 0x558fdc | 3 | 1 |
| 50 | 0x559058 | 0x55906c | 1 | 2 |
| 51 | 0x558fe0 | 0x559008 | 2 | 1 |
| 52 | 0x558e48 | 0x558e50 | 1 | 1 |
| 53 | 0x558e54 | 0x558e80 | 2 | 1 |
| 54 | 0x558cb4 | 0x559018 | 2 | 0 |
| 55 | 0x558ce4 | 0x558ce8 | 1 | 2 |
| 56 | 0x558cb4 | 0x558cc0 | 1 | 0 |
| 57 | 0x558cec | 0x558cec | 1 | 2 |
| 58 | 0x558cb4 | 0x558cc0 | 1 | 0 |
| 59 | 0x558cf0 | 0x558cfc | 1 | 2 |
| 60 | 0x558d00 | 0x558d08 | 1 | 2 |
| 61 | 0x558d0c | 0x558d20 | 1 | 2 |
| 62 | 0x558d24 | 0x558d30 | 1 | 2 |
| 63 | 0x559074 | 0x55907c | 1 | 2 |
| 64 | 0x558d98 | 0x558d9c | 2 | 2 |
| 65 | 0x558da0 | 0x558ddc | 1 | 1 |
| 66 | 0x559080 | 0x5590c8 | 2 | 1 |
| 67 | 0x558d34 | 0x558d40 | 4 | 2 |
| 68 | 0x558d44 | 0x558d48 | 1 | 2 |
| 69 | 0x558cb4 | 0x558d78 | 1 | 0 |
| 70 | 0x558cb4 | 0x558cc0 | 1 | 0 |
| 71 | 0x558f68 | 0x558f90 | 1 | 1 |
| 72 | 0x558cb4 | 0x5590d0 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 59 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x558c84\n0x558ca7"]
    BB1["Block 1\n0x558ca8\n0x558cb3"]
    BB2["Block 2\n0x558cb4\n0x558cc3"]
    BB3["Block 3\n0x558cc4\n0x558ccf"]
    BB4["Block 4\n0x558cd0\n0x558cdb"]
    BB5["Block 5\n0x558cdc\n0x558ce3"]
    BB6["Block 6\n0x558ce4\n0x558ceb"]
    BB7["Block 7\n0x558cec\n0x558cef"]
    BB8["Block 8\n0x558cf0\n0x558cff"]
    BB9["Block 9\n0x558d00\n0x558d0b"]
    BB10["Block 10\n0x558d0c\n0x558d23"]
    BB11["Block 11\n0x558d24\n0x558d33"]
    BB12["Block 12\n0x558d34\n0x558d43"]
    BB13["Block 13\n0x558d44\n0x558d4b"]
    BB14["Block 14\n0x558d4c\n0x558d7b"]
    BB15["Block 15\n0x558d7c\n0x558d83"]
    BB16["Block 16\n0x558d84\n0x558d8b"]
    BB17["Block 17\n0x558d8c\n0x558d93"]
    BB18["Block 18\n0x558d94\n0x558d97"]
    BB19["Block 19\n0x558d98\n0x558d9f"]
    BB20["Block 20\n0x558da0\n0x558ddf"]
    BB21["Block 21\n0x558de0\n0x558de7"]
    BB22["Block 22\n0x558de8\n0x558def"]
    BB23["Block 23\n0x558df0\n0x558df3"]
    BB24["Block 24\n0x558df4\n0x558e03"]
    BB25["Block 25\n0x558e04\n0x558e0b"]
    BB26["Block 26\n0x558e0c\n0x558e17"]
    BB27["Block 27\n0x558e18\n0x558e23"]
    BB28["Block 28\n0x558e24\n0x558e27"]
    BB29["Block 29\n0x558e28\n0x558e37"]
    BB30["Block 30\n0x558e38\n0x558e47"]
    BB31["Block 31\n0x558e48\n0x558e53"]
    BB32["Block 32\n0x558e54\n0x558e83"]
    BB33["Block 33\n0x558e84\n0x558e8f"]
    BB34["Block 34\n0x558e90\n0x558ea7"]
    BB35["Block 35\n0x558ea8\n0x558ec3"]
    BB36["Block 36\n0x558ec4\n0x558eff"]
    BB37["Block 37\n0x558f00\n0x558f03"]
    BB38["Block 38\n0x558f04\n0x558f13"]
    BB39["Block 39\n0x558f14\n0x558f1b"]
    BB40["Block 40\n0x558f1c\n0x558f37"]
    BB41["Block 41\n0x558f38\n0x558f3f"]
    BB42["Block 42\n0x558f40\n0x558f47"]
    BB43["Block 43\n0x558f48\n0x558f4f"]
    BB44["Block 44\n0x558f50\n0x558f67"]
    BB45["Block 45\n0x558f68\n0x558f93"]
    BB46["Block 46\n0x558f94\n0x558faf"]
    BB47["Block 47\n0x558fb0\n0x558fd3"]
    BB48["Block 48\n0x558fd4\n0x558fdf"]
    BB49["Block 49\n0x558fe0\n0x55900b"]
    BB50["Block 50\n0x55900c\n0x55901b"]
    BB51["Block 51\n0x55901c\n0x55903b"]
    BB52["Block 52\n0x55903c\n0x559047"]
    BB53["Block 53\n0x559048\n0x559057"]
    BB54["Block 54\n0x559058\n0x55906f"]
    BB55["Block 55\n0x559070\n0x559073"]
    BB56["Block 56\n0x559074\n0x55907f"]
    BB57["Block 57\n0x559080\n0x5590cb"]
    BB58["Block 58\n0x5590cc\n0x5590d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB28
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB56
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB45
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB2
    BB15 -->|"CONDITIONAL JUMP"| BB33
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB36
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB57
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB58
    BB21 -->|"CONDITIONAL JUMP"| BB37
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB2
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB2
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB41
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB2
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB51
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB2
    BB28 -->|"CONDITIONAL JUMP"| BB2
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB2
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB47
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB50
    BB33 -->|"CONDITIONAL JUMP"| BB2
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB2
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB2
    BB36 -->|"UNCONDITIONAL JUMP"| BB58
    BB37 -->|"CONDITIONAL JUMP"| BB2
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB2
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB2
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB58
    BB44 -->|"UNCONDITIONAL JUMP"| BB58
    BB45 -->|"UNCONDITIONAL JUMP"| BB58
    BB46 -->|"UNCONDITIONAL JUMP"| BB58
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB2
    BB51 -->|"UNCONDITIONAL JUMP"| BB2
    BB52 -->|"CONDITIONAL JUMP"| BB48
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB48
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB32
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB49
    BB56 -->|"CONDITIONAL JUMP"| BB19
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x558c84 | 0x558ca7 | 9 |
| 1 | 0x558ca8 | 0x558cb3 | 3 |
| 2 | 0x558cb4 | 0x558cc3 | 4 |
| 3 | 0x558cc4 | 0x558ccf | 3 |
| 4 | 0x558cd0 | 0x558cdb | 3 |
| 5 | 0x558cdc | 0x558ce3 | 2 |
| 6 | 0x558ce4 | 0x558ceb | 2 |
| 7 | 0x558cec | 0x558cef | 1 |
| 8 | 0x558cf0 | 0x558cff | 4 |
| 9 | 0x558d00 | 0x558d0b | 3 |
| 10 | 0x558d0c | 0x558d23 | 6 |
| 11 | 0x558d24 | 0x558d33 | 4 |
| 12 | 0x558d34 | 0x558d43 | 4 |
| 13 | 0x558d44 | 0x558d4b | 2 |
| 14 | 0x558d4c | 0x558d7b | 12 |
| 15 | 0x558d7c | 0x558d83 | 2 |
| 16 | 0x558d84 | 0x558d8b | 2 |
| 17 | 0x558d8c | 0x558d93 | 2 |
| 18 | 0x558d94 | 0x558d97 | 1 |
| 19 | 0x558d98 | 0x558d9f | 2 |
| 20 | 0x558da0 | 0x558ddf | 16 |
| 21 | 0x558de0 | 0x558de7 | 2 |
| 22 | 0x558de8 | 0x558def | 2 |
| 23 | 0x558df0 | 0x558df3 | 1 |
| 24 | 0x558df4 | 0x558e03 | 4 |
| 25 | 0x558e04 | 0x558e0b | 2 |
| 26 | 0x558e0c | 0x558e17 | 3 |
| 27 | 0x558e18 | 0x558e23 | 3 |
| 28 | 0x558e24 | 0x558e27 | 1 |
| 29 | 0x558e28 | 0x558e37 | 4 |
| 30 | 0x558e38 | 0x558e47 | 4 |
| 31 | 0x558e48 | 0x558e53 | 3 |
| 32 | 0x558e54 | 0x558e83 | 12 |
| 33 | 0x558e84 | 0x558e8f | 3 |
| 34 | 0x558e90 | 0x558ea7 | 6 |
| 35 | 0x558ea8 | 0x558ec3 | 7 |
| 36 | 0x558ec4 | 0x558eff | 15 |
| 37 | 0x558f00 | 0x558f03 | 1 |
| 38 | 0x558f04 | 0x558f13 | 4 |
| 39 | 0x558f14 | 0x558f1b | 2 |
| 40 | 0x558f1c | 0x558f37 | 7 |
| 41 | 0x558f38 | 0x558f3f | 2 |
| 42 | 0x558f40 | 0x558f47 | 2 |
| 43 | 0x558f48 | 0x558f4f | 2 |
| 44 | 0x558f50 | 0x558f67 | 6 |
| 45 | 0x558f68 | 0x558f93 | 11 |
| 46 | 0x558f94 | 0x558faf | 7 |
| 47 | 0x558fb0 | 0x558fd3 | 9 |
| 48 | 0x558fd4 | 0x558fdf | 3 |
| 49 | 0x558fe0 | 0x55900b | 11 |
| 50 | 0x55900c | 0x55901b | 4 |
| 51 | 0x55901c | 0x55903b | 8 |
| 52 | 0x55903c | 0x559047 | 3 |
| 53 | 0x559048 | 0x559057 | 4 |
| 54 | 0x559058 | 0x55906f | 6 |
| 55 | 0x559070 | 0x559073 | 1 |
| 56 | 0x559074 | 0x55907f | 3 |
| 57 | 0x559080 | 0x5590cb | 19 |
| 58 | 0x5590cc | 0x5590d3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 11 |
| 11 | 12 |
| 11 | 15 |
| 4 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 21 |
| 21 | 22 |
| 21 | 25 |
| 18 | 26 |
| 26 | 28 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 36 |
| 36 | 37 |
| 36 | 38 |
| 37 | 39 |
| 17 | 40 |
| 40 | 41 |
| 41 | 43 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 48 | 50 |
| 46 | 51 |
| 45 | 52 |
| 45 | 53 |
| 40 | 55 |
| 55 | 57 |
| 57 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 4 | 64 |
| 64 | 65 |
| 4 | 66 |
| 59 | 67 |
| 67 | 68 |
| 67 | 71 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32e8d0, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeVehicleDamageResponse["ComputeVehicleDamageResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeVehicleDamageResponse
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeVehicleDamageResponse -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeVehicleDamageResponse -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    ComputeVehicleDamageResponse -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    ComputeVehicleDamageResponse -->|"call"| CTaskComplexKillPedOnFoot_callee
    IsDriver_callee["IsDriver"]
    ComputeVehicleDamageResponse -->|"call"| IsDriver_callee
    operator_new_callee["operator_new"]
    ComputeVehicleDamageResponse -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    ComputeVehicleDamageResponse -->|"call"| CTaskComplexCarDriveMission_callee
    IsPlayer_callee["IsPlayer"]
    ComputeVehicleDamageResponse -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    ComputeVehicleDamageResponse -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    ComputeVehicleDamageResponse -->|"call"| CTaskComplexCarDriveMission_callee
    operator_new_callee["operator_new"]
    ComputeVehicleDamageResponse -->|"call"| operator_new_callee
    CTaskComplexUseSequence_callee["CTaskComplexUseSequence"]
    ComputeVehicleDamageResponse -->|"call"| CTaskComplexUseSequence_callee
    operator_new_callee["operator_new"]
    ComputeVehicleDamageResponse -->|"call"| operator_new_callee
    CTaskComplexLeaveCarAndFlee_callee["CTaskComplexLeaveCarAndFlee"]
    ComputeVehicleDamageResponse -->|"call"| CTaskComplexLeaveCarAndFlee_callee
    operator_new_callee["operator_new"]
    ComputeVehicleDamageResponse -->|"call"| operator_new_callee
    CTaskComplexRoadRage_callee["CTaskComplexRoadRage"]
    ComputeVehicleDamageResponse -->|"call"| CTaskComplexRoadRage_callee
    IsPlayer_callee["IsPlayer"]
    ComputeVehicleDamageResponse -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    ComputeVehicleDamageResponse -->|"call"| operator_new_callee
    CTaskComplexRoadRage_callee["CTaskComplexRoadRage"]
    ComputeVehicleDamageResponse -->|"call"| CTaskComplexRoadRage_callee
    operator_new_callee["operator_new"]
    ComputeVehicleDamageResponse -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    ComputeVehicleDamageResponse -->|"call"| CTaskComplexKillPedOnFoot_callee
    operator_new_callee["operator_new"]
    ComputeVehicleDamageResponse -->|"call"| operator_new_callee
    CTaskComplexKillCriminal_callee["CTaskComplexKillCriminal"]
    ComputeVehicleDamageResponse -->|"call"| CTaskComplexKillCriminal_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeVehicleDamageResponse -->|"call"| FindPlayerPed_callee
    None_callee[""]
    ComputeVehicleDamageResponse --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ComputeVehicleDamageResponse -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    ComputeVehicleDamageResponse -->|"call"| CTaskComplexCarDriveMission_callee
    operator_new_callee["operator_new"]
    ComputeVehicleDamageResponse -->|"call"| operator_new_callee
    CTaskComplexKillCriminal_callee["CTaskComplexKillCriminal"]
    ComputeVehicleDamageResponse -->|"call"| CTaskComplexKillCriminal_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    ComputeVehicleDamageResponse -->|"call"| IsPlayerOnAMission_callee
    operator_new_callee["operator_new"]
    ComputeVehicleDamageResponse -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    ComputeVehicleDamageResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeVehicleDamageResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x558d1c` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x558d2c` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x558d50` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x558d70` | No | Yes | CTaskComplexKillPedOnFoot |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x558d98` | No | Yes | IsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x558da4` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` | `0x558dc8` | No | Yes | CTaskComplexCarDriveMission |
| `IsPlayer` | `CPed` | `0x328750` | `0x558e10` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x558e4c` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` | `0x558e74` | No | Yes | CTaskComplexCarDriveMission |
| `operator_new` | `CTask` | `0x32c460` | `0x558eac` | No | Yes | operator_new |
| `CTaskComplexUseSequence` | `CTaskComplexUseSequence` | `0x31b6b0` | `0x558eb8` | No | Yes | CTaskComplexUseSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x558ec8` | No | Yes | operator_new |
| `CTaskComplexLeaveCarAndFlee` | `CTaskComplexLeaveCarAndFlee` | `0x31ae30` | `0x558ef8` | No | Yes | CTaskComplexLeaveCarAndFlee |
| `operator_new` | `CTask` | `0x32c460` | `0x558f20` | No | Yes | operator_new |
| `CTaskComplexRoadRage` | `CTaskComplexRoadRage` | `0x330f30` | `0x558f2c` | No | Yes | CTaskComplexRoadRage |
| `IsPlayer` | `CPed` | `0x328750` | `0x558f40` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x558f54` | No | Yes | operator_new |
| `CTaskComplexRoadRage` | `CTaskComplexRoadRage` | `0x330f30` | `0x558f60` | No | Yes | CTaskComplexRoadRage |
| `operator_new` | `CTask` | `0x32c460` | `0x558f6c` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x558f8c` | No | Yes | CTaskComplexKillPedOnFoot |
| `operator_new` | `CTask` | `0x32c460` | `0x558f98` | No | Yes | operator_new |
| `CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x31ada0` | `0x558fa8` | No | Yes | CTaskComplexKillCriminal |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x558fb4` | No | Yes | FindPlayerPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x558fc8` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x558fd8` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` | `0x559000` | No | Yes | CTaskComplexCarDriveMission |
| `operator_new` | `CTask` | `0x32c460` | `0x559020` | No | Yes | operator_new |
| `CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x31ada0` | `0x559030` | No | Yes | CTaskComplexKillCriminal |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x55903c` | No | Yes | IsPlayerOnAMission |
| `operator_new` | `CTask` | `0x32c460` | `0x559060` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x559084` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x5590c8` | No | Yes | CTaskComplexSmartFleeEntity |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875318` | — | — | INDIRECTION | No | Yes |
| `0x8c2be8` | — | — | DATA | No | Yes |
| `0x550d58` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | WRITE | Yes | Yes |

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

