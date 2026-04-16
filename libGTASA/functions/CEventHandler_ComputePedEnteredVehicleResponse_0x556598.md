# Function: `ComputePedEnteredVehicleResponse`

> **Qualified Name:** `CEventHandler::ComputePedEnteredVehicleResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x556598` |
| **Signature** | `void ComputePedEnteredVehicleResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 179 |
| **Body Range** | `0x556598` .. `0x556863` |

## Function Metadata

**Comment:**

EventHandler.cpp:4508
DWARF DIE: 7ea001
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePedEnteredVehicleResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x556598
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputePedEnteredVehicleResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CTaskComplexLeaveCarAndWander @ 0x32f4c0 | CTaskComplexLeaveCarAndWander
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: CTaskComplexScreamInCarThenLeave @ 0x3256a0 | CTaskComplexScreamInCarThenLeave
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CTaskComplexLeaveCarAndFlee @ 0x31ae30 | CTaskComplexLeaveCarAndFlee
 * CALLEE: CTaskComplexDestroyCar @ 0x328500 | CTaskComplexDestroyCar
 * CALLEE: CTaskComplexKillCriminal @ 0x31ada0 | CTaskComplexKillCriminal
 * TYPE: CTaskComplexDestroyCar * | CTaskComplexDestroyCar
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexScreamInCarThenLeave * | CTaskComplexScreamInCarThenLeave
 * TYPE: CTaskComplexLeaveCarAndFlee * | CTaskComplexLeaveCarAndFlee
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CTaskComplexLeaveCarAndWander * | CTaskComplexLeaveCarAndWander
 * TYPE: uint | uint
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:4508
   DWARF DIE: 7ea001
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePedEnteredVehicleResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputePedEnteredVehicleResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  int iDelayTime;
  CSimpleTransform *vFleePoint;
  int iTargetDoor;
  char cVar1;
  short sVar2;
  bool bVar3;
  Bool8 BVar4;
  uint uVar5;
  CTaskComplexSmartFleeEntity *this_00;
  CTaskComplexLeaveCar *this_01;
  CTaskComplexLeaveCarAndWander *this_02;
  CTaskComplexScreamInCarThenLeave *this_03;
  CTaskComplexLeaveCarAndFlee *this_04;
  CTaskComplexDestroyCar *this_05;
  CPed *pCVar6;
  CMatrix *pCVar7;
  CVehicle *pTargetVehicle;
  CPed *pTargetPed;
  
                    /* Unresolved local var: CEventPedEnteredMyVehicle *
                       pEventPedEnteredVehicle@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CPed * pPedThatEnteredVehicle@[???]
                       Unresolved local var: int iTargetDoor@[???]
                       Unresolved local var: int iTaskType@[???]
                       Unresolved local var: int iDelayTime@[???] */
                    /* Begin: inline CVehicle * GetVehicle(CEventPedEnteredMyVehicle * this) */
  pTargetVehicle = (CVehicle *)pEvent[2]._vptr_CEvent;
  if (pTargetVehicle == (CVehicle *)0x0) {
    return;
  }
  pTargetPed = *(CPed **)&pEvent[1].m_iAccumulatedTime;
  if (pTargetPed == (CPed *)0x0) {
    return;
  }
  pCVar6 = this->m_pPed;
  if (((pCVar6->m_nPedFlags).field_0x1 & 1) == 0) {
    return;
  }
  CVehicle::IsDriver(pCVar6->m_pMyVehicle,pCVar6);
  if (pTargetVehicle->pHandling->AnimGroup == '\x0f') {
    this_00 = CTask::operator_new(0x50);
    CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
              (this_00,(CEntity *)pTargetPed,false,60.0,1000000,1000,1.0);
LAB_00556630:
    this->m_pTaskEventResponse = (CTask *)this_00;
  }
  else {
    CInterestingEvents::Add(&g_InterestingEvents,ECarJacking,(CEntity *)pTargetVehicle);
    iTargetDoor = pEvent[2].m_iAccumulatedTime;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar5 = rand();
    sVar2 = *(short *)&pEvent->field_0xe;
    iDelayTime = (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 300.0) + 300;
    if (999 < sVar2) {
      if (sVar2 == 1000) {
        pCVar6 = this->m_pPed;
                    /* Begin: inline bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed,
                       CEvent * event)
                       Unresolved local var: CWeapon * pWeapon@[???] */
        if (pCVar6->CharCreatedBy != '\x02') {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
          cVar1 = pTargetPed->m_nCurrentWeapon;
          bVar3 = CWeapon::IsTypeMelee(pCVar6->m_WeaponSlots + pCVar6->m_nCurrentWeapon);
          if ((bVar3) && (bVar3 = CWeapon::IsTypeMelee(pTargetPed->m_WeaponSlots + cVar1), !bVar3))
          goto switchD_005566b4_caseD_2c2;
        }
        this_00 = CTask::operator_new(0x50);
        CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
                  ((CTaskComplexKillPedOnFoot *)this_00,pTargetPed,-1,0,0,0,1);
      }
      else {
        if (sVar2 == 0x3eb) {
          this_05 = CTask::operator_new(0x38);
          CTaskComplexDestroyCar::CTaskComplexDestroyCar(this_05,pTargetVehicle,0,0,0);
          this->m_pTaskEventResponse = (CTask *)this_05;
          return;
        }
        if (sVar2 != 0x451) {
          return;
        }
        bVar3 = CPed::IsPlayer(pTargetPed);
        if (bVar3) {
          this_00 = (CTaskComplexSmartFleeEntity *)0x0;
        }
        else {
          this_00 = CTask::operator_new(0x38);
          CTaskComplexKillCriminal::CTaskComplexKillCriminal
                    ((CTaskComplexKillCriminal *)this_00,pTargetPed,false);
        }
      }
      goto LAB_00556630;
    }
    switch((int)sVar2) {
    case 0x2c0:
      this_01 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar
                (this_01,pTargetVehicle,iTargetDoor,iDelayTime,false,true);
      this->m_pTaskEventResponse = (CTask *)this_01;
      break;
    case 0x2c1:
      break;
    case 0x2c3:
      this_02 = CTask::operator_new(0x30);
      CTaskComplexLeaveCarAndWander::CTaskComplexLeaveCarAndWander
                (this_02,pTargetVehicle,iTargetDoor,iDelayTime,false);
      this->m_pTaskEventResponse = (CTask *)this_02;
      break;
    case 0x2c4:
      bVar3 = CPed::IsPlayer(pTargetPed);
      if ((!bVar3) || (BVar4 = CTheScripts::IsPlayerOnAMission(), BVar4 == '\0')) {
        this_03 = CTask::operator_new(0x30);
        CTaskComplexScreamInCarThenLeave::CTaskComplexScreamInCarThenLeave
                  (this_03,pTargetVehicle,iTargetDoor);
        this->m_pTaskEventResponse = (CTask *)this_03;
        return;
      }
    case 0x2c2:
switchD_005566b4_caseD_2c2:
      this_04 = CTask::operator_new(0x38);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
      vFleePoint = &(pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        vFleePoint = (CSimpleTransform *)&pCVar7->tx;
      }
      CTaskComplexLeaveCarAndFlee::CTaskComplexLeaveCarAndFlee
                (this_04,pTargetVehicle,&vFleePoint->m_translate,iTargetDoor,iDelayTime,false);
      this->m_pTaskEventResponse = (CTask *)this_04;
      break;
    default:
      if (sVar2 == 200) {
        this->m_pTaskEventResponse = (CTask *)0x0;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5565b0` | **LOAD** | `(unique, 0x100002ba, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 1 | `0x5565b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5565b0` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5565b0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100002ba, 8)` | Type cast without changing bit representation |
