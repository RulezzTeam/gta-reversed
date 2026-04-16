# Function: `ComputePersonalityResponseToDamage`

> **Qualified Name:** `CEventHandler::ComputePersonalityResponseToDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559c90` |
| **Signature** | `void ComputePersonalityResponseToDamage(CEventHandler * this, CEventDamage * pEventDamage, CEntity * pInflictor)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 386 |
| **Body Range** | `0x559c90` .. `0x55a297` |

## Function Metadata

**Comment:**

EventHandler.cpp:3409
DWARF DIE: 7ee3c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePersonalityResponseToDamage(CEventHandler * this, CEventDamage * pEventDamage, CEntity * pInflictor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x559c90
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputePersonalityResponseToDamage(CEventHandler * this, CEventDamage * pEventDamage, CEntity * pInflictor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexUseClosestFreeScriptedAttractor @ 0x325490 | CTaskComplexUseClosestFreeScriptedAttractor
 * CALLEE: CTaskComplexCarDriveMission @ 0x32e8d0 | CTaskComplexCarDriveMission
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CTaskComplexEvasiveDiveAndGetUp @ 0x328330 | CTaskComplexEvasiveDiveAndGetUp
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CTaskComplexUseClosestFreeScriptedAttractor @ 0x32d4a0 | CTaskComplexUseClosestFreeScriptedAttractor
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimpleDuck @ 0x327410 | CTaskSimpleDuck
 * CALLEE: CTaskComplexFleeEntity @ 0x3225e0 | CTaskComplexFleeEntity
 * CALLEE: CTaskComplexFleeAnyMeans @ 0x31a5d0 | CTaskComplexFleeAnyMeans
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CTaskComplexKillPedOnFootStealth @ 0x31fd30 | CTaskComplexKillPedOnFootStealth
 * CALLEE: CTaskComplexKillCriminal @ 0x31ada0 | CTaskComplexKillCriminal
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: uint | uint
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CTaskComplexKillCriminal * | CTaskComplexKillCriminal
 * TYPE: CTaskComplexKillPedOnFootStealth * | CTaskComplexKillPedOnFootStealth
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: CTaskComplexFleeAnyMeans * | CTaskComplexFleeAnyMeans
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexKillPedOnFootStealth": ignoring overlapping field
   "m_vecLastPositionSeen" */
/* EventHandler.cpp:3409
   DWARF DIE: 7ee3c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePersonalityResponseToDamage(CEventHandler * this,
   CEventDamage * pEventDamage, CEntity * pInflictor) */

void __thiscall
CEventHandler::ComputePersonalityResponseToDamage
          (CEventHandler *this,CEventDamage *pEventDamage,CEntity *pInflictor)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  uint uVar4;
  CTaskComplexKillPedOnFoot *this_00;
  CTaskComplexCarDriveMission *pCVar5;
  CTaskSimpleDuck *pCVar6;
  CTaskComplexKillPedOnFootStealth *this_01;
  CTaskComplexKillCriminal *this_02;
  CTaskComplexFleeAnyMeans *pCVar7;
  CTaskComplexSmartFleeEntity *this_03;
  CPed *pCVar8;
  uint16 nLengthOfDuck;
  int iVar9;
  undefined1 *puVar10;
  RwV3d local_40;
  
                    /* Unresolved local var: int iTaskType@[???] */
                    /* Begin: inline int GetResponseTaskType(CEventEditableResponse * this) */
  sVar2 = *(short *)&(pEventDamage->super_CEventEditableResponse).super_CEvent.field_0xe;
  iVar9 = (int)sVar2;
  if (0x2d5 < sVar2) {
    if (iVar9 < 0x39f) {
      if (iVar9 < 0x38d) {
        if (iVar9 != 0x2d6) {
          if (iVar9 != 0x2d9) {
            return;
          }
          if ((((this->m_pPed->m_nPedFlags).field_0x1 & 1) != 0) &&
             (this->m_pPed->m_pMyVehicle != (CVehicle *)0x0)) {
            pCVar5 = CTask::operator_new(0x48);
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionKillPed(CTaskComplexCarDriveMissionKillPed * this,
                       CVehicle * pVehicle, CEntity * pTargetPed) */
            CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
                      (pCVar5,this->m_pPed->m_pMyVehicle,pInflictor,0x36,3,40.0);
            (pCVar5->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
                 (_func_int **)&PTR__CTaskComplexCarDriveMission_0092ece8;
            this->m_pTaskEventResponse = (CTask *)pCVar5;
            return;
          }
          goto LAB_00559dc0;
        }
        pCVar8 = this->m_pPed;
        if (pCVar8->m_pMyVehicle != (CVehicle *)0x0) {
          bVar3 = CVehicle::IsDriver(pCVar8->m_pMyVehicle,pCVar8);
          if (bVar3) goto LAB_00559f50;
          pCVar8 = this->m_pPed;
        }
        if ((((byte)(pCVar8->m_nPedFlags).field_0xd >> 3 & 1) != 0) &&
           (*(int *)&pInflictor[0x13].super_CPlaceable._vptr_CPlaceable == 6)) {
LAB_0055a19c:
          pCVar7 = CTask::operator_new(0x68);
          CTaskComplexFleeAnyMeans::CTaskComplexFleeAnyMeans
                    (pCVar7,pInflictor,true,60.0,1000000,4000,4000,20.0,1000,1.0);
          this->m_pTaskEventResponse = (CTask *)pCVar7;
          return;
        }
LAB_0055a248:
        this_03 = CTask::operator_new(0x50);
        CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                  (this_03,pInflictor,false,60.0,1000000,1000,1.0);
        this->m_pTaskEventResponse = (CTask *)this_03;
        return;
      }
      if (iVar9 == 0x38d) {
        if (((byte)(this->m_pPed->m_nPedFlags).field_0xd >> 3 & 1) == 0) {
          pCVar7 = CTask::operator_new(0x50);
          CTaskComplexFleeEntity::CTaskComplexFleeEntity
                    ((CTaskComplexFleeEntity *)pCVar7,pInflictor,false,60.0,1000000,1000,1.0);
          goto LAB_0055a0dc;
        }
      }
      else {
        if (iVar9 != 0x38f) {
          return;
        }
        if ((((byte)(this->m_pPed->m_nPedFlags).field_0xd >> 3 & 1) == 0) ||
           (*(int *)&pInflictor[0x13].super_CPlaceable._vptr_CPlaceable != 6)) {
          pCVar7 = CTask::operator_new(0x50);
          CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                    (&pCVar7->super_CTaskComplexSmartFleeEntity,pInflictor,false,60.0,1000000,1000,
                     1.0);
          goto LAB_0055a0dc;
        }
      }
    }
    else {
      if (0x403 < iVar9) {
        if (iVar9 == 0x404) {
          this_01 = CTask::operator_new(0x60);
          CTaskComplexKillPedOnFootStealth::CTaskComplexKillPedOnFootStealth
                    (this_01,(CPed *)pInflictor);
          this->m_pTaskEventResponse = (CTask *)this_01;
          return;
        }
        if (iVar9 != 0x451) {
          return;
        }
        bVar3 = CPed::IsPlayer((CPed *)pInflictor);
        if (bVar3) {
          this->m_pTaskEventResponse = (CTask *)0x0;
          return;
        }
        pCVar8 = this->m_pPed;
                    /* Begin: inline bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed,
                       CEvent * event)
                       Unresolved local var: CWeapon * pWeapon@[???] */
        if (pCVar8->CharCreatedBy == '\x02') {
LAB_0055a164:
          this_02 = CTask::operator_new(0x38);
          CTaskComplexKillCriminal::CTaskComplexKillCriminal(this_02,(CPed *)pInflictor,false);
          this->m_pTaskEventResponse = (CTask *)this_02;
          return;
        }
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
        cVar1 = *(char *)((long)&pInflictor[0x17].pReferences + 4);
        bVar3 = CWeapon::IsTypeMelee(pCVar8->m_WeaponSlots + pCVar8->m_nCurrentWeapon);
        if ((!bVar3) ||
           (bVar3 = CWeapon::IsTypeMelee
                              ((CWeapon *)
                               &(&pInflictor[0x13].super_CPlaceable)[cVar1].m_transform.m_translate.
                                super_RwV3d.z), bVar3)) goto LAB_0055a164;
        goto LAB_0055a248;
      }
      if (iVar9 != 0x39f) {
        if (iVar9 != 1000) {
          return;
        }
        pCVar8 = this->m_pPed;
                    /* Begin: inline bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed,
                       CEvent * event)
                       Unresolved local var: CWeapon * pWeapon@[???] */
        if (pCVar8->CharCreatedBy == '\x02') {
LAB_00559dc0:
          this_00 = CTask::operator_new(0x50);
          CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
                    (this_00,(CPed *)pInflictor,-1,0,0,0,1);
          this->m_pTaskEventResponse = (CTask *)this_00;
          return;
        }
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
        cVar1 = *(char *)((long)&pInflictor[0x17].pReferences + 4);
        bVar3 = CWeapon::IsTypeMelee(pCVar8->m_WeaponSlots + pCVar8->m_nCurrentWeapon);
        if ((!bVar3) ||
           (bVar3 = CWeapon::IsTypeMelee
                              ((CWeapon *)
                               &(&pInflictor[0x13].super_CPlaceable)[cVar1].m_transform.m_translate.
                                super_RwV3d.z), bVar3)) goto LAB_00559dc0;
        pCVar8 = this->m_pPed;
        if (((*(ulong *)&(pCVar8->m_nPedFlags).field_0x8 >> 0x2b & 1) != 0) &&
           (*(int *)&pInflictor[0x13].super_CPlaceable._vptr_CPlaceable == 6)) goto LAB_0055a19c;
        if (((((uint)*(undefined8 *)&pCVar8->m_nPedFlags >> 8 & 1) == 0) ||
            (pCVar8->m_pMyVehicle == (CVehicle *)0x0)) ||
           (bVar3 = CVehicle::IsDriver(pCVar8->m_pMyVehicle,pCVar8), !bVar3)) goto LAB_0055a248;
LAB_00559f50:
        pCVar5 = CTask::operator_new(0x48);
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionFleeScene(CTaskComplexCarDriveMissionFleeScene *
                       this, CVehicle * pVehicle) */
        CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
                  (pCVar5,this->m_pPed->m_pMyVehicle,(CEntity *)0x0,1,2,40.0);
        puVar10 = &CTaskComplexCarDriveMissionFleeScene::vtable;
        goto LAB_00559f84;
      }
    }
    pCVar7 = CTask::operator_new(0x68);
    CTaskComplexFleeAnyMeans::CTaskComplexFleeAnyMeans
              (pCVar7,pInflictor,true,60.0,1000000,4000,4000,20.0,1000,1.0);
LAB_0055a0dc:
    this->m_pTaskEventResponse = (CTask *)pCVar7;
    CPed::Say(this->m_pPed,0xb2,0,1.0,'\0','\0','\0');
    return;
  }
  if (iVar9 < 0x19f) {
    switch(iVar9) {
    case 0xfc:
    case 0xfd:
    case 0xfe:
    case 0xff:
    case 0x100:
    case 0x101:
    case 0x103:
    case 0x104:
      goto switchD_00559cdc_caseD_fc;
    case 0x102:
      pCVar5 = CTask::operator_new(0x20);
      CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
                ((CTaskComplexUseClosestFreeScriptedAttractor *)pCVar5,false);
      goto LAB_0055a000;
    case 0x105:
      pCVar5 = CTask::operator_new(0x20);
                    /* Begin: inline void
                       CTaskComplexUseClosestFreeScriptedAttractorRun(CTaskComplexUseClosestFreeScriptedAttractorRun
                       * this) */
      CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
                ((CTaskComplexUseClosestFreeScriptedAttractor *)pCVar5,false);
      puVar10 = &CTaskComplexUseClosestFreeScriptedAttractorRun::vtable;
      iVar9 = 6;
      break;
    case 0x106:
      pCVar5 = CTask::operator_new(0x20);
                    /* Begin: inline void
                       CTaskComplexUseClosestFreeScriptedAttractorSprint(CTaskComplexUseClosestFreeScriptedAttractorSprint
                       * this) */
      CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
                ((CTaskComplexUseClosestFreeScriptedAttractor *)pCVar5,false);
      puVar10 = &CTaskComplexUseClosestFreeScriptedAttractorSprint::vtable;
      iVar9 = 7;
      break;
    default:
      if (iVar9 != 200) {
        return;
      }
    case 0xfb:
      this->m_pTaskEventResponse = (CTask *)0x0;
      return;
    }
    *(int *)&(pCVar5->super_CTaskComplexCarDrive).m_pVehicle = iVar9;
    (pCVar5->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
         (_func_int **)(puVar10 + 0x10);
  }
  else {
    if (iVar9 == 0x19f) {
      pCVar6 = CPedIntelligence::GetTaskDuck(this->m_pPed->m_pPedIntelligence,true);
      if (pCVar6 != (CTaskSimpleDuck *)0x0) {
        return;
      }
      pCVar5 = CTask::operator_new(0x38);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      nLengthOfDuck = (short)(int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 3000.0) + 2000;
    }
    else {
      if (iVar9 != 0x1ab) {
        if (iVar9 != 0x201) {
          return;
        }
        pCVar5 = CTask::operator_new(0x38);
        local_40.x = 0.0;
        local_40.y = 0.0;
                    /* Begin: inline void
                       CTaskComplexDiveFromAttachedEntityAndGetUp(CTaskComplexDiveFromAttachedEntityAndGetUp
                       * this, int iUnconsciousTime) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_40.z = 0.0;
        CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp
                  ((CTaskComplexEvasiveDiveAndGetUp *)pCVar5,(CVehicle *)0x0,0,(CVector *)&local_40,
                   true);
        puVar10 = &CTaskComplexDiveFromAttachedEntityAndGetUp::vtable;
LAB_00559f84:
        (pCVar5->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
             (_func_int **)(puVar10 + 0x10);
        goto LAB_0055a000;
      }
      pCVar5 = CTask::operator_new(0x38);
      nLengthOfDuck = 0xffff;
    }
    CTaskSimpleDuck::CTaskSimpleDuck((CTaskSimpleDuck *)pCVar5,'\0',nLengthOfDuck,-1);
  }
LAB_0055a000:
  this->m_pTaskEventResponse = (CTask *)pCVar5;
switchD_00559cdc_caseD_fc:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559c90` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x559ca4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100005d5, 8)` | Load value from memory address |
| 2 | `0x559ca4` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x559ca4` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x559ca4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003dd, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x559ca4` | **CAST** | `(unique, 0x100005d5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 6 | `0x559cb4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2d5, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 7 | `0x559cb4` | **CBRANCH** | `` | `(ram, 0x559cf8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 8 | `0x559cb4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x559cbc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x19f, 4)` | Signed integer less-than (<) |
| 10 | `0x559cbc` | **CBRANCH** | `` | `(ram, 0x559df0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x559cdc` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 12 | `0x559ce4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 13 | `0x559cf0` | **CALL** | `` | `(ram, 0x325490, 8), (unique, 0x100006e8, 8), (const, 0x0, 1)` | Direct function call |
| 14 | `0x559cf0` | **CAST** | `(unique, 0x100006e8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x559cf4` | **BRANCH** | `` | `(ram, 0x55a000, 1)` | Unconditional jump to target address |
| 16 | `0x559cfc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x39f, 4)` | Signed integer less-than (<) |
| 17 | `0x559cfc` | **CBRANCH** | `` | `(ram, 0x559d70, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x559d04` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x38d, 4)` | Signed integer less-than (<) |
| 19 | `0x559d04` | **CBRANCH** | `` | `(ram, 0x559e3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x559d08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2d6, 4)` | Integer inequality comparison (!=) |
| 21 | `0x559d0c` | **CBRANCH** | `` | `(ram, 0x559f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x559d10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2d9, 4)` | Integer inequality comparison (!=) |
| 23 | `0x559d14` | **CBRANCH** | `` | `(ram, 0x55a004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x559d18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 25 | `0x559d18` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x559d1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x559d1c` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x559d1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ed, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x559d20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x559d20` | **CBRANCH** | `` | `(ram, 0x559dc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x559d20` | **INT_AND** | `(unique, 0x100001e1, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x559d24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x559d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x559d28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x559d28` | **CBRANCH** | `` | `(ram, 0x559dc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x559d30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 37 | `0x559d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 38 | `0x559d34` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x559d44` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x559d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x559d54` | **CALL** | `` | `(ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 42 | `0x559d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057d, 8), (unique, 0x1000064d, 8)` | Store value to memory address |
| 43 | `0x559d64` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(const, 0x0, 8), (const, 0x92ece8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x559d64` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x559d64` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x559d64` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x559d64` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x559d64` | **CAST** | `(unique, 0x1000064d, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 49 | `0x559d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000655, 8)` | Store value to memory address |
| 50 | `0x559d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x559d68` | **CAST** | `(unique, 0x10000655, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x559d74` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x403, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 53 | `0x559d74` | **CBRANCH** | `` | `(ram, 0x559eb0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 54 | `0x559d78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x39f, 4)` | Integer inequality comparison (!=) |
| 55 | `0x559d7c` | **CBRANCH** | `` | `(ram, 0x55a070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x559d80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 57 | `0x559d84` | **CBRANCH** | `` | `(ram, 0x55a004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x559d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 59 | `0x559d88` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x559d8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x559d8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x559d90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 63 | `0x559d94` | **CBRANCH** | `` | `(ram, 0x559dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x559d98` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x559d98` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 66 | `0x559d98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x559d9c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x559d9c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 69 | `0x559d9c` | **PTRADD** | `(unique, 0x10000242, 8)` | `(register, 0x4010, 8), (const, 0x17, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x559d9c` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x559d9c` | **INT_ADD** | `(unique, 0x10000625, 8)` | `(unique, 0x1000061d, 8), (const, 0x4, 8)` | Integer addition |
| 72 | `0x559d9c` | **CAST** | `(unique, 0x1000061d, 8)` | `(unique, 0x1000024a, 8)` | Type cast without changing bit representation |
| 73 | `0x559d9c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000625, 8)` | Type cast without changing bit representation |
| 74 | `0x559da4` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x559da4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000435, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x559da8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 77 | `0x559dac` | **CBRANCH** | `` | `(ram, 0x559dc0, 1), (unique, 0x100005c9, 1)` | Conditional branch based on boolean condition |
| 78 | `0x559dac` | **BOOL_NEGATE** | `(unique, 0x100005c9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 79 | `0x559db4` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x559db4` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x559db4` | **PTRADD** | `(unique, 0x10000445, 8)` | `(unique, 0x10000272, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x559db4` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000445, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x559db4` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x1000044d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x559db4` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(unique, 0x10000535, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x559db4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000585, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x559db8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x1000062d, 8)` | Direct function call |
| 87 | `0x559db8` | **CAST** | `(unique, 0x1000062d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x559dbc` | **CBRANCH** | `` | `(ram, 0x55a210, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 89 | `0x559dc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 90 | `0x559de4` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (unique, 0x1000065d, 8), (...` | Direct function call |
| 91 | `0x559de4` | **CAST** | `(unique, 0x1000065d, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 92 | `0x559de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000665, 8)` | Store value to memory address |
| 93 | `0x559de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x559de8` | **CAST** | `(unique, 0x10000665, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 95 | `0x559df0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x19f, 4)` | Integer equality comparison (==) |
| 96 | `0x559df4` | **CBRANCH** | `` | `(ram, 0x559f90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x559df8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1ab, 4)` | Integer inequality comparison (!=) |
| 98 | `0x559dfc` | **CBRANCH** | `` | `(ram, 0x559fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x559e00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x201, 4)` | Integer inequality comparison (!=) |
| 100 | `0x559e04` | **CBRANCH** | `` | `(ram, 0x55a004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x559e0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 102 | `0x559e24` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 103 | `0x559e24` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x559e24` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x559e28` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x559e2c` | **CALL** | `` | `(ram, 0x328330, 8), (unique, 0x100006a8, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 107 | `0x559e2c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x559e2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x559e2c` | **CAST** | `(unique, 0x100006a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 110 | `0x559e2c` | **CAST** | `(unique, 0x100006b0, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 111 | `0x559e34` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x937f38, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x559e38` | **BRANCH** | `` | `(ram, 0x559f84, 1)` | Unconditional jump to target address |
| 113 | `0x559e3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x38d, 4)` | Integer equality comparison (==) |
| 114 | `0x559e40` | **CBRANCH** | `` | `(ram, 0x55a018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x559e44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x38f, 4)` | Integer inequality comparison (!=) |
| 116 | `0x559e48` | **CBRANCH** | `` | `(ram, 0x55a004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x559e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8)` | Load value from memory address |
| 118 | `0x559e4c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x559e50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x559e50` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x559e50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000045d, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x559e54` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 123 | `0x559e54` | **CBRANCH** | `` | `(ram, 0x559e64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x559e54` | **INT_RIGHT** | `(unique, 0x100001e2, 1)` | `(unique, 0x1000068f, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x559e54` | **INT_AND** | `(unique, 0x100001e3, 1)` | `(unique, 0x100001e2, 1), (const, 0x1, 1)` | Bitwise AND |
| 126 | `0x559e54` | **CAST** | `(unique, 0x1000068f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 127 | `0x559e58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000690, 8)` | Load value from memory address |
| 128 | `0x559e58` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x559e58` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x559e58` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x559e58` | **CAST** | `(unique, 0x10000690, 8)` | `(unique, 0x1000046d, 8)` | Type cast without changing bit representation |
| 132 | `0x559e5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 133 | `0x559e60` | **CBRANCH** | `` | `(ram, 0x55a070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x559e68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 135 | `0x559ea8` | **CALL** | `` | `(ram, 0x330600, 8), (unique, 0x10000698, 8), (register, 0x4010, 8), (...` | Direct function call |
| 136 | `0x559ea8` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x559eac` | **BRANCH** | `` | `(ram, 0x55a0dc, 1)` | Unconditional jump to target address |
| 138 | `0x559eb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x404, 4)` | Integer equality comparison (==) |
| 139 | `0x559eb4` | **CBRANCH** | `` | `(ram, 0x55a110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x559eb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x451, 4)` | Integer inequality comparison (!=) |
| 141 | `0x559ebc` | **CBRANCH** | `` | `(ram, 0x55a004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x559ec4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x100005ed, 8)` | Direct function call |
| 143 | `0x559ec4` | **CAST** | `(unique, 0x100005ed, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 144 | `0x559ec8` | **CBRANCH** | `` | `(ram, 0x55a12c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 145 | `0x559ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 146 | `0x559ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x559ed8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 148 | `0x559edc` | **CBRANCH** | `` | `(ram, 0x55a004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x559ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 150 | `0x559ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x559eec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 152 | `0x559ef8` | **CALL** | `` | `(ram, 0x32d4a0, 8), (unique, 0x100006d0, 8), (const, 0x0, 1)` | Direct function call |
| 153 | `0x559ef8` | **CAST** | `(unique, 0x100006d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 154 | `0x559f00` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92ebe8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x559f04` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 156 | `0x559f08` | **BRANCH** | `` | `(ram, 0x559f2c, 1)` | Unconditional jump to target address |
| 157 | `0x559f10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 158 | `0x559f1c` | **CALL** | `` | `(ram, 0x32d4a0, 8), (unique, 0x100006c8, 8), (const, 0x0, 1)` | Direct function call |
| 159 | `0x559f1c` | **CAST** | `(unique, 0x100006c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 160 | `0x559f24` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92ec60, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x559f28` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 162 | `0x559f2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x559f2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x559f2c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x559f2c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x559f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d8, 8), (register, 0x4048, 4)` | Store value to memory address |
| 167 | `0x559f30` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x559f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x559f30` | **CAST** | `(unique, 0x100006d8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 170 | `0x559f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000595, 8), (unique, 0x100006e0, 8)` | Store value to memory address |
| 171 | `0x559f34` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x559f34` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x559f34` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x1000047d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x559f34` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x1000054d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x559f34` | **CAST** | `(unique, 0x100006e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 176 | `0x559f38` | **BRANCH** | `` | `(ram, 0x55a000, 1)` | Unconditional jump to target address |
| 177 | `0x559f3c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8)` | Load value from memory address |
| 178 | `0x559f3c` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x559f40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x559f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x559f44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 182 | `0x559f44` | **CBRANCH** | `` | `(ram, 0x55a188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 183 | `0x559f48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 184 | `0x559f4c` | **CBRANCH** | `` | `(ram, 0x55a184, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 185 | `0x559f54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 186 | `0x559f58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002da, 8)` | Load value from memory address |
| 187 | `0x559f58` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x559f68` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x559f68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x559f78` | **CALL** | `` | `(ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 191 | `0x559f80` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92eb58, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x559f84` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x559f84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x559f84` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x559f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059d, 8), (unique, 0x100006b8, 8)` | Store value to memory address |
| 196 | `0x559f88` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x559f88` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x559f88` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(unique, 0x1000048d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x559f88` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(unique, 0x10000555, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x559f88` | **CAST** | `(unique, 0x100006b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 201 | `0x559f8c` | **BRANCH** | `` | `(ram, 0x55a000, 1)` | Unconditional jump to target address |
| 202 | `0x559f90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8)` | Load value from memory address |
| 203 | `0x559f90` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x559f98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x559f98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x559f9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 207 | `0x559fa0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 208 | `0x559fa0` | **CBRANCH** | `` | `(ram, 0x55a004, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x559fa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 210 | `0x559fb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 211 | `0x559fc4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 212 | `0x559fc8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 213 | `0x559fcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 214 | `0x559fd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 215 | `0x559fd4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 216 | `0x559fd8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x100001f6, 2), (const, 0x7d0, 2)` | Integer addition |
| 217 | `0x559fd8` | **SUBPIECE** | `(unique, 0x100001f6, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x559fdc` | **BRANCH** | `` | `(ram, 0x559ff0, 1)` | Unconditional jump to target address |
| 219 | `0x559fe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 220 | `0x559fec` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 221 | `0x559ff0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x559ff0` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x559ffc` | **CALL** | `` | `(ram, 0x327410, 8), (unique, 0x100006c0, 8), (const, 0x0, 1), (regist...` | Direct function call |
| 224 | `0x559ffc` | **CAST** | `(unique, 0x100006c0, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 225 | `0x55a000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100006f0, 8)` | Store value to memory address |
| 226 | `0x55a000` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x55a000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x55a000` | **CAST** | `(unique, 0x100006f0, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 229 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 230 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 231 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 232 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 233 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 234 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 235 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 236 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 237 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 238 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 239 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 240 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 241 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 242 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 243 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 244 | `0x55a014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 245 | `0x55a018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8)` | Load value from memory address |
| 246 | `0x55a018` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x55a01c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 248 | `0x55a01c` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x55a01c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049d, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x55a020` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 251 | `0x55a020` | **CBRANCH** | `` | `(ram, 0x55a070, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 252 | `0x55a020` | **INT_RIGHT** | `(unique, 0x100001e4, 1)` | `(unique, 0x10000686, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x55a020` | **INT_AND** | `(unique, 0x100001e5, 1)` | `(unique, 0x100001e4, 1), (const, 0x1, 1)` | Bitwise AND |
| 254 | `0x55a020` | **CAST** | `(unique, 0x10000686, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 255 | `0x55a028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 256 | `0x55a068` | **CALL** | `` | `(ram, 0x3225e0, 8), (unique, 0x10000687, 8), (register, 0x4010, 8), (...` | Direct function call |
| 257 | `0x55a068` | **CAST** | `(unique, 0x10000687, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 258 | `0x55a06c` | **BRANCH** | `` | `(ram, 0x55a0dc, 1)` | Unconditional jump to target address |
| 259 | `0x55a074` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 260 | `0x55a0d8` | **CALL** | `` | `(ram, 0x31a5d0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 261 | `0x55a0dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100006a0, 8)` | Store value to memory address |
| 262 | `0x55a0dc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x55a0dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x55a0dc` | **CAST** | `(unique, 0x100006a0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 265 | `0x55a0e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8)` | Load value from memory address |
| 266 | `0x55a0e0` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x55a10c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0xb2, 2), (const, ...` | Direct function call |
| 268 | `0x55a10c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 269 | `0x55a114` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 270 | `0x55a120` | **CALL** | `` | `(ram, 0x31fd30, 8), (register, 0x4000, 8), (unique, 0x100005dd, 8)` | Direct function call |
| 271 | `0x55a120` | **CAST** | `(unique, 0x100005dd, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 272 | `0x55a124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005e5, 8)` | Store value to memory address |
| 273 | `0x55a124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x55a124` | **CAST** | `(unique, 0x100005e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 275 | `0x55a12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8)` | Load value from memory address |
| 276 | `0x55a12c` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x55a130` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 278 | `0x55a130` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x55a134` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 280 | `0x55a138` | **CBRANCH** | `` | `(ram, 0x55a164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 281 | `0x55a13c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 282 | `0x55a13c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 283 | `0x55a13c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x55a140` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 285 | `0x55a140` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 286 | `0x55a140` | **PTRADD** | `(unique, 0x10000322, 8)` | `(register, 0x4010, 8), (const, 0x17, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x55a140` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000322, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x55a140` | **INT_ADD** | `(unique, 0x100005fd, 8)` | `(unique, 0x100005f5, 8), (const, 0x4, 8)` | Integer addition |
| 289 | `0x55a140` | **CAST** | `(unique, 0x100005f5, 8)` | `(unique, 0x1000032a, 8)` | Type cast without changing bit representation |
| 290 | `0x55a140` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005fd, 8)` | Type cast without changing bit representation |
| 291 | `0x55a148` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x55a148` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004cd, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x55a14c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 294 | `0x55a150` | **CBRANCH** | `` | `(ram, 0x55a164, 1), (unique, 0x100005cc, 1)` | Conditional branch based on boolean condition |
| 295 | `0x55a150` | **BOOL_NEGATE** | `(unique, 0x100005cc, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 296 | `0x55a158` | **PTRADD** | `(unique, 0x1000034a, 8)` | `(register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x55a158` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x55a158` | **PTRADD** | `(unique, 0x100004dd, 8)` | `(unique, 0x10000352, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x55a158` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x100004dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x55a158` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x55a158` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x1000056d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x55a158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x55a15c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x10000605, 8)` | Direct function call |
| 304 | `0x55a15c` | **CAST** | `(unique, 0x10000605, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 305 | `0x55a160` | **CBRANCH** | `` | `(ram, 0x55a248, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 306 | `0x55a168` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 307 | `0x55a178` | **CALL** | `` | `(ram, 0x31ada0, 8), (register, 0x4000, 8), (unique, 0x1000060d, 8), (...` | Direct function call |
| 308 | `0x55a178` | **CAST** | `(unique, 0x1000060d, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 309 | `0x55a17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000615, 8)` | Store value to memory address |
| 310 | `0x55a17c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x55a17c` | **CAST** | `(unique, 0x10000615, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 312 | `0x55a184` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8)` | Load value from memory address |
| 313 | `0x55a184` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x55a188` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 315 | `0x55a188` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x55a188` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x55a188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000372, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x55a18c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 319 | `0x55a18c` | **CBRANCH** | `` | `(ram, 0x55a248, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 320 | `0x55a18c` | **INT_RIGHT** | `(unique, 0x100001e6, 1)` | `(unique, 0x1000066d, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 321 | `0x55a18c` | **INT_AND** | `(unique, 0x100001e7, 1)` | `(unique, 0x100001e6, 1), (const, 0x1, 1)` | Bitwise AND |
| 322 | `0x55a18c` | **CAST** | `(unique, 0x1000066d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 323 | `0x55a190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066e, 8)` | Load value from memory address |
| 324 | `0x55a190` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x55a190` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x55a190` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x55a190` | **CAST** | `(unique, 0x1000066e, 8)` | `(unique, 0x100004fd, 8)` | Type cast without changing bit representation |
| 328 | `0x55a194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 329 | `0x55a198` | **CBRANCH** | `` | `(ram, 0x55a248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 330 | `0x55a1a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 331 | `0x55a204` | **CALL** | `` | `(ram, 0x31a5d0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 332 | `0x55a208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000676, 8)` | Store value to memory address |
| 333 | `0x55a208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x55a208` | **CAST** | `(unique, 0x10000676, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 335 | `0x55a210` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8)` | Load value from memory address |
| 336 | `0x55a210` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x55a214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x55a218` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x55a218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x55a21c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000635, 8)` | Load value from memory address |
| 341 | `0x55a21c` | **CAST** | `(unique, 0x10000635, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 342 | `0x55a220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063d, 8)` | Load value from memory address |
| 343 | `0x55a220` | **CAST** | `(unique, 0x1000063d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 344 | `0x55a224` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x4048, 8), (const, 0x2b, 4)` | Unsigned (logical) right bit shift |
| 345 | `0x55a224` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 346 | `0x55a224` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 347 | `0x55a224` | **CBRANCH** | `` | `(ram, 0x55a234, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 348 | `0x55a228` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000645, 8)` | Load value from memory address |
| 349 | `0x55a228` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x55a228` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x55a228` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x55a228` | **CAST** | `(unique, 0x10000645, 8)` | `(unique, 0x1000050d, 8)` | Type cast without changing bit representation |
| 353 | `0x55a22c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 354 | `0x55a230` | **CBRANCH** | `` | `(ram, 0x55a19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 355 | `0x55a234` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 356 | `0x55a234` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 357 | `0x55a234` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 358 | `0x55a234` | **CBRANCH** | `` | `(ram, 0x55a248, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 359 | `0x55a234` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 360 | `0x55a238` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x55a238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x55a23c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 363 | `0x55a23c` | **CBRANCH** | `` | `(ram, 0x55a248, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 364 | `0x55a240` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 365 | `0x55a244` | **CBRANCH** | `` | `(ram, 0x559f50, 1), (unique, 0x100005d4, 1)` | Conditional branch based on boolean condition |
| 366 | `0x55a244` | **BOOL_NEGATE** | `(unique, 0x100005d4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 367 | `0x55a24c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 368 | `0x55a28c` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 369 | `0x55a290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000067e, 8)` | Store value to memory address |
| 370 | `0x55a290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x55a290` | **CAST** | `(unique, 0x1000067e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 1011 | 1012 | 1 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 855 | 856 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 981 | 986 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1029 | 4371 | 3342 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1051 | 1056 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 873 | 4368 | 3495 |
| bVar3 | (register, 0x4000, 1) | ? | — | 895 | 900 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 950 | 4379 | 3429 |
| bVar3 | (register, 0x4000, 1) | ? | — | 403 | 408 | 5 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 23 | 3756 | 3733 |
| this_00 | (register, 0x4000, 8) | ? | — | 380 | 4402 | 4022 |
| uVar4 | (register, 0x4000, 4) | ? | — | 234 | 249 | 15 |
| pEventDamage | (register, 0x4008, 8) | ? | — | 4228 | 4228 | 0 |
| puVar10 | (register, 0x4040, 8) | ? | — | 192 | 2591 | 2399 |
| puVar10 | (register, 0x4040, 8) | ? | — | 187 | 2591 | 2404 |
| puVar10 | (register, 0x4040, 8) | ? | — | 431 | 2591 | 2160 |
| puVar10 | (register, 0x4040, 8) | ? | — | 1100 | 2594 | 1494 |
| puVar10 | (register, 0x4040, 8) | ? | — | 1093 | 2594 | 1501 |
| puVar10 | (register, 0x4040, 8) | ? | — | 1119 | 2594 | 1475 |
| iVar9 | (register, 0x4040, 4) | ? | — | 53 | 3756 | 3703 |
| iVar9 | (register, 0x4048, 4) | ? | — | 1105 | 3791 | 2686 |
| iVar9 | (register, 0x4048, 4) | ? | — | 3791 | 3792 | 1 |
| iVar9 | (register, 0x4048, 4) | ? | — | 3790 | 3791 | 1 |
| pInflictor | (register, 0x4010, 8) | ? | — | 362 | 4401 | 4039 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 224 | 225 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 343 | 4400 | 4057 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 170 | 4413 | 4243 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 411 | 2930 | 2519 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 205 | 2931 | 2726 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 231 | 2931 | 2700 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1085 | 4417 | 3332 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1111 | 4418 | 3307 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1126 | 4421 | 3295 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 2933 | 4422 | 1489 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 2930 | 4255 | 1325 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 2931 | 4416 | 1485 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 2932 | 4251 | 1319 |
| this | (register, 0x4000, 8) | ? | — | 4230 | 4285 | 55 |
| this_02 | (register, 0x4000, 8) | ? | — | 1061 | 4392 | 3331 |
| this_01 | (register, 0x4000, 8) | ? | — | 1075 | 4386 | 3311 |
| this_03 | (register, 0x4000, 8) | ? | — | 521 | 4406 | 3885 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 459 | 4405 | 3946 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 610 | 4411 | 3801 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 691 | 2938 | 2247 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 760 | 4408 | 3648 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 2938 | 4412 | 1474 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3870 | 4381 | 511 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 3870 | 3870 | 0 |
| nLengthOfDuck | (unique, 0x22f00, 2) | ? | — | 271 | 4218 | 3947 |
| nLengthOfDuck | (register, 0x4010, 2) | ? | — | 217 | 4218 | 4001 |
| nLengthOfDuck | (register, 0x4010, 2) | ? | — | 4216 | 4218 | 2 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 902 | 4284 | 3382 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 2162 | 4273 | 2111 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 397 | 4253 | 3856 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 433 | 2162 | 1729 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 992 | 4319 | 3327 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 836 | 4300 | 3464 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEventDamage | CEventDamage * | 1 |
| pInflictor | CEntity * | 1 |
| this | CEventHandler * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar10 | (register, 0x4040, 8) | 0x559f84 | PTRADD@0x559f84 |
| puVar10 | (register, 0x4040, 8) | 0x559f2c | PTRADD@0x559f2c |
| iVar9 | (register, 0x4048, 4) | 0x559f2c | STORE@0x559f30 |
| pCVar5 | (register, 0x40a0, 8) | 0x55a000 | CAST@0x55a000 |
| pCVar5 | (register, 0x40a0, 8) | 0x559f84 | PTRSUB@0x559f88, MULTIEQUAL@0x55a000 |
| pCVar5 | (register, 0x40a0, 8) | 0x559ff0 | CAST@0x559ffc, MULTIEQUAL@0x55a000 |
| pCVar5 | (register, 0x40a0, 8) | 0x559f2c | PTRSUB@0x559f30, PTRSUB@0x559f34, MULTIEQUAL@0x55a000 |
| pCVar7 | (register, 0x40a8, 8) | 0x55a0dc | CAST@0x55a0dc |
| nLengthOfDuck | (register, 0x4010, 2) | 0x559ff0 | CALL@0x559ffc |
| pCVar8 | (register, 0x4008, 8) | 0x55a188 | PTRSUB@0x55a188 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 192

## Decompiler AST

Nodes: 817 | Edges: 816

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x559c90 | — |
| block_1 | BlockNode | B1 | 0x559cf8 | — |
| block_2 | BlockNode | B2 | 0x559d70 | — |
| block_3 | BlockNode | B3 | 0x559eb0 | — |
| block_4 | BlockNode | B4 | 0x55a004 | — |
| block_5 | BlockNode | B5 | 0x559eb8 | — |
| block_6 | BlockNode | B6 | 0x55a004 | — |
| block_7 | BlockNode | B7 | 0x559ec0 | — |
| block_8 | BlockNode | B8 | 0x559ecc | — |
| block_9 | BlockNode | B9 | 0x55a12c | — |
| block_10 | BlockNode | B10 | 0x55a13c | — |
| block_11 | BlockNode | B11 | 0x55a154 | — |
| block_12 | BlockNode | B12 | 0x55a004 | — |
| block_13 | BlockNode | B13 | 0x559d78 | — |
| block_14 | BlockNode | B14 | 0x559d80 | — |
| block_15 | BlockNode | B15 | 0x55a004 | — |
| block_16 | BlockNode | B16 | 0x559d88 | — |
| block_17 | BlockNode | B17 | 0x559d98 | — |
| block_18 | BlockNode | B18 | 0x559db0 | — |
| block_19 | BlockNode | B19 | 0x55a210 | — |
| block_20 | BlockNode | B20 | 0x55a228 | — |
| block_21 | BlockNode | B21 | 0x55a234 | — |
| block_22 | BlockNode | B22 | 0x55a238 | — |
| block_23 | BlockNode | B23 | 0x55a240 | — |
| block_24 | BlockNode | B24 | 0x559d00 | — |
| block_25 | BlockNode | B25 | 0x559d08 | — |
| block_26 | BlockNode | B26 | 0x559d10 | — |
| block_27 | BlockNode | B27 | 0x55a004 | — |
| block_28 | BlockNode | B28 | 0x559d18 | — |
| block_29 | BlockNode | B29 | 0x559d24 | — |
| block_30 | BlockNode | B30 | 0x559d2c | — |
| block_31 | BlockNode | B31 | 0x559dc0 | — |
| block_32 | BlockNode | B32 | 0x559f3c | — |
| block_33 | BlockNode | B33 | 0x559f48 | — |
| block_34 | BlockNode | B34 | 0x559f50 | — |
| block_35 | BlockNode | B35 | 0x55a184 | — |
| block_36 | BlockNode | B36 | 0x55a188 | — |
| block_37 | BlockNode | B37 | 0x55a190 | — |
| block_38 | BlockNode | B38 | 0x55a004 | — |
| block_39 | BlockNode | B39 | 0x55a004 | — |
| block_40 | BlockNode | B40 | 0x559e3c | — |
| block_41 | BlockNode | B41 | 0x55a018 | — |
| block_42 | BlockNode | B42 | 0x55a024 | — |
| block_43 | BlockNode | B43 | 0x559e44 | — |
| block_44 | BlockNode | B44 | 0x55a004 | — |
| block_45 | BlockNode | B45 | 0x559e4c | — |
| block_46 | BlockNode | B46 | 0x559e58 | — |
| block_47 | BlockNode | B47 | 0x559e64 | — |
| block_48 | BlockNode | B48 | 0x55a070 | — |
| block_49 | BlockNode | B49 | 0x55a0dc | — |
| block_50 | BlockNode | B50 | 0x559cb8 | — |
| block_51 | BlockNode | B51 | 0x559df0 | — |
| block_52 | BlockNode | B52 | 0x559f90 | — |
| block_53 | BlockNode | B53 | 0x55a004 | — |
| block_54 | BlockNode | B54 | 0x559fa4 | — |
| block_55 | BlockNode | B55 | 0x559df8 | — |
| block_56 | BlockNode | B56 | 0x559e00 | — |
| block_57 | BlockNode | B57 | 0x55a004 | — |
| block_58 | BlockNode | B58 | 0x559e08 | — |
| block_59 | BlockNode | B59 | 0x559f84 | — |
| block_60 | BlockNode | B60 | 0x559fe0 | — |
| block_61 | BlockNode | B61 | 0x559ff0 | — |
| block_62 | BlockNode | B62 | 0x559cc0 | — |
| block_63 | BlockNode | B63 | 0x559ed8 | — |
| block_64 | BlockNode | B64 | 0x55a004 | — |
| block_65 | BlockNode | B65 | 0x559f0c | — |
| block_66 | BlockNode | B66 | 0x559ee8 | — |
| block_67 | BlockNode | B67 | 0x559f2c | — |
| block_68 | BlockNode | B68 | 0x559ce0 | — |
| block_69 | BlockNode | B69 | 0x55a000 | — |
| block_70 | BlockNode | B70 | 0x55a004 | — |
| block_71 | BlockNode | B71 | 0x559ee0 | — |
| stmt_0 | StmtNode | assignment | 0x559c90 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x559ca4 | 1 |
| expr_3 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100005d5, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x559ca4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x559ca4 | 3 |
| expr_7 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x559ca4 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003dd, 8), (const, 0xe, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x559ca4 | 5 |
| expr_11 | ExprNode | (unique, 0x100005d5, 8) (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x559cb4 | 6 |
| expr_13 | ExprNode | (unique, 0x2800, 1) (const, 0x2d5, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x559cb4 | 7 |
| expr_15 | ExprNode | None (ram, 0x559cf8, 1), (unique, 0x2800, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x559cb4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x559cbc | 9 |
| expr_19 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x19f, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x559cbc | 10 |
| expr_21 | ExprNode | None (ram, 0x559df0, 1), (unique, 0x2800, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x559cdc | 11 |
| expr_23 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | call | 0x559ce4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | call | 0x559cf0 | 13 |
| expr_27 | ExprNode | None (ram, 0x325490, 8), (unique, 0x100006e8, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x559cf0 | 14 |
| expr_29 | ExprNode | (unique, 0x100006e8, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x559cf4 | 15 |
| expr_31 | ExprNode | None (ram, 0x55a000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x559cfc | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x39f, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x559cfc | 17 |
| expr_35 | ExprNode | None (ram, 0x559d70, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x559d04 | 18 |
| expr_37 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x38d, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x559d04 | 19 |
| expr_39 | ExprNode | None (ram, 0x559e3c, 1), (unique, 0x2800, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x559d08 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x2d6, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x559d0c | 21 |
| expr_43 | ExprNode | None (ram, 0x559f3c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x559d10 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x2d9, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x559d14 | 23 |
| expr_47 | ExprNode | None (ram, 0x55a004, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x559d18 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x559d18 | 25 |
| expr_51 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x559d1c | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x559d1c | 27 |
| expr_55 | ExprNode | (unique, 0x100003ed, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x559d1c | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ed, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x559d20 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001e1, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x559d20 | 30 |
| expr_61 | ExprNode | None (ram, 0x559dc0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x559d20 | 31 |
| expr_63 | ExprNode | (unique, 0x100001e1, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | load | 0x559d24 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x559d24 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x559d28 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x559d28 | 35 |
| expr_71 | ExprNode | None (ram, 0x559dc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x559d30 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_74 | StmtNode | load | 0x559d34 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x559d34 | 38 |
| expr_77 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x559d44 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x559d44 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_82 | StmtNode | call | 0x559d54 | 41 |
| expr_83 | ExprNode | None (ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_84 | StmtNode | store | 0x559d64 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057d, 8), (unique, 0x1000064d, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x559d64 | 43 |
| expr_87 | ExprNode | (unique, 0x100001fa, 8) (const, 0x0, 8), (const, 0x92ece8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x559d64 | 44 |
| expr_89 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x559d64 | 45 |
| expr_91 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x559d64 | 46 |
| expr_93 | ExprNode | (unique, 0x10000525, 8) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x559d64 | 47 |
| expr_95 | ExprNode | (unique, 0x1000057d, 8) (unique, 0x10000525, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x559d64 | 48 |
| expr_97 | ExprNode | (unique, 0x1000064d, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_98 | StmtNode | store | 0x559d68 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000655, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x559d68 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x559d68 | 51 |
| expr_103 | ExprNode | (unique, 0x10000655, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x559d74 | 52 |
| expr_105 | ExprNode | (unique, 0x2800, 1) (const, 0x403, 4), (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x559d74 | 53 |
| expr_107 | ExprNode | None (ram, 0x559eb0, 1), (unique, 0x2800, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x559d78 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x39f, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x559d7c | 55 |
| expr_111 | ExprNode | None (ram, 0x55a070, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x559d80 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x3e8, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x559d84 | 57 |
| expr_115 | ExprNode | None (ram, 0x55a004, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x559d88 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x559d88 | 59 |
| expr_119 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x559d8c | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x559d8c | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x559d90 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x559d94 | 63 |
| expr_127 | ExprNode | None (ram, 0x559dc0, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x559d98 | 64 |
| expr_129 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x559d98 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x559d98 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_134 | StmtNode | load | 0x559d9c | 67 |
| expr_135 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x559d9c | 68 |
| expr_137 | ExprNode | (register, 0x40a8, 8) (unique, 0x4b100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x559d9c | 69 |
| expr_139 | ExprNode | (unique, 0x10000242, 8) (register, 0x4010, 8), (const, 0x17, 8), (const, 0x60... | — | — |
| stmt_140 | StmtNode | assignment | 0x559d9c | 70 |
| expr_141 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x38, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x559d9c | 71 |
| expr_143 | ExprNode | (unique, 0x10000625, 8) (unique, 0x1000061d, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x559d9c | 72 |
| expr_145 | ExprNode | (unique, 0x1000061d, 8) (unique, 0x1000024a, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x559d9c | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000625, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x559da4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000435, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x559da4 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000435, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_152 | StmtNode | call | 0x559da8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x559dac | 77 |
| expr_155 | ExprNode | None (ram, 0x559dc0, 1), (unique, 0x100005c9, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x559dac | 78 |
| expr_157 | ExprNode | (unique, 0x100005c9, 1) (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x559db4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4010, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_160 | StmtNode | assignment | 0x559db4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x559db4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000445, 8) (unique, 0x10000272, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x559db4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x10000445, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x559db4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000535, 8) (unique, 0x1000044d, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x559db4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000585, 8) (unique, 0x10000535, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x559db4 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000585, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x559db8 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x1000062d, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x559db8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000062d, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x559dbc | 88 |
| expr_177 | ExprNode | None (ram, 0x55a210, 1), (register, 0x4000, 1) | — | — |
| stmt_178 | StmtNode | call | 0x559dc4 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_180 | StmtNode | call | 0x559de4 | 90 |
| expr_181 | ExprNode | None (ram, 0x328040, 8), (register, 0x4000, 8), (unique, 0x1000065d, 8), (con... | — | — |
| stmt_182 | StmtNode | assignment | 0x559de4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000065d, 8) (register, 0x4010, 8) | — | — |
| stmt_184 | StmtNode | store | 0x559de8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000665, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x559de8 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x559de8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000665, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x559df0 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x19f, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x559df4 | 96 |
| expr_193 | ExprNode | None (ram, 0x559f90, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x559df8 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1ab, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x559dfc | 98 |
| expr_197 | ExprNode | None (ram, 0x559fe0, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x559e00 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x201, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x559e04 | 100 |
| expr_201 | ExprNode | None (ram, 0x55a004, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | call | 0x559e0c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x559e24 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x559e24 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x559e24 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x559e28 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | call | 0x559e2c | 106 |
| expr_213 | ExprNode | None (ram, 0x328330, 8), (unique, 0x100006a8, 8), (const, 0x0, 8), (const, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x559e2c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x559e2c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x559e2c | 109 |
| expr_219 | ExprNode | (unique, 0x100006a8, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x559e2c | 110 |
| expr_221 | ExprNode | (unique, 0x100006b0, 8) (register, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x559e34 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x937f38, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x559e38 | 112 |
| expr_225 | ExprNode | None (ram, 0x559f84, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x559e3c | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x38d, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x559e40 | 114 |
| expr_229 | ExprNode | None (ram, 0x55a018, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x559e44 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x38f, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x559e48 | 116 |
| expr_233 | ExprNode | None (ram, 0x55a004, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | load | 0x559e4c | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028a, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x559e4c | 118 |
| expr_237 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | load | 0x559e50 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x559e50 | 120 |
| expr_241 | ExprNode | (unique, 0x1000045d, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x559e50 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000045d, 8), (const, 0xd, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x559e54 | 122 |
| expr_245 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001e3, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x559e54 | 123 |
| expr_247 | ExprNode | None (ram, 0x559e64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x559e54 | 124 |
| expr_249 | ExprNode | (unique, 0x100001e2, 1) (unique, 0x1000068f, 1), (const, 0x3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x559e54 | 125 |
| expr_251 | ExprNode | (unique, 0x100001e3, 1) (unique, 0x100001e2, 1), (const, 0x1, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x559e54 | 126 |
| expr_253 | ExprNode | (unique, 0x1000068f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_254 | StmtNode | load | 0x559e58 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000690, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x559e58 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x559e58 | 129 |
| expr_259 | ExprNode | (unique, 0x1000029a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x559e58 | 130 |
| expr_261 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x559e58 | 131 |
| expr_263 | ExprNode | (unique, 0x10000690, 8) (unique, 0x1000046d, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x559e5c | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x559e60 | 133 |
| expr_267 | ExprNode | None (ram, 0x55a070, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | call | 0x559e68 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_270 | StmtNode | call | 0x559ea8 | 135 |
| expr_271 | ExprNode | None (ram, 0x330600, 8), (unique, 0x10000698, 8), (register, 0x4010, 8), (con... | — | — |
| stmt_272 | StmtNode | assignment | 0x559ea8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000698, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x559eac | 137 |
| expr_275 | ExprNode | None (ram, 0x55a0dc, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x559eb0 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x404, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x559eb4 | 139 |
| expr_279 | ExprNode | None (ram, 0x55a110, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x559eb8 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x451, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x559ebc | 141 |
| expr_283 | ExprNode | None (ram, 0x55a004, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | call | 0x559ec4 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x100005ed, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x559ec4 | 143 |
| expr_287 | ExprNode | (unique, 0x100005ed, 8) (register, 0x4010, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x559ec8 | 144 |
| expr_289 | ExprNode | None (ram, 0x55a12c, 1), (register, 0x4000, 1) | — | — |
| stmt_290 | StmtNode | store | 0x559ed0 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x559ed0 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x559ed8 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xc8, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x559edc | 148 |
| expr_297 | ExprNode | None (ram, 0x55a004, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | store | 0x559ee0 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x559ee0 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_302 | StmtNode | call | 0x559eec | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_304 | StmtNode | call | 0x559ef8 | 152 |
| expr_305 | ExprNode | None (ram, 0x32d4a0, 8), (unique, 0x100006d0, 8), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x559ef8 | 153 |
| expr_307 | ExprNode | (unique, 0x100006d0, 8) (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x559f00 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92ebe8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x559f04 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x559f08 | 156 |
| expr_313 | ExprNode | None (ram, 0x559f2c, 1) | — | — |
| stmt_314 | StmtNode | call | 0x559f10 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | call | 0x559f1c | 158 |
| expr_317 | ExprNode | None (ram, 0x32d4a0, 8), (unique, 0x100006c8, 8), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x559f1c | 159 |
| expr_319 | ExprNode | (unique, 0x100006c8, 8) (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x559f24 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92ec60, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x559f28 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 4) (const, 0x7, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x559f2c | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x559f2c | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x559f2c | 164 |
| expr_329 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x559f2c | 165 |
| expr_331 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_332 | StmtNode | store | 0x559f30 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d8, 8), (register, 0x4048, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x559f30 | 167 |
| expr_335 | ExprNode | (unique, 0x100002b2, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x559f30 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b2, 8), (const, 0x18, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x559f30 | 169 |
| expr_339 | ExprNode | (unique, 0x100006d8, 8) (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | store | 0x559f34 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000595, 8), (unique, 0x100006e0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x559f34 | 171 |
| expr_343 | ExprNode | (unique, 0x100002c2, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x559f34 | 172 |
| expr_345 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x559f34 | 173 |
| expr_347 | ExprNode | (unique, 0x1000054d, 8) (unique, 0x1000047d, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x559f34 | 174 |
| expr_349 | ExprNode | (unique, 0x10000595, 8) (unique, 0x1000054d, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x559f34 | 175 |
| expr_351 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x559f38 | 176 |
| expr_353 | ExprNode | None (ram, 0x55a000, 1) | — | — |
| stmt_354 | StmtNode | load | 0x559f3c | 177 |
| expr_355 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100002ca, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x559f3c | 178 |
| expr_357 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | load | 0x559f40 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x559f40 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x559f44 | 181 |
| expr_363 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x559f44 | 182 |
| expr_365 | ExprNode | None (ram, 0x55a188, 1), (unique, 0x31600, 1) | — | — |
| stmt_366 | StmtNode | call | 0x559f48 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_368 | StmtNode | branch | 0x559f4c | 184 |
| expr_369 | ExprNode | None (ram, 0x55a184, 1), (register, 0x4000, 1) | — | — |
| stmt_370 | StmtNode | call | 0x559f54 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_372 | StmtNode | load | 0x559f58 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002da, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x559f58 | 187 |
| expr_375 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | load | 0x559f68 | 188 |
| expr_377 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x559f68 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_380 | StmtNode | call | 0x559f78 | 190 |
| expr_381 | ExprNode | None (ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_382 | StmtNode | assignment | 0x559f80 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92eb58, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x559f84 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x559f84 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x559f84 | 194 |
| expr_389 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | store | 0x559f88 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059d, 8), (unique, 0x100006b8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x559f88 | 196 |
| expr_393 | ExprNode | (unique, 0x100002e2, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x559f88 | 197 |
| expr_395 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x559f88 | 198 |
| expr_397 | ExprNode | (unique, 0x10000555, 8) (unique, 0x1000048d, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x559f88 | 199 |
| expr_399 | ExprNode | (unique, 0x1000059d, 8) (unique, 0x10000555, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x559f88 | 200 |
| expr_401 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x559f8c | 201 |
| expr_403 | ExprNode | None (ram, 0x55a000, 1) | — | — |
| stmt_404 | StmtNode | load | 0x559f90 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ea, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x559f90 | 203 |
| expr_407 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | load | 0x559f98 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x559f98 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_412 | StmtNode | call | 0x559f9c | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x559fa0 | 207 |
| expr_415 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x559fa0 | 208 |
| expr_417 | ExprNode | None (ram, 0x55a004, 1), (unique, 0x31400, 1) | — | — |
| stmt_418 | StmtNode | call | 0x559fa8 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_420 | StmtNode | call | 0x559fb0 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x559fc4 | 211 |
| expr_423 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x559fc8 | 212 |
| expr_425 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x559fcc | 213 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x559c90 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x559ca4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100005d5, 8) | exact |
| 2 | 0x559ca4 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x559ca4 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x559ca4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003dd, 8), (const, 0xe, 8) | inferred |
| 5 | 0x559ca4 | (unique, 0x100005d5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005d5, 8) | (unique, 0xbe00, 8) | inferred |
| 6 | 0x559cb4 | (unique, 0x2800, 1) = int_sless((const, 0x2d5, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0x2d5, 2), (unique, 0x4bb00, 2) | inferred |
| 7 | 0x559cb4 | if ((unique, 0x2800, 1)) goto (ram, 0x559cf8, 1) |  | (ram, 0x559cf8, 1), (unique, 0x2800, 1) | inferred |
| 8 | 0x559cb4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 9 | 0x559cbc | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x19f, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x19f, 4) | inferred |
| 10 | 0x559cbc | if ((unique, 0x2800, 1)) goto (ram, 0x559df0, 1) |  | (ram, 0x559df0, 1), (unique, 0x2800, 1) | inferred |
| 11 | 0x559cdc | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 12 | 0x559ce4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 13 | 0x559cf0 | (ram, 0x325490, 8)((unique, 0x100006e8, 8), (const, 0x0, 1)) |  | (ram, 0x325490, 8), (unique, 0x100006e8, 8), (const, 0x0, 1) | inferred |
| 14 | 0x559cf0 | (unique, 0x100006e8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006e8, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x559cf4 | branch((ram, 0x55a000, 1)) |  | (ram, 0x55a000, 1) | inferred |
| 16 | 0x559cfc | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x39f, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x39f, 4) | inferred |
| 17 | 0x559cfc | if ((unique, 0x2800, 1)) goto (ram, 0x559d70, 1) |  | (ram, 0x559d70, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x559d04 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x38d, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x38d, 4) | inferred |
| 19 | 0x559d04 | if ((unique, 0x2800, 1)) goto (ram, 0x559e3c, 1) |  | (ram, 0x559e3c, 1), (unique, 0x2800, 1) | inferred |
| 20 | 0x559d08 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x2d6, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2d6, 4) | inferred |
| 21 | 0x559d0c | if ((register, 0x108, 1)) goto (ram, 0x559f3c, 1) |  | (ram, 0x559f3c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x559d10 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x2d9, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2d9, 4) | inferred |
| 23 | 0x559d14 | if ((register, 0x108, 1)) goto (ram, 0x55a004, 1) |  | (ram, 0x55a004, 1), (register, 0x108, 1) | inferred |
| 24 | 0x559d18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 25 | 0x559d18 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x559d1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x559d1c | (unique, 0x100003ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100003ed, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 28 | 0x559d1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ed, 8), (const, 0x1, 8) | inferred |
| 29 | 0x559d20 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001e1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001e1, 1), (const, 0x0, 1) | inferred |
| 30 | 0x559d20 | if ((unique, 0x30c00, 1)) goto (ram, 0x559dc0, 1) |  | (ram, 0x559dc0, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x559d20 | (unique, 0x100001e1, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001e1, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 32 | 0x559d24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x559d24 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 34 | 0x559d28 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x559d28 | if ((unique, 0x31600, 1)) goto (ram, 0x559dc0, 1) |  | (ram, 0x559dc0, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x559d30 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 37 | 0x559d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 38 | 0x559d34 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x559d44 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x559d44 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 41 | 0x559d54 | (ram, 0x32e8d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x36, 4), (const, 0x3, 4), (const, 0x42200000, 4)) |  | (ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 42 | 0x559d64 | *((unique, 0x1000057d, 8)) = (unique, 0x1000064d, 8) |  | (const, 0x1b1, 4), (unique, 0x1000057d, 8), (unique, 0x1000064d, 8) | exact |
| 43 | 0x559d64 | (unique, 0x100001fa, 8) = ptrsub((const, 0x0, 8), (const, 0x92ece8, 8)) | (unique, 0x100001fa, 8) | (const, 0x0, 8), (const, 0x92ece8, 8) | inferred |
| 44 | 0x559d64 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x559d64 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 46 | 0x559d64 | (unique, 0x10000525, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x10000525, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 47 | 0x559d64 | (unique, 0x1000057d, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (unique, 0x10000525, 8), (const, 0x0, 8) | inferred |
| 48 | 0x559d64 | (unique, 0x1000064d, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0x1000064d, 8) | (unique, 0x100001fa, 8) | inferred |
| 49 | 0x559d68 | *((unique, 0xc200, 8)) = (unique, 0x10000655, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000655, 8) | exact |
| 50 | 0x559d68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 51 | 0x559d68 | (unique, 0x10000655, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000655, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x559d74 | (unique, 0x2800, 1) = int_sless((const, 0x403, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x403, 4), (register, 0x4040, 4) | inferred |
| 53 | 0x559d74 | if ((unique, 0x2800, 1)) goto (ram, 0x559eb0, 1) |  | (ram, 0x559eb0, 1), (unique, 0x2800, 1) | inferred |
| 54 | 0x559d78 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x39f, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x39f, 4) | inferred |
| 55 | 0x559d7c | if ((register, 0x108, 1)) goto (ram, 0x55a070, 1) |  | (ram, 0x55a070, 1), (register, 0x108, 1) | inferred |
| 56 | 0x559d80 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x3e8, 4) | inferred |
| 57 | 0x559d84 | if ((register, 0x108, 1)) goto (ram, 0x55a004, 1) |  | (ram, 0x55a004, 1), (register, 0x108, 1) | inferred |
| 58 | 0x559d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 59 | 0x559d88 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x559d8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x559d8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 62 | 0x559d90 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 63 | 0x559d94 | if ((register, 0x108, 1)) goto (ram, 0x559dc0, 1) |  | (ram, 0x559dc0, 1), (register, 0x108, 1) | inferred |
| 64 | 0x559d98 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x559d98 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 66 | 0x559d98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 67 | 0x559d9c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x559d9c | (register, 0x40a8, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a8, 8) | (unique, 0x4b100, 1) | inferred |
| 69 | 0x559d9c | (unique, 0x10000242, 8) = ptradd((register, 0x4010, 8), (const, 0x17, 8), (const, 0x60, 8)) | (unique, 0x10000242, 8) | (register, 0x4010, 8), (const, 0x17, 8), (const, 0x60, 8) | inferred |
| 70 | 0x559d9c | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x38, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x38, 8) | inferred |
| 71 | 0x559d9c | (unique, 0x10000625, 8) = (unique, 0x1000061d, 8) + (const, 0x4, 8) | (unique, 0x10000625, 8) | (unique, 0x1000061d, 8), (const, 0x4, 8) | exact |
| 72 | 0x559d9c | (unique, 0x1000061d, 8) = cast((unique, 0x1000024a, 8)) | (unique, 0x1000061d, 8) | (unique, 0x1000024a, 8) | inferred |
| 73 | 0x559d9c | (unique, 0xbc00, 8) = cast((unique, 0x10000625, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000625, 8) | inferred |
| 74 | 0x559da4 | (unique, 0x10000435, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x10000435, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 75 | 0x559da4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000435, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000435, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 76 | 0x559da8 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x559dac | if ((unique, 0x100005c9, 1)) goto (ram, 0x559dc0, 1) |  | (ram, 0x559dc0, 1), (unique, 0x100005c9, 1) | inferred |
| 78 | 0x559dac | (unique, 0x100005c9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100005c9, 1) | (register, 0x4000, 1) | inferred |
| 79 | 0x559db4 | (unique, 0x1000026a, 8) = ptradd((register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x1000026a, 8) | (register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 80 | 0x559db4 | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 81 | 0x559db4 | (unique, 0x10000445, 8) = ptradd((unique, 0x10000272, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000445, 8) | (unique, 0x10000272, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 82 | 0x559db4 | (unique, 0x1000044d, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x8, 8)) | (unique, 0x1000044d, 8) | (unique, 0x10000445, 8), (const, 0x8, 8) | inferred |
| 83 | 0x559db4 | (unique, 0x10000535, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (unique, 0x1000044d, 8), (const, 0x0, 8) | inferred |
| 84 | 0x559db4 | (unique, 0x10000585, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (unique, 0x10000535, 8), (const, 0x0, 8) | inferred |
| 85 | 0x559db4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000585, 8), (const, 0x8, 8) | inferred |
| 86 | 0x559db8 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x1000062d, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x1000062d, 8) | inferred |
| 87 | 0x559db8 | (unique, 0x1000062d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000062d, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x559dbc | if ((register, 0x4000, 1)) goto (ram, 0x55a210, 1) |  | (ram, 0x55a210, 1), (register, 0x4000, 1) | inferred |
| 89 | 0x559dc4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 90 | 0x559de4 | (ram, 0x328040, 8)((register, 0x4000, 8), (unique, 0x1000065d, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (unique, 0x1000065d, 8),... | inferred |
| 91 | 0x559de4 | (unique, 0x1000065d, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000065d, 8) | (register, 0x4010, 8) | inferred |
| 92 | 0x559de8 | *((unique, 0xc200, 8)) = (unique, 0x10000665, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000665, 8) | exact |
| 93 | 0x559de8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 94 | 0x559de8 | (unique, 0x10000665, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000665, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x559df0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x19f, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x19f, 4) | inferred |
| 96 | 0x559df4 | if ((register, 0x108, 1)) goto (ram, 0x559f90, 1) |  | (ram, 0x559f90, 1), (register, 0x108, 1) | inferred |
| 97 | 0x559df8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1ab, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1ab, 4) | inferred |
| 98 | 0x559dfc | if ((register, 0x108, 1)) goto (ram, 0x559fe0, 1) |  | (ram, 0x559fe0, 1), (register, 0x108, 1) | inferred |
| 99 | 0x559e00 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x201, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x201, 4) | inferred |
| 100 | 0x559e04 | if ((register, 0x108, 1)) goto (ram, 0x55a004, 1) |  | (ram, 0x55a004, 1), (register, 0x108, 1) | inferred |
| 101 | 0x559e0c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 102 | 0x559e24 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 103 | 0x559e24 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x559e24 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x559e28 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x559e2c | (ram, 0x328330, 8)((unique, 0x100006a8, 8), (const, 0x0, 8), (const, 0x0, 4), (unique, 0x100006b0, 8), (const, 0x1, 1)) |  | (ram, 0x328330, 8), (unique, 0x100006a8, 8), (const, 0x0, 8), (cons... | inferred |
| 107 | 0x559e2c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4) | inferred |
| 108 | 0x559e2c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | inferred |
| 109 | 0x559e2c | (unique, 0x100006a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006a8, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x559e2c | (unique, 0x100006b0, 8) = cast((register, 0x8, 8)) | (unique, 0x100006b0, 8) | (register, 0x8, 8) | inferred |
| 111 | 0x559e34 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x937f38, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x937f38, 8) | inferred |
| 112 | 0x559e38 | branch((ram, 0x559f84, 1)) |  | (ram, 0x559f84, 1) | inferred |
| 113 | 0x559e3c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x38d, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x38d, 4) | inferred |
| 114 | 0x559e40 | if ((register, 0x108, 1)) goto (ram, 0x55a018, 1) |  | (ram, 0x55a018, 1), (register, 0x108, 1) | inferred |
| 115 | 0x559e44 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x38f, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x38f, 4) | inferred |
| 116 | 0x559e48 | if ((register, 0x108, 1)) goto (ram, 0x55a004, 1) |  | (ram, 0x55a004, 1), (register, 0x108, 1) | inferred |
| 117 | 0x559e4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028a, 8) | exact |
| 118 | 0x559e4c | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x559e50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x559e50 | (unique, 0x1000045d, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000045d, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 121 | 0x559e50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000045d, 8), (const, 0xd, 8) | inferred |
| 122 | 0x559e54 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001e3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001e3, 1), (const, 0x0, 1) | inferred |
| 123 | 0x559e54 | if ((unique, 0x30c00, 1)) goto (ram, 0x559e64, 1) |  | (ram, 0x559e64, 1), (unique, 0x30c00, 1) | inferred |
| 124 | 0x559e54 | (unique, 0x100001e2, 1) = int_right((unique, 0x1000068f, 1), (const, 0x3, 4)) | (unique, 0x100001e2, 1) | (unique, 0x1000068f, 1), (const, 0x3, 4) | inferred |
| 125 | 0x559e54 | (unique, 0x100001e3, 1) = int_and((unique, 0x100001e2, 1), (const, 0x1, 1)) | (unique, 0x100001e3, 1) | (unique, 0x100001e2, 1), (const, 0x1, 1) | inferred |
| 126 | 0x559e54 | (unique, 0x1000068f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000068f, 1) | (unique, 0x4a100, 1) | inferred |
| 127 | 0x559e58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000690, 8) | exact |
| 128 | 0x559e58 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 129 | 0x559e58 | (unique, 0x1000029a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x559e58 | (unique, 0x1000046d, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 131 | 0x559e58 | (unique, 0x10000690, 8) = cast((unique, 0x1000046d, 8)) | (unique, 0x10000690, 8) | (unique, 0x1000046d, 8) | inferred |
| 132 | 0x559e5c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 133 | 0x559e60 | if ((register, 0x108, 1)) goto (ram, 0x55a070, 1) |  | (ram, 0x55a070, 1), (register, 0x108, 1) | inferred |
| 134 | 0x559e68 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 135 | 0x559ea8 | (ram, 0x330600, 8)((unique, 0x10000698, 8), (register, 0x4010, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (unique, 0x10000698, 8), (register, 0x4010, 8),... | inferred |
| 136 | 0x559ea8 | (unique, 0x10000698, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000698, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 137 | 0x559eac | branch((ram, 0x55a0dc, 1)) |  | (ram, 0x55a0dc, 1) | inferred |
| 138 | 0x559eb0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x404, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x404, 4) | inferred |
| 139 | 0x559eb4 | if ((register, 0x108, 1)) goto (ram, 0x55a110, 1) |  | (ram, 0x55a110, 1), (register, 0x108, 1) | inferred |
| 140 | 0x559eb8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x451, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x451, 4) | inferred |
| 141 | 0x559ebc | if ((register, 0x108, 1)) goto (ram, 0x55a004, 1) |  | (ram, 0x55a004, 1), (register, 0x108, 1) | inferred |
| 142 | 0x559ec4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x100005ed, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x100005ed, 8) | inferred |
| 143 | 0x559ec4 | (unique, 0x100005ed, 8) = cast((register, 0x4010, 8)) | (unique, 0x100005ed, 8) | (register, 0x4010, 8) | inferred |
| 144 | 0x559ec8 | if ((register, 0x4000, 1)) goto (ram, 0x55a12c, 1) |  | (ram, 0x55a12c, 1), (register, 0x4000, 1) | inferred |
| 145 | 0x559ed0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 146 | 0x559ed0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 147 | 0x559ed8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xc8, 4) | inferred |
| 148 | 0x559edc | if ((register, 0x108, 1)) goto (ram, 0x55a004, 1) |  | (ram, 0x55a004, 1), (register, 0x108, 1) | inferred |
| 149 | 0x559ee0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 150 | 0x559ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 151 | 0x559eec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 152 | 0x559ef8 | (ram, 0x32d4a0, 8)((unique, 0x100006d0, 8), (const, 0x0, 1)) |  | (ram, 0x32d4a0, 8), (unique, 0x100006d0, 8), (const, 0x0, 1) | inferred |
| 153 | 0x559ef8 | (unique, 0x100006d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006d0, 8) | (register, 0x4000, 8) | inferred |
| 154 | 0x559f00 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92ebe8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92ebe8, 8) | inferred |
| 155 | 0x559f04 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 156 | 0x559f08 | branch((ram, 0x559f2c, 1)) |  | (ram, 0x559f2c, 1) | inferred |
| 157 | 0x559f10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 158 | 0x559f1c | (ram, 0x32d4a0, 8)((unique, 0x100006c8, 8), (const, 0x0, 1)) |  | (ram, 0x32d4a0, 8), (unique, 0x100006c8, 8), (const, 0x0, 1) | inferred |
| 159 | 0x559f1c | (unique, 0x100006c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006c8, 8) | (register, 0x4000, 8) | inferred |
| 160 | 0x559f24 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92ec60, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92ec60, 8) | inferred |
| 161 | 0x559f28 | (register, 0x4048, 4) = copy((const, 0x7, 4)) | (register, 0x4048, 4) | (const, 0x7, 4) | inferred |
| 162 | 0x559f2c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 163 | 0x559f2c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 164 | 0x559f2c | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x559f2c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 166 | 0x559f30 | *((unique, 0x100006d8, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d8, 8), (register, 0x4048, 4) | exact |
| 167 | 0x559f30 | (unique, 0x100002b2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 168 | 0x559f30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b2, 8), (const, 0x18, 8) | inferred |
| 169 | 0x559f30 | (unique, 0x100006d8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006d8, 8) | (unique, 0xc000, 8) | inferred |
| 170 | 0x559f34 | *((unique, 0x10000595, 8)) = (unique, 0x100006e0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000595, 8), (unique, 0x100006e0, 8) | exact |
| 171 | 0x559f34 | (unique, 0x100002c2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 172 | 0x559f34 | (unique, 0x1000047d, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 173 | 0x559f34 | (unique, 0x1000054d, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x0, 8)) | (unique, 0x1000054d, 8) | (unique, 0x1000047d, 8), (const, 0x0, 8) | inferred |
| 174 | 0x559f34 | (unique, 0x10000595, 8) = ptrsub((unique, 0x1000054d, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (unique, 0x1000054d, 8), (const, 0x0, 8) | inferred |
| 175 | 0x559f34 | (unique, 0x100006e0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006e0, 8) | (unique, 0x23700, 8) | inferred |
| 176 | 0x559f38 | branch((ram, 0x55a000, 1)) |  | (ram, 0x55a000, 1) | inferred |
| 177 | 0x559f3c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100002ca, 8) | exact |
| 178 | 0x559f3c | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x559f40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x559f40 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 181 | 0x559f44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x559f44 | if ((unique, 0x31600, 1)) goto (ram, 0x55a188, 1) |  | (ram, 0x55a188, 1), (unique, 0x31600, 1) | inferred |
| 183 | 0x559f48 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 184 | 0x559f4c | if ((register, 0x4000, 1)) goto (ram, 0x55a184, 1) |  | (ram, 0x55a184, 1), (register, 0x4000, 1) | inferred |
| 185 | 0x559f54 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 186 | 0x559f58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002da, 8) | exact |
| 187 | 0x559f58 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x559f68 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x559f68 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 190 | 0x559f78 | (ram, 0x32e8d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x42200000, 4)) |  | (ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 191 | 0x559f80 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92eb58, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92eb58, 8) | inferred |
| 192 | 0x559f84 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 193 | 0x559f84 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 194 | 0x559f84 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 195 | 0x559f88 | *((unique, 0x1000059d, 8)) = (unique, 0x100006b8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000059d, 8), (unique, 0x100006b8, 8) | exact |
| 196 | 0x559f88 | (unique, 0x100002e2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 197 | 0x559f88 | (unique, 0x1000048d, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 198 | 0x559f88 | (unique, 0x10000555, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (unique, 0x1000048d, 8), (const, 0x0, 8) | inferred |
| 199 | 0x559f88 | (unique, 0x1000059d, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x0, 8)) | (unique, 0x1000059d, 8) | (unique, 0x10000555, 8), (const, 0x0, 8) | inferred |
| 200 | 0x559f88 | (unique, 0x100006b8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006b8, 8) | (unique, 0x23700, 8) | inferred |
| 201 | 0x559f8c | branch((ram, 0x55a000, 1)) |  | (ram, 0x55a000, 1) | inferred |
| 202 | 0x559f90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ea, 8) | exact |
| 203 | 0x559f90 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x559f98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x559f98 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 206 | 0x559f9c | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 207 | 0x559fa0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x559fa0 | if ((unique, 0x31400, 1)) goto (ram, 0x55a004, 1) |  | (ram, 0x55a004, 1), (unique, 0x31400, 1) | inferred |
| 209 | 0x559fa8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 210 | 0x559fb0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 211 | 0x559fc4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 212 | 0x559fc8 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 213 | 0x559fcc | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 214 | 0x559fd0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 215 | 0x559fd4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 216 | 0x559fd8 | (unique, 0x22f00, 2) = (unique, 0x100001f6, 2) + (const, 0x7d0, 2) | (unique, 0x22f00, 2) | (unique, 0x100001f6, 2), (const, 0x7d0, 2) | exact |
| 217 | 0x559fd8 | (unique, 0x100001f6, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x100001f6, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 218 | 0x559fdc | branch((ram, 0x559ff0, 1)) |  | (ram, 0x559ff0, 1) | inferred |
| 219 | 0x559fe4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 220 | 0x559fec | (register, 0x4010, 2) = copy((const, 0xffff, 2)) | (register, 0x4010, 2) | (const, 0xffff, 2) | inferred |
| 221 | 0x559ff0 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x559ff0 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (unique, 0x22f00, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (unique, 0x22f00, 2) | inferred |
| 223 | 0x559ffc | (ram, 0x327410, 8)((unique, 0x100006c0, 8), (const, 0x0, 1), (register, 0x4010, 2), (const, 0xffff, 2)) |  | (ram, 0x327410, 8), (unique, 0x100006c0, 8), (const, 0x0, 1), (regi... | inferred |
| 224 | 0x559ffc | (unique, 0x100006c0, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100006c0, 8) | (register, 0x40a0, 8) | inferred |
| 225 | 0x55a000 | *((unique, 0xc200, 8)) = (unique, 0x100006f0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100006f0, 8) | exact |
| 226 | 0x55a000 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 227 | 0x55a000 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 228 | 0x55a000 | (unique, 0x100006f0, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100006f0, 8) | (register, 0x40a0, 8) | inferred |
| 229 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 230 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 231 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 232 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 233 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 234 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 235 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 236 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 237 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 238 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 239 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 240 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 241 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 242 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 243 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 244 | 0x55a014 | return  |  | (const, 0x0, 8) | inferred |
| 245 | 0x55a018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002fa, 8) | exact |
| 246 | 0x55a018 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x55a01c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 248 | 0x55a01c | (unique, 0x1000049d, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000049d, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 249 | 0x55a01c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000049d, 8), (const, 0xd, 8) | inferred |
| 250 | 0x55a020 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001e5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001e5, 1), (const, 0x0, 1) | inferred |
| 251 | 0x55a020 | if ((unique, 0x30c00, 1)) goto (ram, 0x55a070, 1) |  | (ram, 0x55a070, 1), (unique, 0x30c00, 1) | inferred |
| 252 | 0x55a020 | (unique, 0x100001e4, 1) = int_right((unique, 0x10000686, 1), (const, 0x3, 4)) | (unique, 0x100001e4, 1) | (unique, 0x10000686, 1), (const, 0x3, 4) | inferred |
| 253 | 0x55a020 | (unique, 0x100001e5, 1) = int_and((unique, 0x100001e4, 1), (const, 0x1, 1)) | (unique, 0x100001e5, 1) | (unique, 0x100001e4, 1), (const, 0x1, 1) | inferred |
| 254 | 0x55a020 | (unique, 0x10000686, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000686, 1) | (unique, 0x4a100, 1) | inferred |
| 255 | 0x55a028 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 256 | 0x55a068 | (ram, 0x3225e0, 8)((unique, 0x10000687, 8), (register, 0x4010, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x3225e0, 8), (unique, 0x10000687, 8), (register, 0x4010, 8),... | inferred |
| 257 | 0x55a068 | (unique, 0x10000687, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000687, 8) | (register, 0x4000, 8) | inferred |
| 258 | 0x55a06c | branch((ram, 0x55a0dc, 1)) |  | (ram, 0x55a0dc, 1) | inferred |
| 259 | 0x55a074 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 260 | 0x55a0d8 | (ram, 0x31a5d0, 8)((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0xfa0, 4), (const, 0xfa0, 4), (const, 0x41a00000, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31a5d0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 261 | 0x55a0dc | *((unique, 0xc200, 8)) = (unique, 0x100006a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100006a0, 8) | exact |
| 262 | 0x55a0dc | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 263 | 0x55a0dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 264 | 0x55a0dc | (unique, 0x100006a0, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100006a0, 8) | (register, 0x40a8, 8) | inferred |
| 265 | 0x55a0e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000030a, 8) | exact |
| 266 | 0x55a0e0 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x55a10c | (ram, 0x325d10, 8)((register, 0x4000, 8), (const, 0xb2, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0xb2, 2), (const... | inferred |
| 268 | 0x55a10c | return  |  | (const, 0x0, 8) | inferred |
| 269 | 0x55a114 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 270 | 0x55a120 | (ram, 0x31fd30, 8)((register, 0x4000, 8), (unique, 0x100005dd, 8)) |  | (ram, 0x31fd30, 8), (register, 0x4000, 8), (unique, 0x100005dd, 8) | inferred |
| 271 | 0x55a120 | (unique, 0x100005dd, 8) = cast((register, 0x4010, 8)) | (unique, 0x100005dd, 8) | (register, 0x4010, 8) | inferred |
| 272 | 0x55a124 | *((unique, 0xc200, 8)) = (unique, 0x100005e5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005e5, 8) | exact |
| 273 | 0x55a124 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 274 | 0x55a124 | (unique, 0x100005e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005e5, 8) | (register, 0x4000, 8) | inferred |
| 275 | 0x55a12c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000031a, 8) | exact |
| 276 | 0x55a12c | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x55a130 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 278 | 0x55a130 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 279 | 0x55a134 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 280 | 0x55a138 | if ((register, 0x108, 1)) goto (ram, 0x55a164, 1) |  | (ram, 0x55a164, 1), (register, 0x108, 1) | inferred |
| 281 | 0x55a13c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 282 | 0x55a13c | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 283 | 0x55a13c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 284 | 0x55a140 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 285 | 0x55a140 | (register, 0x40a8, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a8, 8) | (unique, 0x4b100, 1) | inferred |
| 286 | 0x55a140 | (unique, 0x10000322, 8) = ptradd((register, 0x4010, 8), (const, 0x17, 8), (const, 0x60, 8)) | (unique, 0x10000322, 8) | (register, 0x4010, 8), (const, 0x17, 8), (const, 0x60, 8) | inferred |
| 287 | 0x55a140 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x38, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000322, 8), (const, 0x38, 8) | inferred |
| 288 | 0x55a140 | (unique, 0x100005fd, 8) = (unique, 0x100005f5, 8) + (const, 0x4, 8) | (unique, 0x100005fd, 8) | (unique, 0x100005f5, 8), (const, 0x4, 8) | exact |
| 289 | 0x55a140 | (unique, 0x100005f5, 8) = cast((unique, 0x1000032a, 8)) | (unique, 0x100005f5, 8) | (unique, 0x1000032a, 8) | inferred |
| 290 | 0x55a140 | (unique, 0xbc00, 8) = cast((unique, 0x100005fd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005fd, 8) | inferred |
| 291 | 0x55a148 | (unique, 0x100004cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x100004cd, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 292 | 0x55a148 | (unique, 0x23700, 8) = ptradd((unique, 0x100004cd, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100004cd, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 293 | 0x55a14c | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 294 | 0x55a150 | if ((unique, 0x100005cc, 1)) goto (ram, 0x55a164, 1) |  | (ram, 0x55a164, 1), (unique, 0x100005cc, 1) | inferred |
| 295 | 0x55a150 | (unique, 0x100005cc, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100005cc, 1) | (register, 0x4000, 1) | inferred |
| 296 | 0x55a158 | (unique, 0x1000034a, 8) = ptradd((register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x1000034a, 8) | (register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 297 | 0x55a158 | (unique, 0x10000352, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 298 | 0x55a158 | (unique, 0x100004dd, 8) = ptradd((unique, 0x10000352, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100004dd, 8) | (unique, 0x10000352, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 299 | 0x55a158 | (unique, 0x100004e5, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x8, 8)) | (unique, 0x100004e5, 8) | (unique, 0x100004dd, 8), (const, 0x8, 8) | inferred |
| 300 | 0x55a158 | (unique, 0x1000056d, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (unique, 0x100004e5, 8), (const, 0x0, 8) | inferred |
| 301 | 0x55a158 | (unique, 0x100005a5, 8) = ptrsub((unique, 0x1000056d, 8), (const, 0x0, 8)) | (unique, 0x100005a5, 8) | (unique, 0x1000056d, 8), (const, 0x0, 8) | inferred |
| 302 | 0x55a158 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a5, 8), (const, 0x8, 8) | inferred |
| 303 | 0x55a15c | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x10000605, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x10000605, 8) | inferred |
| 304 | 0x55a15c | (unique, 0x10000605, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000605, 8) | (unique, 0x23700, 8) | inferred |
| 305 | 0x55a160 | if ((register, 0x4000, 1)) goto (ram, 0x55a248, 1) |  | (ram, 0x55a248, 1), (register, 0x4000, 1) | inferred |
| 306 | 0x55a168 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 307 | 0x55a178 | (ram, 0x31ada0, 8)((register, 0x4000, 8), (unique, 0x1000060d, 8), (const, 0x0, 1)) |  | (ram, 0x31ada0, 8), (register, 0x4000, 8), (unique, 0x1000060d, 8),... | inferred |
| 308 | 0x55a178 | (unique, 0x1000060d, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000060d, 8) | (register, 0x4010, 8) | inferred |
| 309 | 0x55a17c | *((unique, 0xc200, 8)) = (unique, 0x10000615, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000615, 8) | exact |
| 310 | 0x55a17c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 311 | 0x55a17c | (unique, 0x10000615, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000615, 8) | (register, 0x4000, 8) | inferred |
| 312 | 0x55a184 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000036a, 8) | exact |
| 313 | 0x55a184 | (unique, 0x1000036a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x55a188 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 315 | 0x55a188 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 316 | 0x55a188 | (unique, 0x10000372, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000372, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 317 | 0x55a188 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000372, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000372, 8), (const, 0xd, 8) | inferred |
| 318 | 0x55a18c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001e7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001e7, 1), (const, 0x0, 1) | inferred |
| 319 | 0x55a18c | if ((unique, 0x30c00, 1)) goto (ram, 0x55a248, 1) |  | (ram, 0x55a248, 1), (unique, 0x30c00, 1) | inferred |
| 320 | 0x55a18c | (unique, 0x100001e6, 1) = int_right((unique, 0x1000066d, 1), (const, 0x3, 4)) | (unique, 0x100001e6, 1) | (unique, 0x1000066d, 1), (const, 0x3, 4) | inferred |
| 321 | 0x55a18c | (unique, 0x100001e7, 1) = int_and((unique, 0x100001e6, 1), (const, 0x1, 1)) | (unique, 0x100001e7, 1) | (unique, 0x100001e6, 1), (const, 0x1, 1) | inferred |
| 322 | 0x55a18c | (unique, 0x1000066d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000066d, 1) | (unique, 0x4a100, 1) | inferred |
| 323 | 0x55a190 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000066e, 8) | exact |
| 324 | 0x55a190 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 325 | 0x55a190 | (unique, 0x1000038a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 326 | 0x55a190 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 327 | 0x55a190 | (unique, 0x1000066e, 8) = cast((unique, 0x100004fd, 8)) | (unique, 0x1000066e, 8) | (unique, 0x100004fd, 8) | inferred |
| 328 | 0x55a194 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 329 | 0x55a198 | if ((register, 0x108, 1)) goto (ram, 0x55a248, 1) |  | (ram, 0x55a248, 1), (register, 0x108, 1) | inferred |
| 330 | 0x55a1a0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 331 | 0x55a204 | (ram, 0x31a5d0, 8)((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0xfa0, 4), (const, 0xfa0, 4), (const, 0x41a00000, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31a5d0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 332 | 0x55a208 | *((unique, 0xc200, 8)) = (unique, 0x10000676, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000676, 8) | exact |
| 333 | 0x55a208 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 334 | 0x55a208 | (unique, 0x10000676, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000676, 8) | (register, 0x4000, 8) | inferred |
| 335 | 0x55a210 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000039a, 8) | exact |
| 336 | 0x55a210 | (unique, 0x1000039a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x55a214 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 338 | 0x55a218 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100003aa, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 339 | 0x55a218 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003aa, 8), (const, 0x8, 8) | inferred |
| 340 | 0x55a21c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000635, 8) | exact |
| 341 | 0x55a21c | (unique, 0x10000635, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000635, 8) | (unique, 0x23700, 8) | inferred |
| 342 | 0x55a220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000063d, 8) | exact |
| 343 | 0x55a220 | (unique, 0x1000063d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000063d, 8) | (unique, 0x23700, 8) | inferred |
| 344 | 0x55a224 | (unique, 0x30500, 8) = int_right((register, 0x4048, 8), (const, 0x2b, 4)) | (unique, 0x30500, 8) | (register, 0x4048, 8), (const, 0x2b, 4) | inferred |
| 345 | 0x55a224 | (unique, 0x30600, 8) = int_and((unique, 0x30500, 8), (const, 0x1, 8)) | (unique, 0x30600, 8) | (unique, 0x30500, 8), (const, 0x1, 8) | inferred |
| 346 | 0x55a224 | (unique, 0x30800, 1) = int_notequal((unique, 0x30600, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x30600, 8), (const, 0x0, 8) | inferred |
| 347 | 0x55a224 | if ((unique, 0x30800, 1)) goto (ram, 0x55a234, 1) |  | (ram, 0x55a234, 1), (unique, 0x30800, 1) | inferred |
| 348 | 0x55a228 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000645, 8) | exact |
| 349 | 0x55a228 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 350 | 0x55a228 | (unique, 0x100003c2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x55a228 | (unique, 0x1000050d, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x1000050d, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 352 | 0x55a228 | (unique, 0x10000645, 8) = cast((unique, 0x1000050d, 8)) | (unique, 0x10000645, 8) | (unique, 0x1000050d, 8) | inferred |
| 353 | 0x55a22c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 354 | 0x55a230 | if ((register, 0x108, 1)) goto (ram, 0x55a19c, 1) |  | (ram, 0x55a19c, 1), (register, 0x108, 1) | inferred |
| 355 | 0x55a234 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 356 | 0x55a234 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 357 | 0x55a234 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 358 | 0x55a234 | if ((unique, 0x30c00, 1)) goto (ram, 0x55a248, 1) |  | (ram, 0x55a248, 1), (unique, 0x30c00, 1) | inferred |
| 359 | 0x55a234 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 360 | 0x55a238 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x55a238 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 362 | 0x55a23c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 363 | 0x55a23c | if ((unique, 0x31600, 1)) goto (ram, 0x55a248, 1) |  | (ram, 0x55a248, 1), (unique, 0x31600, 1) | inferred |
| 364 | 0x55a240 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 365 | 0x55a244 | if ((unique, 0x100005d4, 1)) goto (ram, 0x559f50, 1) |  | (ram, 0x559f50, 1), (unique, 0x100005d4, 1) | inferred |
| 366 | 0x55a244 | (unique, 0x100005d4, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100005d4, 1) | (register, 0x4000, 1) | inferred |
| 367 | 0x55a24c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 368 | 0x55a28c | (ram, 0x330600, 8)((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 369 | 0x55a290 | *((unique, 0xc200, 8)) = (unique, 0x1000067e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000067e, 8) | exact |
| 370 | 0x55a290 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 371 | 0x55a290 | (unique, 0x1000067e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000067e, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x559c90\n0x559cb4"]
    BB1["Block 1\n0x559cf8\n0x559cfc"]
    BB2["Block 2\n0x559d70\n0x559d74"]
    BB3["Block 3\n0x559eb0\n0x559eb4"]
    BB4["Block 4\n0x55a004\n0x55a128"]
    BB5["Block 5\n0x559eb8\n0x559ebc"]
    BB6["Block 6\n0x55a004\n0x55a014"]
    BB7["Block 7\n0x559ec0\n0x559ec8"]
    BB8["Block 8\n0x559ecc\n0x55a014"]
    BB9["Block 9\n0x55a12c\n0x55a138"]
    BB10["Block 10\n0x55a13c\n0x55a150"]
    BB11["Block 11\n0x55a154\n0x55a160"]
    BB12["Block 12\n0x55a004\n0x55a180"]
    BB13["Block 13\n0x559d78\n0x559d7c"]
    BB14["Block 14\n0x559d80\n0x559d84"]
    BB15["Block 15\n0x55a004\n0x55a014"]
    BB16["Block 16\n0x559d88\n0x559d94"]
    BB17["Block 17\n0x559d98\n0x559dac"]
    BB18["Block 18\n0x559db0\n0x559dbc"]
    BB19["Block 19\n0x55a210\n0x55a224"]
    BB20["Block 20\n0x55a228\n0x55a230"]
    BB21["Block 21\n0x55a234\n0x55a234"]
    BB22["Block 22\n0x55a238\n0x55a23c"]
    BB23["Block 23\n0x55a240\n0x55a244"]
    BB24["Block 24\n0x559d00\n0x559d04"]
    BB25["Block 25\n0x559d08\n0x559d0c"]
    BB26["Block 26\n0x559d10\n0x559d14"]
    BB27["Block 27\n0x55a004\n0x55a014"]
    BB28["Block 28\n0x559d18\n0x559d20"]
    BB29["Block 29\n0x559d24\n0x559d28"]
    BB30["Block 30\n0x559d2c\n0x55a014"]
    BB31["Block 31\n0x559dc0\n0x55a014"]
    BB32["Block 32\n0x559f3c\n0x559f44"]
    BB33["Block 33\n0x559f48\n0x559f4c"]
    BB34["Block 34\n0x559f50\n0x559f80"]
    BB35["Block 35\n0x55a184\n0x55a184"]
    BB36["Block 36\n0x55a188\n0x55a18c"]
    BB37["Block 37\n0x55a190\n0x55a198"]
    BB38["Block 38\n0x55a004\n0x55a20c"]
    BB39["Block 39\n0x55a004\n0x55a294"]
    BB40["Block 40\n0x559e3c\n0x559e40"]
    BB41["Block 41\n0x55a018\n0x55a020"]
    BB42["Block 42\n0x55a024\n0x55a06c"]
    BB43["Block 43\n0x559e44\n0x559e48"]
    BB44["Block 44\n0x55a004\n0x55a014"]
    BB45["Block 45\n0x559e4c\n0x559e54"]
    BB46["Block 46\n0x559e58\n0x559e60"]
    BB47["Block 47\n0x559e64\n0x559eac"]
    BB48["Block 48\n0x55a070\n0x55a0d8"]
    BB49["Block 49\n0x55a0dc\n0x55a10c"]
    BB50["Block 50\n0x559cb8\n0x559cbc"]
    BB51["Block 51\n0x559df0\n0x559df4"]
    BB52["Block 52\n0x559f90\n0x559fa0"]
    BB53["Block 53\n0x55a004\n0x55a014"]
    BB54["Block 54\n0x559fa4\n0x559fdc"]
    BB55["Block 55\n0x559df8\n0x559dfc"]
    BB56["Block 56\n0x559e00\n0x559e04"]
    BB57["Block 57\n0x55a004\n0x55a014"]
    BB58["Block 58\n0x559e08\n0x559e38"]
    BB59["Block 59\n0x559f84\n0x559f8c"]
    BB60["Block 60\n0x559fe0\n0x559fec"]
    BB61["Block 61\n0x559ff0\n0x559ffc"]
    BB62["Block 62\n0x559cc0\n0x559cdc"]
    BB63["Block 63\n0x559ed8\n0x559edc"]
    BB64["Block 64\n0x55a004\n0x55a014"]
    BB65["Block 65\n0x559f0c\n0x559f28"]
    BB66["Block 66\n0x559ee8\n0x559f08"]
    BB67["Block 67\n0x559f2c\n0x559f38"]
    BB68["Block 68\n0x559ce0\n0x559cf4"]
    BB69["Block 69\n0x55a000\n0x55a000"]
    BB70["Block 70\n0x55a004\n0x55a014"]
    BB71["Block 71\n0x559ee0\n0x55a014"]
    BB0 -->|"branch false"| BB50
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB24
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB70
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB70
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB70
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB70
    BB11 -->|"branch false"| BB70
    BB11 -->|"branch true"| BB70
    BB13 -->|"branch false"| BB48
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB70
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB31
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB31
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB31
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB70
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB70
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB70
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB70
    BB24 -->|"branch false"| BB40
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB70
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB59
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB70
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB70
    BB37 -->|"branch true"| BB70
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB49
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB70
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB62
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB70
    BB54 -->|"fallthrough"| BB61
    BB55 -->|"branch false"| BB60
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB70
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB69
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB69
    BB62 -->|"switch case"| BB71
    BB62 -->|"switch case"| BB70
    BB62 -->|"switch case"| BB68
    BB62 -->|"switch case"| BB66
    BB62 -->|"switch case"| BB65
    BB62 -->|"switch case"| BB63
    BB63 -->|"branch false"| BB71
    BB63 -->|"branch true"| BB70
    BB65 -->|"fallthrough"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB70
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559c90 | 0x559cb4 | 0 | 2 |
| 1 | 0x559cf8 | 0x559cfc | 1 | 2 |
| 2 | 0x559d70 | 0x559d74 | 1 | 2 |
| 3 | 0x559eb0 | 0x559eb4 | 1 | 2 |
| 4 | 0x55a004 | 0x55a128 | 1 | 0 |
| 5 | 0x559eb8 | 0x559ebc | 1 | 2 |
| 6 | 0x55a004 | 0x55a014 | 1 | 0 |
| 7 | 0x559ec0 | 0x559ec8 | 1 | 2 |
| 8 | 0x559ecc | 0x55a014 | 1 | 0 |
| 9 | 0x55a12c | 0x55a138 | 1 | 2 |
| 10 | 0x55a13c | 0x55a150 | 1 | 2 |
| 11 | 0x55a154 | 0x55a160 | 1 | 2 |
| 12 | 0x55a004 | 0x55a180 | 3 | 0 |
| 13 | 0x559d78 | 0x559d7c | 1 | 2 |
| 14 | 0x559d80 | 0x559d84 | 1 | 2 |
| 15 | 0x55a004 | 0x55a014 | 1 | 0 |
| 16 | 0x559d88 | 0x559d94 | 1 | 2 |
| 17 | 0x559d98 | 0x559dac | 1 | 2 |
| 18 | 0x559db0 | 0x559dbc | 1 | 2 |
| 19 | 0x55a210 | 0x55a224 | 1 | 2 |
| 20 | 0x55a228 | 0x55a230 | 1 | 2 |
| 21 | 0x55a234 | 0x55a234 | 2 | 2 |
| 22 | 0x55a238 | 0x55a23c | 1 | 2 |
| 23 | 0x55a240 | 0x55a244 | 1 | 2 |
| 24 | 0x559d00 | 0x559d04 | 1 | 2 |
| 25 | 0x559d08 | 0x559d0c | 1 | 2 |
| 26 | 0x559d10 | 0x559d14 | 1 | 2 |
| 27 | 0x55a004 | 0x55a014 | 1 | 0 |
| 28 | 0x559d18 | 0x559d20 | 1 | 2 |
| 29 | 0x559d24 | 0x559d28 | 1 | 2 |
| 30 | 0x559d2c | 0x55a014 | 1 | 0 |
| 31 | 0x559dc0 | 0x55a014 | 5 | 0 |
| 32 | 0x559f3c | 0x559f44 | 1 | 2 |
| 33 | 0x559f48 | 0x559f4c | 1 | 2 |
| 34 | 0x559f50 | 0x559f80 | 2 | 1 |
| 35 | 0x55a184 | 0x55a184 | 1 | 1 |
| 36 | 0x55a188 | 0x55a18c | 2 | 2 |
| 37 | 0x55a190 | 0x55a198 | 1 | 2 |
| 38 | 0x55a004 | 0x55a20c | 2 | 0 |
| 39 | 0x55a004 | 0x55a294 | 6 | 0 |
| 40 | 0x559e3c | 0x559e40 | 1 | 2 |
| 41 | 0x55a018 | 0x55a020 | 1 | 2 |
| 42 | 0x55a024 | 0x55a06c | 1 | 1 |
| 43 | 0x559e44 | 0x559e48 | 1 | 2 |
| 44 | 0x55a004 | 0x55a014 | 1 | 0 |
| 45 | 0x559e4c | 0x559e54 | 1 | 2 |
| 46 | 0x559e58 | 0x559e60 | 1 | 2 |
| 47 | 0x559e64 | 0x559eac | 2 | 1 |
| 48 | 0x55a070 | 0x55a0d8 | 3 | 1 |
| 49 | 0x55a0dc | 0x55a10c | 3 | 0 |
| 50 | 0x559cb8 | 0x559cbc | 1 | 2 |
| 51 | 0x559df0 | 0x559df4 | 1 | 2 |
| 52 | 0x559f90 | 0x559fa0 | 1 | 2 |
| 53 | 0x55a004 | 0x55a014 | 1 | 0 |
| 54 | 0x559fa4 | 0x559fdc | 1 | 1 |
| 55 | 0x559df8 | 0x559dfc | 1 | 2 |
| 56 | 0x559e00 | 0x559e04 | 1 | 2 |
| 57 | 0x55a004 | 0x55a014 | 1 | 0 |
| 58 | 0x559e08 | 0x559e38 | 1 | 1 |
| 59 | 0x559f84 | 0x559f8c | 2 | 1 |
| 60 | 0x559fe0 | 0x559fec | 1 | 1 |
| 61 | 0x559ff0 | 0x559ffc | 2 | 1 |
| 62 | 0x559cc0 | 0x559cdc | 1 | 6 |
| 63 | 0x559ed8 | 0x559edc | 1 | 2 |
| 64 | 0x55a004 | 0x55a014 | 1 | 0 |
| 65 | 0x559f0c | 0x559f28 | 1 | 1 |
| 66 | 0x559ee8 | 0x559f08 | 1 | 1 |
| 67 | 0x559f2c | 0x559f38 | 2 | 1 |
| 68 | 0x559ce0 | 0x559cf4 | 1 | 1 |
| 69 | 0x55a000 | 0x55a000 | 4 | 1 |
| 70 | 0x55a004 | 0x55a014 | 2 | 0 |
| 71 | 0x559ee0 | 0x55a014 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 67 | **Edges:** 109

```mermaid
flowchart TD
    BB0["Block 0\n0x559c90\n0x559cb7"]
    BB1["Block 1\n0x559cb8\n0x559cbf"]
    BB2["Block 2\n0x559cc0\n0x559ccb"]
    BB3["Block 3\n0x559ccc\n0x559cdb"]
    BB4["Block 4\n0x559cdc\n0x559cdf"]
    BB5["Block 5\n0x559ce0\n0x559cf7"]
    BB6["Block 6\n0x559cf8\n0x559cff"]
    BB7["Block 7\n0x559d00\n0x559d07"]
    BB8["Block 8\n0x559d08\n0x559d0f"]
    BB9["Block 9\n0x559d10\n0x559d17"]
    BB10["Block 10\n0x559d18\n0x559d23"]
    BB11["Block 11\n0x559d24\n0x559d2b"]
    BB12["Block 12\n0x559d2c\n0x559d6f"]
    BB13["Block 13\n0x559d70\n0x559d77"]
    BB14["Block 14\n0x559d78\n0x559d7f"]
    BB15["Block 15\n0x559d80\n0x559d87"]
    BB16["Block 16\n0x559d88\n0x559d97"]
    BB17["Block 17\n0x559d98\n0x559daf"]
    BB18["Block 18\n0x559db0\n0x559dbf"]
    BB19["Block 19\n0x559dc0\n0x559def"]
    BB20["Block 20\n0x559df0\n0x559df7"]
    BB21["Block 21\n0x559df8\n0x559dff"]
    BB22["Block 22\n0x559e00\n0x559e07"]
    BB23["Block 23\n0x559e08\n0x559e3b"]
    BB24["Block 24\n0x559e3c\n0x559e43"]
    BB25["Block 25\n0x559e44\n0x559e4b"]
    BB26["Block 26\n0x559e4c\n0x559e57"]
    BB27["Block 27\n0x559e58\n0x559e63"]
    BB28["Block 28\n0x559e64\n0x559eaf"]
    BB29["Block 29\n0x559eb0\n0x559eb7"]
    BB30["Block 30\n0x559eb8\n0x559ebf"]
    BB31["Block 31\n0x559ec0\n0x559ecb"]
    BB32["Block 32\n0x559ecc\n0x559ed7"]
    BB33["Block 33\n0x559ed8\n0x559edf"]
    BB34["Block 34\n0x559ee0\n0x559ee7"]
    BB35["Block 35\n0x559ee8\n0x559f0b"]
    BB36["Block 36\n0x559f0c\n0x559f2b"]
    BB37["Block 37\n0x559f2c\n0x559f3b"]
    BB38["Block 38\n0x559f3c\n0x559f47"]
    BB39["Block 39\n0x559f48\n0x559f4f"]
    BB40["Block 40\n0x559f50\n0x559f83"]
    BB41["Block 41\n0x559f84\n0x559f8f"]
    BB42["Block 42\n0x559f90\n0x559fa3"]
    BB43["Block 43\n0x559fa4\n0x559fdf"]
    BB44["Block 44\n0x559fe0\n0x559fef"]
    BB45["Block 45\n0x559ff0\n0x559fff"]
    BB46["Block 46\n0x55a000\n0x55a003"]
    BB47["Block 47\n0x55a004\n0x55a017"]
    BB48["Block 48\n0x55a018\n0x55a023"]
    BB49["Block 49\n0x55a024\n0x55a06f"]
    BB50["Block 50\n0x55a070\n0x55a0db"]
    BB51["Block 51\n0x55a0dc\n0x55a10f"]
    BB52["Block 52\n0x55a110\n0x55a12b"]
    BB53["Block 53\n0x55a12c\n0x55a13b"]
    BB54["Block 54\n0x55a13c\n0x55a153"]
    BB55["Block 55\n0x55a154\n0x55a163"]
    BB56["Block 56\n0x55a164\n0x55a183"]
    BB57["Block 57\n0x55a184\n0x55a187"]
    BB58["Block 58\n0x55a188\n0x55a18f"]
    BB59["Block 59\n0x55a190\n0x55a19b"]
    BB60["Block 60\n0x55a19c\n0x55a20f"]
    BB61["Block 61\n0x55a210\n0x55a227"]
    BB62["Block 62\n0x55a228\n0x55a233"]
    BB63["Block 63\n0x55a234\n0x55a237"]
    BB64["Block 64\n0x55a238\n0x55a23f"]
    BB65["Block 65\n0x55a240\n0x55a247"]
    BB66["Block 66\n0x55a248\n0x55a297"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB33
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB34
    BB4 -->|"COMPUTED JUMP"| BB47
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB35
    BB4 -->|"COMPUTED JUMP"| BB36
    BB5 -->|"UNCONDITIONAL JUMP"| BB46
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB38
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB47
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB47
    BB13 -->|"CONDITIONAL JUMP"| BB29
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB50
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB47
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB61
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB47
    BB20 -->|"CONDITIONAL JUMP"| BB42
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB44
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB47
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB41
    BB24 -->|"CONDITIONAL JUMP"| BB48
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB47
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB50
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB51
    BB29 -->|"CONDITIONAL JUMP"| BB52
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB47
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB53
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB47
    BB33 -->|"CONDITIONAL JUMP"| BB47
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB47
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB46
    BB38 -->|"CONDITIONAL JUMP"| BB58
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB57
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB46
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
    BB52 -->|"UNCONDITIONAL JUMP"| BB47
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB66
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB47
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB66
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB66
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB47
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB60
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB40
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x559c90 | 0x559cb7 | 10 |
| 1 | 0x559cb8 | 0x559cbf | 2 |
| 2 | 0x559cc0 | 0x559ccb | 3 |
| 3 | 0x559ccc | 0x559cdb | 4 |
| 4 | 0x559cdc | 0x559cdf | 1 |
| 5 | 0x559ce0 | 0x559cf7 | 6 |
| 6 | 0x559cf8 | 0x559cff | 2 |
| 7 | 0x559d00 | 0x559d07 | 2 |
| 8 | 0x559d08 | 0x559d0f | 2 |
| 9 | 0x559d10 | 0x559d17 | 2 |
| 10 | 0x559d18 | 0x559d23 | 3 |
| 11 | 0x559d24 | 0x559d2b | 2 |
| 12 | 0x559d2c | 0x559d6f | 17 |
| 13 | 0x559d70 | 0x559d77 | 2 |
| 14 | 0x559d78 | 0x559d7f | 2 |
| 15 | 0x559d80 | 0x559d87 | 2 |
| 16 | 0x559d88 | 0x559d97 | 4 |
| 17 | 0x559d98 | 0x559daf | 6 |
| 18 | 0x559db0 | 0x559dbf | 4 |
| 19 | 0x559dc0 | 0x559def | 12 |
| 20 | 0x559df0 | 0x559df7 | 2 |
| 21 | 0x559df8 | 0x559dff | 2 |
| 22 | 0x559e00 | 0x559e07 | 2 |
| 23 | 0x559e08 | 0x559e3b | 13 |
| 24 | 0x559e3c | 0x559e43 | 2 |
| 25 | 0x559e44 | 0x559e4b | 2 |
| 26 | 0x559e4c | 0x559e57 | 3 |
| 27 | 0x559e58 | 0x559e63 | 3 |
| 28 | 0x559e64 | 0x559eaf | 19 |
| 29 | 0x559eb0 | 0x559eb7 | 2 |
| 30 | 0x559eb8 | 0x559ebf | 2 |
| 31 | 0x559ec0 | 0x559ecb | 3 |
| 32 | 0x559ecc | 0x559ed7 | 3 |
| 33 | 0x559ed8 | 0x559edf | 2 |
| 34 | 0x559ee0 | 0x559ee7 | 2 |
| 35 | 0x559ee8 | 0x559f0b | 9 |
| 36 | 0x559f0c | 0x559f2b | 8 |
| 37 | 0x559f2c | 0x559f3b | 4 |
| 38 | 0x559f3c | 0x559f47 | 3 |
| 39 | 0x559f48 | 0x559f4f | 2 |
| 40 | 0x559f50 | 0x559f83 | 13 |
| 41 | 0x559f84 | 0x559f8f | 3 |
| 42 | 0x559f90 | 0x559fa3 | 5 |
| 43 | 0x559fa4 | 0x559fdf | 15 |
| 44 | 0x559fe0 | 0x559fef | 4 |
| 45 | 0x559ff0 | 0x559fff | 4 |
| 46 | 0x55a000 | 0x55a003 | 1 |
| 47 | 0x55a004 | 0x55a017 | 5 |
| 48 | 0x55a018 | 0x55a023 | 3 |
| 49 | 0x55a024 | 0x55a06f | 19 |
| 50 | 0x55a070 | 0x55a0db | 27 |
| 51 | 0x55a0dc | 0x55a10f | 13 |
| 52 | 0x55a110 | 0x55a12b | 7 |
| 53 | 0x55a12c | 0x55a13b | 4 |
| 54 | 0x55a13c | 0x55a153 | 6 |
| 55 | 0x55a154 | 0x55a163 | 4 |
| 56 | 0x55a164 | 0x55a183 | 8 |
| 57 | 0x55a184 | 0x55a187 | 1 |
| 58 | 0x55a188 | 0x55a18f | 2 |
| 59 | 0x55a190 | 0x55a19b | 3 |
| 60 | 0x55a19c | 0x55a20f | 29 |
| 61 | 0x55a210 | 0x55a227 | 6 |
| 62 | 0x55a228 | 0x55a233 | 3 |
| 63 | 0x55a234 | 0x55a237 | 1 |
| 64 | 0x55a238 | 0x55a23f | 2 |
| 65 | 0x55a240 | 0x55a247 | 2 |
| 66 | 0x55a248 | 0x55a297 | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 2 | 13 |
| 13 | 14 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 1 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 1 | 31 |
| 25 | 32 |
| 32 | 33 |
| 1 | 34 |
| 33 | 35 |
| 32 | 36 |
| 36 | 37 |
| 24 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 1 | 48 |
| 1 | 49 |
| 0 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 54 |
| 51 | 55 |
| 55 | 56 |
| 56 | 58 |
| 0 | 59 |
| 55 | 60 |
| 51 | 61 |
| 50 | 62 |
| 62 | 63 |
| 62 | 65 |
| 62 | 66 |
| 62 | 67 |
| 62 | 68 |
| 0 | 69 |
| 0 | 70 |
| 62 | 71 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 62 | — | 6 | 0..5 | 71, 70, 68, 66, 65, 63 | out_edges=6 |
| jump_table_candidate | 62 | 0x559cdc | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEventDamage | CEventDamage * |
| parameter | pInflictor | CEntity * |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325490, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32e8d0, 8) |
| global_write | addr: (unique, 0x1000057d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328330, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d4a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d4a0, 8) |
| global_write | addr: (unique, 0x100006d8, 8) |
| global_write | addr: (unique, 0x10000595, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32e8d0, 8) |
| global_write | addr: (unique, 0x1000059d, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputePersonalityResponseToDamage["ComputePersonalityResponseToDamage"]
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> ComputePersonalityResponseToDamage
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    ComputePersonalityResponseToDamage -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    ComputePersonalityResponseToDamage -->|"call"| CTaskComplexCarDriveMission_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputePersonalityResponseToDamage -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputePersonalityResponseToDamage -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    ComputePersonalityResponseToDamage -->|"call"| CTaskComplexKillPedOnFoot_callee
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    CTaskComplexEvasiveDiveAndGetUp_callee["CTaskComplexEvasiveDiveAndGetUp"]
    ComputePersonalityResponseToDamage -->|"call"| CTaskComplexEvasiveDiveAndGetUp_callee
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputePersonalityResponseToDamage -->|"call"| CTaskComplexSmartFleeEntity_callee
    IsPlayer_callee["IsPlayer"]
    ComputePersonalityResponseToDamage -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    ComputePersonalityResponseToDamage -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    ComputePersonalityResponseToDamage -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
    IsDriver_callee["IsDriver"]
    ComputePersonalityResponseToDamage -->|"call"| IsDriver_callee
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    ComputePersonalityResponseToDamage -->|"call"| CTaskComplexCarDriveMission_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ComputePersonalityResponseToDamage -->|"call"| GetTaskDuck_callee
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    rand_callee["rand"]
    ComputePersonalityResponseToDamage -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    CTaskSimpleDuck_callee["CTaskSimpleDuck"]
    ComputePersonalityResponseToDamage -->|"call"| CTaskSimpleDuck_callee
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    CTaskComplexFleeEntity_callee["CTaskComplexFleeEntity"]
    ComputePersonalityResponseToDamage -->|"call"| CTaskComplexFleeEntity_callee
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    CTaskComplexFleeAnyMeans_callee["CTaskComplexFleeAnyMeans"]
    ComputePersonalityResponseToDamage -->|"call"| CTaskComplexFleeAnyMeans_callee
    Say_callee["Say"]
    ComputePersonalityResponseToDamage -->|"call"| Say_callee
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFootStealth_callee["CTaskComplexKillPedOnFootStealth"]
    ComputePersonalityResponseToDamage -->|"call"| CTaskComplexKillPedOnFootStealth_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputePersonalityResponseToDamage -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputePersonalityResponseToDamage -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    CTaskComplexKillCriminal_callee["CTaskComplexKillCriminal"]
    ComputePersonalityResponseToDamage -->|"call"| CTaskComplexKillCriminal_callee
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    CTaskComplexFleeAnyMeans_callee["CTaskComplexFleeAnyMeans"]
    ComputePersonalityResponseToDamage -->|"call"| CTaskComplexFleeAnyMeans_callee
    IsDriver_callee["IsDriver"]
    ComputePersonalityResponseToDamage -->|"call"| IsDriver_callee
    operator_new_callee["operator_new"]
    ComputePersonalityResponseToDamage -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputePersonalityResponseToDamage -->|"call"| CTaskComplexSmartFleeEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x559ce4` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x325490` | `0x559cf0` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |
| `operator_new` | `CTask` | `0x32c460` | `0x559d30` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` | `0x559d54` | No | Yes | CTaskComplexCarDriveMission |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x559da8` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x559db8` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x559dc4` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x559de4` | No | Yes | CTaskComplexKillPedOnFoot |
| `operator_new` | `CTask` | `0x32c460` | `0x559e0c` | No | Yes | operator_new |
| `CTaskComplexEvasiveDiveAndGetUp` | `CTaskComplexEvasiveDiveAndGetUp` | `0x328330` | `0x559e2c` | No | Yes | CTaskComplexEvasiveDiveAndGetUp |
| `operator_new` | `CTask` | `0x32c460` | `0x559e68` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x559ea8` | No | Yes | CTaskComplexSmartFleeEntity |
| `IsPlayer` | `CPed` | `0x328750` | `0x559ec4` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x559eec` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x32d4a0` | `0x559ef8` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |
| `operator_new` | `CTask` | `0x32c460` | `0x559f10` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x32d4a0` | `0x559f1c` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x559f48` | No | Yes | IsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x559f54` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` | `0x559f78` | No | Yes | CTaskComplexCarDriveMission |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x559f9c` | No | Yes | GetTaskDuck |
| `operator_new` | `CTask` | `0x32c460` | `0x559fa8` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x559fb0` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x559fe4` | No | Yes | operator_new |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x327410` | `0x559ffc` | No | Yes | CTaskSimpleDuck |
| `operator_new` | `CTask` | `0x32c460` | `0x55a028` | No | Yes | operator_new |
| `CTaskComplexFleeEntity` | `CTaskComplexFleeEntity` | `0x3225e0` | `0x55a068` | No | Yes | CTaskComplexFleeEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x55a074` | No | Yes | operator_new |
| `CTaskComplexFleeAnyMeans` | `CTaskComplexFleeAnyMeans` | `0x31a5d0` | `0x55a0d8` | No | Yes | CTaskComplexFleeAnyMeans |
| `Say` | `CPed` | `0x325d10` | `0x55a10c` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x55a114` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFootStealth` | `CTaskComplexKillPedOnFootStealth` | `0x31fd30` | `0x55a120` | No | Yes | CTaskComplexKillPedOnFootStealth |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x55a14c` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x55a15c` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x55a168` | No | Yes | operator_new |
| `CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x31ada0` | `0x55a178` | No | Yes | CTaskComplexKillCriminal |
| `operator_new` | `CTask` | `0x32c460` | `0x55a1a0` | No | Yes | operator_new |
| `CTaskComplexFleeAnyMeans` | `CTaskComplexFleeAnyMeans` | `0x31a5d0` | `0x55a204` | No | Yes | CTaskComplexFleeAnyMeans |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x55a240` | No | Yes | IsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x55a24c` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x55a28c` | No | Yes | CTaskComplexSmartFleeEntity |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875388` | — | — | INDIRECTION | No | Yes |
| `0x8c2dc8` | — | — | DATA | No | Yes |
| `0x5546d8` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554ef0` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554928` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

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

