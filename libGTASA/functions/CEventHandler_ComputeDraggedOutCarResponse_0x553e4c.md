# Function: `ComputeDraggedOutCarResponse`

> **Qualified Name:** `CEventHandler::ComputeDraggedOutCarResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553e4c` |
| **Signature** | `void ComputeDraggedOutCarResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 489 |
| **Body Range** | `0x553e4c` .. `0x5545ef` |

## Function Metadata

**Comment:**

EventHandler.cpp:1203
DWARF DIE: 7e673f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeDraggedOutCarResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x553e4c
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeDraggedOutCarResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleShakeFist @ 0x331820 | CTaskSimpleShakeFist
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x32a870 | CTaskComplexEnterCarAsDriver
 * CALLEE: CTaskComplexDestroyCar @ 0x328500 | CTaskComplexDestroyCar
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CTaskComplexStealCar @ 0x319750 | CTaskComplexStealCar
 * CALLEE: CTaskComplexEnterCarAsPassenger @ 0x31e580 | CTaskComplexEnterCarAsPassenger
 * CALLEE: CTaskComplexDragPedFromCar @ 0x31b560 | CTaskComplexDragPedFromCar
 * CALLEE: CTaskComplexKillCriminal @ 0x31ada0 | CTaskComplexKillCriminal
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexDragPedFromCar * | CTaskComplexDragPedFromCar
 * TYPE: CTaskComplexStealCar * | CTaskComplexStealCar
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CTaskComplexKillCriminal * | CTaskComplexKillCriminal
 * TYPE: CTaskComplexDestroyCar * | CTaskComplexDestroyCar
 * TYPE: CTaskSimpleShakeFist * | CTaskSimpleShakeFist
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float * | float
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:1203
   DWARF DIE: 7e673f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeDraggedOutCarResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeDraggedOutCarResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CSimpleTransform *pCVar1;
  float *pfVar2;
  CSimpleTransform *pCVar3;
  CPed *pTargetPed;
  CVehicle *pTargetVehicle;
  char cVar4;
  char cVar5;
  short sVar6;
  bool bVar7;
  uint uVar8;
  CTaskComplexSmartFleeEntity *pCVar9;
  CTaskComplexSequence *pCVar10;
  CTaskSimpleAchieveHeading *pCVar11;
  CTaskSimpleShakeFist *pCVar12;
  CTaskComplexDestroyCar *this_00;
  CTaskComplexKillCriminal *this_01;
  CTaskComplexKillPedOnFoot *this_02;
  CTaskComplexStealCar *pCVar13;
  CTaskComplexDragPedFromCar *pCVar14;
  CPed *pCVar15;
  CMatrix *pCVar16;
  CMatrix *pCVar17;
  CTaskComplexLeaveCar *this_03;
  float fVar18;
  
                    /* Unresolved local var: CEventDraggedOutCar * pEventDraggedOutCar@[???]
                       Unresolved local var: CPed * pDraggingPed@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: int iTaskType@[???]
                       Unresolved local var: CTaskComplexLeaveCar * pLeaveCar@[???]
                       Unresolved local var: bool bWasDriver@[???] */
  pTargetPed = *(CPed **)&pEvent[1].m_iAccumulatedTime;
  pTargetVehicle = (CVehicle *)pEvent[2]._vptr_CEvent;
  cVar4 = (char)pEvent[2].m_iAccumulatedTime;
  bVar7 = CPed::IsPlayer(this->m_pPed);
  if (pTargetVehicle == (CVehicle *)0x0) {
    return;
  }
  if (bVar7) {
    return;
  }
  if (pTargetVehicle->pHandling->AnimGroup == '\x0f') {
    pCVar9 = CTask::operator_new(0x50);
    CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
              (pCVar9,(CEntity *)pTargetPed,false,60.0,1000000,1000,1.0);
    this->m_pTaskEventResponse = (CTask *)pCVar9;
    return;
  }
  sVar6 = *(short *)&pEvent->field_0xe;
  if ((pTargetVehicle->pDriver == this->m_pPed) || (pTargetVehicle->pPassengers[0] == this->m_pPed))
  {
    this_03 = CTask::operator_new(0x50);
    CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_03,pTargetVehicle,0,0,false,true);
  }
  else {
    this_03 = (CTaskComplexLeaveCar *)0x0;
  }
  this->m_pTaskEventResponse = (CTask *)0x0;
  if (sVar6 < 0x38f) {
    if (sVar6 == 200) {
      this->m_pTaskEventResponse = (CTask *)0x0;
      goto joined_r0x00554408;
    }
    if (sVar6 != 700) {
      if (sVar6 != 0x2be) goto joined_r0x00554408;
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: CTaskComplexSequence * pSeq@[???] */
      pCVar10 = CTask::operator_new(0x70);
      CTaskComplexSequence::CTaskComplexSequence(pCVar10);
      this->m_pTaskEventResponse = (CTask *)pCVar10;
      uVar8 = rand();
      if ((uVar8 & 0x3ff) < 0x201) {
        pCVar12 = CTask::operator_new(0x20);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar8 = rand();
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
        CTaskSimple::CTaskSimple(&pCVar12->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&pCVar12->m_pAnim = 0;
        *(undefined8 *)&pCVar12->m_bIsFinished = 0;
        *(int *)((long)&pCVar12->m_pAnim + 4) =
             (int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 1000.0) + 500;
        (pCVar12->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
      }
      else {
                    /* Begin: lexical_block_6_1
                       Unresolved local var: float fHeading@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar16 = (pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar17 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar3 = &(pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar16 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar16->tx;
        }
        pCVar1 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar17 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar17->tx;
        }
        fVar18 = CGeneral::GetRadianAngleBetweenPoints
                           ((pCVar3->m_translate).super_RwV3d.x,(pCVar3->m_translate).super_RwV3d.y,
                            (pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y)
        ;
        fVar18 = CGeneral::LimitRadianAngle(fVar18);
        pCVar11 = CTask::operator_new(0x20);
        CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(pCVar11,fVar18,0.5,0.2);
        CTaskComplexSequence::AddTask(pCVar10,(CTask *)pCVar11);
        pCVar12 = CTask::operator_new(0x20);
        CTaskSimpleShakeFist::CTaskSimpleShakeFist(pCVar12);
      }
      CTaskComplexSequence::AddTask(pCVar10,(CTask *)pCVar12);
      if (this->m_pPed != (CPed *)0x0) {
        CPed::Say(this->m_pPed,0x78,0,1.0,'\0','\0','\0');
      }
      if (cVar4 == '\0') {
        pCVar14 = CTask::operator_new(0x78);
        CTaskComplexDragPedFromCar::CTaskComplexDragPedFromCar(pCVar14,pTargetPed,0);
        CTaskComplexSequence::AddTask(pCVar10,(CTask *)pCVar14);
        pCVar13 = CTask::operator_new(0x70);
LAB_005544f0:
        CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
                  ((CTaskComplexEnterCarAsPassenger *)pCVar13,pTargetVehicle,0,false);
      }
      else {
        pCVar13 = CTask::operator_new(0x38);
        CTaskComplexStealCar::CTaskComplexStealCar(pCVar13,pTargetVehicle);
      }
      goto LAB_00554504;
    }
    this_00 = CTask::operator_new(0x70);
    if (cVar4 == '\0') {
      CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
                ((CTaskComplexEnterCarAsPassenger *)this_00,pTargetVehicle,0,false);
    }
    else {
      CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
                ((CTaskComplexEnterCarAsDriver *)this_00,pTargetVehicle);
    }
  }
  else if (sVar6 < 0x3eb) {
    if (sVar6 != 0x38f) {
      if (sVar6 != 1000) goto joined_r0x00554408;
      if (pTargetPed == (CPed *)0x0) {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: CTaskComplexSequence * pSeq@[???] */
        pCVar10 = CTask::operator_new(0x70);
        CTaskComplexSequence::CTaskComplexSequence(pCVar10);
        this->m_pTaskEventResponse = (CTask *)pCVar10;
        uVar8 = rand();
        if ((uVar8 & 0x3ff) < 0x201) {
          pCVar12 = CTask::operator_new(0x20);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar8 = rand();
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
          CTaskSimple::CTaskSimple(&pCVar12->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
          *(undefined2 *)&pCVar12->m_pAnim = 0;
          *(undefined8 *)&pCVar12->m_bIsFinished = 0;
          *(int *)((long)&pCVar12->m_pAnim + 4) =
               (int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 1000.0) + 500;
          (pCVar12->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
        }
        else {
                    /* Begin: lexical_block_5_1
                       Unresolved local var: float fHeading@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pfVar2 = (float *)&DAT_00000008;
          if (_DAT_00000018 != 0) {
            pfVar2 = (float *)(_DAT_00000018 + 0x30);
          }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar16 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar3 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar16 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar16->tx;
          }
          fVar18 = CGeneral::GetRadianAngleBetweenPoints
                             (*pfVar2,pfVar2[1],(pCVar3->m_translate).super_RwV3d.x,
                              (pCVar3->m_translate).super_RwV3d.y);
          fVar18 = CGeneral::LimitRadianAngle(fVar18);
          pCVar11 = CTask::operator_new(0x20);
          CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(pCVar11,fVar18,0.5,0.2);
          CTaskComplexSequence::AddTask(pCVar10,(CTask *)pCVar11);
          pCVar12 = CTask::operator_new(0x20);
          CTaskSimpleShakeFist::CTaskSimpleShakeFist(pCVar12);
        }
        CTaskComplexSequence::AddTask(pCVar10,(CTask *)pCVar12);
        if (cVar4 == '\0') {
          pCVar14 = CTask::operator_new(0x78);
          CTaskComplexDragPedFromCar::CTaskComplexDragPedFromCar(pCVar14,(CPed *)0x0,0);
          CTaskComplexSequence::AddTask(pCVar10,(CTask *)pCVar14);
          pCVar13 = CTask::operator_new(0x70);
          CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
                    ((CTaskComplexEnterCarAsPassenger *)pCVar13,pTargetVehicle,0,false);
        }
        else {
          pCVar13 = CTask::operator_new(0x38);
          CTaskComplexStealCar::CTaskComplexStealCar(pCVar13,pTargetVehicle);
        }
        CTaskComplexSequence::AddTask(pCVar10,(CTask *)pCVar13);
        goto joined_r0x00554408;
      }
      pCVar15 = this->m_pPed;
                    /* Begin: inline bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed,
                       CEvent * event)
                       Unresolved local var: CWeapon * pWeapon@[???] */
      if (pCVar15->CharCreatedBy != '\x02') {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
        cVar5 = pTargetPed->m_nCurrentWeapon;
        bVar7 = CWeapon::IsTypeMelee(pCVar15->m_WeaponSlots + pCVar15->m_nCurrentWeapon);
        if ((bVar7) && (bVar7 = CWeapon::IsTypeMelee(pTargetPed->m_WeaponSlots + cVar5), !bVar7))
        goto LAB_00554140;
      }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CTaskComplexSequence * pSeq@[???] */
      pCVar10 = CTask::operator_new(0x70);
      CTaskComplexSequence::CTaskComplexSequence(pCVar10);
      this->m_pTaskEventResponse = (CTask *)pCVar10;
      uVar8 = rand();
      if ((uVar8 & 0x3ff) < 0x201) {
        pCVar12 = CTask::operator_new(0x20);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar8 = rand();
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
        CTaskSimple::CTaskSimple(&pCVar12->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&pCVar12->m_pAnim = 0;
        *(undefined8 *)&pCVar12->m_bIsFinished = 0;
        *(int *)((long)&pCVar12->m_pAnim + 4) =
             (int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 1000.0) + 500;
        (pCVar12->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
      }
      else {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: float fHeading@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar16 = (pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar17 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar3 = &(pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar16 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar16->tx;
        }
        pCVar1 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar17 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar17->tx;
        }
        fVar18 = CGeneral::GetRadianAngleBetweenPoints
                           ((pCVar3->m_translate).super_RwV3d.x,(pCVar3->m_translate).super_RwV3d.y,
                            (pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y)
        ;
        fVar18 = CGeneral::LimitRadianAngle(fVar18);
        pCVar11 = CTask::operator_new(0x20);
        CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(pCVar11,fVar18,0.5,0.2);
        CTaskComplexSequence::AddTask(pCVar10,(CTask *)pCVar11);
        pCVar12 = CTask::operator_new(0x20);
        CTaskSimpleShakeFist::CTaskSimpleShakeFist(pCVar12);
      }
      CTaskComplexSequence::AddTask(pCVar10,(CTask *)pCVar12);
      this_02 = CTask::operator_new(0x50);
      CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot(this_02,pTargetPed,-1,0,0,0,1);
      CTaskComplexSequence::AddTask(pCVar10,(CTask *)this_02);
      if (this->m_pPed != (CPed *)0x0) {
        CPed::Say(this->m_pPed,0x78,0,1.0,'\0','\0','\0');
      }
      pCVar13 = CTask::operator_new(0x70);
      if (cVar4 == '\0') goto LAB_005544f0;
      CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
                ((CTaskComplexEnterCarAsDriver *)pCVar13,pTargetVehicle);
LAB_00554504:
      CTaskComplexSequence::AddTask(pCVar10,(CTask *)pCVar13);
      goto joined_r0x00554408;
    }
    if (pTargetPed != (CPed *)0x0) {
LAB_00554140:
      pCVar9 = CTask::operator_new(0x50);
      CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                (pCVar9,(CEntity *)pTargetPed,false,60.0,1000000,1000,1.0);
      this->m_pTaskEventResponse = (CTask *)pCVar9;
      goto joined_r0x00554408;
    }
    if (pTargetVehicle->pDriver != (CPed *)0x0) goto joined_r0x00554408;
    this_00 = CTask::operator_new(0x38);
    CTaskComplexStealCar::CTaskComplexStealCar((CTaskComplexStealCar *)this_00,pTargetVehicle);
  }
  else {
    if (sVar6 != 0x3eb) {
      if ((sVar6 == 0x451) && (pTargetPed != (CPed *)0x0)) {
        bVar7 = CPed::IsPlayer(pTargetPed);
        if (bVar7) {
          this->m_pTaskEventResponse = (CTask *)0x0;
        }
        else {
          this_01 = CTask::operator_new(0x38);
          CTaskComplexKillCriminal::CTaskComplexKillCriminal(this_01,pTargetPed,false);
          this->m_pTaskEventResponse = (CTask *)this_01;
        }
      }
      goto joined_r0x00554408;
    }
    this_00 = CTask::operator_new(0x38);
    CTaskComplexDestroyCar::CTaskComplexDestroyCar(this_00,pTargetVehicle,0,0,0);
  }
  this->m_pTaskEventResponse = (CTask *)this_00;
joined_r0x00554408:
  if (this_03 != (CTaskComplexLeaveCar *)0x0) {
                    /* Begin: lexical_block_7
                       Unresolved local var: CTaskComplexSequence * pSequence@[???] */
    pCVar10 = CTask::operator_new(0x70);
    CTaskComplexSequence::CTaskComplexSequence(pCVar10);
    CTaskComplexSequence::AddTask(pCVar10,(CTask *)this_03);
    CTaskComplexSequence::AddTask(pCVar10,this->m_pTaskEventResponse);
    this->m_pTaskEventResponse = (CTask *)pCVar10;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x553e70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003af, 8)` | Load value from memory address |
