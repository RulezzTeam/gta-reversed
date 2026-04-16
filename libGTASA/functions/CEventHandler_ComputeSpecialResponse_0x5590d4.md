# Function: `ComputeSpecialResponse`

> **Qualified Name:** `CEventHandler::ComputeSpecialResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5590d4` |
| **Signature** | `void ComputeSpecialResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 198 |
| **Body Range** | `0x5590d4` .. `0x5593eb` |

## Function Metadata

**Comment:**

EventHandler.cpp:6409
DWARF DIE: 7ed806
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeSpecialResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5590d4
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeSpecialResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexUseClosestFreeScriptedAttractor @ 0x32d4a0 | CTaskComplexUseClosestFreeScriptedAttractor
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: CTaskComplexUseClosestFreeScriptedAttractor @ 0x325490 | CTaskComplexUseClosestFreeScriptedAttractor
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CTaskComplexArrestPed @ 0x32ed40 | CTaskComplexArrestPed
 * CALLEE: CTaskComplexSmartFleePoint @ 0x32bcf0 | CTaskComplexSmartFleePoint
 * CALLEE: CTaskComplexLeaveCarAndFlee @ 0x31ae30 | CTaskComplexLeaveCarAndFlee
 * CALLEE: CTaskComplexLeaveCarAndWander @ 0x32f4c0 | CTaskComplexLeaveCarAndWander
 * CALLEE: CTaskComplexCarDriveMission @ 0x32e8d0 | CTaskComplexCarDriveMission
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined1 * | undefined1
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexLeaveCarAndFlee * | CTaskComplexLeaveCarAndFlee
 * TYPE: int | int
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6409
   DWARF DIE: 7ed806
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeSpecialResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeSpecialResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CSimpleTransform *pCVar1;
  short sVar2;
  CTaskComplexLeaveCar *this_00;
  CPlayerPed *pCVar3;
  CTaskComplexLeaveCarAndFlee *this_01;
  int iVar4;
  undefined1 *puVar5;
  CMatrix *pCVar6;
  CVehicle *pTargetVehicle;
  
                    /* Unresolved local var: CEventSpecial * pEventSpecial@[???]
                       Unresolved local var: int iTaskType@[???] */
                    /* Begin: inline int GetResponseTaskType(CEventEditableResponse * this) */
  sVar2 = *(short *)&pEvent->field_0xe;
  iVar4 = (int)sVar2;
  if (0x38d < sVar2) {
    if (iVar4 < 1000) {
      if (iVar4 == 0x38e) {
        this_00 = CTask::operator_new(0x50);
        pCVar3 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar6->tx;
        }
        CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint
                  ((CTaskComplexSmartFleePoint *)this_00,&pCVar1->m_translate,false,1000.0,100000);
      }
      else {
        if (iVar4 != 0x38f) {
          return;
        }
        this_00 = CTask::operator_new(0x50);
        pCVar3 = FindPlayerPed(-1);
        CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                  ((CTaskComplexSmartFleeEntity *)this_00,(CEntity *)pCVar3,false,60.0,1000000,1000,
                   1.0);
      }
    }
    else if (iVar4 == 1000) {
      this_00 = CTask::operator_new(0x50);
      pCVar3 = FindPlayerPed(-1);
      CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
                ((CTaskComplexKillPedOnFoot *)this_00,&pCVar3->super_CPed,-1,0,0,0,1);
    }
    else {
      if (iVar4 != 0x44d) {
        if (sVar2 != 0x451) {
          return;
        }
        goto LAB_00559158;
      }
      this_00 = CTask::operator_new(0x40);
      pCVar3 = FindPlayerPed(-1);
      CTaskComplexArrestPed::CTaskComplexArrestPed
                ((CTaskComplexArrestPed *)this_00,&pCVar3->super_CPed);
    }
    goto LAB_005593d8;
  }
  if (iVar4 < 0x106) {
    if (sVar2 == 200) {
LAB_00559158:
      this->m_pTaskEventResponse = (CTask *)0x0;
      return;
    }
    if (sVar2 != 0x102) {
      if (sVar2 != 0x105) {
        return;
      }
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void
                       CTaskComplexUseClosestFreeScriptedAttractorRun(CTaskComplexUseClosestFreeScriptedAttractorRun
                       * this) */
      CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
                ((CTaskComplexUseClosestFreeScriptedAttractor *)this_00,false);
      puVar5 = &CTaskComplexUseClosestFreeScriptedAttractorRun::vtable;
      iVar4 = 6;
      goto LAB_00559304;
    }
    this_00 = CTask::operator_new(0x20);
    CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
              ((CTaskComplexUseClosestFreeScriptedAttractor *)this_00,false);
    goto LAB_005593d8;
  }
  switch(iVar4) {
  case 0x2c0:
    if (this->m_pPed->m_pMyVehicle == (CVehicle *)0x0) {
      return;
    }
    this_00 = CTask::operator_new(0x50);
    CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,this->m_pPed->m_pMyVehicle,0,0,true,false);
    break;
  case 0x2c1:
  case 0x2c4:
  case 0x2c5:
  case 0x2c6:
  case 0x2c7:
  case 0x2c8:
  case 0x2c9:
  case 0x2ca:
  case 0x2cb:
  case 0x2cc:
  case 0x2cd:
  case 0x2ce:
  case 0x2cf:
  case 0x2d0:
  case 0x2d1:
  case 0x2d2:
  case 0x2d3:
  case 0x2d4:
  case 0x2d5:
    goto switchD_0055917c_caseD_2c1;
  case 0x2c2:
    if (this->m_pPed->m_pMyVehicle == (CVehicle *)0x0) {
      return;
    }
    this_01 = CTask::operator_new(0x38);
    pTargetVehicle = this->m_pPed->m_pMyVehicle;
    pCVar3 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    CTaskComplexLeaveCarAndFlee::CTaskComplexLeaveCarAndFlee
              (this_01,pTargetVehicle,&pCVar1->m_translate,0,0,false);
    this->m_pTaskEventResponse = (CTask *)this_01;
    return;
  case 0x2c3:
    if (this->m_pPed->m_pMyVehicle == (CVehicle *)0x0) {
      return;
    }
    this_00 = CTask::operator_new(0x30);
    CTaskComplexLeaveCarAndWander::CTaskComplexLeaveCarAndWander
              ((CTaskComplexLeaveCarAndWander *)this_00,this->m_pPed->m_pMyVehicle,0,0,true);
    break;
  case 0x2d6:
    this_00 = CTask::operator_new(0x48);
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionFleeScene(CTaskComplexCarDriveMissionFleeScene *
                       this, CVehicle * pVehicle) */
    CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
              ((CTaskComplexCarDriveMission *)this_00,(CVehicle *)0x0,(CEntity *)0x0,1,2,40.0);
    puVar5 = &CTaskComplexCarDriveMissionFleeScene::vtable;
    goto LAB_005593d4;
  default:
    if (sVar2 != 0x106) {
      return;
    }
    this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void
                       CTaskComplexUseClosestFreeScriptedAttractorSprint(CTaskComplexUseClosestFreeScriptedAttractorSprint
                       * this) */
    CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
              ((CTaskComplexUseClosestFreeScriptedAttractor *)this_00,false);
    puVar5 = &CTaskComplexUseClosestFreeScriptedAttractorSprint::vtable;
    iVar4 = 7;
LAB_00559304:
    *(int *)&this_00->m_pTargetVehicle = iVar4;
LAB_005593d4:
    (this_00->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)(puVar5 + 0x10);
  }
LAB_005593d8:
  this->m_pTaskEventResponse = (CTask *)this_00;
switchD_0055917c_caseD_2c1:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5590e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000332, 8)` | Load value from memory address |
| 1 | `0x5590e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5590e4` | **CAST** | `(unique, 0x10000332, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 3 | `0x5590f0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x38d, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 4 | `0x5590f0` | **CBRANCH** | `` | `(ram, 0x559138, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5590f0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x5590f8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x106, 4)` | Signed integer less-than (<) |
| 7 | `0x5590f8` | **CBRANCH** | `` | `(ram, 0x559160, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5590fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 9 | `0x559100` | **CBRANCH** | `` | `(ram, 0x559158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x559104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x102, 2)` | Integer inequality comparison (!=) |
| 11 | `0x559108` | **CBRANCH** | `` | `(ram, 0x559220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x55910c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x105, 2)` | Integer inequality comparison (!=) |
| 13 | `0x559110` | **CBRANCH** | `` | `(ram, 0x5593dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x559118` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 15 | `0x559124` | **CALL** | `` | `(ram, 0x32d4a0, 8), (unique, 0x10000382, 8), (const, 0x0, 1)` | Direct function call |
| 16 | `0x559124` | **CAST** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x55912c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92ebe8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x559130` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 19 | `0x559134` | **BRANCH** | `` | `(ram, 0x559304, 1)` | Unconditional jump to target address |
| 20 | `0x55913c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 21 | `0x55913c` | **CBRANCH** | `` | `(ram, 0x5591b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x559140` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| 23 | `0x559144` | **CBRANCH** | `` | `(ram, 0x559238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x559148` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x44d, 4)` | Integer inequality comparison (!=) |
| 25 | `0x55914c` | **CBRANCH** | `` | `(ram, 0x559270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x559150` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x451, 2)` | Integer inequality comparison (!=) |
| 27 | `0x559154` | **CBRANCH** | `` | `(ram, 0x5593dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x559158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x559158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x55917c` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 31 | `0x559180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 32 | `0x559180` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x559184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x559184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x559188` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x559188` | **CBRANCH** | `` | `(ram, 0x5593dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x559190` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 38 | `0x559194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 39 | `0x559194` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5591a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x5591a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5591b0` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 43 | `0x5591b4` | **BRANCH** | `` | `(ram, 0x5593d8, 1)` | Unconditional jump to target address |
| 44 | `0x5591b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x38e, 4)` | Integer equality comparison (==) |
| 45 | `0x5591bc` | **CBRANCH** | `` | `(ram, 0x559294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5591c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x38f, 4)` | Integer inequality comparison (!=) |
| 47 | `0x5591c4` | **CBRANCH** | `` | `(ram, 0x5593dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5591cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 49 | `0x5591d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 50 | `0x559218` | **CALL** | `` | `(ram, 0x330600, 8), (unique, 0x10000352, 8), (unique, 0x1000035a, 8),...` | Direct function call |
| 51 | `0x559218` | **CAST** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x559218` | **CAST** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x55921c` | **BRANCH** | `` | `(ram, 0x5593d8, 1)` | Unconditional jump to target address |
| 54 | `0x559224` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 55 | `0x559230` | **CALL** | `` | `(ram, 0x325490, 8), (unique, 0x1000038a, 8), (const, 0x0, 1)` | Direct function call |
| 56 | `0x559230` | **CAST** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x559234` | **BRANCH** | `` | `(ram, 0x5593d8, 1)` | Unconditional jump to target address |
| 58 | `0x55923c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 59 | `0x559248` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 60 | `0x559268` | **CALL** | `` | `(ram, 0x328040, 8), (unique, 0x10000362, 8), (unique, 0x1000036a, 8),...` | Direct function call |
| 61 | `0x559268` | **CAST** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x559268` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x55926c` | **BRANCH** | `` | `(ram, 0x5593d8, 1)` | Unconditional jump to target address |
| 64 | `0x559274` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 65 | `0x559280` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 66 | `0x55928c` | **CALL** | `` | `(ram, 0x32ed40, 8), (unique, 0x10000372, 8), (unique, 0x1000037a, 8)` | Direct function call |
| 67 | `0x55928c` | **CAST** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x55928c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x559290` | **BRANCH** | `` | `(ram, 0x5593d8, 1)` | Unconditional jump to target address |
| 70 | `0x559298` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 71 | `0x5592a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 72 | `0x5592a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x5592a8` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5592a8` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5592a8` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5592a8` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5592a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5592ac` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5592ac` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5592ac` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5592ac` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5592ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5592b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5592bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x5592c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5592c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000322, 8), (unique, 0x1000032a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5592c8` | **COPY** | `(unique, 0x10000322, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x5592c8` | **COPY** | `(unique, 0x1000032a, 8)` | `(unique, 0x1000033a, 8)` | Direct copy/assignment of a value |
| 89 | `0x5592c8` | **CAST** | `(unique, 0x1000033a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x5592d4` | **CALL** | `` | `(ram, 0x32bcf0, 8), (unique, 0x10000342, 8), (unique, 0x1000034a, 8),...` | Direct function call |
| 91 | `0x5592d4` | **CAST** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x5592d4` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x5592d8` | **BRANCH** | `` | `(ram, 0x5593d8, 1)` | Unconditional jump to target address |
| 94 | `0x5592dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x106, 2)` | Integer inequality comparison (!=) |
| 95 | `0x5592e0` | **CBRANCH** | `` | `(ram, 0x5593dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5592e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 97 | `0x5592f4` | **CALL** | `` | `(ram, 0x32d4a0, 8), (unique, 0x10000392, 8), (const, 0x0, 1)` | Direct function call |
| 98 | `0x5592f4` | **CAST** | `(unique, 0x10000392, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x5592fc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92ec60, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x559300` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 101 | `0x559304` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x559304` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x559304` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x559304` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x559308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8), (register, 0x4048, 4)` | Store value to memory address |
| 106 | `0x559308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x559308` | **CAST** | `(unique, 0x1000039a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 108 | `0x55930c` | **BRANCH** | `` | `(ram, 0x5593d4, 1)` | Unconditional jump to target address |
| 109 | `0x559310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 110 | `0x559310` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x559314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x559314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x559318` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x559318` | **CBRANCH** | `` | `(ram, 0x5593dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x559320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 116 | `0x559324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 117 | `0x559324` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x559330` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x559330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x559334` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 121 | `0x559338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x559338` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x559338` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x559338` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x559338` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x559338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x55933c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x55933c` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x55933c` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x55933c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x55933c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x559348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x55934c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x559350` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x559350` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000312, 8), (unique, 0x1000031a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x559350` | **COPY** | `(unique, 0x10000312, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 137 | `0x559350` | **COPY** | `(unique, 0x1000031a, 8)` | `(unique, 0x100003ba, 8)` | Direct copy/assignment of a value |
| 138 | `0x559350` | **CAST** | `(unique, 0x100003ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 139 | `0x559360` | **CALL** | `` | `(ram, 0x31ae30, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (un...` | Direct function call |
| 140 | `0x559360` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x559364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003ca, 8)` | Store value to memory address |
| 142 | `0x559364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x559364` | **CAST** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 144 | `0x55936c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8)` | Load value from memory address |
| 145 | `0x55936c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x559370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x559370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x559374` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x559374` | **CBRANCH** | `` | `(ram, 0x5593dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x55937c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 151 | `0x559380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8)` | Load value from memory address |
| 152 | `0x559380` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x559390` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x559390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x559398` | **CALL** | `` | `(ram, 0x32f4c0, 8), (unique, 0x100003b2, 8), (register, 0x4008, 8), (...` | Direct function call |
| 156 | `0x559398` | **CAST** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 157 | `0x55939c` | **BRANCH** | `` | `(ram, 0x5593d8, 1)` | Unconditional jump to target address |
| 158 | `0x5593a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 159 | `0x5593c4` | **CALL** | `` | `(ram, 0x32e8d0, 8), (unique, 0x100003a2, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 160 | `0x5593c4` | **CAST** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 161 | `0x5593cc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92eb58, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5593d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x100003aa, 8)` | Store value to memory address |
| 163 | `0x5593d4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5593d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5593d4` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5593d4` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5593d4` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5593d4` | **CAST** | `(unique, 0x100003aa, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 169 | `0x5593d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003d2, 8)` | Store value to memory address |
| 170 | `0x5593d8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5593d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5593d8` | **CAST** | `(unique, 0x100003d2, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 173 | `0x5593e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 174 | `0x5593e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 175 | `0x5593e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 176 | `0x5593e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 177 | `0x5593e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 178 | `0x5593e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 179 | `0x5593e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 180 | `0x5593e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 181 | `0x5593e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 182 | `0x5593e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 689 | 1989 | 1300 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 687 | 2004 | 1317 |
| pCVar1 | (unique, 0x10000312, 8) | ? | — | 687 | 1982 | 1295 |
| pCVar1 | (unique, 0x1000031a, 8) | ? | — | 687 | 1983 | 1296 |
| pCVar1 | (unique, 0x10000322, 8) | ? | — | 689 | 1984 | 1295 |
| pCVar1 | (unique, 0x1000032a, 8) | ? | — | 689 | 1985 | 1296 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 23 | 1712 | 1689 |
| this | (register, 0x4000, 8) | ? | — | 1915 | 1935 | 20 |
| pTargetVehicle | (register, 0x40a0, 8) | ? | — | 478 | 520 | 42 |
| puVar5 | (register, 0x4040, 8) | ? | — | 106 | 1750 | 1644 |
| puVar5 | (register, 0x4040, 8) | ? | — | 1291 | 1750 | 459 |
| puVar5 | (register, 0x4040, 8) | ? | — | 98 | 1291 | 1193 |
| puVar5 | (register, 0x4040, 8) | ? | — | 207 | 1291 | 1084 |
| puVar5 | (register, 0x4040, 8) | ? | — | 430 | 1750 | 1320 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 365 | 1922 | 1557 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 482 | 1930 | 1448 |
| this_01 | (register, 0x4000, 8) | ? | — | 472 | 2005 | 1533 |
| iVar4 | (register, 0x4040, 4) | ? | — | 52 | 1712 | 1660 |
| iVar4 | (register, 0x4048, 4) | ? | — | 111 | 1719 | 1608 |
| iVar4 | (register, 0x4048, 4) | ? | — | 1718 | 1719 | 1 |
| iVar4 | (register, 0x4048, 4) | ? | — | 1719 | 1720 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 136 | 1997 | 1861 |
| this_00 | (register, 0x4000, 8) | ? | — | 260 | 1994 | 1734 |
| this_00 | (register, 0x4000, 8) | ? | — | 272 | 1992 | 1720 |
| this_00 | (register, 0x4000, 8) | ? | — | 315 | 1990 | 1675 |
| this_00 | (register, 0x4000, 8) | ? | — | 359 | 1988 | 1629 |
| this_00 | (register, 0x4000, 8) | ? | — | 448 | 2002 | 1554 |
| this_00 | (register, 0x4000, 8) | ? | — | 532 | 1390 | 858 |
| this_00 | (register, 0x4000, 8) | ? | — | 90 | 1996 | 1906 |
| this_00 | (register, 0x4000, 8) | ? | — | 199 | 1998 | 1799 |
| this_00 | (register, 0x4000, 8) | ? | — | 413 | 2000 | 1587 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1390 | 2006 | 616 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1390 | 1934 | 544 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1392 | 1923 | 531 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 363 | 1920 | 1557 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 319 | 1991 | 1672 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 276 | 1993 | 1717 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 264 | 1995 | 1731 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 480 | 1928 | 1448 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 1914 | 1914 | 0 |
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
| pCVar1 | (unique, 0x3b500, 8) | 0x5592c8 | PTRSUB@0x5592d4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x559350 | PTRSUB@0x559360 |
| puVar5 | (register, 0x4040, 8) | 0x5593d4 | PTRADD@0x559304 |
| puVar5 | (register, 0x4040, 8) | 0x559304 | MULTIEQUAL@0x5593d4 |
| iVar4 | (register, 0x4048, 4) | 0x559304 | STORE@0x559308 |
| this_00 | (register, 0x40a0, 8) | 0x5593d8 | CAST@0x5593d8 |
| this_00 | (register, 0x40a0, 8) | 0x5593d4 | PTRSUB@0x5593d4, MULTIEQUAL@0x5593d8 |
| this_00 | (register, 0x40a0, 8) | 0x559304 | PTRSUB@0x559308, MULTIEQUAL@0x5593d4 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 115

## Decompiler AST

Nodes: 410 | Edges: 409

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5590d4 | — |
| block_1 | BlockNode | B1 | 0x559138 | — |
| block_2 | BlockNode | B2 | 0x5591b8 | — |
| block_3 | BlockNode | B3 | 0x559294 | — |
| block_4 | BlockNode | B4 | 0x5592c8 | — |
| block_5 | BlockNode | B5 | 0x5592c8 | — |
| block_6 | BlockNode | B6 | 0x5591c0 | — |
| block_7 | BlockNode | B7 | 0x5593dc | — |
| block_8 | BlockNode | B8 | 0x5591c8 | — |
| block_9 | BlockNode | B9 | 0x559140 | — |
| block_10 | BlockNode | B10 | 0x559238 | — |
| block_11 | BlockNode | B11 | 0x559148 | — |
| block_12 | BlockNode | B12 | 0x559150 | — |
| block_13 | BlockNode | B13 | 0x5593dc | — |
| block_14 | BlockNode | B14 | 0x559270 | — |
| block_15 | BlockNode | B15 | 0x5590f4 | — |
| block_16 | BlockNode | B16 | 0x5590fc | — |
| block_17 | BlockNode | B17 | 0x559158 | — |
| block_18 | BlockNode | B18 | 0x559104 | — |
| block_19 | BlockNode | B19 | 0x55910c | — |
| block_20 | BlockNode | B20 | 0x5593dc | — |
| block_21 | BlockNode | B21 | 0x559114 | — |
| block_22 | BlockNode | B22 | 0x559220 | — |
| block_23 | BlockNode | B23 | 0x559160 | — |
| block_24 | BlockNode | B24 | 0x5592dc | — |
| block_25 | BlockNode | B25 | 0x5593dc | — |
| block_26 | BlockNode | B26 | 0x5592e4 | — |
| block_27 | BlockNode | B27 | 0x559304 | — |
| block_28 | BlockNode | B28 | 0x5593a0 | — |
| block_29 | BlockNode | B29 | 0x5593d4 | — |
| block_30 | BlockNode | B30 | 0x55936c | — |
| block_31 | BlockNode | B31 | 0x5593dc | — |
| block_32 | BlockNode | B32 | 0x559378 | — |
| block_33 | BlockNode | B33 | 0x559310 | — |
| block_34 | BlockNode | B34 | 0x55931c | — |
| block_35 | BlockNode | B35 | 0x559350 | — |
| block_36 | BlockNode | B36 | 0x559350 | — |
| block_37 | BlockNode | B37 | 0x5593dc | — |
| block_38 | BlockNode | B38 | 0x559180 | — |
| block_39 | BlockNode | B39 | 0x5593dc | — |
| block_40 | BlockNode | B40 | 0x55918c | — |
| block_41 | BlockNode | B41 | 0x5593d8 | — |
| block_42 | BlockNode | B42 | 0x5593dc | — |
| stmt_0 | StmtNode | load | 0x5590e4 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000332, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5590e4 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5590e4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000332, 8) (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5590f0 | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (const, 0x38d, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x5590f0 | 4 |
| expr_9 | ExprNode | None (ram, 0x559138, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5590f0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5590f8 | 6 |
| expr_13 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x106, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5590f8 | 7 |
| expr_15 | ExprNode | None (ram, 0x559160, 1), (unique, 0x2800, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5590fc | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x559100 | 9 |
| expr_19 | ExprNode | None (ram, 0x559158, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x559104 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x102, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x559108 | 11 |
| expr_23 | ExprNode | None (ram, 0x559220, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x55910c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x105, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x559110 | 13 |
| expr_27 | ExprNode | None (ram, 0x5593dc, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x559118 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | call | 0x559124 | 15 |
| expr_31 | ExprNode | None (ram, 0x32d4a0, 8), (unique, 0x10000382, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x559124 | 16 |
| expr_33 | ExprNode | (unique, 0x10000382, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55912c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92ebe8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x559130 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x559134 | 19 |
| expr_39 | ExprNode | None (ram, 0x559304, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x55913c | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x3e8, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x55913c | 21 |
| expr_43 | ExprNode | None (ram, 0x5591b8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x559140 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x3e8, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x559144 | 23 |
| expr_47 | ExprNode | None (ram, 0x559238, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x559148 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x44d, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x55914c | 25 |
| expr_51 | ExprNode | None (ram, 0x559270, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x559150 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x451, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x559154 | 27 |
| expr_55 | ExprNode | None (ram, 0x5593dc, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | store | 0x559158 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x559158 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x55917c | 30 |
| expr_61 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_62 | StmtNode | load | 0x559180 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x559180 | 32 |
| expr_65 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x559184 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x559184 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x559188 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x559188 | 36 |
| expr_73 | ExprNode | None (ram, 0x5593dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x559190 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_76 | StmtNode | load | 0x559194 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x559194 | 39 |
| expr_79 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5591a4 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5591a4 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_84 | StmtNode | call | 0x5591b0 | 42 |
| expr_85 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_86 | StmtNode | branch | 0x5591b4 | 43 |
| expr_87 | ExprNode | None (ram, 0x5593d8, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5591b8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x38e, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5591bc | 45 |
| expr_91 | ExprNode | None (ram, 0x559294, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5591c0 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x38f, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5591c4 | 47 |
| expr_95 | ExprNode | None (ram, 0x5593dc, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | call | 0x5591cc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_98 | StmtNode | call | 0x5591d8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_100 | StmtNode | call | 0x559218 | 50 |
| expr_101 | ExprNode | None (ram, 0x330600, 8), (unique, 0x10000352, 8), (unique, 0x1000035a, 8), (c... | — | — |
| stmt_102 | StmtNode | assignment | 0x559218 | 51 |
| expr_103 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x559218 | 52 |
| expr_105 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x55921c | 53 |
| expr_107 | ExprNode | None (ram, 0x5593d8, 1) | — | — |
| stmt_108 | StmtNode | call | 0x559224 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | call | 0x559230 | 55 |
| expr_111 | ExprNode | None (ram, 0x325490, 8), (unique, 0x1000038a, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x559230 | 56 |
| expr_113 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x559234 | 57 |
| expr_115 | ExprNode | None (ram, 0x5593d8, 1) | — | — |
| stmt_116 | StmtNode | call | 0x55923c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_118 | StmtNode | call | 0x559248 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | call | 0x559268 | 60 |
| expr_121 | ExprNode | None (ram, 0x328040, 8), (unique, 0x10000362, 8), (unique, 0x1000036a, 8), (c... | — | — |
| stmt_122 | StmtNode | assignment | 0x559268 | 61 |
| expr_123 | ExprNode | (unique, 0x10000362, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x559268 | 62 |
| expr_125 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x55926c | 63 |
| expr_127 | ExprNode | None (ram, 0x5593d8, 1) | — | — |
| stmt_128 | StmtNode | call | 0x559274 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_130 | StmtNode | call | 0x559280 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_132 | StmtNode | call | 0x55928c | 66 |
| expr_133 | ExprNode | None (ram, 0x32ed40, 8), (unique, 0x10000372, 8), (unique, 0x1000037a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55928c | 67 |
| expr_135 | ExprNode | (unique, 0x10000372, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x55928c | 68 |
| expr_137 | ExprNode | (unique, 0x1000037a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x559290 | 69 |
| expr_139 | ExprNode | None (ram, 0x5593d8, 1) | — | — |
| stmt_140 | StmtNode | call | 0x559298 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_142 | StmtNode | call | 0x5592a4 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | load | 0x5592a8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5592a8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5592a8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5592a8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5592a8 | 76 |
| expr_153 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5592a8 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b1, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5592ac | 78 |
| expr_157 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5592ac | 79 |
| expr_159 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5592ac | 80 |
| expr_161 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5592ac | 81 |
| expr_163 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5592ac | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c1, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5592b8 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5592bc | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x5592c8 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5592c8 | 86 |
| expr_173 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000322, 8), (unique, 0x1000032a, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5592c8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000322, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5592c8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x1000033a, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5592c8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | call | 0x5592d4 | 90 |
| expr_181 | ExprNode | None (ram, 0x32bcf0, 8), (unique, 0x10000342, 8), (unique, 0x1000034a, 8), (c... | — | — |
| stmt_182 | StmtNode | assignment | 0x5592d4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5592d4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x5592d8 | 93 |
| expr_187 | ExprNode | None (ram, 0x5593d8, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5592dc | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x106, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x5592e0 | 95 |
| expr_191 | ExprNode | None (ram, 0x5593dc, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | call | 0x5592e8 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | call | 0x5592f4 | 97 |
| expr_195 | ExprNode | None (ram, 0x32d4a0, 8), (unique, 0x10000392, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5592f4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000392, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5592fc | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92ec60, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x559300 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 4) (const, 0x7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x559304 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x559304 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x559304 | 103 |
| expr_207 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x559304 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_210 | StmtNode | store | 0x559308 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039a, 8), (register, 0x4048, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x559308 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x559308 | 107 |
| expr_215 | ExprNode | (unique, 0x1000039a, 8) (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x55930c | 108 |
| expr_217 | ExprNode | None (ram, 0x5593d4, 1) | — | — |
| stmt_218 | StmtNode | load | 0x559310 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x559310 | 110 |
| expr_221 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x559314 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x559314 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x559318 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x559318 | 114 |
| expr_229 | ExprNode | None (ram, 0x5593dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | call | 0x559320 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_232 | StmtNode | load | 0x559324 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x559324 | 117 |
| expr_235 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x559330 | 118 |
| expr_237 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x559330 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_240 | StmtNode | call | 0x559334 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_242 | StmtNode | load | 0x559338 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x559338 | 122 |
| expr_245 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x559338 | 123 |
| expr_247 | ExprNode | (unique, 0x10000231, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x559338 | 124 |
| expr_249 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x559338 | 125 |
| expr_251 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x559338 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d1, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x55933c | 127 |
| expr_255 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x55933c | 128 |
| expr_257 | ExprNode | (unique, 0x10000241, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x55933c | 129 |
| expr_259 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x55933c | 130 |
| expr_261 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x55933c | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e1, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x559348 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x55934c | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x559350 | 134 |
| expr_269 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x559350 | 135 |
| expr_271 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x559350 | 136 |
| expr_273 | ExprNode | (unique, 0x10000312, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x559350 | 137 |
| expr_275 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x100003ba, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x559350 | 138 |
| expr_277 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | call | 0x559360 | 139 |
| expr_279 | ExprNode | None (ram, 0x31ae30, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (uniqu... | — | — |
| stmt_280 | StmtNode | assignment | 0x559360 | 140 |
| expr_281 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | store | 0x559364 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003ca, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x559364 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x559364 | 143 |
| expr_287 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | load | 0x55936c | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x55936c | 145 |
| expr_291 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | load | 0x559370 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x559370 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x559374 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x559374 | 149 |
| expr_299 | ExprNode | None (ram, 0x5593dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | call | 0x55937c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_302 | StmtNode | load | 0x559380 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d9, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x559380 | 152 |
| expr_305 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x559390 | 153 |
| expr_307 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x559390 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_310 | StmtNode | call | 0x559398 | 155 |
| expr_311 | ExprNode | None (ram, 0x32f4c0, 8), (unique, 0x100003b2, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_312 | StmtNode | assignment | 0x559398 | 156 |
| expr_313 | ExprNode | (unique, 0x100003b2, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x55939c | 157 |
| expr_315 | ExprNode | None (ram, 0x5593d8, 1) | — | — |
| stmt_316 | StmtNode | call | 0x5593a4 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_318 | StmtNode | call | 0x5593c4 | 159 |
| expr_319 | ExprNode | None (ram, 0x32e8d0, 8), (unique, 0x100003a2, 8), (const, 0x0, 8), (const, 0x... | — | — |
| stmt_320 | StmtNode | assignment | 0x5593c4 | 160 |
| expr_321 | ExprNode | (unique, 0x100003a2, 8) (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5593cc | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92eb58, 8) | — | — |
| stmt_324 | StmtNode | store | 0x5593d4 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x100003aa, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5593d4 | 163 |
| expr_327 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5593d4 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5593d4 | 165 |
| expr_331 | ExprNode | (unique, 0x100001e1, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5593d4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000261, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5593d4 | 167 |
| expr_335 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5593d4 | 168 |
| expr_337 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | store | 0x5593d8 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003d2, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5593d8 | 170 |
| expr_341 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_342 | StmtNode | assignment | 0x5593d8 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5593d8 | 172 |
| expr_345 | ExprNode | (unique, 0x100003d2, 8) (register, 0x40a0, 8) | — | — |
| stmt_346 | StmtNode | return | 0x5593e8 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | return | 0x5593e8 | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | return | 0x5593e8 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | return | 0x5593e8 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | return | 0x5593e8 | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | return | 0x5593e8 | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | return | 0x5593e8 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | return | 0x5593e8 | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | return | 0x5593e8 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | return | 0x5593e8 | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5590e4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000332, 8) | exact |
| 1 | 0x5590e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 2 | 0x5590e4 | (unique, 0x10000332, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000332, 8) | (unique, 0xbe00, 8) | inferred |
| 3 | 0x5590f0 | (unique, 0x2800, 1) = int_sless((const, 0x38d, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0x38d, 2), (unique, 0x4bb00, 2) | inferred |
| 4 | 0x5590f0 | if ((unique, 0x2800, 1)) goto (ram, 0x559138, 1) |  | (ram, 0x559138, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x5590f0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 6 | 0x5590f8 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x106, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x106, 4) | inferred |
| 7 | 0x5590f8 | if ((unique, 0x2800, 1)) goto (ram, 0x559160, 1) |  | (ram, 0x559160, 1), (unique, 0x2800, 1) | inferred |
| 8 | 0x5590fc | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 9 | 0x559100 | if ((register, 0x108, 1)) goto (ram, 0x559158, 1) |  | (ram, 0x559158, 1), (register, 0x108, 1) | inferred |
| 10 | 0x559104 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x102, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x102, 2) | inferred |
| 11 | 0x559108 | if ((register, 0x108, 1)) goto (ram, 0x559220, 1) |  | (ram, 0x559220, 1), (register, 0x108, 1) | inferred |
| 12 | 0x55910c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x105, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x105, 2) | inferred |
| 13 | 0x559110 | if ((register, 0x108, 1)) goto (ram, 0x5593dc, 1) |  | (ram, 0x5593dc, 1), (register, 0x108, 1) | inferred |
| 14 | 0x559118 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 15 | 0x559124 | (ram, 0x32d4a0, 8)((unique, 0x10000382, 8), (const, 0x0, 1)) |  | (ram, 0x32d4a0, 8), (unique, 0x10000382, 8), (const, 0x0, 1) | inferred |
| 16 | 0x559124 | (unique, 0x10000382, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x55912c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92ebe8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92ebe8, 8) | inferred |
| 18 | 0x559130 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 19 | 0x559134 | branch((ram, 0x559304, 1)) |  | (ram, 0x559304, 1) | inferred |
| 20 | 0x55913c | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x3e8, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x3e8, 4) | inferred |
| 21 | 0x55913c | if ((unique, 0x2b00, 1)) goto (ram, 0x5591b8, 1) |  | (ram, 0x5591b8, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x559140 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x3e8, 4) | inferred |
| 23 | 0x559144 | if ((register, 0x108, 1)) goto (ram, 0x559238, 1) |  | (ram, 0x559238, 1), (register, 0x108, 1) | inferred |
| 24 | 0x559148 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x44d, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x44d, 4) | inferred |
| 25 | 0x55914c | if ((register, 0x108, 1)) goto (ram, 0x559270, 1) |  | (ram, 0x559270, 1), (register, 0x108, 1) | inferred |
| 26 | 0x559150 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x451, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x451, 2) | inferred |
| 27 | 0x559154 | if ((register, 0x108, 1)) goto (ram, 0x5593dc, 1) |  | (ram, 0x5593dc, 1), (register, 0x108, 1) | inferred |
| 28 | 0x559158 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 29 | 0x559158 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 30 | 0x55917c | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 31 | 0x559180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 32 | 0x559180 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x559184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x559184 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 35 | 0x559188 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x559188 | if ((unique, 0x31600, 1)) goto (ram, 0x5593dc, 1) |  | (ram, 0x5593dc, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x559190 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 38 | 0x559194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 39 | 0x559194 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5591a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x5591a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 42 | 0x5591b0 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 43 | 0x5591b4 | branch((ram, 0x5593d8, 1)) |  | (ram, 0x5593d8, 1) | inferred |
| 44 | 0x5591b8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x38e, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x38e, 4) | inferred |
| 45 | 0x5591bc | if ((register, 0x108, 1)) goto (ram, 0x559294, 1) |  | (ram, 0x559294, 1), (register, 0x108, 1) | inferred |
| 46 | 0x5591c0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x38f, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x38f, 4) | inferred |
| 47 | 0x5591c4 | if ((register, 0x108, 1)) goto (ram, 0x5593dc, 1) |  | (ram, 0x5593dc, 1), (register, 0x108, 1) | inferred |
| 48 | 0x5591cc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 49 | 0x5591d8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 50 | 0x559218 | (ram, 0x330600, 8)((unique, 0x10000352, 8), (unique, 0x1000035a, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (unique, 0x10000352, 8), (unique, 0x1000035a, 8... | inferred |
| 51 | 0x559218 | (unique, 0x10000352, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x559218 | (unique, 0x1000035a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x55921c | branch((ram, 0x5593d8, 1)) |  | (ram, 0x5593d8, 1) | inferred |
| 54 | 0x559224 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 55 | 0x559230 | (ram, 0x325490, 8)((unique, 0x1000038a, 8), (const, 0x0, 1)) |  | (ram, 0x325490, 8), (unique, 0x1000038a, 8), (const, 0x0, 1) | inferred |
| 56 | 0x559230 | (unique, 0x1000038a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x559234 | branch((ram, 0x5593d8, 1)) |  | (ram, 0x5593d8, 1) | inferred |
| 58 | 0x55923c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 59 | 0x559248 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 60 | 0x559268 | (ram, 0x328040, 8)((unique, 0x10000362, 8), (unique, 0x1000036a, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (unique, 0x10000362, 8), (unique, 0x1000036a, 8... | inferred |
| 61 | 0x559268 | (unique, 0x10000362, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x559268 | (unique, 0x1000036a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 63 | 0x55926c | branch((ram, 0x5593d8, 1)) |  | (ram, 0x5593d8, 1) | inferred |
| 64 | 0x559274 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 65 | 0x559280 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 66 | 0x55928c | (ram, 0x32ed40, 8)((unique, 0x10000372, 8), (unique, 0x1000037a, 8)) |  | (ram, 0x32ed40, 8), (unique, 0x10000372, 8), (unique, 0x1000037a, 8) | inferred |
| 67 | 0x55928c | (unique, 0x10000372, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x55928c | (unique, 0x1000037a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000037a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 69 | 0x559290 | branch((ram, 0x5593d8, 1)) |  | (ram, 0x5593d8, 1) | inferred |
| 70 | 0x559298 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 71 | 0x5592a4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 72 | 0x5592a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x5592a8 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5592a8 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5592a8 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5592a8 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5592a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b1, 8), (const, 0x18, 8) | inferred |
| 78 | 0x5592ac | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5592ac | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5592ac | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5592ac | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5592ac | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c1, 8), (const, 0x8, 8) | inferred |
| 83 | 0x5592b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 84 | 0x5592bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5592c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x5592c8 | (unique, 0x3b500, 8) = phi((unique, 0x10000322, 8), (unique, 0x1000032a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000322, 8), (unique, 0x1000032a, 8) | inferred |
| 87 | 0x5592c8 | (unique, 0x10000322, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000322, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x5592c8 | (unique, 0x1000032a, 8) = copy((unique, 0x1000033a, 8)) | (unique, 0x1000032a, 8) | (unique, 0x1000033a, 8) | inferred |
| 89 | 0x5592c8 | (unique, 0x1000033a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000033a, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x5592d4 | (ram, 0x32bcf0, 8)((unique, 0x10000342, 8), (unique, 0x1000034a, 8), (const, 0x0, 1), (const, 0x447a0000, 4), (const, 0x186a0, 4)) |  | (ram, 0x32bcf0, 8), (unique, 0x10000342, 8), (unique, 0x1000034a, 8... | inferred |
| 91 | 0x5592d4 | (unique, 0x10000342, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x5592d4 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000034a, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 93 | 0x5592d8 | branch((ram, 0x5593d8, 1)) |  | (ram, 0x5593d8, 1) | inferred |
| 94 | 0x5592dc | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x106, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x106, 2) | inferred |
| 95 | 0x5592e0 | if ((register, 0x108, 1)) goto (ram, 0x5593dc, 1) |  | (ram, 0x5593dc, 1), (register, 0x108, 1) | inferred |
| 96 | 0x5592e8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 97 | 0x5592f4 | (ram, 0x32d4a0, 8)((unique, 0x10000392, 8), (const, 0x0, 1)) |  | (ram, 0x32d4a0, 8), (unique, 0x10000392, 8), (const, 0x0, 1) | inferred |
| 98 | 0x5592f4 | (unique, 0x10000392, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000392, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x5592fc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92ec60, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92ec60, 8) | inferred |
| 100 | 0x559300 | (register, 0x4048, 4) = copy((const, 0x7, 4)) | (register, 0x4048, 4) | (const, 0x7, 4) | inferred |
| 101 | 0x559304 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 102 | 0x559304 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 103 | 0x559304 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x559304 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 105 | 0x559308 | *((unique, 0x1000039a, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039a, 8), (register, 0x4048, 4) | exact |
| 106 | 0x559308 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 107 | 0x559308 | (unique, 0x1000039a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000039a, 8) | (unique, 0xc000, 8) | inferred |
| 108 | 0x55930c | branch((ram, 0x5593d4, 1)) |  | (ram, 0x5593d4, 1) | inferred |
| 109 | 0x559310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 110 | 0x559310 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x559314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x559314 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 113 | 0x559318 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x559318 | if ((unique, 0x31600, 1)) goto (ram, 0x5593dc, 1) |  | (ram, 0x5593dc, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x559320 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 116 | 0x559324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 117 | 0x559324 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x559330 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x559330 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 120 | 0x559334 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 121 | 0x559338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x559338 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x559338 | (unique, 0x10000231, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 124 | 0x559338 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 125 | 0x559338 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 126 | 0x559338 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d1, 8), (const, 0x18, 8) | inferred |
| 127 | 0x55933c | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x55933c | (unique, 0x10000241, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 129 | 0x55933c | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 130 | 0x55933c | (unique, 0x100002e1, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 131 | 0x55933c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e1, 8), (const, 0x8, 8) | inferred |
| 132 | 0x559348 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 133 | 0x55934c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x559350 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 135 | 0x559350 | (unique, 0x3b500, 8) = phi((unique, 0x10000312, 8), (unique, 0x1000031a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | inferred |
| 136 | 0x559350 | (unique, 0x10000312, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000312, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x559350 | (unique, 0x1000031a, 8) = copy((unique, 0x100003ba, 8)) | (unique, 0x1000031a, 8) | (unique, 0x100003ba, 8) | inferred |
| 138 | 0x559350 | (unique, 0x100003ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ba, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x559360 | (ram, 0x31ae30, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (unique, 0x100003c2, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31ae30, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 140 | 0x559360 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100003c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 141 | 0x559364 | *((unique, 0xc200, 8)) = (unique, 0x100003ca, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003ca, 8) | exact |
| 142 | 0x559364 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 143 | 0x559364 | (unique, 0x100003ca, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x55936c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d1, 8) | exact |
| 145 | 0x55936c | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x559370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x559370 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 148 | 0x559374 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 149 | 0x559374 | if ((unique, 0x31600, 1)) goto (ram, 0x5593dc, 1) |  | (ram, 0x5593dc, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x55937c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 151 | 0x559380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d9, 8) | exact |
| 152 | 0x559380 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x559390 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x559390 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 155 | 0x559398 | (ram, 0x32f4c0, 8)((unique, 0x100003b2, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x32f4c0, 8), (unique, 0x100003b2, 8), (register, 0x4008, 8),... | inferred |
| 156 | 0x559398 | (unique, 0x100003b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x55939c | branch((ram, 0x5593d8, 1)) |  | (ram, 0x5593d8, 1) | inferred |
| 158 | 0x5593a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 159 | 0x5593c4 | (ram, 0x32e8d0, 8)((unique, 0x100003a2, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x42200000, 4)) |  | (ram, 0x32e8d0, 8), (unique, 0x100003a2, 8), (const, 0x0, 8), (cons... | inferred |
| 160 | 0x5593c4 | (unique, 0x100003a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003a2, 8) | (register, 0x4000, 8) | inferred |
| 161 | 0x5593cc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92eb58, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92eb58, 8) | inferred |
| 162 | 0x5593d4 | *((unique, 0x100002a9, 8)) = (unique, 0x100003aa, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x100003aa, 8) | exact |
| 163 | 0x5593d4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x5593d4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 165 | 0x5593d4 | (unique, 0x100001e1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5593d4 | (unique, 0x10000261, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 167 | 0x5593d4 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5593d4 | (unique, 0x100003aa, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003aa, 8) | (register, 0x4040, 8) | inferred |
| 169 | 0x5593d8 | *((unique, 0xc200, 8)) = (unique, 0x100003d2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003d2, 8) | exact |
| 170 | 0x5593d8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 171 | 0x5593d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 172 | 0x5593d8 | (unique, 0x100003d2, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003d2, 8) | (register, 0x40a0, 8) | inferred |
| 173 | 0x5593e8 | return  |  | (const, 0x0, 8) | inferred |
| 174 | 0x5593e8 | return  |  | (const, 0x0, 8) | inferred |
| 175 | 0x5593e8 | return  |  | (const, 0x0, 8) | inferred |
| 176 | 0x5593e8 | return  |  | (const, 0x0, 8) | inferred |
| 177 | 0x5593e8 | return  |  | (const, 0x0, 8) | inferred |
| 178 | 0x5593e8 | return  |  | (const, 0x0, 8) | inferred |
| 179 | 0x5593e8 | return  |  | (const, 0x0, 8) | inferred |
| 180 | 0x5593e8 | return  |  | (const, 0x0, 8) | inferred |
| 181 | 0x5593e8 | return  |  | (const, 0x0, 8) | inferred |
| 182 | 0x5593e8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x5590d4\n0x5590f0"]
    BB1["Block 1\n0x559138\n0x55913c"]
    BB2["Block 2\n0x5591b8\n0x5591bc"]
    BB3["Block 3\n0x559294\n0x5592c8"]
    BB4["Block 4\n0x5592c8\n0x5592c8"]
    BB5["Block 5\n0x5592c8\n0x5592d8"]
    BB6["Block 6\n0x5591c0\n0x5591c4"]
    BB7["Block 7\n0x5593dc\n0x5593e8"]
    BB8["Block 8\n0x5591c8\n0x55921c"]
    BB9["Block 9\n0x559140\n0x559144"]
    BB10["Block 10\n0x559238\n0x55926c"]
    BB11["Block 11\n0x559148\n0x55914c"]
    BB12["Block 12\n0x559150\n0x559154"]
    BB13["Block 13\n0x5593dc\n0x5593e8"]
    BB14["Block 14\n0x559270\n0x559290"]
    BB15["Block 15\n0x5590f4\n0x5590f8"]
    BB16["Block 16\n0x5590fc\n0x559100"]
    BB17["Block 17\n0x559158\n0x5593e8"]
    BB18["Block 18\n0x559104\n0x559108"]
    BB19["Block 19\n0x55910c\n0x559110"]
    BB20["Block 20\n0x5593dc\n0x5593e8"]
    BB21["Block 21\n0x559114\n0x559134"]
    BB22["Block 22\n0x559220\n0x559234"]
    BB23["Block 23\n0x559160\n0x55917c"]
    BB24["Block 24\n0x5592dc\n0x5592e0"]
    BB25["Block 25\n0x5593dc\n0x5593e8"]
    BB26["Block 26\n0x5592e4\n0x559300"]
    BB27["Block 27\n0x559304\n0x55930c"]
    BB28["Block 28\n0x5593a0\n0x5593d0"]
    BB29["Block 29\n0x5593d4\n0x5593d4"]
    BB30["Block 30\n0x55936c\n0x559374"]
    BB31["Block 31\n0x5593dc\n0x5593e8"]
    BB32["Block 32\n0x559378\n0x55939c"]
    BB33["Block 33\n0x559310\n0x559318"]
    BB34["Block 34\n0x55931c\n0x559350"]
    BB35["Block 35\n0x559350\n0x559350"]
    BB36["Block 36\n0x559350\n0x5593e8"]
    BB37["Block 37\n0x5593dc\n0x5593e8"]
    BB38["Block 38\n0x559180\n0x559188"]
    BB39["Block 39\n0x5593dc\n0x5593e8"]
    BB40["Block 40\n0x55918c\n0x5591b4"]
    BB41["Block 41\n0x5593d8\n0x5593d8"]
    BB42["Block 42\n0x5593dc\n0x5593e8"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB41
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB42
    BB8 -->|"fallthrough"| BB41
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB41
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB42
    BB14 -->|"fallthrough"| BB41
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB42
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"fallthrough"| BB41
    BB23 -->|"switch case"| BB38
    BB23 -->|"switch case"| BB42
    BB23 -->|"switch case"| BB33
    BB23 -->|"switch case"| BB30
    BB23 -->|"switch case"| BB28
    BB23 -->|"switch case"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB42
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB41
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB42
    BB32 -->|"fallthrough"| BB41
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB42
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB42
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5590d4 | 0x5590f0 | 0 | 2 |
| 1 | 0x559138 | 0x55913c | 1 | 2 |
| 2 | 0x5591b8 | 0x5591bc | 1 | 2 |
| 3 | 0x559294 | 0x5592c8 | 1 | 2 |
| 4 | 0x5592c8 | 0x5592c8 | 1 | 1 |
| 5 | 0x5592c8 | 0x5592d8 | 2 | 1 |
| 6 | 0x5591c0 | 0x5591c4 | 1 | 2 |
| 7 | 0x5593dc | 0x5593e8 | 1 | 0 |
| 8 | 0x5591c8 | 0x55921c | 1 | 1 |
| 9 | 0x559140 | 0x559144 | 1 | 2 |
| 10 | 0x559238 | 0x55926c | 1 | 1 |
| 11 | 0x559148 | 0x55914c | 1 | 2 |
| 12 | 0x559150 | 0x559154 | 1 | 2 |
| 13 | 0x5593dc | 0x5593e8 | 1 | 0 |
| 14 | 0x559270 | 0x559290 | 1 | 1 |
| 15 | 0x5590f4 | 0x5590f8 | 1 | 2 |
| 16 | 0x5590fc | 0x559100 | 1 | 2 |
| 17 | 0x559158 | 0x5593e8 | 2 | 0 |
| 18 | 0x559104 | 0x559108 | 1 | 2 |
| 19 | 0x55910c | 0x559110 | 1 | 2 |
| 20 | 0x5593dc | 0x5593e8 | 1 | 0 |
| 21 | 0x559114 | 0x559134 | 1 | 1 |
| 22 | 0x559220 | 0x559234 | 1 | 1 |
| 23 | 0x559160 | 0x55917c | 1 | 6 |
| 24 | 0x5592dc | 0x5592e0 | 1 | 2 |
| 25 | 0x5593dc | 0x5593e8 | 1 | 0 |
| 26 | 0x5592e4 | 0x559300 | 1 | 1 |
| 27 | 0x559304 | 0x55930c | 2 | 1 |
| 28 | 0x5593a0 | 0x5593d0 | 1 | 1 |
| 29 | 0x5593d4 | 0x5593d4 | 2 | 1 |
| 30 | 0x55936c | 0x559374 | 1 | 2 |
| 31 | 0x5593dc | 0x5593e8 | 1 | 0 |
| 32 | 0x559378 | 0x55939c | 1 | 1 |
| 33 | 0x559310 | 0x559318 | 1 | 2 |
| 34 | 0x55931c | 0x559350 | 1 | 2 |
| 35 | 0x559350 | 0x559350 | 1 | 1 |
| 36 | 0x559350 | 0x5593e8 | 2 | 0 |
| 37 | 0x5593dc | 0x5593e8 | 1 | 0 |
| 38 | 0x559180 | 0x559188 | 1 | 2 |
| 39 | 0x5593dc | 0x5593e8 | 1 | 0 |
| 40 | 0x55918c | 0x5591b4 | 1 | 1 |
| 41 | 0x5593d8 | 0x5593d8 | 8 | 1 |
| 42 | 0x5593dc | 0x5593e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x5590d4\n0x5590f3"]
    BB1["Block 1\n0x5590f4\n0x5590fb"]
    BB2["Block 2\n0x5590fc\n0x559103"]
    BB3["Block 3\n0x559104\n0x55910b"]
    BB4["Block 4\n0x55910c\n0x559113"]
    BB5["Block 5\n0x559114\n0x559137"]
    BB6["Block 6\n0x559138\n0x55913f"]
    BB7["Block 7\n0x559140\n0x559147"]
    BB8["Block 8\n0x559148\n0x55914f"]
    BB9["Block 9\n0x559150\n0x559157"]
    BB10["Block 10\n0x559158\n0x55915f"]
    BB11["Block 11\n0x559160\n0x55916b"]
    BB12["Block 12\n0x55916c\n0x55917b"]
    BB13["Block 13\n0x55917c\n0x55917f"]
    BB14["Block 14\n0x559180\n0x55918b"]
    BB15["Block 15\n0x55918c\n0x5591b7"]
    BB16["Block 16\n0x5591b8\n0x5591bf"]
    BB17["Block 17\n0x5591c0\n0x5591c7"]
    BB18["Block 18\n0x5591c8\n0x55921f"]
    BB19["Block 19\n0x559220\n0x559237"]
    BB20["Block 20\n0x559238\n0x55926f"]
    BB21["Block 21\n0x559270\n0x559293"]
    BB22["Block 22\n0x559294\n0x5592db"]
    BB23["Block 23\n0x5592dc\n0x5592e3"]
    BB24["Block 24\n0x5592e4\n0x559303"]
    BB25["Block 25\n0x559304\n0x55930f"]
    BB26["Block 26\n0x559310\n0x55931b"]
    BB27["Block 27\n0x55931c\n0x55936b"]
    BB28["Block 28\n0x55936c\n0x559377"]
    BB29["Block 29\n0x559378\n0x55939f"]
    BB30["Block 30\n0x5593a0\n0x5593d3"]
    BB31["Block 31\n0x5593d4\n0x5593d7"]
    BB32["Block 32\n0x5593d8\n0x5593db"]
    BB33["Block 33\n0x5593dc\n0x5593eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB33
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB25
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB33
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB33
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"COMPUTED JUMP"| BB14
    BB13 -->|"COMPUTED JUMP"| BB33
    BB13 -->|"COMPUTED JUMP"| BB26
    BB13 -->|"COMPUTED JUMP"| BB28
    BB13 -->|"COMPUTED JUMP"| BB30
    BB14 -->|"CONDITIONAL JUMP"| BB33
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB32
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB33
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB32
    BB19 -->|"UNCONDITIONAL JUMP"| BB32
    BB20 -->|"UNCONDITIONAL JUMP"| BB32
    BB21 -->|"UNCONDITIONAL JUMP"| BB32
    BB22 -->|"UNCONDITIONAL JUMP"| BB32
    BB23 -->|"CONDITIONAL JUMP"| BB33
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB31
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5590d4 | 0x5590f3 | 8 |
| 1 | 0x5590f4 | 0x5590fb | 2 |
| 2 | 0x5590fc | 0x559103 | 2 |
| 3 | 0x559104 | 0x55910b | 2 |
| 4 | 0x55910c | 0x559113 | 2 |
| 5 | 0x559114 | 0x559137 | 9 |
| 6 | 0x559138 | 0x55913f | 2 |
| 7 | 0x559140 | 0x559147 | 2 |
| 8 | 0x559148 | 0x55914f | 2 |
| 9 | 0x559150 | 0x559157 | 2 |
| 10 | 0x559158 | 0x55915f | 2 |
| 11 | 0x559160 | 0x55916b | 3 |
| 12 | 0x55916c | 0x55917b | 4 |
| 13 | 0x55917c | 0x55917f | 1 |
| 14 | 0x559180 | 0x55918b | 3 |
| 15 | 0x55918c | 0x5591b7 | 11 |
| 16 | 0x5591b8 | 0x5591bf | 2 |
| 17 | 0x5591c0 | 0x5591c7 | 2 |
| 18 | 0x5591c8 | 0x55921f | 22 |
| 19 | 0x559220 | 0x559237 | 6 |
| 20 | 0x559238 | 0x55926f | 14 |
| 21 | 0x559270 | 0x559293 | 9 |
| 22 | 0x559294 | 0x5592db | 18 |
| 23 | 0x5592dc | 0x5592e3 | 2 |
| 24 | 0x5592e4 | 0x559303 | 8 |
| 25 | 0x559304 | 0x55930f | 3 |
| 26 | 0x559310 | 0x55931b | 3 |
| 27 | 0x55931c | 0x55936b | 20 |
| 28 | 0x55936c | 0x559377 | 3 |
| 29 | 0x559378 | 0x55939f | 10 |
| 30 | 0x5593a0 | 0x5593d3 | 13 |
| 31 | 0x5593d4 | 0x5593d7 | 1 |
| 32 | 0x5593d8 | 0x5593db | 1 |
| 33 | 0x5593dc | 0x5593eb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 6 |
| 6 | 8 |
| 1 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 14 |
| 0 | 15 |
| 15 | 16 |
| 0 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 21 |
| 18 | 22 |
| 15 | 23 |
| 23 | 24 |
| 24 | 26 |
| 15 | 27 |
| 23 | 28 |
| 15 | 29 |
| 23 | 30 |
| 30 | 32 |
| 23 | 33 |
| 33 | 34 |
| 23 | 38 |
| 38 | 40 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 23 | — | 6 | 0..5 | 38, 42, 33, 30, 28, 24 | out_edges=6 |
| indirect_branch | 17 | 0x55917c | None | unknown |  | branchind_only |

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
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d4a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325490, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32ed40, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32bcf0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d4a0, 8) |
| global_write | addr: (unique, 0x1000039a, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ae30, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f4c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32e8d0, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeSpecialResponse["ComputeSpecialResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeSpecialResponse
    operator_new_callee["operator_new"]
    ComputeSpecialResponse -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    ComputeSpecialResponse -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
    operator_new_callee["operator_new"]
    ComputeSpecialResponse -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    ComputeSpecialResponse -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    ComputeSpecialResponse -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeSpecialResponse -->|"call"| FindPlayerPed_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeSpecialResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    operator_new_callee["operator_new"]
    ComputeSpecialResponse -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    ComputeSpecialResponse -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
    operator_new_callee["operator_new"]
    ComputeSpecialResponse -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeSpecialResponse -->|"call"| FindPlayerPed_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    ComputeSpecialResponse -->|"call"| CTaskComplexKillPedOnFoot_callee
    operator_new_callee["operator_new"]
    ComputeSpecialResponse -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeSpecialResponse -->|"call"| FindPlayerPed_callee
    CTaskComplexArrestPed_callee["CTaskComplexArrestPed"]
    ComputeSpecialResponse -->|"call"| CTaskComplexArrestPed_callee
    operator_new_callee["operator_new"]
    ComputeSpecialResponse -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeSpecialResponse -->|"call"| FindPlayerPed_callee
    CTaskComplexSmartFleePoint_callee["CTaskComplexSmartFleePoint"]
    ComputeSpecialResponse -->|"call"| CTaskComplexSmartFleePoint_callee
    operator_new_callee["operator_new"]
    ComputeSpecialResponse -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    ComputeSpecialResponse -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
    operator_new_callee["operator_new"]
    ComputeSpecialResponse -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeSpecialResponse -->|"call"| FindPlayerPed_callee
    CTaskComplexLeaveCarAndFlee_callee["CTaskComplexLeaveCarAndFlee"]
    ComputeSpecialResponse -->|"call"| CTaskComplexLeaveCarAndFlee_callee
    operator_new_callee["operator_new"]
    ComputeSpecialResponse -->|"call"| operator_new_callee
    CTaskComplexLeaveCarAndWander_callee["CTaskComplexLeaveCarAndWander"]
    ComputeSpecialResponse -->|"call"| CTaskComplexLeaveCarAndWander_callee
    operator_new_callee["operator_new"]
    ComputeSpecialResponse -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    ComputeSpecialResponse -->|"call"| CTaskComplexCarDriveMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x559118` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x32d4a0` | `0x559124` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |
| `operator_new` | `CTask` | `0x32c460` | `0x559190` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x5591b0` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x5591cc` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5591d8` | No | Yes | FindPlayerPed |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x559218` | No | Yes | CTaskComplexSmartFleeEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x559224` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x325490` | `0x559230` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |
| `operator_new` | `CTask` | `0x32c460` | `0x55923c` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x559248` | No | Yes | FindPlayerPed |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x559268` | No | Yes | CTaskComplexKillPedOnFoot |
| `operator_new` | `CTask` | `0x32c460` | `0x559274` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x559280` | No | Yes | FindPlayerPed |
| `CTaskComplexArrestPed` | `CTaskComplexArrestPed` | `0x32ed40` | `0x55928c` | No | Yes | CTaskComplexArrestPed |
| `operator_new` | `CTask` | `0x32c460` | `0x559298` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5592a4` | No | Yes | FindPlayerPed |
| `CTaskComplexSmartFleePoint` | `CTaskComplexSmartFleePoint` | `0x32bcf0` | `0x5592d4` | No | Yes | CTaskComplexSmartFleePoint |
| `operator_new` | `CTask` | `0x32c460` | `0x5592e8` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x32d4a0` | `0x5592f4` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |
| `operator_new` | `CTask` | `0x32c460` | `0x559320` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x559334` | No | Yes | FindPlayerPed |
| `CTaskComplexLeaveCarAndFlee` | `CTaskComplexLeaveCarAndFlee` | `0x31ae30` | `0x559360` | No | Yes | CTaskComplexLeaveCarAndFlee |
| `operator_new` | `CTask` | `0x32c460` | `0x55937c` | No | Yes | operator_new |
| `CTaskComplexLeaveCarAndWander` | `CTaskComplexLeaveCarAndWander` | `0x32f4c0` | `0x559398` | No | Yes | CTaskComplexLeaveCarAndWander |
| `operator_new` | `CTask` | `0x32c460` | `0x5593a4` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` | `0x5593c4` | No | Yes | CTaskComplexCarDriveMission |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875320` | — | — | INDIRECTION | No | Yes |
| `0x8c2c10` | — | — | DATA | No | Yes |
| `0x551338` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeSpecialResponse | CEventHandler | WRITE | Yes | Yes |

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