| 4 | `0x5565b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x5565b8` | **CBRANCH** | `` | `(ram, 0x556634, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5565bc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8)` | Load value from memory address |
| 7 | `0x5565bc` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5565bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5565bc` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 10 | `0x5565c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x5565c0` | **CBRANCH** | `` | `(ram, 0x556634, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5565c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 13 | `0x5565c4` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5565c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x5565c8` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5565c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000142, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5565cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x5565cc` | **CBRANCH** | `` | `(ram, 0x556634, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5565cc` | **INT_AND** | `(unique, 0x1000010c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x5565d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x5565d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5565d4` | **CALL** | `` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x5565d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5565d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5565dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x5565dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5565e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Integer equality comparison (==) |
| 28 | `0x5565e4` | **CBRANCH** | `` | `(ram, 0x556648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5565ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 30 | `0x55662c` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000322, 8), (...` | Direct function call |
| 31 | `0x55662c` | **CAST** | `(unique, 0x10000322, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 32 | `0x556630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000032a, 8)` | Store value to memory address |
| 33 | `0x556630` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x556630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x556630` | **CAST** | `(unique, 0x1000032a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 36 | `0x556644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x556644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x556644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x556644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x556644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x556644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x556644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x556658` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x10000112, 8), (const, 0x14, 4), (uniqu...` | Direct function call |
| 44 | `0x556658` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x556658` | **CAST** | `(unique, 0x100002ca, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 46 | `0x55665c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x55665c` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x55665c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000172, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x556660` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 50 | `0x556674` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 51 | `0x556678` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 52 | `0x556678` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x556678` | **CAST** | `(unique, 0x100002d2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 54 | `0x55667c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 55 | `0x556680` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 56 | `0x556684` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 57 | `0x556688` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 58 | `0x556690` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x12c, 4)` | Integer addition |
| 59 | `0x556694` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3e7, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 60 | `0x556694` | **CBRANCH** | `` | `(ram, 0x5566e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 61 | `0x556694` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x5566b4` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 63 | `0x5566bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 64 | `0x5566d8` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (un...` | Direct function call |
| 65 | `0x5566dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000031a, 8)` | Store value to memory address |
| 66 | `0x5566dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5566dc` | **CAST** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x5566e0` | **BRANCH** | `` | `(ram, 0x556634, 1)` | Unconditional jump to target address |
| 69 | `0x5566e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3e8, 2)` | Integer equality comparison (==) |
| 70 | `0x5566e8` | **CBRANCH** | `` | `(ram, 0x556780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x5566ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3eb, 2)` | Integer equality comparison (==) |
| 72 | `0x5566f0` | **CBRANCH** | `` | `(ram, 0x556820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5566f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x451, 4)` | Integer inequality comparison (!=) |
| 74 | `0x5566f8` | **CBRANCH** | `` | `(ram, 0x556634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x556700` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40b0, 8)` | Direct function call |
| 76 | `0x556704` | **CBRANCH** | `` | `(ram, 0x556848, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 77 | `0x556708` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x55670c` | **BRANCH** | `` | `(ram, 0x556630, 1)` | Unconditional jump to target address |
| 79 | `0x556710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 80 | `0x556714` | **CBRANCH** | `` | `(ram, 0x556634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x556718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x556718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x55671c` | **BRANCH** | `` | `(ram, 0x556634, 1)` | Unconditional jump to target address |
| 84 | `0x556724` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 85 | `0x55673c` | **CALL** | `` | `(ram, 0x32f4c0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (un...` | Direct function call |
| 86 | `0x556740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002fa, 8)` | Store value to memory address |
| 87 | `0x556740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x556740` | **CAST** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 89 | `0x556744` | **BRANCH** | `` | `(ram, 0x556634, 1)` | Unconditional jump to target address |
| 90 | `0x55674c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40b0, 8)` | Direct function call |
| 91 | `0x556750` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 92 | `0x556750` | **CBRANCH** | `` | `(ram, 0x556760, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x556754` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 94 | `0x55675c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x55675c` | **CBRANCH** | `` | `(ram, 0x5567e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x556764` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 97 | `0x556774` | **CALL** | `` | `(ram, 0x3256a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (un...` | Direct function call |
| 98 | `0x556778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002f2, 8)` | Store value to memory address |
| 99 | `0x556778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x556778` | **CAST** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 101 | `0x556780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 102 | `0x556780` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x556784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x556784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x556788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 106 | `0x55678c` | **CBRANCH** | `` | `(ram, 0x5567b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x556790` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x556790` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 109 | `0x556790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x556794` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x556794` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 112 | `0x556794` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x55679c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x55679c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000023a, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x5567a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 116 | `0x5567a4` | **CBRANCH** | `` | `(ram, 0x5567b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5567ac` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x40b0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5567ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ca, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x5567b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 120 | `0x5567b4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 121 | `0x5567b4` | **CBRANCH** | `` | `(ram, 0x5567e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5567bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 123 | `0x5567dc` | **CALL** | `` | `(ram, 0x328040, 8), (unique, 0x100002da, 8), (register, 0x40b0, 8), (...` | Direct function call |
| 124 | `0x5567dc` | **CAST** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 125 | `0x5567e0` | **BRANCH** | `` | `(ram, 0x556630, 1)` | Unconditional jump to target address |
| 126 | `0x5567e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 127 | `0x5567ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x5567ec` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5567ec` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5567ec` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5567ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5567f0` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5567f0` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5567f0` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5567f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000028a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5567fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x556800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x556804` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x556804` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002aa, 8), (unique, 0x100002b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x556804` | **COPY** | `(unique, 0x100002aa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 141 | `0x556804` | **COPY** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000302, 8)` | Direct copy/assignment of a value |
| 142 | `0x556804` | **CAST** | `(unique, 0x10000302, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 143 | `0x556814` | **CALL** | `` | `(ram, 0x31ae30, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (un...` | Direct function call |
| 144 | `0x556814` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x556818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000312, 8)` | Store value to memory address |
| 146 | `0x556818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x556818` | **CAST** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 148 | `0x55681c` | **BRANCH** | `` | `(ram, 0x556634, 1)` | Unconditional jump to target address |
| 149 | `0x556824` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 150 | `0x55683c` | **CALL** | `` | `(ram, 0x328500, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 151 | `0x556840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002e2, 8)` | Store value to memory address |
| 152 | `0x556840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x556840` | **CAST** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 154 | `0x55684c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 155 | `0x55685c` | **CALL** | `` | `(ram, 0x31ada0, 8), (unique, 0x100002ea, 8), (register, 0x40b0, 8), (...` | Direct function call |
| 156 | `0x55685c` | **CAST** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 157 | `0x556860` | **BRANCH** | `` | `(ram, 0x556630, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_05 | (register, 0x4000, 8) | ? | — | 323 | 2144 | 1821 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 42 | 2088 | 2046 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 338 | 2117 | 1779 |
| this_03 | (register, 0x4000, 8) | ? | — | 483 | 2146 | 1663 |
| this_04 | (register, 0x4000, 8) | ? | — | 423 | 2150 | 1727 |
| this_01 | (register, 0x4000, 8) | ? | — | 510 | 2151 | 1641 |
| this_02 | (register, 0x4000, 8) | ? | — | 496 | 2147 | 1651 |
| uVar5 | (register, 0x4000, 4) | ? | — | 151 | 166 | 15 |
| this_00 | (register, 0x4000, 8) | ? | — | 74 | 1349 | 1275 |
| this_00 | (register, 0x4000, 8) | ? | — | 311 | 2145 | 1834 |
| this_00 | (register, 0x4000, 8) | ? | — | 405 | 2143 | 1738 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1349 | 2153 | 804 |
| this_00 | (register, 0x40a0, 8) | ? | — | 305 | 1349 | 1044 |
| pEvent | (register, 0x4008, 8) | ? | — | 2081 | 2094 | 13 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pTargetPed | (register, 0x40b0, 8) | ? | — | 38 | 2152 | 2114 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 425 | 2109 | 1684 |
| pTargetVehicle | (register, 0x40a0, 8) | ? | — | 35 | 2141 | 2106 |
| this | (register, 0x4000, 8) | ? | — | 2085 | 2111 | 26 |
| bVar3 | (register, 0x4000, 1) | ? | — | 375 | 380 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 397 | 400 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 299 | 304 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 467 | 470 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 474 | 477 | 3 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 357 | 358 | 1 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 169 | 1819 | 1650 |
| vFleePoint | (unique, 0x3b500, 8) | ? | — | 668 | 2149 | 1481 |
| vFleePoint | (unique, 0x100002aa, 8) | ? | — | 668 | 2137 | 1469 |
| vFleePoint | (unique, 0x100002b2, 8) | ? | — | 668 | 2138 | 1470 |
| iTargetDoor | (unique, 0x48f00, 4) | ? | — | 148 | 519 | 371 |
| iDelayTime | (unique, 0x22f00, 4) | ? | — | 201 | 519 | 318 |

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
| this_00 | (register, 0x40a0, 8) | 0x556630 | CAST@0x556630 |
| vFleePoint | (unique, 0x3b500, 8) | 0x556804 | PTRSUB@0x556814 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 107

## Decompiler AST

Nodes: 351 | Edges: 350

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x556598 | — |
| block_1 | BlockNode | B1 | 0x556634 | — |
| block_2 | BlockNode | B2 | 0x5565bc | — |
| block_3 | BlockNode | B3 | 0x556634 | — |
| block_4 | BlockNode | B4 | 0x5565c4 | — |
| block_5 | BlockNode | B5 | 0x556634 | — |
| block_6 | BlockNode | B6 | 0x5565d0 | — |
| block_7 | BlockNode | B7 | 0x556648 | — |
| block_8 | BlockNode | B8 | 0x5566e4 | — |
| block_9 | BlockNode | B9 | 0x556780 | — |
| block_10 | BlockNode | B10 | 0x556790 | — |
| block_11 | BlockNode | B11 | 0x5567a8 | — |
| block_12 | BlockNode | B12 | 0x5567b8 | — |
| block_13 | BlockNode | B13 | 0x5566ec | — |
| block_14 | BlockNode | B14 | 0x556634 | — |
| block_15 | BlockNode | B15 | 0x5566f4 | — |
| block_16 | BlockNode | B16 | 0x556634 | — |
| block_17 | BlockNode | B17 | 0x5566fc | — |
| block_18 | BlockNode | B18 | 0x556848 | — |
| block_19 | BlockNode | B19 | 0x556708 | — |
| block_20 | BlockNode | B20 | 0x556698 | — |
| block_21 | BlockNode | B21 | 0x556710 | — |
| block_22 | BlockNode | B22 | 0x556718 | — |
| block_23 | BlockNode | B23 | 0x556748 | — |
| block_24 | BlockNode | B24 | 0x556754 | — |
| block_25 | BlockNode | B25 | 0x556634 | — |
| block_26 | BlockNode | B26 | 0x556720 | — |
| block_27 | BlockNode | B27 | 0x5567e4 | — |
| block_28 | BlockNode | B28 | 0x556804 | — |
| block_29 | BlockNode | B29 | 0x556804 | — |
| block_30 | BlockNode | B30 | 0x5566b8 | — |
| block_31 | BlockNode | B31 | 0x5565e8 | — |
| block_32 | BlockNode | B32 | 0x556630 | — |
| block_33 | BlockNode | B33 | 0x556634 | — |
| stmt_0 | StmtNode | load | 0x5565b0 | 0 |
| expr_1 | ExprNode | (unique, 0x100002ba, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5565b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5565b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000122, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5565b0 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x100002ba, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5565b8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5565b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x556634, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5565bc | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100002c2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5565bc | 7 |
| expr_15 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5565bc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5565bc | 9 |
| expr_19 | ExprNode | (unique, 0x100002c2, 8) (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5565c0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5565c0 | 11 |
| expr_23 | ExprNode | None (ram, 0x556634, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5565c4 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5565c4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5565c8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5565c8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000142, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5565c8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000142, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5565cc | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000010c, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x5565cc | 18 |
| expr_37 | ExprNode | None (ram, 0x556634, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5565cc | 19 |
| expr_39 | ExprNode | (unique, 0x1000010c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | load | 0x5565d0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5565d0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_44 | StmtNode | call | 0x5565d4 | 22 |
| expr_45 | ExprNode | None (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5565d8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5565d8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x4a8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5565dc | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5565dc | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5565e0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x5565e4 | 28 |
| expr_57 | ExprNode | None (ram, 0x556648, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x5565ec | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_60 | StmtNode | call | 0x55662c | 30 |
| expr_61 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000322, 8), (con... | — | — |
| stmt_62 | StmtNode | assignment | 0x55662c | 31 |
| expr_63 | ExprNode | (unique, 0x10000322, 8) (register, 0x40b0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x556630 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000032a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x556630 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x556630 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x556630 | 35 |
| expr_71 | ExprNode | (unique, 0x1000032a, 8) (register, 0x40a0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x556644 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | return | 0x556644 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | return | 0x556644 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | return | 0x556644 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | return | 0x556644 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | return | 0x556644 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | return | 0x556644 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | call | 0x556658 | 43 |
| expr_87 | ExprNode | None (ram, 0x329860, 8), (unique, 0x10000112, 8), (const, 0x14, 4), (unique, ... | — | — |
| stmt_88 | StmtNode | assignment | 0x556658 | 44 |
| expr_89 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x556658 | 45 |
| expr_91 | ExprNode | (unique, 0x100002ca, 8) (register, 0x40a0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x55665c | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x55665c | 47 |
| expr_95 | ExprNode | (unique, 0x10000172, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x55665c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000172, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x556660 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x556674 | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_102 | StmtNode | load | 0x556678 | 51 |
| expr_103 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x556678 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x556678 | 53 |
| expr_107 | ExprNode | (unique, 0x100002d2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55667c | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x556680 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x556684 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43960000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x556688 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x556690 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x12c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x556694 | 59 |
| expr_119 | ExprNode | (unique, 0x2800, 1) (const, 0x3e7, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x556694 | 60 |
| expr_121 | ExprNode | None (ram, 0x5566e4, 1), (unique, 0x2800, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x556694 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_124 | StmtNode | branch | 0x5566b4 | 62 |
| expr_125 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_126 | StmtNode | call | 0x5566bc | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_128 | StmtNode | call | 0x5566d8 | 64 |
| expr_129 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (uniqu... | — | — |
| stmt_130 | StmtNode | store | 0x5566dc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000031a, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5566dc | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5566dc | 67 |
| expr_135 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x5566e0 | 68 |
| expr_137 | ExprNode | None (ram, 0x556634, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5566e4 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x3e8, 2) | — | — |
| stmt_140 | StmtNode | branch | 0x5566e8 | 70 |
| expr_141 | ExprNode | None (ram, 0x556780, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5566ec | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x3eb, 2) | — | — |
| stmt_144 | StmtNode | branch | 0x5566f0 | 72 |
| expr_145 | ExprNode | None (ram, 0x556820, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5566f4 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x451, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x5566f8 | 74 |
| expr_149 | ExprNode | None (ram, 0x556634, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | call | 0x556700 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x40b0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x556704 | 76 |
| expr_153 | ExprNode | None (ram, 0x556848, 1), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x556708 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x55670c | 78 |
| expr_157 | ExprNode | None (ram, 0x556630, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x556710 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x556714 | 80 |
| expr_161 | ExprNode | None (ram, 0x556634, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | store | 0x556718 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x556718 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x55671c | 83 |
| expr_167 | ExprNode | None (ram, 0x556634, 1) | — | — |
| stmt_168 | StmtNode | call | 0x556724 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | call | 0x55673c | 85 |
| expr_171 | ExprNode | None (ram, 0x32f4c0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (uniqu... | — | — |
| stmt_172 | StmtNode | store | 0x556740 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002fa, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x556740 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x556740 | 88 |
| expr_177 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x556744 | 89 |
| expr_179 | ExprNode | None (ram, 0x556634, 1) | — | — |
| stmt_180 | StmtNode | call | 0x55674c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x40b0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x556750 | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x556750 | 92 |
| expr_185 | ExprNode | None (ram, 0x556760, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | call | 0x556754 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x55675c | 94 |
| expr_189 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x55675c | 95 |
| expr_191 | ExprNode | None (ram, 0x5567e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_192 | StmtNode | call | 0x556764 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | call | 0x556774 | 97 |
| expr_195 | ExprNode | None (ram, 0x3256a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (uniqu... | — | — |
| stmt_196 | StmtNode | store | 0x556778 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002f2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x556778 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x556778 | 100 |
| expr_201 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | load | 0x556780 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x556780 | 102 |
| expr_205 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x556784 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x556784 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x556788 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x55678c | 106 |
| expr_213 | ExprNode | None (ram, 0x5567b8, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | load | 0x556790 | 107 |
| expr_215 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x556790 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x556790 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_220 | StmtNode | load | 0x556794 | 110 |
| expr_221 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x556794 | 111 |
| expr_223 | ExprNode | (register, 0x40c0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x556794 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x8dc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x55679c | 113 |
| expr_227 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x55679c | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023a, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_230 | StmtNode | call | 0x5567a0 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x5567a4 | 116 |
| expr_233 | ExprNode | None (ram, 0x5567b8, 1), (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5567ac | 117 |
| expr_235 | ExprNode | (unique, 0x100001ca, 8) (register, 0x40b0, 8), (const, 0x730, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5567ac | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ca, 8), (register, 0x40c0, 8), (const, ... | — | — |
| stmt_238 | StmtNode | call | 0x5567b0 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5567b4 | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x5567b4 | 121 |
| expr_243 | ExprNode | None (ram, 0x5567e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | call | 0x5567bc | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_246 | StmtNode | call | 0x5567dc | 123 |
| expr_247 | ExprNode | None (ram, 0x328040, 8), (unique, 0x100002da, 8), (register, 0x40b0, 8), (con... | — | — |
| stmt_248 | StmtNode | assignment | 0x5567dc | 124 |
| expr_249 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x5567e0 | 125 |
| expr_251 | ExprNode | None (ram, 0x556630, 1) | — | — |
| stmt_252 | StmtNode | call | 0x5567e8 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_254 | StmtNode | load | 0x5567ec | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5567ec | 128 |
| expr_257 | ExprNode | (unique, 0x100001da, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5567ec | 129 |
| expr_259 | ExprNode | (unique, 0x10000252, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5567ec | 130 |
| expr_261 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5567ec | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027a, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5567f0 | 132 |
| expr_265 | ExprNode | (unique, 0x100001ea, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5567f0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000262, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5567f0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5567f0 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028a, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5567fc | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x556800 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x556804 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x556804 | 139 |
| expr_279 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002aa, 8), (unique, 0x100002b2, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x556804 | 140 |
| expr_281 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x556804 | 141 |
| expr_283 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x10000302, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x556804 | 142 |
| expr_285 | ExprNode | (unique, 0x10000302, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | call | 0x556814 | 143 |
| expr_287 | ExprNode | None (ram, 0x31ae30, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (uniqu... | — | — |
| stmt_288 | StmtNode | assignment | 0x556814 | 144 |
| expr_289 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | store | 0x556818 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000312, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x556818 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x556818 | 147 |
| expr_295 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x55681c | 148 |
| expr_297 | ExprNode | None (ram, 0x556634, 1) | — | — |
| stmt_298 | StmtNode | call | 0x556824 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_300 | StmtNode | call | 0x55683c | 150 |
| expr_301 | ExprNode | None (ram, 0x328500, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_302 | StmtNode | store | 0x556840 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002e2, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x556840 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x556840 | 153 |
| expr_307 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | call | 0x55684c | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_310 | StmtNode | call | 0x55685c | 155 |
| expr_311 | ExprNode | None (ram, 0x31ada0, 8), (unique, 0x100002ea, 8), (register, 0x40b0, 8), (con... | — | — |
| stmt_312 | StmtNode | assignment | 0x55685c | 156 |
| expr_313 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x556860 | 157 |
| expr_315 | ExprNode | None (ram, 0x556630, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5565b0 | (unique, 0x100002ba, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002ba, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 1 | 0x5565b0 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5565b0 | (unique, 0x10000122, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5565b0 | (register, 0x40a0, 8) = cast((unique, 0x100002ba, 8)) | (register, 0x40a0, 8) | (unique, 0x100002ba, 8) | inferred |
| 4 | 0x5565b8 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5565b8 | if ((unique, 0x31600, 1)) goto (ram, 0x556634, 1) |  | (ram, 0x556634, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5565bc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100002c2, 8) | exact |
| 7 | 0x5565bc | (unique, 0x1000012a, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000012a, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 8 | 0x5565bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5565bc | (unique, 0x100002c2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002c2, 8) | (unique, 0xc200, 8) | inferred |
| 10 | 0x5565c0 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5565c0 | if ((unique, 0x31600, 1)) goto (ram, 0x556634, 1) |  | (ram, 0x556634, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x5565c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 13 | 0x5565c4 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5565c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x5565c8 | (unique, 0x10000142, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000142, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 16 | 0x5565c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000142, 8), (const, 0x1, 8) | inferred |
| 17 | 0x5565cc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000010c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000010c, 1), (const, 0x0, 1) | inferred |
| 18 | 0x5565cc | if ((unique, 0x30c00, 1)) goto (ram, 0x556634, 1) |  | (ram, 0x556634, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x5565cc | (unique, 0x1000010c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000010c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 20 | 0x5565d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x5565d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 22 | 0x5565d4 | (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x5565d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5565d8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x4a8, 8) | inferred |
| 25 | 0x5565dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x5565dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 27 | 0x5565e0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xf, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 28 | 0x5565e4 | if ((register, 0x108, 1)) goto (ram, 0x556648, 1) |  | (ram, 0x556648, 1), (register, 0x108, 1) | inferred |
| 29 | 0x5565ec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 30 | 0x55662c | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x10000322, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000322, 8),... | inferred |
| 31 | 0x55662c | (unique, 0x10000322, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000322, 8) | (register, 0x40b0, 8) | inferred |
| 32 | 0x556630 | *((unique, 0xc200, 8)) = (unique, 0x1000032a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000032a, 8) | exact |
| 33 | 0x556630 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8)... | inferred |
| 34 | 0x556630 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 35 | 0x556630 | (unique, 0x1000032a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000032a, 8) | (register, 0x40a0, 8) | inferred |
| 36 | 0x556644 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x556644 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x556644 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x556644 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x556644 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x556644 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x556644 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x556658 | (ram, 0x329860, 8)((unique, 0x10000112, 8), (const, 0x14, 4), (unique, 0x100002ca, 8)) |  | (ram, 0x329860, 8), (unique, 0x10000112, 8), (const, 0x14, 4), (uni... | inferred |
| 44 | 0x556658 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 45 | 0x556658 | (unique, 0x100002ca, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002ca, 8) | (register, 0x40a0, 8) | inferred |
| 46 | 0x55665c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x55665c | (unique, 0x10000172, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000172, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 48 | 0x55665c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000172, 8), (const, 0x8, 8) | inferred |
| 49 | 0x556660 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 50 | 0x556674 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 51 | 0x556678 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 52 | 0x556678 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 53 | 0x556678 | (unique, 0x100002d2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002d2, 8) | (unique, 0xbe00, 8) | inferred |
| 54 | 0x55667c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 55 | 0x556680 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 56 | 0x556684 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43960000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43960000, 4) | inferred |
| 57 | 0x556688 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 58 | 0x556690 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x12c, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x12c, 4) | exact |
| 59 | 0x556694 | (unique, 0x2800, 1) = int_sless((const, 0x3e7, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0x3e7, 2), (unique, 0x4bb00, 2) | inferred |
| 60 | 0x556694 | if ((unique, 0x2800, 1)) goto (ram, 0x5566e4, 1) |  | (ram, 0x5566e4, 1), (unique, 0x2800, 1) | inferred |
| 61 | 0x556694 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 62 | 0x5566b4 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 63 | 0x5566bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 64 | 0x5566d8 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (unique, 0x48f00, 4), (unique, 0x22f00, 4), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 65 | 0x5566dc | *((unique, 0xc200, 8)) = (unique, 0x1000031a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000031a, 8) | exact |
| 66 | 0x5566dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 67 | 0x5566dc | (unique, 0x1000031a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x5566e0 | branch((ram, 0x556634, 1)) |  | (ram, 0x556634, 1) | inferred |
| 69 | 0x5566e4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x3e8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x3e8, 2) | inferred |
| 70 | 0x5566e8 | if ((register, 0x108, 1)) goto (ram, 0x556780, 1) |  | (ram, 0x556780, 1), (register, 0x108, 1) | inferred |
| 71 | 0x5566ec | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x3eb, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x3eb, 2) | inferred |
| 72 | 0x5566f0 | if ((register, 0x108, 1)) goto (ram, 0x556820, 1) |  | (ram, 0x556820, 1), (register, 0x108, 1) | inferred |
| 73 | 0x5566f4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x451, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x451, 4) | inferred |
| 74 | 0x5566f8 | if ((register, 0x108, 1)) goto (ram, 0x556634, 1) |  | (ram, 0x556634, 1), (register, 0x108, 1) | inferred |
| 75 | 0x556700 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40b0, 8) | inferred |
| 76 | 0x556704 | if ((register, 0x4000, 1)) goto (ram, 0x556848, 1) |  | (ram, 0x556848, 1), (register, 0x4000, 1) | inferred |
| 77 | 0x556708 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x55670c | branch((ram, 0x556630, 1)) |  | (ram, 0x556630, 1) | inferred |
| 79 | 0x556710 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 80 | 0x556714 | if ((register, 0x108, 1)) goto (ram, 0x556634, 1) |  | (ram, 0x556634, 1), (register, 0x108, 1) | inferred |
| 81 | 0x556718 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 82 | 0x556718 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 83 | 0x55671c | branch((ram, 0x556634, 1)) |  | (ram, 0x556634, 1) | inferred |
| 84 | 0x556724 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 85 | 0x55673c | (ram, 0x32f4c0, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (unique, 0x48f00, 4), (unique, 0x22f00, 4), (const, 0x0, 1)) |  | (ram, 0x32f4c0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 86 | 0x556740 | *((unique, 0xc200, 8)) = (unique, 0x100002fa, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002fa, 8) | exact |
| 87 | 0x556740 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 88 | 0x556740 | (unique, 0x100002fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x556744 | branch((ram, 0x556634, 1)) |  | (ram, 0x556634, 1) | inferred |
| 90 | 0x55674c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40b0, 8) | inferred |
| 91 | 0x556750 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 92 | 0x556750 | if ((unique, 0x30c00, 1)) goto (ram, 0x556760, 1) |  | (ram, 0x556760, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x556754 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 94 | 0x55675c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 95 | 0x55675c | if ((unique, 0x31300, 1)) goto (ram, 0x5567e4, 1) |  | (ram, 0x5567e4, 1), (unique, 0x31300, 1) | inferred |
| 96 | 0x556764 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 97 | 0x556774 | (ram, 0x3256a0, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (unique, 0x48f00, 4)) |  | (ram, 0x3256a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 98 | 0x556778 | *((unique, 0xc200, 8)) = (unique, 0x100002f2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002f2, 8) | exact |
| 99 | 0x556778 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 100 | 0x556778 | (unique, 0x100002f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x556780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 102 | 0x556780 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x556784 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x556784 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 105 | 0x556788 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 106 | 0x55678c | if ((register, 0x108, 1)) goto (ram, 0x5567b8, 1) |  | (ram, 0x5567b8, 1), (register, 0x108, 1) | inferred |
| 107 | 0x556790 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x556790 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 109 | 0x556790 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 110 | 0x556794 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x556794 | (register, 0x40c0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40c0, 8) | (unique, 0x4b100, 1) | inferred |
| 112 | 0x556794 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x8dc, 8) | inferred |
| 113 | 0x55679c | (unique, 0x1000023a, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x1000023a, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 114 | 0x55679c | (unique, 0x23700, 8) = ptradd((unique, 0x1000023a, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023a, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 115 | 0x5567a0 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 116 | 0x5567a4 | if ((register, 0x4000, 1)) goto (ram, 0x5567b8, 1) |  | (ram, 0x5567b8, 1), (register, 0x4000, 1) | inferred |
| 117 | 0x5567ac | (unique, 0x100001ca, 8) = ptrsub((register, 0x40b0, 8), (const, 0x730, 8)) | (unique, 0x100001ca, 8) | (register, 0x40b0, 8), (const, 0x730, 8) | inferred |
| 118 | 0x5567ac | (unique, 0x23700, 8) = ptradd((unique, 0x100001ca, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ca, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 119 | 0x5567b0 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x5567b4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 121 | 0x5567b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5567e4, 1) |  | (ram, 0x5567e4, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x5567bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 123 | 0x5567dc | (ram, 0x328040, 8)((unique, 0x100002da, 8), (register, 0x40b0, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (unique, 0x100002da, 8), (register, 0x40b0, 8),... | inferred |
| 124 | 0x5567dc | (unique, 0x100002da, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8) | inferred |
| 125 | 0x5567e0 | branch((ram, 0x556630, 1)) |  | (ram, 0x556630, 1) | inferred |
| 126 | 0x5567e8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 127 | 0x5567ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x5567ec | (unique, 0x100001da, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5567ec | (unique, 0x10000252, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5567ec | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5567ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027a, 8), (const, 0x18, 8) | inferred |
| 132 | 0x5567f0 | (unique, 0x100001ea, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5567f0 | (unique, 0x10000262, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5567f0 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5567f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028a, 8), (const, 0x8, 8) | inferred |
| 136 | 0x5567fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 137 | 0x556800 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x556804 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 139 | 0x556804 | (unique, 0x3b500, 8) = phi((unique, 0x100002aa, 8), (unique, 0x100002b2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002aa, 8), (unique, 0x100002b2, 8) | inferred |
| 140 | 0x556804 | (unique, 0x100002aa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002aa, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x556804 | (unique, 0x100002b2, 8) = copy((unique, 0x10000302, 8)) | (unique, 0x100002b2, 8) | (unique, 0x10000302, 8) | inferred |
| 142 | 0x556804 | (unique, 0x10000302, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000302, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x556814 | (ram, 0x31ae30, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (unique, 0x1000030a, 8), (unique, 0x48f00, 4), (unique, 0x22f00, 4), (const, 0x0, 1)) |  | (ram, 0x31ae30, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 144 | 0x556814 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000030a, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 145 | 0x556818 | *((unique, 0xc200, 8)) = (unique, 0x10000312, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000312, 8) | exact |
| 146 | 0x556818 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 147 | 0x556818 | (unique, 0x10000312, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8) | inferred |
| 148 | 0x55681c | branch((ram, 0x556634, 1)) |  | (ram, 0x556634, 1) | inferred |
| 149 | 0x556824 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 150 | 0x55683c | (ram, 0x328500, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x328500, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 151 | 0x556840 | *((unique, 0xc200, 8)) = (unique, 0x100002e2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002e2, 8) | exact |
| 152 | 0x556840 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 153 | 0x556840 | (unique, 0x100002e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8) | inferred |
| 154 | 0x55684c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 155 | 0x55685c | (ram, 0x31ada0, 8)((unique, 0x100002ea, 8), (register, 0x40b0, 8), (const, 0x0, 1)) |  | (ram, 0x31ada0, 8), (unique, 0x100002ea, 8), (register, 0x40b0, 8),... | inferred |
| 156 | 0x55685c | (unique, 0x100002ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x556860 | branch((ram, 0x556630, 1)) |  | (ram, 0x556630, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x556598\n0x5565b8"]
    BB1["Block 1\n0x556634\n0x556644"]
    BB2["Block 2\n0x5565bc\n0x5565c0"]
    BB3["Block 3\n0x556634\n0x556644"]
    BB4["Block 4\n0x5565c4\n0x5565cc"]
    BB5["Block 5\n0x556634\n0x556644"]
    BB6["Block 6\n0x5565d0\n0x5565e4"]
    BB7["Block 7\n0x556648\n0x556694"]
    BB8["Block 8\n0x5566e4\n0x5566e8"]
    BB9["Block 9\n0x556780\n0x55678c"]
    BB10["Block 10\n0x556790\n0x5567a4"]
    BB11["Block 11\n0x5567a8\n0x5567b4"]
    BB12["Block 12\n0x5567b8\n0x5567e0"]
    BB13["Block 13\n0x5566ec\n0x5566f0"]
    BB14["Block 14\n0x556634\n0x556844"]
    BB15["Block 15\n0x5566f4\n0x5566f8"]
    BB16["Block 16\n0x556634\n0x556644"]
    BB17["Block 17\n0x5566fc\n0x556704"]
    BB18["Block 18\n0x556848\n0x556860"]
    BB19["Block 19\n0x556708\n0x55670c"]
    BB20["Block 20\n0x556698\n0x5566b4"]
    BB21["Block 21\n0x556710\n0x556714"]
    BB22["Block 22\n0x556718\n0x55671c"]
    BB23["Block 23\n0x556748\n0x556750"]
    BB24["Block 24\n0x556754\n0x55675c"]
    BB25["Block 25\n0x556634\n0x55677c"]
    BB26["Block 26\n0x556720\n0x556744"]
    BB27["Block 27\n0x5567e4\n0x556804"]
    BB28["Block 28\n0x556804\n0x556804"]
    BB29["Block 29\n0x556804\n0x55681c"]
    BB30["Block 30\n0x5566b8\n0x5566e0"]
    BB31["Block 31\n0x5565e8\n0x55662c"]
    BB32["Block 32\n0x556630\n0x556630"]
    BB33["Block 33\n0x556634\n0x556644"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB33
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB33
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB33
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB31
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB27
    BB12 -->|"fallthrough"| BB32
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB33
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB33
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB32
    BB19 -->|"fallthrough"| BB32
    BB20 -->|"switch case"| BB30
    BB20 -->|"switch case"| BB33
    BB20 -->|"switch case"| BB27
    BB20 -->|"switch case"| BB26
    BB20 -->|"switch case"| BB23
    BB20 -->|"switch case"| BB21
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB33
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB33
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB33
    BB26 -->|"fallthrough"| BB33
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x556598 | 0x5565b8 | 0 | 2 |
| 1 | 0x556634 | 0x556644 | 1 | 0 |
| 2 | 0x5565bc | 0x5565c0 | 1 | 2 |
| 3 | 0x556634 | 0x556644 | 1 | 0 |
| 4 | 0x5565c4 | 0x5565cc | 1 | 2 |
| 5 | 0x556634 | 0x556644 | 1 | 0 |
| 6 | 0x5565d0 | 0x5565e4 | 1 | 2 |
| 7 | 0x556648 | 0x556694 | 1 | 2 |
| 8 | 0x5566e4 | 0x5566e8 | 1 | 2 |
| 9 | 0x556780 | 0x55678c | 1 | 2 |
| 10 | 0x556790 | 0x5567a4 | 1 | 2 |
| 11 | 0x5567a8 | 0x5567b4 | 1 | 2 |
| 12 | 0x5567b8 | 0x5567e0 | 3 | 1 |
| 13 | 0x5566ec | 0x5566f0 | 1 | 2 |
| 14 | 0x556634 | 0x556844 | 1 | 0 |
| 15 | 0x5566f4 | 0x5566f8 | 1 | 2 |
| 16 | 0x556634 | 0x556644 | 1 | 0 |
| 17 | 0x5566fc | 0x556704 | 1 | 2 |
| 18 | 0x556848 | 0x556860 | 1 | 1 |
| 19 | 0x556708 | 0x55670c | 1 | 1 |
| 20 | 0x556698 | 0x5566b4 | 1 | 6 |
| 21 | 0x556710 | 0x556714 | 1 | 2 |
| 22 | 0x556718 | 0x55671c | 1 | 1 |
| 23 | 0x556748 | 0x556750 | 1 | 2 |
| 24 | 0x556754 | 0x55675c | 1 | 2 |
| 25 | 0x556634 | 0x55677c | 2 | 0 |
| 26 | 0x556720 | 0x556744 | 1 | 1 |
| 27 | 0x5567e4 | 0x556804 | 3 | 2 |
| 28 | 0x556804 | 0x556804 | 1 | 1 |
| 29 | 0x556804 | 0x55681c | 2 | 1 |
| 30 | 0x5566b8 | 0x5566e0 | 1 | 1 |
| 31 | 0x5565e8 | 0x55662c | 1 | 1 |
| 32 | 0x556630 | 0x556630 | 4 | 1 |
| 33 | 0x556634 | 0x556644 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x556598\n0x5565bb"]
    BB1["Block 1\n0x5565bc\n0x5565c3"]
    BB2["Block 2\n0x5565c4\n0x5565cf"]
    BB3["Block 3\n0x5565d0\n0x5565e7"]
    BB4["Block 4\n0x5565e8\n0x55662f"]
    BB5["Block 5\n0x556630\n0x556633"]
    BB6["Block 6\n0x556634\n0x556647"]
    BB7["Block 7\n0x556648\n0x556697"]
    BB8["Block 8\n0x556698\n0x5566a3"]
    BB9["Block 9\n0x5566a4\n0x5566b3"]
    BB10["Block 10\n0x5566b4\n0x5566b7"]
    BB11["Block 11\n0x5566b8\n0x5566e3"]
    BB12["Block 12\n0x5566e4\n0x5566eb"]
    BB13["Block 13\n0x5566ec\n0x5566f3"]
    BB14["Block 14\n0x5566f4\n0x5566fb"]
    BB15["Block 15\n0x5566fc\n0x556707"]
    BB16["Block 16\n0x556708\n0x55670f"]
    BB17["Block 17\n0x556710\n0x556717"]
    BB18["Block 18\n0x556718\n0x55671f"]
    BB19["Block 19\n0x556720\n0x556747"]
    BB20["Block 20\n0x556748\n0x556753"]
    BB21["Block 21\n0x556754\n0x55675f"]
    BB22["Block 22\n0x556760\n0x55677f"]
    BB23["Block 23\n0x556780\n0x55678f"]
    BB24["Block 24\n0x556790\n0x5567a7"]
    BB25["Block 25\n0x5567a8\n0x5567b7"]
    BB26["Block 26\n0x5567b8\n0x5567e3"]
    BB27["Block 27\n0x5567e4\n0x55681f"]
    BB28["Block 28\n0x556820\n0x556847"]
    BB29["Block 29\n0x556848\n0x556863"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"COMPUTED JUMP"| BB11
    BB10 -->|"COMPUTED JUMP"| BB6
    BB10 -->|"COMPUTED JUMP"| BB27
    BB10 -->|"COMPUTED JUMP"| BB19
    BB10 -->|"COMPUTED JUMP"| BB20
    BB11 -->|"UNCONDITIONAL JUMP"| BB6
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB6
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB29
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB5
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB6
    BB19 -->|"UNCONDITIONAL JUMP"| BB6
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB6
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB5
    BB27 -->|"UNCONDITIONAL JUMP"| BB6
    BB28 -->|"UNCONDITIONAL JUMP"| BB6
    BB29 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x556598 | 0x5565bb | 9 |
| 1 | 0x5565bc | 0x5565c3 | 2 |
| 2 | 0x5565c4 | 0x5565cf | 3 |
| 3 | 0x5565d0 | 0x5565e7 | 6 |
| 4 | 0x5565e8 | 0x55662f | 18 |
| 5 | 0x556630 | 0x556633 | 1 |
| 6 | 0x556634 | 0x556647 | 5 |
| 7 | 0x556648 | 0x556697 | 20 |
| 8 | 0x556698 | 0x5566a3 | 3 |
| 9 | 0x5566a4 | 0x5566b3 | 4 |
| 10 | 0x5566b4 | 0x5566b7 | 1 |
| 11 | 0x5566b8 | 0x5566e3 | 11 |
| 12 | 0x5566e4 | 0x5566eb | 2 |
| 13 | 0x5566ec | 0x5566f3 | 2 |
| 14 | 0x5566f4 | 0x5566fb | 2 |
| 15 | 0x5566fc | 0x556707 | 3 |
| 16 | 0x556708 | 0x55670f | 2 |
| 17 | 0x556710 | 0x556717 | 2 |
| 18 | 0x556718 | 0x55671f | 2 |
| 19 | 0x556720 | 0x556747 | 10 |
| 20 | 0x556748 | 0x556753 | 3 |
| 21 | 0x556754 | 0x55675f | 3 |
| 22 | 0x556760 | 0x55677f | 8 |
| 23 | 0x556780 | 0x55678f | 4 |
| 24 | 0x556790 | 0x5567a7 | 6 |
| 25 | 0x5567a8 | 0x5567b7 | 4 |
| 26 | 0x5567b8 | 0x5567e3 | 11 |
| 27 | 0x5567e4 | 0x55681f | 15 |
| 28 | 0x556820 | 0x556847 | 10 |
| 29 | 0x556848 | 0x556863 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 8 | 13 |
| 13 | 15 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 7 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 20 | 26 |
| 7 | 27 |
| 20 | 30 |
| 6 | 31 |
| 6 | 32 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 20 | — | 6 | 0..5 | 30, 33, 27, 26, 23, 21 | out_edges=6 |
| jump_table_candidate | 14 | 0x5566b4 | None | unknown |  | LOAD |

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
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f4c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x321000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3256a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputePedEnteredVehicleResponse["ComputePedEnteredVehicleResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputePedEnteredVehicleResponse
    IsDriver_callee["IsDriver"]
    ComputePedEnteredVehicleResponse -->|"call"| IsDriver_callee
    operator_new_callee["operator_new"]
    ComputePedEnteredVehicleResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputePedEnteredVehicleResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    Add_callee["Add"]
    ComputePedEnteredVehicleResponse -->|"call"| Add_callee
    rand_callee["rand"]
    ComputePedEnteredVehicleResponse -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    ComputePedEnteredVehicleResponse -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    ComputePedEnteredVehicleResponse -->|"call"| CTaskComplexLeaveCar_callee
    IsPlayer_callee["IsPlayer"]
    ComputePedEnteredVehicleResponse -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    ComputePedEnteredVehicleResponse -->|"call"| operator_new_callee
    CTaskComplexLeaveCarAndWander_callee["CTaskComplexLeaveCarAndWander"]
    ComputePedEnteredVehicleResponse -->|"call"| CTaskComplexLeaveCarAndWander_callee
    IsPlayer_callee["IsPlayer"]
    ComputePedEnteredVehicleResponse -->|"call"| IsPlayer_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    ComputePedEnteredVehicleResponse -->|"call"| IsPlayerOnAMission_callee
    operator_new_callee["operator_new"]
    ComputePedEnteredVehicleResponse -->|"call"| operator_new_callee
    CTaskComplexScreamInCarThenLeave_callee["CTaskComplexScreamInCarThenLeave"]
    ComputePedEnteredVehicleResponse -->|"call"| CTaskComplexScreamInCarThenLeave_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputePedEnteredVehicleResponse -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputePedEnteredVehicleResponse -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    ComputePedEnteredVehicleResponse -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    ComputePedEnteredVehicleResponse -->|"call"| CTaskComplexKillPedOnFoot_callee
    operator_new_callee["operator_new"]
    ComputePedEnteredVehicleResponse -->|"call"| operator_new_callee
    CTaskComplexLeaveCarAndFlee_callee["CTaskComplexLeaveCarAndFlee"]
    ComputePedEnteredVehicleResponse -->|"call"| CTaskComplexLeaveCarAndFlee_callee
    operator_new_callee["operator_new"]
    ComputePedEnteredVehicleResponse -->|"call"| operator_new_callee
    CTaskComplexDestroyCar_callee["CTaskComplexDestroyCar"]
    ComputePedEnteredVehicleResponse -->|"call"| CTaskComplexDestroyCar_callee
    operator_new_callee["operator_new"]
    ComputePedEnteredVehicleResponse -->|"call"| operator_new_callee
    CTaskComplexKillCriminal_callee["CTaskComplexKillCriminal"]
    ComputePedEnteredVehicleResponse -->|"call"| CTaskComplexKillCriminal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x5565d4` | No | Yes | IsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x5565ec` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x55662c` | No | Yes | CTaskComplexSmartFleeEntity |
| `Add` | `CInterestingEvents` | `0x329860` | `0x556658` | No | Yes | Add |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x556660` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x5566bc` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x5566d8` | No | Yes | CTaskComplexLeaveCar |
| `IsPlayer` | `CPed` | `0x328750` | `0x556700` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x556724` | No | Yes | operator_new |
| `CTaskComplexLeaveCarAndWander` | `CTaskComplexLeaveCarAndWander` | `0x32f4c0` | `0x55673c` | No | Yes | CTaskComplexLeaveCarAndWander |
| `IsPlayer` | `CPed` | `0x328750` | `0x55674c` | No | Yes | IsPlayer |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x556754` | No | Yes | IsPlayerOnAMission |
| `operator_new` | `CTask` | `0x32c460` | `0x556764` | No | Yes | operator_new |
| `CTaskComplexScreamInCarThenLeave` | `CTaskComplexScreamInCarThenLeave` | `0x3256a0` | `0x556774` | No | Yes | CTaskComplexScreamInCarThenLeave |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x5567a0` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x5567b0` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x5567bc` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x5567dc` | No | Yes | CTaskComplexKillPedOnFoot |
| `operator_new` | `CTask` | `0x32c460` | `0x5567e8` | No | Yes | operator_new |
| `CTaskComplexLeaveCarAndFlee` | `CTaskComplexLeaveCarAndFlee` | `0x31ae30` | `0x556814` | No | Yes | CTaskComplexLeaveCarAndFlee |
| `operator_new` | `CTask` | `0x32c460` | `0x556824` | No | Yes | operator_new |
| `CTaskComplexDestroyCar` | `CTaskComplexDestroyCar` | `0x328500` | `0x55683c` | No | Yes | CTaskComplexDestroyCar |
| `operator_new` | `CTask` | `0x32c460` | `0x55684c` | No | Yes | operator_new |
| `CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x31ada0` | `0x55685c` | No | Yes | CTaskComplexKillCriminal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875248` | — | — | INDIRECTION | No | Yes |
| `0x8c2868` | — | — | DATA | No | Yes |
| `0x551054` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | WRITE | Yes | Yes |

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