| 1 | `0x553e70` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x553e74` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a28, 8)` | Load value from memory address |
| 3 | `0x553e74` | **LOAD** | `(unique, 0x10000a30, 8)` | `(const, 0x1b1, 4), (unique, 0x100003cf, 8)` | Load value from memory address |
| 4 | `0x553e74` | **PTRADD** | `(unique, 0x100003b7, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x553e74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x553e74` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x553e74` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x553e74` | **CAST** | `(unique, 0x10000a28, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 9 | `0x553e74` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x10000a30, 8)` | Type cast without changing bit representation |
| 10 | `0x553e78` | **LOAD** | `(unique, 0x100009c4, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x553e78` | **PTRADD** | `(unique, 0x100003d7, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x553e78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x553e78` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100009c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x553e7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x553e7c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x553e80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x553e80` | **CBRANCH** | `` | `(ram, 0x55439c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x553e84` | **CBRANCH** | `` | `(ram, 0x55439c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x553e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x553e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x553e8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x553e8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x553e90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Integer equality comparison (==) |
| 24 | `0x553e94` | **CBRANCH** | `` | `(ram, 0x553ee8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x553e9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 26 | `0x553e9c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x553edc` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000a38, 8), (...` | Direct function call |
| 28 | `0x553edc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x553edc` | **CAST** | `(unique, 0x10000a38, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 30 | `0x553ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a40, 8)` | Store value to memory address |
| 31 | `0x553ee0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x553ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x553ee0` | **CAST** | `(unique, 0x10000a40, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x553ee8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x553ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x553eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000407, 8)` | Load value from memory address |
| 37 | `0x553eec` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x553ef0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a48, 8)` | Load value from memory address |
| 39 | `0x553ef0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x553ef0` | **CAST** | `(unique, 0x10000a48, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 41 | `0x553ef4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 42 | `0x553ef8` | **CBRANCH** | `` | `(ram, 0x553f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x553efc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x553efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x553f00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 46 | `0x553f04` | **CBRANCH** | `` | `(ram, 0x553f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x553f08` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x553f0c` | **BRANCH** | `` | `(ram, 0x553f34, 1)` | Unconditional jump to target address |
| 49 | `0x553f14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 50 | `0x553f14` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x553f30` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (con...` | Direct function call |
| 52 | `0x553f30` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x553f34` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x553f34` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x553f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x553f38` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x553f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x553f3c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x38f, 2)` | Signed integer less-than (<) |
| 59 | `0x553f3c` | **CBRANCH** | `` | `(ram, 0x554044, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x553f44` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x3eb, 2)` | Signed integer less-than (<) |
| 61 | `0x553f44` | **CBRANCH** | `` | `(ram, 0x55410c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 62 | `0x553f48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x38f, 2)` | Integer inequality comparison (!=) |
| 63 | `0x553f4c` | **CBRANCH** | `` | `(ram, 0x55413c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x553f50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3e8, 2)` | Integer inequality comparison (!=) |
| 65 | `0x553f54` | **CBRANCH** | `` | `(ram, 0x55436c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x553f58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x553f58` | **CBRANCH** | `` | `(ram, 0x554288, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x553f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000427, 8)` | Load value from memory address |
| 69 | `0x553f5c` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x553f60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x553f60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x553f64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 73 | `0x553f68` | **CBRANCH** | `` | `(ram, 0x553f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x553f6c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x553f6c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 76 | `0x553f6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x553f70` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x553f70` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 79 | `0x553f70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x553f78` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x553f78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000062a, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x553f7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 83 | `0x553f7c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x553f80` | **CBRANCH** | `` | `(ram, 0x553f94, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 85 | `0x553f88` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x48400, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x553f88` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000447, 8), (register, 0x40b8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x553f8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 88 | `0x553f8c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x553f90` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 90 | `0x553f90` | **CBRANCH** | `` | `(ram, 0x554140, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x553f94` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x553f98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 93 | `0x553f98` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x553fa0` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x553fa0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x553fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ad8, 8)` | Store value to memory address |
| 97 | `0x553fa4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x553fa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x553fa4` | **CAST** | `(unique, 0x10000ad8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x553fa8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 101 | `0x553fa8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x553fac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 103 | `0x553fb0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x201, 4)` | Unsigned integer less-than (<) |
| 104 | `0x553fb4` | **CBRANCH** | `` | `(ram, 0x554410, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 105 | `0x553fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x553fb8` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x553fb8` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x553fb8` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x10000642, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x553fb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x553fbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000046f, 8)` | Load value from memory address |
| 111 | `0x553fbc` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x553fc0` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x553fc0` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x10000477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x553fc0` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x10000652, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x553fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x553fc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x553fc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x553fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x553fcc` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x553fcc` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x10000662, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x553fcc` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x553fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x553fd0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x553fd0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009e8, 8), (unique, 0x100009f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x553fd0` | **COPY** | `(unique, 0x100009e8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 126 | `0x553fd0` | **COPY** | `(unique, 0x100009f0, 8)` | `(unique, 0x10000b10, 8)` | Direct copy/assignment of a value |
| 127 | `0x553fd0` | **CAST** | `(unique, 0x10000b10, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 128 | `0x553fd4` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x553fd4` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x553fd4` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(unique, 0x100007d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x553fd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x553fd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e8, 8)` | Load value from memory address |
| 133 | `0x553fd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x553fd8` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x553fd8` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x553fd8` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x1000048f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x553fd8` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x553fd8` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x10000682, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x553fd8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000068a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x553fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x553fe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x553fe4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x553fe4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009c8, 8), (unique, 0x100009d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x553fe4` | **COPY** | `(unique, 0x100009c8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 145 | `0x553fe4` | **COPY** | `(unique, 0x100009d0, 8)` | `(unique, 0x10000b18, 8)` | Direct copy/assignment of a value |
| 146 | `0x553fe4` | **CAST** | `(unique, 0x10000b18, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x553fe8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000904, 8)` | Load value from memory address |
| 148 | `0x553fe8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 149 | `0x553fe8` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x553fe8` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x553fe8` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x100006a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x553fe8` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x100006aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x553fe8` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(unique, 0x100007f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x553fe8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x553fec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 156 | `0x553fec` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x553ff0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 158 | `0x553ff0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x553ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 160 | `0x553ffc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x554020` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 162 | `0x554020` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x55402c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000b20, 8)` | Direct function call |
| 164 | `0x55402c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x55402c` | **CAST** | `(unique, 0x10000b20, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 166 | `0x554034` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 167 | `0x554034` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x55403c` | **CALL** | `` | `(ram, 0x331820, 8), (register, 0x4000, 8)` | Direct function call |
| 169 | `0x55403c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x554040` | **BRANCH** | `` | `(ram, 0x55446c, 1)` | Unconditional jump to target address |
| 171 | `0x554044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 172 | `0x554048` | **CBRANCH** | `` | `(ram, 0x554194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x55404c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x2bc, 2)` | Integer inequality comparison (!=) |
| 174 | `0x554050` | **CBRANCH** | `` | `(ram, 0x5541a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x554054` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x2be, 2)` | Integer inequality comparison (!=) |
| 176 | `0x554058` | **CBRANCH** | `` | `(ram, 0x55436c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x554060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 178 | `0x554060` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x554068` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 180 | `0x554068` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x55406c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a60, 8)` | Store value to memory address |
| 182 | `0x55406c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x55406c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x55406c` | **CAST** | `(unique, 0x10000a60, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 185 | `0x554070` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 186 | `0x554070` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x554074` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 188 | `0x554078` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x201, 4)` | Unsigned integer less-than (<) |
| 189 | `0x55407c` | **CBRANCH** | `` | `(ram, 0x5541e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 190 | `0x554080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x554080` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x554080` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(unique, 0x100004b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x554080` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x100006ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x554080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000810, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x554084` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c7, 8)` | Load value from memory address |
| 196 | `0x554084` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x554088` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x554088` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x554088` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(unique, 0x100006ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x554088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000820, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x55408c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x554090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x554094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x554094` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x554094` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x100006da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x554094` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(unique, 0x10000830, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x554094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000924, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x554098` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x554098` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a18, 8), (unique, 0x10000a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x554098` | **COPY** | `(unique, 0x10000a18, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 211 | `0x554098` | **COPY** | `(unique, 0x10000a20, 8)` | `(unique, 0x10000a98, 8)` | Direct copy/assignment of a value |
| 212 | `0x554098` | **CAST** | `(unique, 0x10000a98, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 213 | `0x55409c` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x55409c` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x100006ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x55409c` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(unique, 0x10000840, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x55409c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000934, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5540a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000850, 8)` | Load value from memory address |
| 218 | `0x5540a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 219 | `0x5540a0` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5540a0` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5540a0` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x100004e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5540a0` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x100004ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5540a0` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x100006fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5540a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000702, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5540a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5540a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x5540ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x5540ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a08, 8), (unique, 0x10000a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5540ac` | **COPY** | `(unique, 0x10000a08, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 230 | `0x5540ac` | **COPY** | `(unique, 0x10000a10, 8)` | `(unique, 0x10000aa0, 8)` | Direct copy/assignment of a value |
| 231 | `0x5540ac` | **CAST** | `(unique, 0x10000aa0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 232 | `0x5540b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000944, 8)` | Load value from memory address |
| 233 | `0x5540b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 234 | `0x5540b0` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5540b0` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5540b0` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x1000071a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5540b0` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x10000722, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5540b0` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(unique, 0x10000860, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5540b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000868, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5540b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 241 | `0x5540b4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5540b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 243 | `0x5540b8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5540c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 245 | `0x5540c4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5540e8` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 247 | `0x5540e8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5540f4` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000aa8, 8)` | Direct function call |
| 249 | `0x5540f4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5540f4` | **CAST** | `(unique, 0x10000aa8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 251 | `0x5540fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 252 | `0x5540fc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x554104` | **CALL** | `` | `(ram, 0x331820, 8), (register, 0x4000, 8)` | Direct function call |
| 254 | `0x554104` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x554108` | **BRANCH** | `` | `(ram, 0x55423c, 1)` | Unconditional jump to target address |
| 256 | `0x55410c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3eb, 2)` | Integer inequality comparison (!=) |
| 257 | `0x554110` | **CBRANCH** | `` | `(ram, 0x5541bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x554114` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x451, 2)` | Integer equality comparison (==) |
| 259 | `0x554118` | **CBRANCH** | `` | `(ram, 0x55436c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x55411c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 261 | `0x55411c` | **CBRANCH** | `` | `(ram, 0x55436c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 262 | `0x554124` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x48400, 8)` | Direct function call |
| 263 | `0x554124` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x554128` | **CBRANCH** | `` | `(ram, 0x5543ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 265 | `0x554130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 266 | `0x554130` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x554130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x55413c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 269 | `0x55413c` | **CBRANCH** | `` | `(ram, 0x55433c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 270 | `0x554140` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x554144` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 272 | `0x554144` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x554184` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000ac8, 8), (...` | Direct function call |
| 274 | `0x554184` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x554184` | **CAST** | `(unique, 0x10000ac8, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 276 | `0x554188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ad0, 8)` | Store value to memory address |
| 277 | `0x554188` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x554188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x554188` | **CAST** | `(unique, 0x10000ad0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 280 | `0x554194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 281 | `0x554194` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x554194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5541a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 284 | `0x5541a4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5541b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 286 | `0x5541b0` | **CBRANCH** | `` | `(ram, 0x55435c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 287 | `0x5541b4` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x10000a58, 8), (unique, 0x48700, 8)` | Direct function call |
| 288 | `0x5541b4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5541b4` | **CAST** | `(unique, 0x10000a58, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 290 | `0x5541b8` | **BRANCH** | `` | `(ram, 0x554368, 1)` | Unconditional jump to target address |
| 291 | `0x5541c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 292 | `0x5541c0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5541d8` | **CALL** | `` | `(ram, 0x328500, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (con...` | Direct function call |
| 294 | `0x5541d8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5541dc` | **BRANCH** | `` | `(ram, 0x554368, 1)` | Unconditional jump to target address |
| 296 | `0x5541e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 297 | `0x5541e4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5541ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 299 | `0x5541ec` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x554200` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 301 | `0x554204` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 302 | `0x554208` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 303 | `0x55420c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 304 | `0x554210` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 305 | `0x554218` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1f4, 4)` | Integer addition |
| 306 | `0x55421c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000a68, 8)` | Direct function call |
| 307 | `0x55421c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x55421c` | **PTRSUB** | `(unique, 0x10000a68, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x554228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a70, 8), (const, 0x0, 2)` | Store value to memory address |
| 310 | `0x554228` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x554228` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x554228` | **CAST** | `(unique, 0x10000a70, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 313 | `0x55422c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a78, 8), (const, 0x0, 8)` | Store value to memory address |
| 314 | `0x55422c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x55422c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x55422c` | **CAST** | `(unique, 0x10000a78, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 317 | `0x554230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 318 | `0x554230` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x554230` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x554230` | **INT_ADD** | `(unique, 0x10000a88, 8)` | `(unique, 0x10000a80, 8), (const, 0x4, 8)` | Integer addition |
| 321 | `0x554230` | **CAST** | `(unique, 0x10000a80, 8)` | `(unique, 0x1000052f, 8)` | Type cast without changing bit representation |
| 322 | `0x554230` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a88, 8)` | Type cast without changing bit representation |
| 323 | `0x554238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000878, 8), (unique, 0x10000a90, 8)` | Store value to memory address |
| 324 | `0x554238` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x554238` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x554238` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x554238` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x1000053f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x554238` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0x10000732, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x554238` | **CAST** | `(unique, 0x10000a90, 8)` | `(unique, 0x10000397, 8)` | Type cast without changing bit representation |
| 330 | `0x55423c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x55423c` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x554244` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000ab0, 8)` | Direct function call |
| 333 | `0x554244` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x554244` | **CAST** | `(unique, 0x10000ab0, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 335 | `0x554248` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000547, 8)` | Load value from memory address |
| 336 | `0x554248` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x55424c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 338 | `0x55424c` | **CBRANCH** | `` | `(ram, 0x55426c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 339 | `0x554268` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x78, 2), (const, ...` | Direct function call |
| 340 | `0x554268` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x55426c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 342 | `0x55426c` | **CBRANCH** | `` | `(ram, 0x5543b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 343 | `0x55426c` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x554274` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 345 | `0x554274` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x554280` | **CALL** | `` | `(ram, 0x319750, 8), (register, 0x4000, 8), (unique, 0x48700, 8)` | Direct function call |
| 347 | `0x554280` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x554284` | **BRANCH** | `` | `(ram, 0x554504, 1)` | Unconditional jump to target address |
| 349 | `0x55428c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 350 | `0x55428c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x554294` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 352 | `0x554294` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x554298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b50, 8)` | Store value to memory address |
| 354 | `0x554298` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x554298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x554298` | **CAST** | `(unique, 0x10000b50, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 357 | `0x55429c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 358 | `0x55429c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5542a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 360 | `0x5542a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x201, 4)` | Unsigned integer less-than (<) |
| 361 | `0x5542a8` | **CBRANCH** | `` | `(ram, 0x554518, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 362 | `0x5542b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000557, 8)` | Load value from memory address |
| 363 | `0x5542b4` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5542bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x18, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 365 | `0x5542c0` | **INT_ADD** | `(unique, 0x10000b88, 8)` | `(ram, 0x18, 8), (const, 0x30, 8)` | Integer addition |
| 366 | `0x5542c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b88, 8)` | Type cast without changing bit representation |
| 367 | `0x5542c4` | **PTRSUB** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5542c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 369 | `0x5542c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009f8, 8), (unique, 0x10000a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5542c4` | **COPY** | `(unique, 0x100009f8, 8)` | `(unique, 0x10000b90, 8)` | Direct copy/assignment of a value |
| 371 | `0x5542c4` | **COPY** | `(unique, 0x10000a00, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 372 | `0x5542c4` | **CAST** | `(unique, 0x10000b90, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 373 | `0x5542c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x5542c8` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5542c8` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x1000073a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x5542c8` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0x10000880, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5542c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000954, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5542cc` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x5542cc` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(unique, 0x1000074a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5542cc` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(unique, 0x10000890, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5542cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000964, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5542d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 383 | `0x5542d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 384 | `0x5542d0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x5542d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5542d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 387 | `0x5542dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 388 | `0x5542dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009d8, 8), (unique, 0x100009e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5542dc` | **COPY** | `(unique, 0x100009d8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 390 | `0x5542dc` | **COPY** | `(unique, 0x100009e0, 8)` | `(unique, 0x10000b98, 8)` | Direct copy/assignment of a value |
| 391 | `0x5542dc` | **CAST** | `(unique, 0x10000b98, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 392 | `0x5542e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000974, 8)` | Load value from memory address |
| 393 | `0x5542e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 394 | `0x5542e0` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5542e0` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5542e0` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000762, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5542e0` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x1000076a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5542e0` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(unique, 0x100008a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5542e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5542e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 401 | `0x5542e4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5542e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 403 | `0x5542e8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5542f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 405 | `0x5542f4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x554318` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 407 | `0x554318` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x554324` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000ba0, 8)` | Direct function call |
| 409 | `0x554324` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x554324` | **CAST** | `(unique, 0x10000ba0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 411 | `0x55432c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 412 | `0x55432c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x554334` | **CALL** | `` | `(ram, 0x331820, 8), (register, 0x4000, 8)` | Direct function call |
| 414 | `0x554334` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x554338` | **BRANCH** | `` | `(ram, 0x554574, 1)` | Unconditional jump to target address |
| 416 | `0x55433c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 417 | `0x55433c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x554340` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 419 | `0x554340` | **CBRANCH** | `` | `(ram, 0x55436c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 420 | `0x554348` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 421 | `0x554348` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x554354` | **CALL** | `` | `(ram, 0x319750, 8), (unique, 0x10000ac0, 8), (unique, 0x48700, 8)` | Direct function call |
| 423 | `0x554354` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x554354` | **CAST** | `(unique, 0x10000ac0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 425 | `0x554358` | **BRANCH** | `` | `(ram, 0x554368, 1)` | Unconditional jump to target address |
| 426 | `0x554364` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x10000a50, 8), (unique, 0x48700, 8), (c...` | Direct function call |
| 427 | `0x554364` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x554364` | **CAST** | `(unique, 0x10000a50, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 429 | `0x554368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bc8, 8)` | Store value to memory address |
| 430 | `0x554368` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x554368` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x554368` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x554368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x554368` | **CAST** | `(unique, 0x10000bc8, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 435 | `0x554374` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 436 | `0x554374` | **INDIRECT** | `(ram, 0x18, 8)` | `(unique, 0x100008c9, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x55437c` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 438 | `0x55437c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x554388` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000bd8, 8)` | Direct function call |
| 440 | `0x554388` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x554388` | **CAST** | `(unique, 0x10000bd8, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 442 | `0x55438c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x55438c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x554394` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 445 | `0x554394` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x554398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000be0, 8)` | Store value to memory address |
| 447 | `0x554398` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x554398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x554398` | **CAST** | `(unique, 0x10000be0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 450 | `0x55439c` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (unique, 0x100008c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x5543b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 452 | `0x5543b4` | **COPY** | `(ram, 0x18, 8)` | `(ram, 0x18, 8)` | Direct copy/assignment of a value |
| 453 | `0x5543b4` | **COPY** | `(ram, 0x18, 8)` | `(ram, 0x18, 8)` | Direct copy/assignment of a value |
| 454 | `0x5543b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 455 | `0x5543b4` | **COPY** | `(ram, 0x18, 8)` | `(ram, 0x18, 8)` | Direct copy/assignment of a value |
| 456 | `0x5543b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 457 | `0x5543b4` | **COPY** | `(ram, 0x18, 8)` | `(ram, 0x18, 8)` | Direct copy/assignment of a value |
| 458 | `0x5543b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 459 | `0x5543bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 460 | `0x5543bc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5543cc` | **CALL** | `` | `(ram, 0x31b560, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (con...` | Direct function call |
| 462 | `0x5543cc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5543d8` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000ab8, 8)` | Direct function call |
| 464 | `0x5543d8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x502, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5543d8` | **CAST** | `(unique, 0x10000ab8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 466 | `0x5543e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 467 | `0x5543e0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5543e8` | **BRANCH** | `` | `(ram, 0x5544f0, 1)` | Unconditional jump to target address |
| 469 | `0x5543f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 470 | `0x5543f0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x554400` | **CALL** | `` | `(ram, 0x31ada0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (con...` | Direct function call |
| 472 | `0x554400` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x554404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bd0, 8)` | Store value to memory address |
| 474 | `0x554404` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x554404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x554404` | **CAST** | `(unique, 0x10000bd0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 477 | `0x554408` | **INT_NOTEQUAL** | `(unique, 0x100008c8, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 478 | `0x554408` | **CBRANCH** | `` | `(ram, 0x554370, 1), (unique, 0x100008c8, 1)` | Conditional branch based on boolean condition |
| 479 | `0x554408` | **MULTIEQUAL** | `(unique, 0x100008c9, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x554414` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 481 | `0x554414` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x55441c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 483 | `0x55441c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x554430` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 485 | `0x554434` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 486 | `0x554438` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 487 | `0x55443c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 488 | `0x554440` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 489 | `0x554448` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1f4, 4)` | Integer addition |
| 490 | `0x55444c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000ae0, 8)` | Direct function call |
| 491 | `0x55444c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x55444c` | **PTRSUB** | `(unique, 0x10000ae0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 493 | `0x554458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae8, 8), (const, 0x0, 2)` | Store value to memory address |
| 494 | `0x554458` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x554458` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x554458` | **CAST** | `(unique, 0x10000ae8, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 497 | `0x55445c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af0, 8), (const, 0x0, 8)` | Store value to memory address |
| 498 | `0x55445c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x55445c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x55445c` | **CAST** | `(unique, 0x10000af0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 501 | `0x554460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 502 | `0x554460` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x554460` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x554460` | **INT_ADD** | `(unique, 0x10000b00, 8)` | `(unique, 0x10000af8, 8), (const, 0x4, 8)` | Integer addition |
| 505 | `0x554460` | **CAST** | `(unique, 0x10000af8, 8)` | `(unique, 0x100005a7, 8)` | Type cast without changing bit representation |
| 506 | `0x554460` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b00, 8)` | Type cast without changing bit representation |
| 507 | `0x554468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b8, 8), (unique, 0x10000b08, 8)` | Store value to memory address |
| 508 | `0x554468` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x554468` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x554468` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x554468` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x100005b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x554468` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(unique, 0x1000077a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x554468` | **CAST** | `(unique, 0x10000b08, 8)` | `(unique, 0x1000039f, 8)` | Type cast without changing bit representation |
| 514 | `0x55446c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x55446c` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x554474` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000b28, 8)` | Direct function call |
| 517 | `0x554474` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x554474` | **CAST** | `(unique, 0x10000b28, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 519 | `0x55447c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 520 | `0x55447c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x55449c` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (con...` | Direct function call |
| 522 | `0x55449c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5544a8` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000b30, 8)` | Direct function call |
| 524 | `0x5544a8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5544a8` | **CAST** | `(unique, 0x10000b30, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 526 | `0x5544ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005bf, 8)` | Load value from memory address |
| 527 | `0x5544ac` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x5544b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 529 | `0x5544b0` | **CBRANCH** | `` | `(ram, 0x5544d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 530 | `0x5544cc` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x78, 2), (const, ...` | Direct function call |
| 531 | `0x5544cc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5544d0` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x5544d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 534 | `0x5544d4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5544dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 536 | `0x5544dc` | **CBRANCH** | `` | `(ram, 0x5544f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 537 | `0x5544e8` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x10000b40, 8), (unique, 0x48700, 8)` | Direct function call |
| 538 | `0x5544e8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5544e8` | **CAST** | `(unique, 0x10000b40, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 540 | `0x5544ec` | **BRANCH** | `` | `(ram, 0x554504, 1)` | Unconditional jump to target address |
| 541 | `0x5544f0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x5544f0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x5544f0` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x554500` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x10000b38, 8), (unique, 0x48700, 8), (c...` | Direct function call |
| 545 | `0x554500` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x554500` | **CAST** | `(unique, 0x10000b38, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 547 | `0x554504` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x554504` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x554504` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x55450c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x40b8, 8), (unique, 0x10000b48, 8)` | Direct function call |
| 551 | `0x55450c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x55450c` | **CAST** | `(unique, 0x10000b48, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 553 | `0x55451c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 554 | `0x55451c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x554524` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 556 | `0x554524` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x554538` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 558 | `0x55453c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 559 | `0x554540` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 560 | `0x554544` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 561 | `0x554548` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 562 | `0x554550` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1f4, 4)` | Integer addition |
| 563 | `0x554554` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000b58, 8)` | Direct function call |
| 564 | `0x554554` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x554554` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 566 | `0x554560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b60, 8), (const, 0x0, 2)` | Store value to memory address |
| 567 | `0x554560` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x554560` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x554560` | **CAST** | `(unique, 0x10000b60, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 570 | `0x554564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b68, 8), (const, 0x0, 8)` | Store value to memory address |
| 571 | `0x554564` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x554564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x554564` | **CAST** | `(unique, 0x10000b68, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 574 | `0x554568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 575 | `0x554568` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x554568` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x554568` | **INT_ADD** | `(unique, 0x10000b78, 8)` | `(unique, 0x10000b70, 8), (const, 0x4, 8)` | Integer addition |
| 578 | `0x554568` | **CAST** | `(unique, 0x10000b70, 8)` | `(unique, 0x100005d7, 8)` | Type cast without changing bit representation |
| 579 | `0x554568` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b78, 8)` | Type cast without changing bit representation |
| 580 | `0x554570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c0, 8), (unique, 0x10000b80, 8)` | Store value to memory address |
| 581 | `0x554570` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x554570` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x554570` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x554570` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x100005e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x554570` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x10000782, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x554570` | **CAST** | `(unique, 0x10000b80, 8)` | `(unique, 0x100003a7, 8)` | Type cast without changing bit representation |
| 587 | `0x554574` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x554574` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x55457c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000ba8, 8)` | Direct function call |
| 590 | `0x55457c` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x55457c` | **CAST** | `(unique, 0x10000ba8, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 592 | `0x554580` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 593 | `0x554580` | **CBRANCH** | `` | `(ram, 0x55459c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 594 | `0x554588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 595 | `0x554588` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x554594` | **CALL** | `` | `(ram, 0x319750, 8), (register, 0x4000, 8), (unique, 0x48700, 8)` | Direct function call |
| 597 | `0x554594` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x554598` | **BRANCH** | `` | `(ram, 0x5545dc, 1)` | Unconditional jump to target address |
| 599 | `0x5545a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 600 | `0x5545a0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5545b0` | **CALL** | `` | `(ram, 0x31b560, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 602 | `0x5545b0` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5545bc` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000bb0, 8)` | Direct function call |
| 604 | `0x5545bc` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5545bc` | **CAST** | `(unique, 0x10000bb0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 606 | `0x5545c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 607 | `0x5545c4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5545d8` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x10000bb8, 8), (unique, 0x48700, 8), (c...` | Direct function call |
| 609 | `0x5545d8` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5545d8` | **CAST** | `(unique, 0x10000bb8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 611 | `0x5545dc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x5545dc` | **MULTIEQUAL** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (ram, 0x18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x5545e4` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000bc0, 8)` | Direct function call |
| 614 | `0x5545e4` | **INDIRECT** | `(ram, 0x18, 8)` | `(ram, 0x18, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5545e4` | **CAST** | `(unique, 0x10000bc0, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar10 | (register, 0x4000, 8) | ? | — | 314 | 8242 | 7928 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1077 | 8227 | 7150 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 677 | 8257 | 7580 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 536 | 8275 | 7739 |
| pCVar10 | (register, 0x40b8, 8) | ? | — | 528 | 4155 | 3627 |
| pCVar10 | (register, 0x40b8, 8) | ? | — | 4154 | 4155 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 80 | 8223 | 8143 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 631 | 8241 | 7610 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1084 | 1085 | 1 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1295 | 1310 | 15 |
| uVar8 | (register, 0x4000, 4) | ? | — | 321 | 322 | 1 |
| uVar8 | (register, 0x4000, 4) | ? | — | 564 | 579 | 15 |
| uVar8 | (register, 0x4000, 4) | ? | — | 684 | 685 | 1 |
| uVar8 | (register, 0x4000, 4) | ? | — | 883 | 898 | 15 |
| bVar7 | (register, 0x4000, 1) | ? | — | 53 | 60 | 7 |
| bVar7 | (register, 0x4000, 1) | ? | — | 282 | 287 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 304 | 307 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 995 | 1000 | 5 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 163 | 1066 | 903 |
| cVar5 | (unique, 0x4b100, 1) | ? | — | 264 | 265 | 1 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 518 | 8207 | 7689 |
| pTargetVehicle | (unique, 0x48700, 8) | ? | — | 54 | 8221 | 8167 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 245 | 8060 | 7815 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1272 | 8238 | 6966 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 854 | 8269 | 7415 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 516 | 8255 | 7739 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1287 | 4117 | 2830 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1262 | 4118 | 2856 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 837 | 4151 | 3314 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 869 | 8270 | 7401 |
| pCVar13 | (register, 0x40b0, 8) | ? | — | 4118 | 8256 | 4138 |
| pCVar13 | (register, 0x40b0, 8) | ? | — | 4117 | 8254 | 4137 |
| pCVar13 | (register, 0x40b8, 8) | ? | — | 4151 | 8271 | 4120 |
| this_02 | (register, 0x4000, 8) | ? | — | 473 | 8253 | 7780 |
| this_01 | (register, 0x4000, 8) | ? | — | 1011 | 8273 | 7262 |
| this_00 | (register, 0x4000, 8) | ? | — | 960 | 8239 | 7279 |
| this_00 | (register, 0x4000, 8) | ? | — | 1027 | 4119 | 3092 |
| this_00 | (register, 0x4000, 8) | ? | — | 1364 | 8226 | 6862 |
| this_00 | (register, 0x40b0, 8) | ? | — | 4119 | 8272 | 4153 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1225 | 4162 | 2937 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1292 | 8228 | 6936 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 462 | 4159 | 3697 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 561 | 8243 | 7682 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 822 | 4150 | 3328 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 880 | 8258 | 7378 |
| pCVar12 | (register, 0x40b8, 8) | ? | — | 4150 | 8268 | 4118 |
| pCVar12 | (register, 0x40c0, 8) | ? | — | 4162 | 8237 | 4075 |
| pCVar12 | (register, 0x40c0, 8) | ? | — | 4159 | 8252 | 4093 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1194 | 8236 | 7042 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 431 | 8251 | 7820 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 791 | 8267 | 7476 |
| this | (register, 0x4000, 8) | ? | — | 7978 | 8044 | 66 |
| pTargetPed | (unique, 0x48400, 8) | ? | — | 44 | 8240 | 8196 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1863 | 8018 | 6155 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1855 | 8007 | 6152 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1853 | 8100 | 6247 |
| pCVar3 | (unique, 0x100009d8, 8) | ? | — | 1853 | 8210 | 6357 |
| pCVar3 | (unique, 0x100009e0, 8) | ? | — | 1853 | 8211 | 6358 |
| pCVar3 | (unique, 0x100009e8, 8) | ? | — | 1855 | 8212 | 6357 |
| pCVar3 | (unique, 0x100009f0, 8) | ? | — | 1855 | 8213 | 6358 |
| pCVar3 | (unique, 0x10000a18, 8) | ? | — | 1863 | 8218 | 6355 |
| pCVar3 | (unique, 0x10000a20, 8) | ? | — | 1863 | 8219 | 6356 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 738 | 8032 | 7294 |
| pfVar2 | (unique, 0x100009f8, 8) | ? | — | 1858 | 8214 | 6356 |
| pfVar2 | (unique, 0x10000a00, 8) | ? | — | 1858 | 8215 | 6357 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1859 | 8091 | 6232 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1851 | 8076 | 6225 |
| pCVar1 | (unique, 0x100009c8, 8) | ? | — | 1851 | 8208 | 6357 |
| pCVar1 | (unique, 0x100009d0, 8) | ? | — | 1851 | 8209 | 6358 |
| pCVar1 | (unique, 0x10000a08, 8) | ? | — | 1859 | 8216 | 6357 |
| pCVar1 | (unique, 0x10000a10, 8) | ? | — | 1859 | 8217 | 6358 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1186 | 1188 | 2 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1188 | 1218 | 30 |
| fVar18 | (register, 0x5000, 4) | ? | — | 423 | 425 | 2 |
| fVar18 | (register, 0x5000, 4) | ? | — | 425 | 455 | 30 |
| fVar18 | (register, 0x5000, 4) | ? | — | 783 | 785 | 2 |
| fVar18 | (register, 0x5000, 4) | ? | — | 785 | 815 | 30 |
| this_03 | (register, 0x4000, 8) | ? | — | 1386 | 4113 | 2727 |
| this_03 | (register, 0x40a0, 8) | ? | — | 1020 | 8274 | 7254 |
| this_03 | (register, 0x40a0, 8) | ? | — | 187 | 4113 | 3926 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 1128 | 8089 | 6961 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 365 | 8074 | 7709 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1100 | 8016 | 6916 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 337 | 8005 | 7668 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 729 | 8098 | 7369 |
| pEvent | (register, 0x4008, 8) | ? | — | 7979 | 7990 | 11 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar10 | (register, 0x40b8, 8) | 0x554504 | CALL@0x55450c |
| pCVar10 | (register, 0x40b8, 8) | 0x5544f0 | MULTIEQUAL@0x554504 |
| pCVar13 | (register, 0x40b0, 8) | 0x554504 | CAST@0x55450c |
| pCVar13 | (register, 0x40b0, 8) | 0x5544f0 | CAST@0x554500, MULTIEQUAL@0x554504 |
| pCVar13 | (register, 0x40b8, 8) | 0x5545dc | CAST@0x5545e4 |
| this_00 | (register, 0x40b0, 8) | 0x554368 | CAST@0x554368 |
| pCVar12 | (register, 0x40b8, 8) | 0x554574 | CAST@0x55457c |
| pCVar12 | (register, 0x40c0, 8) | 0x55423c | CAST@0x554244 |
| pCVar12 | (register, 0x40c0, 8) | 0x55446c | CAST@0x554474 |
| pCVar3 | (unique, 0x3b500, 8) | 0x554098 | PTRSUB@0x5540a0, PTRSUB@0x5540a0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x553fd0 | PTRSUB@0x553fd8, PTRSUB@0x553fd8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5542dc | PTRSUB@0x5542e0, PTRSUB@0x5542e0 |
| pfVar2 | (unique, 0x3b500, 8) | 0x5542c4 | LOAD@0x5542d0, PTRADD@0x5542d0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5540ac | PTRSUB@0x5540b0, PTRSUB@0x5540b0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x553fe4 | PTRSUB@0x553fe8, PTRSUB@0x553fe8 |
| this_03 | (register, 0x40a0, 8) | 0x553f34 | INT_NOTEQUAL@0x554408, CAST@0x554388 |

### SSA Def-Use Graph

Nodes: 88 | Edges: 304

## Decompiler AST

Nodes: 1309 | Edges: 1308

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x553e4c | — |
| block_1 | BlockNode | B1 | 0x55439c | — |
| block_2 | BlockNode | B2 | 0x553e84 | — |
| block_3 | BlockNode | B3 | 0x55439c | — |
| block_4 | BlockNode | B4 | 0x553e88 | — |
| block_5 | BlockNode | B5 | 0x553e98 | — |
| block_6 | BlockNode | B6 | 0x553ee8 | — |
| block_7 | BlockNode | B7 | 0x553efc | — |
| block_8 | BlockNode | B8 | 0x553f10 | — |
| block_9 | BlockNode | B9 | 0x553f08 | — |
| block_10 | BlockNode | B10 | 0x553f34 | — |
| block_11 | BlockNode | B11 | 0x554044 | — |
| block_12 | BlockNode | B12 | 0x554194 | — |
| block_13 | BlockNode | B13 | 0x55404c | — |
| block_14 | BlockNode | B14 | 0x5541a0 | — |
| block_15 | BlockNode | B15 | 0x55435c | — |
| block_16 | BlockNode | B16 | 0x5541b4 | — |
| block_17 | BlockNode | B17 | 0x554054 | — |
| block_18 | BlockNode | B18 | 0x55405c | — |
| block_19 | BlockNode | B19 | 0x5541e0 | — |
| block_20 | BlockNode | B20 | 0x554080 | — |
| block_21 | BlockNode | B21 | 0x554098 | — |
| block_22 | BlockNode | B22 | 0x554098 | — |
| block_23 | BlockNode | B23 | 0x5540ac | — |
| block_24 | BlockNode | B24 | 0x5540ac | — |
| block_25 | BlockNode | B25 | 0x55423c | — |
| block_26 | BlockNode | B26 | 0x554250 | — |
| block_27 | BlockNode | B27 | 0x55426c | — |
| block_28 | BlockNode | B28 | 0x5543b8 | — |
| block_29 | BlockNode | B29 | 0x554270 | — |
| block_30 | BlockNode | B30 | 0x553f40 | — |
| block_31 | BlockNode | B31 | 0x553f48 | — |
| block_32 | BlockNode | B32 | 0x55413c | — |
| block_33 | BlockNode | B33 | 0x55433c | — |
| block_34 | BlockNode | B34 | 0x554344 | — |
| block_35 | BlockNode | B35 | 0x553f50 | — |
| block_36 | BlockNode | B36 | 0x553f58 | — |
| block_37 | BlockNode | B37 | 0x553f5c | — |
| block_38 | BlockNode | B38 | 0x553f6c | — |
| block_39 | BlockNode | B39 | 0x553f84 | — |
| block_40 | BlockNode | B40 | 0x554140 | — |
| block_41 | BlockNode | B41 | 0x553f94 | — |
| block_42 | BlockNode | B42 | 0x554410 | — |
| block_43 | BlockNode | B43 | 0x553fb8 | — |
| block_44 | BlockNode | B44 | 0x553fd0 | — |
| block_45 | BlockNode | B45 | 0x553fd0 | — |
| block_46 | BlockNode | B46 | 0x553fe4 | — |
| block_47 | BlockNode | B47 | 0x553fe4 | — |
| block_48 | BlockNode | B48 | 0x55446c | — |
| block_49 | BlockNode | B49 | 0x5544b4 | — |
| block_50 | BlockNode | B50 | 0x5544d0 | — |
| block_51 | BlockNode | B51 | 0x5544f0 | — |
| block_52 | BlockNode | B52 | 0x5544e0 | — |
| block_53 | BlockNode | B53 | 0x554504 | — |
| block_54 | BlockNode | B54 | 0x554288 | — |
| block_55 | BlockNode | B55 | 0x554518 | — |
| block_56 | BlockNode | B56 | 0x5542ac | — |
| block_57 | BlockNode | B57 | 0x5542c4 | — |
| block_58 | BlockNode | B58 | 0x5542c4 | — |
| block_59 | BlockNode | B59 | 0x5542dc | — |
| block_60 | BlockNode | B60 | 0x5542dc | — |
| block_61 | BlockNode | B61 | 0x554574 | — |
| block_62 | BlockNode | B62 | 0x55459c | — |
| block_63 | BlockNode | B63 | 0x554584 | — |
| block_64 | BlockNode | B64 | 0x5545dc | — |
| block_65 | BlockNode | B65 | 0x55410c | — |
| block_66 | BlockNode | B66 | 0x5541bc | — |
| block_67 | BlockNode | B67 | 0x554368 | — |
| block_68 | BlockNode | B68 | 0x554114 | — |
| block_69 | BlockNode | B69 | 0x55411c | — |
| block_70 | BlockNode | B70 | 0x554120 | — |
| block_71 | BlockNode | B71 | 0x55412c | — |
| block_72 | BlockNode | B72 | 0x5543ec | — |
| block_73 | BlockNode | B73 | 0x554408 | — |
| block_74 | BlockNode | B74 | 0x554370 | — |
| block_75 | BlockNode | B75 | 0x55439c | — |
| stmt_0 | StmtNode | load | 0x553e70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100003af, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x553e70 | 1 |
| expr_3 | ExprNode | (unique, 0x100003af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x553e74 | 2 |
| expr_5 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000a28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x553e74 | 3 |
| expr_7 | ExprNode | (unique, 0x10000a30, 8) (const, 0x1b1, 4), (unique, 0x100003cf, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x553e74 | 4 |
| expr_9 | ExprNode | (unique, 0x100003b7, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x553e74 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003b7, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x553e74 | 6 |
| expr_13 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x553e74 | 7 |
| expr_15 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x553e74 | 8 |
| expr_17 | ExprNode | (unique, 0x10000a28, 8) (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x553e74 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (unique, 0x10000a30, 8) | — | — |
| stmt_20 | StmtNode | load | 0x553e78 | 10 |
| expr_21 | ExprNode | (unique, 0x100009c4, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x553e78 | 11 |
| expr_23 | ExprNode | (unique, 0x100003d7, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x553e78 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d7, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x553e78 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100009c4, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x553e7c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x553e7c | 15 |
| expr_31 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x553e80 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x553e80 | 17 |
| expr_35 | ExprNode | None (ram, 0x55439c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x553e84 | 18 |
| expr_37 | ExprNode | None (ram, 0x55439c, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | load | 0x553e88 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x553e88 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x4a8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x553e8c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x553e8c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x553e90 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x553e94 | 24 |
| expr_49 | ExprNode | None (ram, 0x553ee8, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | call | 0x553e9c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x553e9c | 26 |
| expr_53 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | call | 0x553edc | 27 |
| expr_55 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000a38, 8), (con... | — | — |
| stmt_56 | StmtNode | assignment | 0x553edc | 28 |
| expr_57 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x74, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x553edc | 29 |
| expr_59 | ExprNode | (unique, 0x10000a38, 8) (unique, 0x48400, 8) | — | — |
| stmt_60 | StmtNode | store | 0x553ee0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a40, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x553ee0 | 31 |
| expr_63 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x76, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x553ee0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x553ee0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000a40, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | load | 0x553ee8 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x553ee8 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x5a0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x553eec | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000407, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x553eec | 37 |
| expr_75 | ExprNode | (unique, 0x10000407, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x553ef0 | 38 |
| expr_77 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000a48, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x553ef0 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x553ef0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000a48, 8) (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x553ef4 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x553ef8 | 42 |
| expr_85 | ExprNode | None (ram, 0x553f10, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x553efc | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x553efc | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x5a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x553f00 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x553f04 | 46 |
| expr_93 | ExprNode | None (ram, 0x553f10, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x553f08 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x553f0c | 48 |
| expr_97 | ExprNode | None (ram, 0x553f34, 1) | — | — |
| stmt_98 | StmtNode | call | 0x553f14 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x553f14 | 50 |
| expr_101 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x56a, 4) | — | — |
| stmt_102 | StmtNode | call | 0x553f30 | 51 |
| expr_103 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (const,... | — | — |
| stmt_104 | StmtNode | assignment | 0x553f30 | 52 |
| expr_105 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x575, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x553f34 | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x553f34 | 54 |
| expr_109 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (ram, 0x18, 8) | — | — |
| stmt_110 | StmtNode | store | 0x553f38 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x553f38 | 56 |
| expr_113 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0xc9, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x553f38 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x553f3c | 58 |
| expr_117 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (const, 0x38f, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x553f3c | 59 |
| expr_119 | ExprNode | None (ram, 0x554044, 1), (unique, 0x2b00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x553f44 | 60 |
| expr_121 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x3eb, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x553f44 | 61 |
| expr_123 | ExprNode | None (ram, 0x55410c, 1), (unique, 0x2800, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x553f48 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x38f, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x553f4c | 63 |
| expr_127 | ExprNode | None (ram, 0x55413c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x553f50 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x3e8, 2) | — | — |
| stmt_130 | StmtNode | branch | 0x553f54 | 65 |
| expr_131 | ExprNode | None (ram, 0x55436c, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x553f58 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x553f58 | 67 |
| expr_135 | ExprNode | None (ram, 0x554288, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x553f5c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000427, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x553f5c | 69 |
| expr_139 | ExprNode | (unique, 0x10000427, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x553f60 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x553f60 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x553f64 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x553f68 | 73 |
| expr_147 | ExprNode | None (ram, 0x553f94, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | load | 0x553f6c | 74 |
| expr_149 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x553f6c | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x553f6c | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_154 | StmtNode | load | 0x553f70 | 77 |
| expr_155 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x553f70 | 78 |
| expr_157 | ExprNode | (register, 0x40b8, 8) (unique, 0x4b100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x553f70 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x8dc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x553f78 | 80 |
| expr_161 | ExprNode | (unique, 0x1000062a, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x553f78 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000062a, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_164 | StmtNode | call | 0x553f7c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x553f7c | 83 |
| expr_167 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x11a, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x553f80 | 84 |
| expr_169 | ExprNode | None (ram, 0x553f94, 1), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x553f88 | 85 |
| expr_171 | ExprNode | (unique, 0x10000447, 8) (unique, 0x48400, 8), (const, 0x730, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x553f88 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000447, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_174 | StmtNode | call | 0x553f8c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x553f8c | 88 |
| expr_177 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x130, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x553f90 | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x553f90 | 90 |
| expr_181 | ExprNode | None (ram, 0x554140, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x553f94 | 91 |
| expr_183 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8) | — | — |
| stmt_184 | StmtNode | call | 0x553f98 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x553f98 | 93 |
| expr_187 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x13a, 4) | — | — |
| stmt_188 | StmtNode | call | 0x553fa0 | 94 |
| expr_189 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x553fa0 | 95 |
| expr_191 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x13d, 4) | — | — |
| stmt_192 | StmtNode | store | 0x553fa4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ad8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x553fa4 | 97 |
| expr_195 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x13f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x553fa4 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x553fa4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000ad8, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | call | 0x553fa8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x553fa8 | 101 |
| expr_203 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x141, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x553fac | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3ff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x553fb0 | 103 |
| expr_207 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 4), (const, 0x201, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x553fb4 | 104 |
| expr_209 | ExprNode | None (ram, 0x554410, 1), (register, 0x105, 1) | — | — |
| stmt_210 | StmtNode | load | 0x553fb8 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x553fb8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x553fb8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000642, 8) (unique, 0x1000045f, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x553fb8 | 108 |
| expr_217 | ExprNode | (unique, 0x100007a8, 8) (unique, 0x10000642, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x553fb8 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007a8, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | load | 0x553fbc | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000046f, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x553fbc | 111 |
| expr_223 | ExprNode | (unique, 0x1000046f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x553fc0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000477, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x553fc0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000652, 8) (unique, 0x10000477, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x553fc0 | 114 |
| expr_229 | ExprNode | (unique, 0x100007b8, 8) (unique, 0x10000652, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x553fc0 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007b8, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x553fc4 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x553fc8 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x553fcc | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x553fcc | 119 |
| expr_239 | ExprNode | (unique, 0x10000662, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x553fcc | 120 |
| expr_241 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x10000662, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x553fcc | 121 |
| expr_243 | ExprNode | (unique, 0x100008e4, 8) (unique, 0x100007c8, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x553fcc | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008e4, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x553fd0 | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x553fd0 | 124 |
| expr_249 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009e8, 8), (unique, 0x100009f0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x553fd0 | 125 |
| expr_251 | ExprNode | (unique, 0x100009e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x553fd0 | 126 |
| expr_253 | ExprNode | (unique, 0x100009f0, 8) (unique, 0x10000b10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x553fd0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000b10, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x553fd4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000672, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x553fd4 | 129 |
| expr_259 | ExprNode | (unique, 0x100007d8, 8) (unique, 0x10000672, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x553fd4 | 130 |
| expr_261 | ExprNode | (unique, 0x100008f4, 8) (unique, 0x100007d8, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x553fd4 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008f4, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | load | 0x553fd8 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100007e8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x553fd8 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x553fd8 | 134 |
| expr_269 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x553fd8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000497, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x553fd8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000682, 8) (unique, 0x1000048f, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x553fd8 | 137 |
| expr_275 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x10000497, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x553fd8 | 138 |
| expr_277 | ExprNode | (unique, 0x100007e8, 8) (unique, 0x10000682, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x553fd8 | 139 |
| expr_279 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000068a, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x553fdc | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x553fe0 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x553fe4 | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x553fe4 | 143 |
| expr_287 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009c8, 8), (unique, 0x100009d0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x553fe4 | 144 |
| expr_289 | ExprNode | (unique, 0x100009c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x553fe4 | 145 |
| expr_291 | ExprNode | (unique, 0x100009d0, 8) (unique, 0x10000b18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x553fe4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000b18, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | load | 0x553fe8 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000904, 8) | — | — |
| stmt_296 | StmtNode | load | 0x553fe8 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x553fe8 | 149 |
| expr_299 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x553fe8 | 150 |
| expr_301 | ExprNode | (unique, 0x100006aa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x553fe8 | 151 |
| expr_303 | ExprNode | (unique, 0x100007f8, 8) (unique, 0x100006a2, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x553fe8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000800, 8) (unique, 0x100006aa, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x553fe8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000904, 8) (unique, 0x100007f8, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x553fe8 | 154 |
| expr_309 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000800, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | call | 0x553fec | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_312 | StmtNode | assignment | 0x553fec | 156 |
| expr_313 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x1a7, 4) | — | — |
| stmt_314 | StmtNode | call | 0x553ff0 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x553ff0 | 158 |
| expr_317 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x1a9, 4) | — | — |
| stmt_318 | StmtNode | call | 0x553ffc | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x553ffc | 160 |
| expr_321 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x1af, 4) | — | — |
| stmt_322 | StmtNode | call | 0x554020 | 161 |
| expr_323 | ExprNode | None (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_324 | StmtNode | assignment | 0x554020 | 162 |
| expr_325 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x1c7, 4) | — | — |
| stmt_326 | StmtNode | call | 0x55402c | 163 |
| expr_327 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000b20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x55402c | 164 |
| expr_329 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x1cb, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x55402c | 165 |
| expr_331 | ExprNode | (unique, 0x10000b20, 8) (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | call | 0x554034 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x554034 | 167 |
| expr_335 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x1ce, 4) | — | — |
| stmt_336 | StmtNode | call | 0x55403c | 168 |
| expr_337 | ExprNode | None (ram, 0x331820, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x55403c | 169 |
| expr_339 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x1d1, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x554040 | 170 |
| expr_341 | ExprNode | None (ram, 0x55446c, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x554044 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_344 | StmtNode | branch | 0x554048 | 172 |
| expr_345 | ExprNode | None (ram, 0x554194, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x55404c | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x2bc, 2) | — | — |
| stmt_348 | StmtNode | branch | 0x554050 | 174 |
| expr_349 | ExprNode | None (ram, 0x5541a0, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x554054 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x2be, 2) | — | — |
| stmt_352 | StmtNode | branch | 0x554058 | 176 |
| expr_353 | ExprNode | None (ram, 0x55436c, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | call | 0x554060 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x554060 | 178 |
| expr_357 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x435, 4) | — | — |
| stmt_358 | StmtNode | call | 0x554068 | 179 |
| expr_359 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x554068 | 180 |
| expr_361 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x438, 4) | — | — |
| stmt_362 | StmtNode | store | 0x55406c | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a60, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x55406c | 182 |
| expr_365 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x43a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x55406c | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x55406c | 184 |
| expr_369 | ExprNode | (unique, 0x10000a60, 8) (register, 0x4000, 8) | — | — |
| stmt_370 | StmtNode | call | 0x554070 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x554070 | 186 |
| expr_373 | ExprNode | (ram, 0x18, 8) (ram, 0x18, 8), (const, 0x43c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x554074 | 187 |
| expr_375 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3ff, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x554078 | 188 |
| expr_377 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 4), (const, 0x201, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x55407c | 189 |
| expr_379 | ExprNode | None (ram, 0x5541e0, 1), (register, 0x105, 1) | — | — |
| stmt_380 | StmtNode | load | 0x554080 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x554080 | 191 |
| expr_383 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x554080 | 192 |
| expr_385 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x100004b7, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x554080 | 193 |
| expr_387 | ExprNode | (unique, 0x10000810, 8) (unique, 0x100006ba, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x554080 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000810, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | load | 0x554084 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100004c7, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x554084 | 196 |
| expr_393 | ExprNode | (unique, 0x100004c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x554088 | 197 |
| expr_395 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x554088 | 198 |
| expr_397 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100004cf, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x554088 | 199 |
| expr_399 | ExprNode | (unique, 0x10000820, 8) (unique, 0x100006ca, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x554088 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000820, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x55408c | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x554090 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | load | 0x554094 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x554094 | 204 |
| expr_409 | ExprNode | (unique, 0x100006da, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x554094 | 205 |
| expr_411 | ExprNode | (unique, 0x10000830, 8) (unique, 0x100006da, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x554094 | 206 |
| expr_413 | ExprNode | (unique, 0x10000924, 8) (unique, 0x10000830, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x554094 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000924, 8), (const, 0x18, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x554098 | 208 |
| expr_417 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x554098 | 209 |
| expr_419 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a18, 8), (unique, 0x10000a20, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x554098 | 210 |
| expr_421 | ExprNode | (unique, 0x10000a18, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x554098 | 211 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x553e70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100003af, 8) | exact |
| 1 | 0x553e70 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x553e74 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000a28, 8) | exact |
| 3 | 0x553e74 | (unique, 0x10000a30, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a30, 8) | (const, 0x1b1, 4), (unique, 0x100003cf, 8) | exact |
| 4 | 0x553e74 | (unique, 0x100003b7, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003b7, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x553e74 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003b7, 8), (const, 0x8, 8) | inferred |
| 6 | 0x553e74 | (unique, 0x48500, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 7 | 0x553e74 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 8 | 0x553e74 | (unique, 0x10000a28, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000a28, 8) | (unique, 0xef00, 8) | inferred |
| 9 | 0x553e74 | (unique, 0x48700, 8) = cast((unique, 0x10000a30, 8)) | (unique, 0x48700, 8) | (unique, 0x10000a30, 8) | inferred |
| 10 | 0x553e78 | (unique, 0x100009c4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100009c4, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x553e78 | (unique, 0x100003d7, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003d7, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 12 | 0x553e78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d7, 8), (const, 0x8, 8) | inferred |
| 13 | 0x553e78 | (unique, 0x4a100, 1) = subpiece((unique, 0x100009c4, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100009c4, 4), (const, 0x0, 4) | inferred |
| 14 | 0x553e7c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x553e7c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x35, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x35, 4) | inferred |
| 16 | 0x553e80 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 17 | 0x553e80 | if ((unique, 0x31600, 1)) goto (ram, 0x55439c, 1) |  | (ram, 0x55439c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x553e84 | if ((register, 0x4000, 1)) goto (ram, 0x55439c, 1) |  | (ram, 0x55439c, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x553e88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x553e88 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x4a8, 8) | inferred |
| 21 | 0x553e8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x553e8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 23 | 0x553e90 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xf, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 24 | 0x553e94 | if ((register, 0x108, 1)) goto (ram, 0x553ee8, 1) |  | (ram, 0x553ee8, 1), (register, 0x108, 1) | inferred |
| 25 | 0x553e9c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 26 | 0x553e9c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x50, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x50, 4) | inferred |
| 27 | 0x553edc | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x10000a38, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000a38, 8),... | inferred |
| 28 | 0x553edc | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x74, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x74, 4) | inferred |
| 29 | 0x553edc | (unique, 0x10000a38, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000a38, 8) | (unique, 0x48400, 8) | inferred |
| 30 | 0x553ee0 | *((unique, 0xc200, 8)) = (unique, 0x10000a40, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a40, 8) | exact |
| 31 | 0x553ee0 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x76, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x76, 4) | inferred |
| 32 | 0x553ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 33 | 0x553ee0 | (unique, 0x10000a40, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a40, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x553ee8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x553ee8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x5a0, 8) | inferred |
| 36 | 0x553eec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000407, 8) | exact |
| 37 | 0x553eec | (unique, 0x10000407, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x553ef0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000a48, 8) | exact |
| 39 | 0x553ef0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 40 | 0x553ef0 | (unique, 0x10000a48, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a48, 8) | (unique, 0xbe00, 8) | inferred |
| 41 | 0x553ef4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 42 | 0x553ef8 | if ((register, 0x108, 1)) goto (ram, 0x553f10, 1) |  | (ram, 0x553f10, 1), (register, 0x108, 1) | inferred |
| 43 | 0x553efc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x553efc | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x5a8, 8) | inferred |
| 45 | 0x553f00 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 46 | 0x553f04 | if ((register, 0x108, 1)) goto (ram, 0x553f10, 1) |  | (ram, 0x553f10, 1), (register, 0x108, 1) | inferred |
| 47 | 0x553f08 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x553f0c | branch((ram, 0x553f34, 1)) |  | (ram, 0x553f34, 1) | inferred |
| 49 | 0x553f14 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 50 | 0x553f14 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x56a, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x56a, 4) | inferred |
| 51 | 0x553f30 | (ram, 0x32f480, 8)((register, 0x4000, 8), (unique, 0x48700, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (c... | inferred |
| 52 | 0x553f30 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x575, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x575, 4) | inferred |
| 53 | 0x553f34 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x553f34 | (ram, 0x18, 8) = phi((ram, 0x18, 8), (ram, 0x18, 8)) | (ram, 0x18, 8) | (ram, 0x18, 8), (ram, 0x18, 8) | inferred |
| 55 | 0x553f38 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 56 | 0x553f38 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0xc9, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0xc9, 4) | inferred |
| 57 | 0x553f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 58 | 0x553f3c | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x38f, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (const, 0x38f, 2) | inferred |
| 59 | 0x553f3c | if ((unique, 0x2b00, 1)) goto (ram, 0x554044, 1) |  | (ram, 0x554044, 1), (unique, 0x2b00, 1) | inferred |
| 60 | 0x553f44 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x3eb, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x3eb, 2) | inferred |
| 61 | 0x553f44 | if ((unique, 0x2800, 1)) goto (ram, 0x55410c, 1) |  | (ram, 0x55410c, 1), (unique, 0x2800, 1) | inferred |
| 62 | 0x553f48 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x38f, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x38f, 2) | inferred |
| 63 | 0x553f4c | if ((register, 0x108, 1)) goto (ram, 0x55413c, 1) |  | (ram, 0x55413c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x553f50 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x3e8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x3e8, 2) | inferred |
| 65 | 0x553f54 | if ((register, 0x108, 1)) goto (ram, 0x55436c, 1) |  | (ram, 0x55436c, 1), (register, 0x108, 1) | inferred |
| 66 | 0x553f58 | (unique, 0x31600, 1) = int_equal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 67 | 0x553f58 | if ((unique, 0x31600, 1)) goto (ram, 0x554288, 1) |  | (ram, 0x554288, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x553f5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000427, 8) | exact |
| 69 | 0x553f5c | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x553f60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x553f60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 72 | 0x553f64 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 73 | 0x553f68 | if ((register, 0x108, 1)) goto (ram, 0x553f94, 1) |  | (ram, 0x553f94, 1), (register, 0x108, 1) | inferred |
| 74 | 0x553f6c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x553f6c | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 76 | 0x553f6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 77 | 0x553f70 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x553f70 | (register, 0x40b8, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40b8, 8) | (unique, 0x4b100, 1) | inferred |
| 79 | 0x553f70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x8dc, 8) | inferred |
| 80 | 0x553f78 | (unique, 0x1000062a, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x1000062a, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 81 | 0x553f78 | (unique, 0x23700, 8) = ptradd((unique, 0x1000062a, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000062a, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 82 | 0x553f7c | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x553f7c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x11a, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x11a, 4) | inferred |
| 84 | 0x553f80 | if ((register, 0x4000, 1)) goto (ram, 0x553f94, 1) |  | (ram, 0x553f94, 1), (register, 0x4000, 1) | inferred |
| 85 | 0x553f88 | (unique, 0x10000447, 8) = ptrsub((unique, 0x48400, 8), (const, 0x730, 8)) | (unique, 0x10000447, 8) | (unique, 0x48400, 8), (const, 0x730, 8) | inferred |
| 86 | 0x553f88 | (unique, 0x23700, 8) = ptradd((unique, 0x10000447, 8), (register, 0x40b8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000447, 8), (register, 0x40b8, 8), (const, 0x20, 8) | inferred |
| 87 | 0x553f8c | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x553f8c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x130, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x130, 4) | inferred |
| 89 | 0x553f90 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 90 | 0x553f90 | if ((unique, 0x30c00, 1)) goto (ram, 0x554140, 1) |  | (ram, 0x554140, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x553f94 | (ram, 0x18, 8) = phi((ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)) | (ram, 0x18, 8) | (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8) | inferred |
| 92 | 0x553f98 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 93 | 0x553f98 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x13a, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x13a, 4) | inferred |
| 94 | 0x553fa0 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x553fa0 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x13d, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x13d, 4) | inferred |
| 96 | 0x553fa4 | *((unique, 0xc200, 8)) = (unique, 0x10000ad8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ad8, 8) | exact |
| 97 | 0x553fa4 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x13f, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x13f, 4) | inferred |
| 98 | 0x553fa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 99 | 0x553fa4 | (unique, 0x10000ad8, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ad8, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x553fa8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 101 | 0x553fa8 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x141, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x141, 4) | inferred |
| 102 | 0x553fac | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3ff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3ff, 4) | inferred |
| 103 | 0x553fb0 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0x201, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0x201, 4) | inferred |
| 104 | 0x553fb4 | if ((register, 0x105, 1)) goto (ram, 0x554410, 1) |  | (ram, 0x554410, 1), (register, 0x105, 1) | inferred |
| 105 | 0x553fb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x553fb8 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 107 | 0x553fb8 | (unique, 0x10000642, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x10000642, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 108 | 0x553fb8 | (unique, 0x100007a8, 8) = ptrsub((unique, 0x10000642, 8), (const, 0x0, 8)) | (unique, 0x100007a8, 8) | (unique, 0x10000642, 8), (const, 0x0, 8) | inferred |
| 109 | 0x553fb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007a8, 8), (const, 0x18, 8) | inferred |
| 110 | 0x553fbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000046f, 8) | exact |
| 111 | 0x553fbc | (unique, 0x1000046f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x553fc0 | (unique, 0x10000477, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 113 | 0x553fc0 | (unique, 0x10000652, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (unique, 0x10000477, 8), (const, 0x0, 8) | inferred |
| 114 | 0x553fc0 | (unique, 0x100007b8, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x0, 8)) | (unique, 0x100007b8, 8) | (unique, 0x10000652, 8), (const, 0x0, 8) | inferred |
| 115 | 0x553fc0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007b8, 8), (const, 0x8, 8) | inferred |
| 116 | 0x553fc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 117 | 0x553fc8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x553fcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x553fcc | (unique, 0x10000662, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 120 | 0x553fcc | (unique, 0x100007c8, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x0, 8)) | (unique, 0x100007c8, 8) | (unique, 0x10000662, 8), (const, 0x0, 8) | inferred |
| 121 | 0x553fcc | (unique, 0x100008e4, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x100008e4, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 122 | 0x553fcc | (unique, 0xc200, 8) = ptrsub((unique, 0x100008e4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008e4, 8), (const, 0x18, 8) | inferred |
| 123 | 0x553fd0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 124 | 0x553fd0 | (unique, 0x3b500, 8) = phi((unique, 0x100009e8, 8), (unique, 0x100009f0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009e8, 8), (unique, 0x100009f0, 8) | inferred |
| 125 | 0x553fd0 | (unique, 0x100009e8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009e8, 8) | (unique, 0x23700, 8) | inferred |
| 126 | 0x553fd0 | (unique, 0x100009f0, 8) = copy((unique, 0x10000b10, 8)) | (unique, 0x100009f0, 8) | (unique, 0x10000b10, 8) | inferred |
| 127 | 0x553fd0 | (unique, 0x10000b10, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b10, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x553fd4 | (unique, 0x10000672, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 129 | 0x553fd4 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x0, 8)) | (unique, 0x100007d8, 8) | (unique, 0x10000672, 8), (const, 0x0, 8) | inferred |
| 130 | 0x553fd4 | (unique, 0x100008f4, 8) = ptrsub((unique, 0x100007d8, 8), (const, 0x0, 8)) | (unique, 0x100008f4, 8) | (unique, 0x100007d8, 8), (const, 0x0, 8) | inferred |
| 131 | 0x553fd4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008f4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008f4, 8), (const, 0x8, 8) | inferred |
| 132 | 0x553fd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007e8, 8) | exact |
| 133 | 0x553fd8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x553fd8 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 135 | 0x553fd8 | (unique, 0x10000497, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 136 | 0x553fd8 | (unique, 0x10000682, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x1000048f, 8), (const, 0x0, 8) | inferred |
| 137 | 0x553fd8 | (unique, 0x1000068a, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 8)) | (unique, 0x1000068a, 8) | (unique, 0x10000497, 8), (const, 0x0, 8) | inferred |
| 138 | 0x553fd8 | (unique, 0x100007e8, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x0, 8)) | (unique, 0x100007e8, 8) | (unique, 0x10000682, 8), (const, 0x0, 8) | inferred |
| 139 | 0x553fd8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000068a, 8), (const, 0x4, 8) | inferred |
| 140 | 0x553fdc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 141 | 0x553fe0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x553fe4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 143 | 0x553fe4 | (unique, 0x3b500, 8) = phi((unique, 0x100009c8, 8), (unique, 0x100009d0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009c8, 8), (unique, 0x100009d0, 8) | inferred |
| 144 | 0x553fe4 | (unique, 0x100009c8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009c8, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x553fe4 | (unique, 0x100009d0, 8) = copy((unique, 0x10000b18, 8)) | (unique, 0x100009d0, 8) | (unique, 0x10000b18, 8) | inferred |
| 146 | 0x553fe4 | (unique, 0x10000b18, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b18, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x553fe8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000904, 8) | exact |
| 148 | 0x553fe8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 149 | 0x553fe8 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 150 | 0x553fe8 | (unique, 0x100006aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 151 | 0x553fe8 | (unique, 0x100007f8, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x0, 8)) | (unique, 0x100007f8, 8) | (unique, 0x100006a2, 8), (const, 0x0, 8) | inferred |
| 152 | 0x553fe8 | (unique, 0x10000800, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x0, 8)) | (unique, 0x10000800, 8) | (unique, 0x100006aa, 8), (const, 0x0, 8) | inferred |
| 153 | 0x553fe8 | (unique, 0x10000904, 8) = ptrsub((unique, 0x100007f8, 8), (const, 0x0, 8)) | (unique, 0x10000904, 8) | (unique, 0x100007f8, 8), (const, 0x0, 8) | inferred |
| 154 | 0x553fe8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000800, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000800, 8), (const, 0x4, 8) | inferred |
| 155 | 0x553fec | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 156 | 0x553fec | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x1a7, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x1a7, 4) | inferred |
| 157 | 0x553ff0 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 158 | 0x553ff0 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x1a9, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x1a9, 4) | inferred |
| 159 | 0x553ffc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 160 | 0x553ffc | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x1af, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x1af, 4) | inferred |
| 161 | 0x554020 | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 162 | 0x554020 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x1c7, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x1c7, 4) | inferred |
| 163 | 0x55402c | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000b20, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000b20, 8) | inferred |
| 164 | 0x55402c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x1cb, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x1cb, 4) | inferred |
| 165 | 0x55402c | (unique, 0x10000b20, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b20, 8) | (register, 0x4000, 8) | inferred |
| 166 | 0x554034 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 167 | 0x554034 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x1ce, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x1ce, 4) | inferred |
| 168 | 0x55403c | (ram, 0x331820, 8)((register, 0x4000, 8)) |  | (ram, 0x331820, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x55403c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x1d1, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x1d1, 4) | inferred |
| 170 | 0x554040 | branch((ram, 0x55446c, 1)) |  | (ram, 0x55446c, 1) | inferred |
| 171 | 0x554044 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 172 | 0x554048 | if ((register, 0x108, 1)) goto (ram, 0x554194, 1) |  | (ram, 0x554194, 1), (register, 0x108, 1) | inferred |
| 173 | 0x55404c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x2bc, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x2bc, 2) | inferred |
| 174 | 0x554050 | if ((register, 0x108, 1)) goto (ram, 0x5541a0, 1) |  | (ram, 0x5541a0, 1), (register, 0x108, 1) | inferred |
| 175 | 0x554054 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x2be, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x2be, 2) | inferred |
| 176 | 0x554058 | if ((register, 0x108, 1)) goto (ram, 0x55436c, 1) |  | (ram, 0x55436c, 1), (register, 0x108, 1) | inferred |
| 177 | 0x554060 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 178 | 0x554060 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x435, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x435, 4) | inferred |
| 179 | 0x554068 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 180 | 0x554068 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x438, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x438, 4) | inferred |
| 181 | 0x55406c | *((unique, 0xc200, 8)) = (unique, 0x10000a60, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a60, 8) | exact |
| 182 | 0x55406c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x43a, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x43a, 4) | inferred |
| 183 | 0x55406c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 184 | 0x55406c | (unique, 0x10000a60, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a60, 8) | (register, 0x4000, 8) | inferred |
| 185 | 0x554070 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 186 | 0x554070 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x43c, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x43c, 4) | inferred |
| 187 | 0x554074 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3ff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3ff, 4) | inferred |
| 188 | 0x554078 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0x201, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0x201, 4) | inferred |
| 189 | 0x55407c | if ((register, 0x105, 1)) goto (ram, 0x5541e0, 1) |  | (ram, 0x5541e0, 1), (register, 0x105, 1) | inferred |
| 190 | 0x554080 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x554080 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 192 | 0x554080 | (unique, 0x100006ba, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x0, 8)) | (unique, 0x100006ba, 8) | (unique, 0x100004b7, 8), (const, 0x0, 8) | inferred |
| 193 | 0x554080 | (unique, 0x10000810, 8) = ptrsub((unique, 0x100006ba, 8), (const, 0x0, 8)) | (unique, 0x10000810, 8) | (unique, 0x100006ba, 8), (const, 0x0, 8) | inferred |
| 194 | 0x554080 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000810, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000810, 8), (const, 0x18, 8) | inferred |
| 195 | 0x554084 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004c7, 8) | exact |
| 196 | 0x554084 | (unique, 0x100004c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x554088 | (unique, 0x100004cf, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 198 | 0x554088 | (unique, 0x100006ca, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x0, 8)) | (unique, 0x100006ca, 8) | (unique, 0x100004cf, 8), (const, 0x0, 8) | inferred |
| 199 | 0x554088 | (unique, 0x10000820, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x0, 8)) | (unique, 0x10000820, 8) | (unique, 0x100006ca, 8), (const, 0x0, 8) | inferred |
| 200 | 0x554088 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000820, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000820, 8), (const, 0x8, 8) | inferred |
| 201 | 0x55408c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 202 | 0x554090 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 203 | 0x554094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x554094 | (unique, 0x100006da, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100006da, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 205 | 0x554094 | (unique, 0x10000830, 8) = ptrsub((unique, 0x100006da, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (unique, 0x100006da, 8), (const, 0x0, 8) | inferred |
| 206 | 0x554094 | (unique, 0x10000924, 8) = ptrsub((unique, 0x10000830, 8), (const, 0x0, 8)) | (unique, 0x10000924, 8) | (unique, 0x10000830, 8), (const, 0x0, 8) | inferred |
| 207 | 0x554094 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000924, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000924, 8), (const, 0x18, 8) | inferred |
| 208 | 0x554098 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 209 | 0x554098 | (unique, 0x3b500, 8) = phi((unique, 0x10000a18, 8), (unique, 0x10000a20, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a18, 8), (unique, 0x10000a20, 8) | inferred |
| 210 | 0x554098 | (unique, 0x10000a18, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a18, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x554098 | (unique, 0x10000a20, 8) = copy((unique, 0x10000a98, 8)) | (unique, 0x10000a20, 8) | (unique, 0x10000a98, 8) | inferred |
| 212 | 0x554098 | (unique, 0x10000a98, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a98, 8) | (unique, 0x23700, 8) | inferred |
| 213 | 0x55409c | (unique, 0x100006ea, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100006ea, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 214 | 0x55409c | (unique, 0x10000840, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x0, 8)) | (unique, 0x10000840, 8) | (unique, 0x100006ea, 8), (const, 0x0, 8) | inferred |
| 215 | 0x55409c | (unique, 0x10000934, 8) = ptrsub((unique, 0x10000840, 8), (const, 0x0, 8)) | (unique, 0x10000934, 8) | (unique, 0x10000840, 8), (const, 0x0, 8) | inferred |
| 216 | 0x55409c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000934, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000934, 8), (const, 0x8, 8) | inferred |
| 217 | 0x5540a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000850, 8) | exact |
| 218 | 0x5540a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 219 | 0x5540a0 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 220 | 0x5540a0 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 221 | 0x5540a0 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x100004e7, 8), (const, 0x0, 8) | inferred |
| 222 | 0x5540a0 | (unique, 0x10000702, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x100004ef, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5540a0 | (unique, 0x10000850, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (unique, 0x100006fa, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5540a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000702, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000702, 8), (const, 0x4, 8) | inferred |
| 225 | 0x5540a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 226 | 0x5540a8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5540ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 228 | 0x5540ac | (unique, 0x3b500, 8) = phi((unique, 0x10000a08, 8), (unique, 0x10000a10, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a08, 8), (unique, 0x10000a10, 8) | inferred |
| 229 | 0x5540ac | (unique, 0x10000a08, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a08, 8) | (unique, 0x23700, 8) | inferred |
| 230 | 0x5540ac | (unique, 0x10000a10, 8) = copy((unique, 0x10000aa0, 8)) | (unique, 0x10000a10, 8) | (unique, 0x10000aa0, 8) | inferred |
| 231 | 0x5540ac | (unique, 0x10000aa0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aa0, 8) | (unique, 0x23700, 8) | inferred |
| 232 | 0x5540b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000944, 8) | exact |
| 233 | 0x5540b0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 234 | 0x5540b0 | (unique, 0x1000071a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000071a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 235 | 0x5540b0 | (unique, 0x10000722, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5540b0 | (unique, 0x10000860, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x0, 8)) | (unique, 0x10000860, 8) | (unique, 0x1000071a, 8), (const, 0x0, 8) | inferred |
| 237 | 0x5540b0 | (unique, 0x10000868, 8) = ptrsub((unique, 0x10000722, 8), (const, 0x0, 8)) | (unique, 0x10000868, 8) | (unique, 0x10000722, 8), (const, 0x0, 8) | inferred |
| 238 | 0x5540b0 | (unique, 0x10000944, 8) = ptrsub((unique, 0x10000860, 8), (const, 0x0, 8)) | (unique, 0x10000944, 8) | (unique, 0x10000860, 8), (const, 0x0, 8) | inferred |
| 239 | 0x5540b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000868, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000868, 8), (const, 0x4, 8) | inferred |
| 240 | 0x5540b4 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 241 | 0x5540b4 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x4a2, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x4a2, 4) | inferred |
| 242 | 0x5540b8 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 243 | 0x5540b8 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x4a4, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x4a4, 4) | inferred |
| 244 | 0x5540c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 245 | 0x5540c4 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x4aa, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x4aa, 4) | inferred |
| 246 | 0x5540e8 | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 247 | 0x5540e8 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x4c2, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x4c2, 4) | inferred |
| 248 | 0x5540f4 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000aa8, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000aa8, 8) | inferred |
| 249 | 0x5540f4 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x4c6, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x4c6, 4) | inferred |
| 250 | 0x5540f4 | (unique, 0x10000aa8, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000aa8, 8) | (register, 0x4000, 8) | inferred |
| 251 | 0x5540fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 252 | 0x5540fc | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x4c9, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x4c9, 4) | inferred |
| 253 | 0x554104 | (ram, 0x331820, 8)((register, 0x4000, 8)) |  | (ram, 0x331820, 8), (register, 0x4000, 8) | inferred |
| 254 | 0x554104 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x4cc, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x4cc, 4) | inferred |
| 255 | 0x554108 | branch((ram, 0x55423c, 1)) |  | (ram, 0x55423c, 1) | inferred |
| 256 | 0x55410c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x3eb, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x3eb, 2) | inferred |
| 257 | 0x554110 | if ((register, 0x108, 1)) goto (ram, 0x5541bc, 1) |  | (ram, 0x5541bc, 1), (register, 0x108, 1) | inferred |
| 258 | 0x554114 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x451, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x451, 2) | inferred |
| 259 | 0x554118 | if ((register, 0x108, 1)) goto (ram, 0x55436c, 1) |  | (ram, 0x55436c, 1), (register, 0x108, 1) | inferred |
| 260 | 0x55411c | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 261 | 0x55411c | if ((unique, 0x31600, 1)) goto (ram, 0x55436c, 1) |  | (ram, 0x55436c, 1), (unique, 0x31600, 1) | inferred |
| 262 | 0x554124 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x48400, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x48400, 8) | inferred |
| 263 | 0x554124 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x3e3, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x3e3, 4) | inferred |
| 264 | 0x554128 | if ((register, 0x4000, 1)) goto (ram, 0x5543ec, 1) |  | (ram, 0x5543ec, 1), (register, 0x4000, 1) | inferred |
| 265 | 0x554130 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 266 | 0x554130 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x3eb, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x3eb, 4) | inferred |
| 267 | 0x554130 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 268 | 0x55413c | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 269 | 0x55413c | if ((unique, 0x31600, 1)) goto (ram, 0x55433c, 1) |  | (ram, 0x55433c, 1), (unique, 0x31600, 1) | inferred |
| 270 | 0x554140 | (ram, 0x18, 8) = phi((ram, 0x18, 8), (ram, 0x18, 8)) | (ram, 0x18, 8) | (ram, 0x18, 8), (ram, 0x18, 8) | inferred |
| 271 | 0x554144 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 272 | 0x554144 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x277, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x277, 4) | inferred |
| 273 | 0x554184 | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x10000ac8, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000ac8, 8),... | inferred |
| 274 | 0x554184 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x29b, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x29b, 4) | inferred |
| 275 | 0x554184 | (unique, 0x10000ac8, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000ac8, 8) | (unique, 0x48400, 8) | inferred |
| 276 | 0x554188 | *((unique, 0xc200, 8)) = (unique, 0x10000ad0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ad0, 8) | exact |
| 277 | 0x554188 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x29d, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x29d, 4) | inferred |
| 278 | 0x554188 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 279 | 0x554188 | (unique, 0x10000ad0, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ad0, 8) | (register, 0x4000, 8) | inferred |
| 280 | 0x554194 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 281 | 0x554194 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x564, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x564, 4) | inferred |
| 282 | 0x554194 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 283 | 0x5541a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 284 | 0x5541a4 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x554, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x554, 4) | inferred |
| 285 | 0x5541b0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 286 | 0x5541b0 | if ((unique, 0x31500, 1)) goto (ram, 0x55435c, 1) |  | (ram, 0x55435c, 1), (unique, 0x31500, 1) | inferred |
| 287 | 0x5541b4 | (ram, 0x32a870, 8)((unique, 0x10000a58, 8), (unique, 0x48700, 8)) |  | (ram, 0x32a870, 8), (unique, 0x10000a58, 8), (unique, 0x48700, 8) | inferred |
| 288 | 0x5541b4 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x55a, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x55a, 4) | inferred |
| 289 | 0x5541b4 | (unique, 0x10000a58, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a58, 8) | (register, 0x4000, 8) | inferred |
| 290 | 0x5541b8 | branch((ram, 0x554368, 1)) |  | (ram, 0x554368, 1) | inferred |
| 291 | 0x5541c0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 292 | 0x5541c0 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x403, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x403, 4) | inferred |
| 293 | 0x5541d8 | (ram, 0x328500, 8)((register, 0x4000, 8), (unique, 0x48700, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x328500, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (c... | inferred |
| 294 | 0x5541d8 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x40d, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x40d, 4) | inferred |
| 295 | 0x5541dc | branch((ram, 0x554368, 1)) |  | (ram, 0x554368, 1) | inferred |
| 296 | 0x5541e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 297 | 0x5541e4 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x50c, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x50c, 4) | inferred |
| 298 | 0x5541ec | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 299 | 0x5541ec | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x50f, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x50f, 4) | inferred |
| 300 | 0x554200 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 301 | 0x554204 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 302 | 0x554208 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 303 | 0x55420c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 304 | 0x554210 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 305 | 0x554218 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1f4, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1f4, 4) | exact |
| 306 | 0x55421c | (ram, 0x32b7f0, 8)((unique, 0x10000a68, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000a68, 8) | inferred |
| 307 | 0x55421c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x53a, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x53a, 4) | inferred |
| 308 | 0x55421c | (unique, 0x10000a68, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a68, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 309 | 0x554228 | *((unique, 0x10000a70, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a70, 8), (const, 0x0, 2) | exact |
| 310 | 0x554228 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x541, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x541, 4) | inferred |
| 311 | 0x554228 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 312 | 0x554228 | (unique, 0x10000a70, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a70, 8) | (unique, 0xbe00, 8) | inferred |
| 313 | 0x55422c | *((unique, 0x10000a78, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a78, 8), (const, 0x0, 8) | exact |
| 314 | 0x55422c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x544, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x544, 4) | inferred |
| 315 | 0x55422c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 316 | 0x55422c | (unique, 0x10000a78, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a78, 8) | (unique, 0xc200, 8) | inferred |
| 317 | 0x554230 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 318 | 0x554230 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x546, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x546, 4) | inferred |
| 319 | 0x554230 | (unique, 0x1000052f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000052f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 320 | 0x554230 | (unique, 0x10000a88, 8) = (unique, 0x10000a80, 8) + (const, 0x4, 8) | (unique, 0x10000a88, 8) | (unique, 0x10000a80, 8), (const, 0x4, 8) | exact |
| 321 | 0x554230 | (unique, 0x10000a80, 8) = cast((unique, 0x1000052f, 8)) | (unique, 0x10000a80, 8) | (unique, 0x1000052f, 8) | inferred |
| 322 | 0x554230 | (unique, 0xc000, 8) = cast((unique, 0x10000a88, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a88, 8) | inferred |
| 323 | 0x554238 | *((unique, 0x10000878, 8)) = (unique, 0x10000a90, 8) |  | (const, 0x1b1, 4), (unique, 0x10000878, 8), (unique, 0x10000a90, 8) | exact |
| 324 | 0x554238 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x54f, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x54f, 4) | inferred |
| 325 | 0x554238 | (unique, 0x10000397, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000397, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 326 | 0x554238 | (unique, 0x1000053f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x554238 | (unique, 0x10000732, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0x1000053f, 8), (const, 0x0, 8) | inferred |
| 328 | 0x554238 | (unique, 0x10000878, 8) = ptrsub((unique, 0x10000732, 8), (const, 0x0, 8)) | (unique, 0x10000878, 8) | (unique, 0x10000732, 8), (const, 0x0, 8) | inferred |
| 329 | 0x554238 | (unique, 0x10000a90, 8) = cast((unique, 0x10000397, 8)) | (unique, 0x10000a90, 8) | (unique, 0x10000397, 8) | inferred |
| 330 | 0x55423c | (register, 0x40c0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 331 | 0x55423c | (ram, 0x18, 8) = phi((ram, 0x18, 8), (ram, 0x18, 8)) | (ram, 0x18, 8) | (ram, 0x18, 8), (ram, 0x18, 8) | inferred |
| 332 | 0x554244 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000ab0, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000ab0, 8) | inferred |
| 333 | 0x554244 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x4d1, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x4d1, 4) | inferred |
| 334 | 0x554244 | (unique, 0x10000ab0, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000ab0, 8) | (register, 0x40c0, 8) | inferred |
| 335 | 0x554248 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000547, 8) | exact |
| 336 | 0x554248 | (unique, 0x10000547, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x55424c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x55424c | if ((unique, 0x31600, 1)) goto (ram, 0x55426c, 1) |  | (ram, 0x55426c, 1), (unique, 0x31600, 1) | inferred |
| 339 | 0x554268 | (ram, 0x325d10, 8)((register, 0x4000, 8), (const, 0x78, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x78, 2), (const... | inferred |
| 340 | 0x554268 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x4e7, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x4e7, 4) | inferred |
| 341 | 0x55426c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 342 | 0x55426c | if ((unique, 0x31500, 1)) goto (ram, 0x5543b8, 1) |  | (ram, 0x5543b8, 1), (unique, 0x31500, 1) | inferred |
| 343 | 0x55426c | (ram, 0x18, 8) = phi((ram, 0x18, 8), (ram, 0x18, 8)) | (ram, 0x18, 8) | (ram, 0x18, 8), (ram, 0x18, 8) | inferred |
| 344 | 0x554274 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 345 | 0x554274 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x4ee, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x4ee, 4) | inferred |
| 346 | 0x554280 | (ram, 0x319750, 8)((register, 0x4000, 8), (unique, 0x48700, 8)) |  | (ram, 0x319750, 8), (register, 0x4000, 8), (unique, 0x48700, 8) | inferred |
| 347 | 0x554280 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x4f2, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x4f2, 4) | inferred |
| 348 | 0x554284 | branch((ram, 0x554504, 1)) |  | (ram, 0x554504, 1) | inferred |
| 349 | 0x55428c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 350 | 0x55428c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x2a5, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x2a5, 4) | inferred |
| 351 | 0x554294 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 352 | 0x554294 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x2a8, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x2a8, 4) | inferred |
| 353 | 0x554298 | *((unique, 0xc200, 8)) = (unique, 0x10000b50, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b50, 8) | exact |
| 354 | 0x554298 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x2aa, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x2aa, 4) | inferred |
| 355 | 0x554298 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 356 | 0x554298 | (unique, 0x10000b50, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b50, 8) | (register, 0x4000, 8) | inferred |
| 357 | 0x55429c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 358 | 0x55429c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x2ac, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x2ac, 4) | inferred |
| 359 | 0x5542a0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3ff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3ff, 4) | inferred |
| 360 | 0x5542a4 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0x201, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0x201, 4) | inferred |
| 361 | 0x5542a8 | if ((register, 0x105, 1)) goto (ram, 0x554518, 1) |  | (ram, 0x554518, 1), (register, 0x105, 1) | inferred |
| 362 | 0x5542b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000557, 8) | exact |
| 363 | 0x5542b4 | (unique, 0x10000557, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 364 | 0x5542bc | (register, 0x108, 1) = int_notequal((ram, 0x18, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0x18, 8), (const, 0x0, 8) | inferred |
| 365 | 0x5542c0 | (unique, 0x10000b88, 8) = (ram, 0x18, 8) + (const, 0x30, 8) | (unique, 0x10000b88, 8) | (ram, 0x18, 8), (const, 0x30, 8) | exact |
| 366 | 0x5542c0 | (unique, 0x23700, 8) = cast((unique, 0x10000b88, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b88, 8) | inferred |
| 367 | 0x5542c4 | (unique, 0x3b500, 8) = ptrsub((const, 0x0, 8), (const, 0x8, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8), (const, 0x8, 8) | inferred |
| 368 | 0x5542c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 369 | 0x5542c4 | (unique, 0x3b500, 8) = phi((unique, 0x100009f8, 8), (unique, 0x10000a00, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009f8, 8), (unique, 0x10000a00, 8) | inferred |
| 370 | 0x5542c4 | (unique, 0x100009f8, 8) = copy((unique, 0x10000b90, 8)) | (unique, 0x100009f8, 8) | (unique, 0x10000b90, 8) | inferred |
| 371 | 0x5542c4 | (unique, 0x10000a00, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a00, 8) | (unique, 0x23700, 8) | inferred |
| 372 | 0x5542c4 | (unique, 0x10000b90, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000b90, 8) | (unique, 0x3b500, 8) | inferred |
| 373 | 0x5542c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x5542c8 | (unique, 0x1000073a, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000073a, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 375 | 0x5542c8 | (unique, 0x10000880, 8) = ptrsub((unique, 0x1000073a, 8), (const, 0x0, 8)) | (unique, 0x10000880, 8) | (unique, 0x1000073a, 8), (const, 0x0, 8) | inferred |
| 376 | 0x5542c8 | (unique, 0x10000954, 8) = ptrsub((unique, 0x10000880, 8), (const, 0x0, 8)) | (unique, 0x10000954, 8) | (unique, 0x10000880, 8), (const, 0x0, 8) | inferred |
| 377 | 0x5542c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000954, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000954, 8), (const, 0x18, 8) | inferred |
| 378 | 0x5542cc | (unique, 0x1000074a, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000074a, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 379 | 0x5542cc | (unique, 0x10000890, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x0, 8)) | (unique, 0x10000890, 8) | (unique, 0x1000074a, 8), (const, 0x0, 8) | inferred |
| 380 | 0x5542cc | (unique, 0x10000964, 8) = ptrsub((unique, 0x10000890, 8), (const, 0x0, 8)) | (unique, 0x10000964, 8) | (unique, 0x10000890, 8), (const, 0x0, 8) | inferred |
| 381 | 0x5542cc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000964, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000964, 8), (const, 0x8, 8) | inferred |
| 382 | 0x5542d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 383 | 0x5542d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 384 | 0x5542d0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 385 | 0x5542d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 386 | 0x5542d8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 387 | 0x5542dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 388 | 0x5542dc | (unique, 0x3b500, 8) = phi((unique, 0x100009d8, 8), (unique, 0x100009e0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009d8, 8), (unique, 0x100009e0, 8) | inferred |
| 389 | 0x5542dc | (unique, 0x100009d8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009d8, 8) | (unique, 0x23700, 8) | inferred |
| 390 | 0x5542dc | (unique, 0x100009e0, 8) = copy((unique, 0x10000b98, 8)) | (unique, 0x100009e0, 8) | (unique, 0x10000b98, 8) | inferred |
| 391 | 0x5542dc | (unique, 0x10000b98, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b98, 8) | (unique, 0x23700, 8) | inferred |
| 392 | 0x5542e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000974, 8) | exact |
| 393 | 0x5542e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 394 | 0x5542e0 | (unique, 0x10000762, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000762, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 395 | 0x5542e0 | (unique, 0x1000076a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000076a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 396 | 0x5542e0 | (unique, 0x100008a0, 8) = ptrsub((unique, 0x10000762, 8), (const, 0x0, 8)) | (unique, 0x100008a0, 8) | (unique, 0x10000762, 8), (const, 0x0, 8) | inferred |
| 397 | 0x5542e0 | (unique, 0x100008a8, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x0, 8)) | (unique, 0x100008a8, 8) | (unique, 0x1000076a, 8), (const, 0x0, 8) | inferred |
| 398 | 0x5542e0 | (unique, 0x10000974, 8) = ptrsub((unique, 0x100008a0, 8), (const, 0x0, 8)) | (unique, 0x10000974, 8) | (unique, 0x100008a0, 8), (const, 0x0, 8) | inferred |
| 399 | 0x5542e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008a8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008a8, 8), (const, 0x4, 8) | inferred |
| 400 | 0x5542e4 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 401 | 0x5542e4 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x30f, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x30f, 4) | inferred |
| 402 | 0x5542e8 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 403 | 0x5542e8 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x311, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x311, 4) | inferred |
| 404 | 0x5542f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 405 | 0x5542f4 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x317, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x317, 4) | inferred |
| 406 | 0x554318 | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 407 | 0x554318 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x32f, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x32f, 4) | inferred |
| 408 | 0x554324 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000ba0, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000ba0, 8) | inferred |
| 409 | 0x554324 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x333, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x333, 4) | inferred |
| 410 | 0x554324 | (unique, 0x10000ba0, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ba0, 8) | (register, 0x4000, 8) | inferred |
| 411 | 0x55432c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 412 | 0x55432c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x336, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x336, 4) | inferred |
| 413 | 0x554334 | (ram, 0x331820, 8)((register, 0x4000, 8)) |  | (ram, 0x331820, 8), (register, 0x4000, 8) | inferred |
| 414 | 0x554334 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x339, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x339, 4) | inferred |
| 415 | 0x554338 | branch((ram, 0x554574, 1)) |  | (ram, 0x554574, 1) | inferred |
| 416 | 0x55433c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 417 | 0x55433c | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x5a0, 8) | inferred |
| 418 | 0x554340 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 419 | 0x554340 | if ((unique, 0x31400, 1)) goto (ram, 0x55436c, 1) |  | (ram, 0x55436c, 1), (unique, 0x31400, 1) | inferred |
| 420 | 0x554348 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 421 | 0x554348 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x3c0, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x3c0, 4) | inferred |
| 422 | 0x554354 | (ram, 0x319750, 8)((unique, 0x10000ac0, 8), (unique, 0x48700, 8)) |  | (ram, 0x319750, 8), (unique, 0x10000ac0, 8), (unique, 0x48700, 8) | inferred |
| 423 | 0x554354 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x3c4, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x3c4, 4) | inferred |
| 424 | 0x554354 | (unique, 0x10000ac0, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ac0, 8) | (register, 0x4000, 8) | inferred |
| 425 | 0x554358 | branch((ram, 0x554368, 1)) |  | (ram, 0x554368, 1) | inferred |
| 426 | 0x554364 | (ram, 0x31e580, 8)((unique, 0x10000a50, 8), (unique, 0x48700, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31e580, 8), (unique, 0x10000a50, 8), (unique, 0x48700, 8), ... | inferred |
| 427 | 0x554364 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x561, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x561, 4) | inferred |
| 428 | 0x554364 | (unique, 0x10000a50, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a50, 8) | (register, 0x4000, 8) | inferred |
| 429 | 0x554368 | *((unique, 0xc200, 8)) = (unique, 0x10000bc8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bc8, 8) | exact |
| 430 | 0x554368 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 431 | 0x554368 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x3c7, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x3c7, 4) | inferred |
| 432 | 0x554368 | (ram, 0x18, 8) = phi((ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)) | (ram, 0x18, 8) | (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8) | inferred |
| 433 | 0x554368 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 434 | 0x554368 | (unique, 0x10000bc8, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000bc8, 8) | (register, 0x40b0, 8) | inferred |
| 435 | 0x554374 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 436 | 0x554374 | (ram, 0x18, 8) = indirect((unique, 0x100008c9, 8), (const, 0x218, 4)) | (ram, 0x18, 8) | (unique, 0x100008c9, 8), (const, 0x218, 4) | inferred |
| 437 | 0x55437c | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 438 | 0x55437c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x21b, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x21b, 4) | inferred |
| 439 | 0x554388 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000bd8, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000bd8, 8) | inferred |
| 440 | 0x554388 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x21f, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x21f, 4) | inferred |
| 441 | 0x554388 | (unique, 0x10000bd8, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000bd8, 8) | (register, 0x40a0, 8) | inferred |
| 442 | 0x55438c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 443 | 0x55438c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 444 | 0x554394 | (ram, 0x319f60, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 445 | 0x554394 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x224, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x224, 4) | inferred |
| 446 | 0x554398 | *((unique, 0xc200, 8)) = (unique, 0x10000be0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000be0, 8) | exact |
| 447 | 0x554398 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x226, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x226, 4) | inferred |
| 448 | 0x554398 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 449 | 0x554398 | (unique, 0x10000be0, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000be0, 8) | (register, 0x4000, 8) | inferred |
| 450 | 0x55439c | (ram, 0x18, 8) = phi((ram, 0x18, 8), (unique, 0x100008c9, 8)) | (ram, 0x18, 8) | (ram, 0x18, 8), (unique, 0x100008c9, 8) | inferred |
| 451 | 0x5543b4 | return  |  | (const, 0x0, 8) | inferred |
| 452 | 0x5543b4 | (ram, 0x18, 8) = copy((ram, 0x18, 8)) | (ram, 0x18, 8) | (ram, 0x18, 8) | inferred |
| 453 | 0x5543b4 | (ram, 0x18, 8) = copy((ram, 0x18, 8)) | (ram, 0x18, 8) | (ram, 0x18, 8) | inferred |
| 454 | 0x5543b4 | return  |  | (const, 0x0, 8) | inferred |
| 455 | 0x5543b4 | (ram, 0x18, 8) = copy((ram, 0x18, 8)) | (ram, 0x18, 8) | (ram, 0x18, 8) | inferred |
| 456 | 0x5543b4 | return  |  | (const, 0x0, 8) | inferred |
| 457 | 0x5543b4 | (ram, 0x18, 8) = copy((ram, 0x18, 8)) | (ram, 0x18, 8) | (ram, 0x18, 8) | inferred |
| 458 | 0x5543b4 | return  |  | (const, 0x0, 8) | inferred |
| 459 | 0x5543bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 460 | 0x5543bc | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x4f8, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x4f8, 4) | inferred |
| 461 | 0x5543cc | (ram, 0x31b560, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (const, 0x0, 4)) |  | (ram, 0x31b560, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (c... | inferred |
| 462 | 0x5543cc | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x4fe, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x4fe, 4) | inferred |
| 463 | 0x5543d8 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000ab8, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000ab8, 8) | inferred |
| 464 | 0x5543d8 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x502, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x502, 4) | inferred |
| 465 | 0x5543d8 | (unique, 0x10000ab8, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ab8, 8) | (register, 0x4000, 8) | inferred |
| 466 | 0x5543e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 467 | 0x5543e0 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x507, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x507, 4) | inferred |
| 468 | 0x5543e8 | branch((ram, 0x5544f0, 1)) |  | (ram, 0x5544f0, 1) | inferred |
| 469 | 0x5543f0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 470 | 0x5543f0 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x3f3, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x3f3, 4) | inferred |
| 471 | 0x554400 | (ram, 0x31ada0, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (const, 0x0, 1)) |  | (ram, 0x31ada0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (c... | inferred |
| 472 | 0x554400 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x3f9, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x3f9, 4) | inferred |
| 473 | 0x554404 | *((unique, 0xc200, 8)) = (unique, 0x10000bd0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bd0, 8) | exact |
| 474 | 0x554404 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x3fb, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x3fb, 4) | inferred |
| 475 | 0x554404 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 476 | 0x554404 | (unique, 0x10000bd0, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bd0, 8) | (register, 0x4000, 8) | inferred |
| 477 | 0x554408 | (unique, 0x100008c8, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100008c8, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 478 | 0x554408 | if ((unique, 0x100008c8, 1)) goto (ram, 0x554370, 1) |  | (ram, 0x554370, 1), (unique, 0x100008c8, 1) | inferred |
| 479 | 0x554408 | (unique, 0x100008c9, 8) = phi((ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8)) | (unique, 0x100008c9, 8) | (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ram, 0x18, 8), (ra... | inferred |
| 480 | 0x554414 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 481 | 0x554414 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x231, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x231, 4) | inferred |
| 482 | 0x55441c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 483 | 0x55441c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x234, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x234, 4) | inferred |
| 484 | 0x554430 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 485 | 0x554434 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 486 | 0x554438 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 487 | 0x55443c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 488 | 0x554440 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 489 | 0x554448 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1f4, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1f4, 4) | exact |
| 490 | 0x55444c | (ram, 0x32b7f0, 8)((unique, 0x10000ae0, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000ae0, 8) | inferred |
| 491 | 0x55444c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x25f, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x25f, 4) | inferred |
| 492 | 0x55444c | (unique, 0x10000ae0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000ae0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 493 | 0x554458 | *((unique, 0x10000ae8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000ae8, 8), (const, 0x0, 2) | exact |
| 494 | 0x554458 | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x266, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x266, 4) | inferred |
| 495 | 0x554458 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 496 | 0x554458 | (unique, 0x10000ae8, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000ae8, 8) | (unique, 0xbe00, 8) | inferred |
| 497 | 0x55445c | *((unique, 0x10000af0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000af0, 8), (const, 0x0, 8) | exact |
| 498 | 0x55445c | (ram, 0x18, 8) = indirect((ram, 0x18, 8), (const, 0x269, 4)) | (ram, 0x18, 8) | (ram, 0x18, 8), (const, 0x269, 4) | inferred |
| 499 | 0x55445c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 76 | **Edges:** 110

```mermaid
flowchart TD
    BB0["Block 0\n0x553e4c\n0x553e80"]
    BB1["Block 1\n0x55439c\n0x5543b4"]
    BB2["Block 2\n0x553e84\n0x553e84"]
    BB3["Block 3\n0x55439c\n0x5543b4"]
    BB4["Block 4\n0x553e88\n0x553e94"]
    BB5["Block 5\n0x553e98\n0x5543b4"]
    BB6["Block 6\n0x553ee8\n0x553ef8"]
    BB7["Block 7\n0x553efc\n0x553f04"]
    BB8["Block 8\n0x553f10\n0x553f30"]
    BB9["Block 9\n0x553f08\n0x553f0c"]
    BB10["Block 10\n0x553f34\n0x553f3c"]
    BB11["Block 11\n0x554044\n0x554048"]
    BB12["Block 12\n0x554194\n0x554198"]
    BB13["Block 13\n0x55404c\n0x554050"]
    BB14["Block 14\n0x5541a0\n0x5541b0"]
    BB15["Block 15\n0x55435c\n0x554364"]
    BB16["Block 16\n0x5541b4\n0x5541b8"]
    BB17["Block 17\n0x554054\n0x554058"]
    BB18["Block 18\n0x55405c\n0x55407c"]
    BB19["Block 19\n0x5541e0\n0x554238"]
    BB20["Block 20\n0x554080\n0x554098"]
    BB21["Block 21\n0x554098\n0x554098"]
    BB22["Block 22\n0x554098\n0x5540ac"]
    BB23["Block 23\n0x5540ac\n0x5540ac"]
    BB24["Block 24\n0x5540ac\n0x554108"]
    BB25["Block 25\n0x55423c\n0x55424c"]
    BB26["Block 26\n0x554250\n0x554268"]
    BB27["Block 27\n0x55426c\n0x55426c"]
    BB28["Block 28\n0x5543b8\n0x5543e8"]
    BB29["Block 29\n0x554270\n0x554284"]
    BB30["Block 30\n0x553f40\n0x553f44"]
    BB31["Block 31\n0x553f48\n0x553f4c"]
    BB32["Block 32\n0x55413c\n0x55413c"]
    BB33["Block 33\n0x55433c\n0x554340"]
    BB34["Block 34\n0x554344\n0x554358"]
    BB35["Block 35\n0x553f50\n0x553f54"]
    BB36["Block 36\n0x553f58\n0x553f58"]
    BB37["Block 37\n0x553f5c\n0x553f68"]
    BB38["Block 38\n0x553f6c\n0x553f80"]
    BB39["Block 39\n0x553f84\n0x553f90"]
    BB40["Block 40\n0x554140\n0x55418c"]
    BB41["Block 41\n0x553f94\n0x553fb4"]
    BB42["Block 42\n0x554410\n0x554468"]
    BB43["Block 43\n0x553fb8\n0x553fd0"]
    BB44["Block 44\n0x553fd0\n0x553fd0"]
    BB45["Block 45\n0x553fd0\n0x553fe4"]
    BB46["Block 46\n0x553fe4\n0x553fe4"]
    BB47["Block 47\n0x553fe4\n0x554040"]
    BB48["Block 48\n0x55446c\n0x5544b0"]
    BB49["Block 49\n0x5544b4\n0x5544cc"]
    BB50["Block 50\n0x5544d0\n0x5544dc"]
    BB51["Block 51\n0x5544f0\n0x554500"]
    BB52["Block 52\n0x5544e0\n0x5544ec"]
    BB53["Block 53\n0x554504\n0x554510"]
    BB54["Block 54\n0x554288\n0x5542a8"]
    BB55["Block 55\n0x554518\n0x554570"]
    BB56["Block 56\n0x5542ac\n0x5542c4"]
    BB57["Block 57\n0x5542c4\n0x5542c4"]
    BB58["Block 58\n0x5542c4\n0x5542dc"]
    BB59["Block 59\n0x5542dc\n0x5542dc"]
    BB60["Block 60\n0x5542dc\n0x554338"]
    BB61["Block 61\n0x554574\n0x554580"]
    BB62["Block 62\n0x55459c\n0x5545d8"]
    BB63["Block 63\n0x554584\n0x554598"]
    BB64["Block 64\n0x5545dc\n0x5545e8"]
    BB65["Block 65\n0x55410c\n0x554110"]
    BB66["Block 66\n0x5541bc\n0x5541dc"]
    BB67["Block 67\n0x554368\n0x554368"]
    BB68["Block 68\n0x554114\n0x554118"]
    BB69["Block 69\n0x55411c\n0x55411c"]
    BB70["Block 70\n0x554120\n0x554128"]
    BB71["Block 71\n0x55412c\n0x554134"]
    BB72["Block 72\n0x5543ec\n0x554408"]
    BB73["Block 73\n0x554408\n0x554408"]
    BB74["Block 74\n0x554370\n0x554398"]
    BB75["Block 75\n0x55439c\n0x5543b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB75
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB75
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB73
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB67
    BB16 -->|"fallthrough"| BB67
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB73
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB51
    BB29 -->|"fallthrough"| BB53
    BB30 -->|"branch false"| BB65
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB40
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB73
    BB34 -->|"fallthrough"| BB67
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB73
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB54
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB73
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB48
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB73
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB61
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB73
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB68
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB73
    BB68 -->|"branch false"| BB73
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553e4c | 0x553e80 | 0 | 2 |
| 1 | 0x55439c | 0x5543b4 | 1 | 0 |
| 2 | 0x553e84 | 0x553e84 | 1 | 2 |
| 3 | 0x55439c | 0x5543b4 | 1 | 0 |
| 4 | 0x553e88 | 0x553e94 | 1 | 2 |
| 5 | 0x553e98 | 0x5543b4 | 1 | 0 |
| 6 | 0x553ee8 | 0x553ef8 | 1 | 2 |
| 7 | 0x553efc | 0x553f04 | 1 | 2 |
| 8 | 0x553f10 | 0x553f30 | 2 | 1 |
| 9 | 0x553f08 | 0x553f0c | 1 | 1 |
| 10 | 0x553f34 | 0x553f3c | 2 | 2 |
| 11 | 0x554044 | 0x554048 | 1 | 2 |
| 12 | 0x554194 | 0x554198 | 1 | 1 |
| 13 | 0x55404c | 0x554050 | 1 | 2 |
| 14 | 0x5541a0 | 0x5541b0 | 1 | 2 |
| 15 | 0x55435c | 0x554364 | 1 | 1 |
| 16 | 0x5541b4 | 0x5541b8 | 1 | 1 |
| 17 | 0x554054 | 0x554058 | 1 | 2 |
| 18 | 0x55405c | 0x55407c | 1 | 2 |
| 19 | 0x5541e0 | 0x554238 | 1 | 1 |
| 20 | 0x554080 | 0x554098 | 1 | 2 |
| 21 | 0x554098 | 0x554098 | 1 | 1 |
| 22 | 0x554098 | 0x5540ac | 2 | 2 |
| 23 | 0x5540ac | 0x5540ac | 1 | 1 |
| 24 | 0x5540ac | 0x554108 | 2 | 1 |
| 25 | 0x55423c | 0x55424c | 2 | 2 |
| 26 | 0x554250 | 0x554268 | 1 | 1 |
| 27 | 0x55426c | 0x55426c | 2 | 2 |
| 28 | 0x5543b8 | 0x5543e8 | 1 | 1 |
| 29 | 0x554270 | 0x554284 | 1 | 1 |
| 30 | 0x553f40 | 0x553f44 | 1 | 2 |
| 31 | 0x553f48 | 0x553f4c | 1 | 2 |
| 32 | 0x55413c | 0x55413c | 1 | 2 |
| 33 | 0x55433c | 0x554340 | 1 | 2 |
| 34 | 0x554344 | 0x554358 | 1 | 1 |
| 35 | 0x553f50 | 0x553f54 | 1 | 2 |
| 36 | 0x553f58 | 0x553f58 | 1 | 2 |
| 37 | 0x553f5c | 0x553f68 | 1 | 2 |
| 38 | 0x553f6c | 0x553f80 | 1 | 2 |
| 39 | 0x553f84 | 0x553f90 | 1 | 2 |
| 40 | 0x554140 | 0x55418c | 2 | 1 |
| 41 | 0x553f94 | 0x553fb4 | 3 | 2 |
| 42 | 0x554410 | 0x554468 | 1 | 1 |
| 43 | 0x553fb8 | 0x553fd0 | 1 | 2 |
| 44 | 0x553fd0 | 0x553fd0 | 1 | 1 |
| 45 | 0x553fd0 | 0x553fe4 | 2 | 2 |
| 46 | 0x553fe4 | 0x553fe4 | 1 | 1 |
| 47 | 0x553fe4 | 0x554040 | 2 | 1 |
| 48 | 0x55446c | 0x5544b0 | 2 | 2 |
| 49 | 0x5544b4 | 0x5544cc | 1 | 1 |
| 50 | 0x5544d0 | 0x5544dc | 2 | 2 |
| 51 | 0x5544f0 | 0x554500 | 2 | 1 |
| 52 | 0x5544e0 | 0x5544ec | 1 | 1 |
| 53 | 0x554504 | 0x554510 | 3 | 1 |
| 54 | 0x554288 | 0x5542a8 | 1 | 2 |
| 55 | 0x554518 | 0x554570 | 1 | 1 |
| 56 | 0x5542ac | 0x5542c4 | 1 | 2 |
| 57 | 0x5542c4 | 0x5542c4 | 1 | 1 |
| 58 | 0x5542c4 | 0x5542dc | 2 | 2 |
| 59 | 0x5542dc | 0x5542dc | 1 | 1 |
| 60 | 0x5542dc | 0x554338 | 2 | 1 |
| 61 | 0x554574 | 0x554580 | 2 | 2 |
| 62 | 0x55459c | 0x5545d8 | 1 | 1 |
| 63 | 0x554584 | 0x554598 | 1 | 1 |
| 64 | 0x5545dc | 0x5545e8 | 2 | 1 |
| 65 | 0x55410c | 0x554110 | 1 | 2 |
| 66 | 0x5541bc | 0x5541dc | 1 | 1 |
| 67 | 0x554368 | 0x554368 | 4 | 1 |
| 68 | 0x554114 | 0x554118 | 1 | 2 |
| 69 | 0x55411c | 0x55411c | 1 | 2 |
| 70 | 0x554120 | 0x554128 | 1 | 2 |
| 71 | 0x55412c | 0x554134 | 1 | 1 |
| 72 | 0x5543ec | 0x554408 | 1 | 1 |
| 73 | 0x554408 | 0x554408 | 12 | 2 |
| 74 | 0x554370 | 0x554398 | 1 | 1 |
| 75 | 0x55439c | 0x5543b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 68 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x553e4c\n0x553e83"]
    BB1["Block 1\n0x553e84\n0x553e87"]
    BB2["Block 2\n0x553e88\n0x553e97"]
    BB3["Block 3\n0x553e98\n0x553ee7"]
    BB4["Block 4\n0x553ee8\n0x553efb"]
    BB5["Block 5\n0x553efc\n0x553f07"]
    BB6["Block 6\n0x553f08\n0x553f0f"]
    BB7["Block 7\n0x553f10\n0x553f33"]
    BB8["Block 8\n0x553f34\n0x553f3f"]
    BB9["Block 9\n0x553f40\n0x553f47"]
    BB10["Block 10\n0x553f48\n0x553f4f"]
    BB11["Block 11\n0x553f50\n0x553f57"]
    BB12["Block 12\n0x553f58\n0x553f5b"]
    BB13["Block 13\n0x553f5c\n0x553f6b"]
    BB14["Block 14\n0x553f6c\n0x553f83"]
    BB15["Block 15\n0x553f84\n0x553f93"]
    BB16["Block 16\n0x553f94\n0x553fb7"]
    BB17["Block 17\n0x553fb8\n0x554043"]
    BB18["Block 18\n0x554044\n0x55404b"]
    BB19["Block 19\n0x55404c\n0x554053"]
    BB20["Block 20\n0x554054\n0x55405b"]
    BB21["Block 21\n0x55405c\n0x55407f"]
    BB22["Block 22\n0x554080\n0x55410b"]
    BB23["Block 23\n0x55410c\n0x554113"]
    BB24["Block 24\n0x554114\n0x55411b"]
    BB25["Block 25\n0x55411c\n0x55411f"]
    BB26["Block 26\n0x554120\n0x55412b"]
    BB27["Block 27\n0x55412c\n0x554137"]
    BB28["Block 28\n0x554138\n0x55413b"]
    BB29["Block 29\n0x55413c\n0x55413f"]
    BB30["Block 30\n0x554140\n0x55418f"]
    BB31["Block 31\n0x554190\n0x554193"]
    BB32["Block 32\n0x554194\n0x55419b"]
    BB33["Block 33\n0x55419c\n0x55419f"]
    BB34["Block 34\n0x5541a0\n0x5541b3"]
    BB35["Block 35\n0x5541b4\n0x5541bb"]
    BB36["Block 36\n0x5541bc\n0x5541df"]
    BB37["Block 37\n0x5541e0\n0x55423b"]
    BB38["Block 38\n0x55423c\n0x55424f"]
    BB39["Block 39\n0x554250\n0x55426b"]
    BB40["Block 40\n0x55426c\n0x55426f"]
    BB41["Block 41\n0x554270\n0x554287"]
    BB42["Block 42\n0x554288\n0x5542ab"]
    BB43["Block 43\n0x5542ac\n0x55433b"]
    BB44["Block 44\n0x55433c\n0x554343"]
    BB45["Block 45\n0x554344\n0x55435b"]
    BB46["Block 46\n0x55435c\n0x554367"]
    BB47["Block 47\n0x554368\n0x55436b"]
    BB48["Block 48\n0x55436c\n0x55436f"]
    BB49["Block 49\n0x554370\n0x55439b"]
    BB50["Block 50\n0x55439c\n0x5543b7"]
    BB51["Block 51\n0x5543b8\n0x5543eb"]
    BB52["Block 52\n0x5543ec\n0x55440b"]
    BB53["Block 53\n0x55440c\n0x55440f"]
    BB54["Block 54\n0x554410\n0x55446b"]
    BB55["Block 55\n0x55446c\n0x5544b3"]
    BB56["Block 56\n0x5544b4\n0x5544cf"]
    BB57["Block 57\n0x5544d0\n0x5544df"]
    BB58["Block 58\n0x5544e0\n0x5544ef"]
    BB59["Block 59\n0x5544f0\n0x554503"]
    BB60["Block 60\n0x554504\n0x554513"]
    BB61["Block 61\n0x554514\n0x554517"]
    BB62["Block 62\n0x554518\n0x554573"]
    BB63["Block 63\n0x554574\n0x554583"]
    BB64["Block 64\n0x554584\n0x55459b"]
    BB65["Block 65\n0x55459c\n0x5545db"]
    BB66["Block 66\n0x5545dc\n0x5545eb"]
    BB67["Block 67\n0x5545ec\n0x5545ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB50
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB50
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB50
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB29
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB48
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB42
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB54
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB55
    BB18 -->|"CONDITIONAL JUMP"| BB32
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB34
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB48
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB37
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB38
    BB23 -->|"CONDITIONAL JUMP"| BB36
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB48
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB48
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB52
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB49
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB50
    BB29 -->|"CONDITIONAL JUMP"| BB44
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB49
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB50
    BB32 -->|"CONDITIONAL JUMP"| BB49
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB50
    BB34 -->|"CONDITIONAL JUMP"| BB46
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB47
    BB36 -->|"UNCONDITIONAL JUMP"| BB47
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB51
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB60
    BB42 -->|"CONDITIONAL JUMP"| BB62
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB63
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB51 -->|"UNCONDITIONAL JUMP"| BB59
    BB52 -->|"CONDITIONAL JUMP"| BB49
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB50
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB49
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB50
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB66
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB49
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB50
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x553e4c | 0x553e83 | 14 |
| 1 | 0x553e84 | 0x553e87 | 1 |
| 2 | 0x553e88 | 0x553e97 | 4 |
| 3 | 0x553e98 | 0x553ee7 | 20 |
| 4 | 0x553ee8 | 0x553efb | 5 |
| 5 | 0x553efc | 0x553f07 | 3 |
| 6 | 0x553f08 | 0x553f0f | 2 |
| 7 | 0x553f10 | 0x553f33 | 9 |
| 8 | 0x553f34 | 0x553f3f | 3 |
| 9 | 0x553f40 | 0x553f47 | 2 |
| 10 | 0x553f48 | 0x553f4f | 2 |
| 11 | 0x553f50 | 0x553f57 | 2 |
| 12 | 0x553f58 | 0x553f5b | 1 |
| 13 | 0x553f5c | 0x553f6b | 4 |
| 14 | 0x553f6c | 0x553f83 | 6 |
| 15 | 0x553f84 | 0x553f93 | 4 |
| 16 | 0x553f94 | 0x553fb7 | 9 |
| 17 | 0x553fb8 | 0x554043 | 35 |
| 18 | 0x554044 | 0x55404b | 2 |
| 19 | 0x55404c | 0x554053 | 2 |
| 20 | 0x554054 | 0x55405b | 2 |
| 21 | 0x55405c | 0x55407f | 9 |
| 22 | 0x554080 | 0x55410b | 35 |
| 23 | 0x55410c | 0x554113 | 2 |
| 24 | 0x554114 | 0x55411b | 2 |
| 25 | 0x55411c | 0x55411f | 1 |
| 26 | 0x554120 | 0x55412b | 3 |
| 27 | 0x55412c | 0x554137 | 3 |
| 28 | 0x554138 | 0x55413b | 1 |
| 29 | 0x55413c | 0x55413f | 1 |
| 30 | 0x554140 | 0x55418f | 20 |
| 31 | 0x554190 | 0x554193 | 1 |
| 32 | 0x554194 | 0x55419b | 2 |
| 33 | 0x55419c | 0x55419f | 1 |
| 34 | 0x5541a0 | 0x5541b3 | 5 |
| 35 | 0x5541b4 | 0x5541bb | 2 |
| 36 | 0x5541bc | 0x5541df | 9 |
| 37 | 0x5541e0 | 0x55423b | 23 |
| 38 | 0x55423c | 0x55424f | 5 |
| 39 | 0x554250 | 0x55426b | 7 |
| 40 | 0x55426c | 0x55426f | 1 |
| 41 | 0x554270 | 0x554287 | 6 |
| 42 | 0x554288 | 0x5542ab | 9 |
| 43 | 0x5542ac | 0x55433b | 36 |
| 44 | 0x55433c | 0x554343 | 2 |
| 45 | 0x554344 | 0x55435b | 6 |
| 46 | 0x55435c | 0x554367 | 3 |
| 47 | 0x554368 | 0x55436b | 1 |
| 48 | 0x55436c | 0x55436f | 1 |
| 49 | 0x554370 | 0x55439b | 11 |
| 50 | 0x55439c | 0x5543b7 | 7 |
| 51 | 0x5543b8 | 0x5543eb | 13 |
| 52 | 0x5543ec | 0x55440b | 8 |
| 53 | 0x55440c | 0x55440f | 1 |
| 54 | 0x554410 | 0x55446b | 23 |
| 55 | 0x55446c | 0x5544b3 | 18 |
| 56 | 0x5544b4 | 0x5544cf | 7 |
| 57 | 0x5544d0 | 0x5544df | 4 |
| 58 | 0x5544e0 | 0x5544ef | 4 |
| 59 | 0x5544f0 | 0x554503 | 5 |
| 60 | 0x554504 | 0x554513 | 4 |
| 61 | 0x554514 | 0x554517 | 1 |
| 62 | 0x554518 | 0x554573 | 23 |
| 63 | 0x554574 | 0x554583 | 4 |
| 64 | 0x554584 | 0x55459b | 6 |
| 65 | 0x55459c | 0x5545db | 16 |
| 66 | 0x5545dc | 0x5545eb | 4 |
| 67 | 0x5545ec | 0x5545ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 10 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 31 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 31 | 40 |
| 37 | 41 |
| 41 | 42 |
| 41 | 43 |
| 48 | 49 |
| 48 | 50 |
| 50 | 52 |
| 36 | 54 |
| 54 | 55 |
| 54 | 56 |
| 61 | 62 |
| 61 | 63 |
| 61 | 64 |
| 30 | 65 |
| 65 | 66 |
| 10 | 67 |
| 65 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 70 | 72 |
| 73 | 74 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x331820, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeDraggedOutCarResponse["ComputeDraggedOutCarResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeDraggedOutCarResponse
    IsPlayer_callee["IsPlayer"]
    ComputeDraggedOutCarResponse -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskComplexLeaveCar_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeDraggedOutCarResponse -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeDraggedOutCarResponse -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskComplexSequence_callee
    rand_callee["rand"]
    ComputeDraggedOutCarResponse -->|"call"| rand_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ComputeDraggedOutCarResponse -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ComputeDraggedOutCarResponse -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskSimpleAchieveHeading_callee
    AddTask_callee["AddTask"]
    ComputeDraggedOutCarResponse -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskSimpleShakeFist_callee["CTaskSimpleShakeFist"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskSimpleShakeFist_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskComplexSequence_callee
    rand_callee["rand"]
    ComputeDraggedOutCarResponse -->|"call"| rand_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ComputeDraggedOutCarResponse -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ComputeDraggedOutCarResponse -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskSimpleAchieveHeading_callee
    AddTask_callee["AddTask"]
    ComputeDraggedOutCarResponse -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskSimpleShakeFist_callee["CTaskSimpleShakeFist"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskSimpleShakeFist_callee
    IsPlayer_callee["IsPlayer"]
    ComputeDraggedOutCarResponse -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsDriver_callee["CTaskComplexEnterCarAsDriver"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskComplexEnterCarAsDriver_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskComplexDestroyCar_callee["CTaskComplexDestroyCar"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskComplexDestroyCar_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    rand_callee["rand"]
    ComputeDraggedOutCarResponse -->|"call"| rand_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskSimple_callee
    AddTask_callee["AddTask"]
    ComputeDraggedOutCarResponse -->|"call"| AddTask_callee
    Say_callee["Say"]
    ComputeDraggedOutCarResponse -->|"call"| Say_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskComplexStealCar_callee["CTaskComplexStealCar"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskComplexStealCar_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskComplexSequence_callee
    rand_callee["rand"]
    ComputeDraggedOutCarResponse -->|"call"| rand_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ComputeDraggedOutCarResponse -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ComputeDraggedOutCarResponse -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskSimpleAchieveHeading_callee
    AddTask_callee["AddTask"]
    ComputeDraggedOutCarResponse -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskSimpleShakeFist_callee["CTaskSimpleShakeFist"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskSimpleShakeFist_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskComplexStealCar_callee["CTaskComplexStealCar"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskComplexStealCar_callee
    CTaskComplexEnterCarAsPassenger_callee["CTaskComplexEnterCarAsPassenger"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskComplexEnterCarAsPassenger_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskComplexSequence_callee
    AddTask_callee["AddTask"]
    ComputeDraggedOutCarResponse -->|"call"| AddTask_callee
    AddTask_callee["AddTask"]
    ComputeDraggedOutCarResponse -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskComplexDragPedFromCar_callee["CTaskComplexDragPedFromCar"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskComplexDragPedFromCar_callee
    AddTask_callee["AddTask"]
    ComputeDraggedOutCarResponse -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    CTaskComplexKillCriminal_callee["CTaskComplexKillCriminal"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskComplexKillCriminal_callee
    operator_new_callee["operator_new"]
    ComputeDraggedOutCarResponse -->|"call"| operator_new_callee
    rand_callee["rand"]
    ComputeDraggedOutCarResponse -->|"call"| rand_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeDraggedOutCarResponse -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x553e7c` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x553e9c` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x553edc` | No | Yes | CTaskComplexSmartFleeEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x553f14` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x553f30` | No | Yes | CTaskComplexLeaveCar |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x553f7c` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x553f8c` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x553f98` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x553fa0` | No | Yes | CTaskComplexSequence |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x553fa8` | No | Yes | rand |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x553fec` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x553ff0` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x553ffc` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x554020` | No | Yes | CTaskSimpleAchieveHeading |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x55402c` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x554034` | No | Yes | operator_new |
| `CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x331820` | `0x55403c` | No | Yes | CTaskSimpleShakeFist |
| `operator_new` | `CTask` | `0x32c460` | `0x554060` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x554068` | No | Yes | CTaskComplexSequence |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x554070` | No | Yes | rand |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x5540b4` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x5540b8` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x5540c4` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x5540e8` | No | Yes | CTaskSimpleAchieveHeading |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x5540f4` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x5540fc` | No | Yes | operator_new |
| `CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x331820` | `0x554104` | No | Yes | CTaskSimpleShakeFist |
| `IsPlayer` | `CPed` | `0x328750` | `0x554124` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x554144` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x554184` | No | Yes | CTaskComplexSmartFleeEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x5541a4` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x32a870` | `0x5541b4` | No | Yes | CTaskComplexEnterCarAsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x5541c0` | No | Yes | operator_new |
| `CTaskComplexDestroyCar` | `CTaskComplexDestroyCar` | `0x328500` | `0x5541d8` | No | Yes | CTaskComplexDestroyCar |
| `operator_new` | `CTask` | `0x32c460` | `0x5541e4` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5541ec` | No | Yes | rand |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x55421c` | No | Yes | CTaskSimple |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x554244` | No | Yes | AddTask |
| `Say` | `CPed` | `0x325d10` | `0x554268` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x554274` | No | Yes | operator_new |
| `CTaskComplexStealCar` | `CTaskComplexStealCar` | `0x319750` | `0x554280` | No | Yes | CTaskComplexStealCar |
| `operator_new` | `CTask` | `0x32c460` | `0x55428c` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x554294` | No | Yes | CTaskComplexSequence |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x55429c` | No | Yes | rand |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x5542e4` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x5542e8` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x5542f4` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x554318` | No | Yes | CTaskSimpleAchieveHeading |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x554324` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x55432c` | No | Yes | operator_new |
| `CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x331820` | `0x554334` | No | Yes | CTaskSimpleShakeFist |
| `operator_new` | `CTask` | `0x32c460` | `0x554348` | No | Yes | operator_new |
| `CTaskComplexStealCar` | `CTaskComplexStealCar` | `0x319750` | `0x554354` | No | Yes | CTaskComplexStealCar |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x554364` | No | Yes | CTaskComplexEnterCarAsPassenger |
| `operator_new` | `CTask` | `0x32c460` | `0x554374` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x55437c` | No | Yes | CTaskComplexSequence |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x554388` | No | Yes | AddTask |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x554394` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x5543bc` | No | Yes | operator_new |
| `CTaskComplexDragPedFromCar` | `CTaskComplexDragPedFromCar` | `0x31b560` | `0x5543cc` | No | Yes | CTaskComplexDragPedFromCar |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x5543d8` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x5543e0` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x5543f0` | No | Yes | operator_new |
| `CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x31ada0` | `0x554400` | No | Yes | CTaskComplexKillCriminal |
| `operator_new` | `CTask` | `0x32c460` | `0x554414` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x55441c` | No | Yes | rand |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x55444c` | No | Yes | CTaskSimple |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x554474` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x55447c` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x55449c` | No | Yes | CTaskComplexKillPedOnFoot |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x5544a8` | No | Yes | AddTask |
| `Say` | `CPed` | `0x325d10` | `0x5544cc` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x5544d4` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x32a870` | `0x5544e8` | No | Yes | CTaskComplexEnterCarAsDriver |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x554500` | No | Yes | CTaskComplexEnterCarAsPassenger |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x55450c` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x55451c` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x554524` | No | Yes | rand |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x554554` | No | Yes | CTaskSimple |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x55457c` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x554588` | No | Yes | operator_new |
| `CTaskComplexStealCar` | `CTaskComplexStealCar` | `0x319750` | `0x554594` | No | Yes | CTaskComplexStealCar |
| `operator_new` | `CTask` | `0x32c460` | `0x5545a0` | No | Yes | operator_new |
| `CTaskComplexDragPedFromCar` | `CTaskComplexDragPedFromCar` | `0x31b560` | `0x5545b0` | No | Yes | CTaskComplexDragPedFromCar |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x5545bc` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x5545c4` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x5545d8` | No | Yes | CTaskComplexEnterCarAsPassenger |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x5545e4` | No | Yes | AddTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8751c8` | — | — | INDIRECTION | No | Yes |
| `0x8c2600` | — | — | DATA | No | Yes |
| `0x550ed4` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | WRITE | Yes | Yes |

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

