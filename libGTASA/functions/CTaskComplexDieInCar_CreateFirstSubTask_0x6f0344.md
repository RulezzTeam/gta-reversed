# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexDieInCar::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f0344` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexDieInCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDieInCar` |
| **Class** | `CTaskComplexDieInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x6f0344` .. `0x6f052b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:545
DWARF DIE: ed2a12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDieInCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f0344
 * Qualified namespace: CTaskComplexDieInCar
 * Class / struct (namespace): CTaskComplexDieInCar
 * Signature: CTask * CreateFirstSubTask(CTaskComplexDieInCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: GetCurrentEvent @ 0x3277c0 | CEventHandlerHistory
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CreateSubTask @ 0x6f052c | CTaskComplexDieInCar
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: SwitchVehicleToRealPhysics @ 0x323550 | CCarCtrl
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexDieInCar * | CTaskComplexDieInCar
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: eVehicleAppearance | eVehicleAppearance
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:545
   DWARF DIE: ed2a12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDieInCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexDieInCar::CreateFirstSubTask(CTaskComplexDieInCar *this,CPed *pPed)

{
  uint32 uVar1;
  uint uVar2;
  eVehicleAppearance eVar3;
  CEvent *pCVar4;
  CEvent *pCVar5;
  CVehicle *this_00;
  CTask *pCVar6;
  CVehicle *extraout_x0;
  int iSubTaskType;
  CVehicle *pCVar7;
  CPed *pCVar8;
  long lVar9;
  
                    /* Unresolved local var: CEvent * pCurrentEvent@[???]
                       Unresolved local var: CTask * pFirstSubTask@[???] */
  CPed::SetPedState(pPed,PED_DIE);
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this) */
  pCVar4 = CEventHandlerHistory::GetCurrentEvent
                     (&(pPed->m_pPedIntelligence->m_eventHandler).m_history);
  this_00 = (CVehicle *)0x0;
  if (pCVar4 != (CEvent *)0x0) {
    uVar2 = (*pCVar4->_vptr_CEvent[2])(pCVar4);
    this_00 = (CVehicle *)(ulong)uVar2;
    if (uVar2 == 9) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPed * pDriver@[???]
                       Unresolved local var: int i@[???] */
      pCVar7 = pPed->m_pMyVehicle;
      pCVar8 = pCVar7->pDriver;
      if ((pCVar8 != (CPed *)0x0) && (pCVar8 != pPed)) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: CEventDamage * pClone@[???] */
        uVar2 = (*pCVar4->_vptr_CEvent[5])(pCVar4);
        pCVar5 = (CEvent *)(ulong)uVar2;
        pCVar5->field_0xd = 0;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&pCVar8->m_pPedIntelligence->m_eventGroup,pCVar5,false);
        uVar2 = (*pCVar5->_vptr_CEvent[1])(pCVar5);
        this_00 = (CVehicle *)(ulong)uVar2;
        pCVar7 = pPed->m_pMyVehicle;
      }
      if (pCVar7->m_nMaxPassengers != '\0') {
        lVar9 = 0;
        do {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CPed * pPassenger@[???] */
          pCVar8 = pCVar7->pPassengers[lVar9];
          if ((pCVar8 != (CPed *)0x0) && (pCVar8 != pPed)) {
                    /* Begin: lexical_block_2_1_0
                       Unresolved local var: CEventDamage * pClone@[???] */
            uVar2 = (*pCVar4->_vptr_CEvent[5])(pCVar4);
            pCVar5 = (CEvent *)(ulong)uVar2;
            pCVar5->field_0xd = 0;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
            CEventGroup::Add(&pCVar8->m_pPedIntelligence->m_eventGroup,pCVar5,false);
            uVar2 = (*pCVar5->_vptr_CEvent[1])(pCVar5);
            this_00 = (CVehicle *)(ulong)uVar2;
            pCVar7 = pPed->m_pMyVehicle;
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 < (long)(ulong)pCVar7->m_nMaxPassengers);
      }
    }
  }
  if (((-1 < (char)(pPed->m_nPedFlags).field_0xc) && (this->m_eMeansOfDeath != WEAPONTYPE_EXPLOSION)
      ) && (this_00 = pPed->m_pMyVehicle, 1 < this_00->m_vehicleType - 3U)) {
    uVar2 = (*(this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x3a])
                      (this_00,0);
    this_00 = (CVehicle *)(ulong)uVar2;
    if ((uVar2 & 1) != 0) {
      iSubTaskType = 0x2c1;
      goto LAB_006f0488;
    }
    eVar3 = CVehicle::GetVehicleAppearance(pPed->m_pMyVehicle);
    this_00 = (CVehicle *)(ulong)eVar3;
    if ((eVar3 == APR_CAR) && (pCVar7 = pPed->m_pMyVehicle, pCVar7->pDriver == pPed)) {
                    /* Begin: inline void PreparePedVehicleForPedDeath(CTaskComplexDieInCar * this,
                       CVehicle * pVehicle) */
      if (((byte)(pCVar7->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x10) {
        CCarCtrl::SwitchVehicleToRealPhysics(pCVar7);
        this_00 = extraout_x0;
      }
      (pCVar7->AutoPilot).CruiseSpeed = '\0';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (pCVar7->AutoPilot).Mission = '\0';
      uVar1 = CTimer::m_snTimeInMilliseconds;
      (pCVar7->AutoPilot).TempAction = '\x06';
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      iSubTaskType = 0x2c5;
      (pCVar7->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + 2000;
      (this->m_pauseTimer).m_iStartTime = uVar1;
      (this->m_pauseTimer).m_iDuration = 2000;
      (this->m_pauseTimer).m_bIsActive = '\x01';
      goto LAB_006f0488;
    }
  }
  iSubTaskType = 0xd6;
LAB_006f0488:
  pCVar6 = CreateSubTask((CTaskComplexDieInCar *)this_00,iSubTaskType,pPed);
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0368` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4)` | Direct function call |
| 1 | `0x6f0368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6f036c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f036c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f0370` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f0370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f0374` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3277c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x6f0374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6f037c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6f037c` | **CBRANCH** | `` | `(ram, 0x6f045c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f037c` | **COPY** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x6f0380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8)` | Load value from memory address |
| 12 | `0x6f0380` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f0388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6f0388` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6f038c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x6f038c` | **INT_ZEXT** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x6f038c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6f038c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 19 | `0x6f0390` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 20 | `0x6f0394` | **CBRANCH** | `` | `(ram, 0x6f045c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6f0398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6f0398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f039c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6f039c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f03a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x6f03a0` | **CBRANCH** | `` | `(ram, 0x6f03ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6f03a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6f03a8` | **CBRANCH** | `` | `(ram, 0x6f03ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6f03ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 30 | `0x6f03ac` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f03b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6f03b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6f03b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x6f03b8` | **INT_ZEXT** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x6f03b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6f03b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000318, 8)` | Type cast without changing bit representation |
| 37 | `0x6f03c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x6f03c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6f03c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f03c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6f03c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f03d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f03d4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 44 | `0x6f03d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6f03d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 46 | `0x6f03d8` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f03e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6f03e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6f03e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x6f03e4` | **INT_ZEXT** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x6f03e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6f03e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000320, 8)` | Type cast without changing bit representation |
| 53 | `0x6f03e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6f03e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f03ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x6f03ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6f03ec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6f03ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6f03ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f03f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x6f03f0` | **CBRANCH** | `` | `(ram, 0x6f045c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6f03f4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x6f03f8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6f03f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6f03f8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6f03f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6f03fc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6f03fc` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6f03fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000144, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6f0400` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x6f0400` | **CBRANCH** | `` | `(ram, 0x6f044c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6f0404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 73 | `0x6f0408` | **CBRANCH** | `` | `(ram, 0x6f044c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6f040c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 75 | `0x6f040c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6f0414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6f0414` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6f0418` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 79 | `0x6f0418` | **INT_ZEXT** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x6f0418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6f0418` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000328, 8)` | Type cast without changing bit representation |
| 82 | `0x6f0420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x6f0420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6f0420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6f0424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x6f0424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6f0430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6f0434` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 89 | `0x6f0434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6f0438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 91 | `0x6f0438` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6f0440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x6f0440` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6f0444` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 95 | `0x6f0444` | **INT_ZEXT** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x6f0444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6f0444` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000330, 8)` | Type cast without changing bit representation |
| 98 | `0x6f0448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x6f0448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6f044c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x6f044c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x6f044c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6f044c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6f044c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6f044c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6f0450` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 107 | `0x6f0458` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000338, 8)` | Signed integer less-than (<) |
| 108 | `0x6f0458` | **CBRANCH** | `` | `(ram, 0x6f03f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6f0458` | **CAST** | `(unique, 0x10000338, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 110 | `0x6f045c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x6f045c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000c4, 8), (register, 0x4000, 8), (register, 0x4000, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6f045c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6f045c` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6f045c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6f0460` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000340, 1)` | Signed integer less-than (<) |
| 116 | `0x6f0460` | **CBRANCH** | `` | `(ram, 0x6f0484, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6f0460` | **CAST** | `(unique, 0x10000340, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 118 | `0x6f0464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x6f0464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6f0468` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x33, 4)` | Integer inequality comparison (!=) |
| 121 | `0x6f046c` | **CBRANCH** | `` | `(ram, 0x6f0484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6f0470` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x6f0470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6f0474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x6f0474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6f0478` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 127 | `0x6f047c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 128 | `0x6f0480` | **CBRANCH** | `` | `(ram, 0x6f04a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6f0484` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6f0484` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xd6, 4)` | Direct copy/assignment of a value |
| 131 | `0x6f0484` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6f0488` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6f0488` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6f0488` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6f049c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6f052c, 8), (unique, 0x10000352, 8), (register, 0x4008, 4), (...` | Direct function call |
| 136 | `0x6f049c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 137 | `0x6f049c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6f049c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 139 | `0x6f049c` | **CAST** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 140 | `0x6f04a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8)` | Load value from memory address |
| 141 | `0x6f04a0` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6f04a0` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6f04a0` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6f04a0` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6f04a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x6f04a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x6f04ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 148 | `0x6f04ac` | **INT_ZEXT** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x6f04ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6f04ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000341, 8)` | Type cast without changing bit representation |
| 151 | `0x6f04b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x6f04b0` | **CBRANCH** | `` | `(ram, 0x6f04bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6f04b0` | **INT_AND** | `(unique, 0x100000b3, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 154 | `0x6f04b4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2c1, 4)` | Direct copy/assignment of a value |
| 155 | `0x6f04b8` | **BRANCH** | `` | `(ram, 0x6f0488, 1)` | Unconditional jump to target address |
| 156 | `0x6f04bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x6f04bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6f04c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 159 | `0x6f04c0` | **INT_ZEXT** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x6f04c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6f04c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000349, 8)` | Type cast without changing bit representation |
| 162 | `0x6f04c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 163 | `0x6f04c8` | **CBRANCH** | `` | `(ram, 0x6f0484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x6f04cc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x6f04cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6f04d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x6f04d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6f04d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 169 | `0x6f04d8` | **CBRANCH** | `` | `(ram, 0x6f0484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x6f04dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 171 | `0x6f04dc` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6f04dc` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6f04dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6f04e0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000351, 1), (const, 0xf8, 1)` | Bitwise AND |
| 175 | `0x6f04e0` | **CAST** | `(unique, 0x10000351, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 176 | `0x6f04e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 177 | `0x6f04e8` | **CBRANCH** | `` | `(ram, 0x6f04f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6f04f0` | **CALL** | `` | `(ram, 0x323550, 8), (register, 0x40a8, 8)` | Direct function call |
| 179 | `0x6f04f0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6f04f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6f04f0` | **COPY** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 182 | `0x6f04f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 183 | `0x6f04f4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6f04f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6f04f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6f04f4` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x40a8, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6f04f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e4, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6f0504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x0, 1)` | Store value to memory address |
| 189 | `0x6f0504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6f0504` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x40a8, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6f0504` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6f0504` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x40a8, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6f0504` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6f0504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x6, 1)` | Store value to memory address |
| 195 | `0x6f0504` | **COPY** | `(unique, 0x10000304, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 196 | `0x6f0514` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2c5, 4)` | Direct copy/assignment of a value |
| 197 | `0x6f0518` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 198 | `0x6f051c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 199 | `0x6f051c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6f051c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x40a8, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6f051c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000204, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6f0520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x10000304, 4)` | Store value to memory address |
| 203 | `0x6f0520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 204 | `0x6f0520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6f0520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6f0520` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6f0520` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6f0520` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6f0520` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000224, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6f0524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 211 | `0x6f0524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6f0524` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6f0524` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000234, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6f0528` | **BRANCH** | `` | `(ram, 0x6f0488, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x100000c4, 8) | ? | — | 738 | 1108 | 370 |
| this_00 | (unique, 0x10000308, 8) | ? | — | 735 | 1211 | 476 |
| this_00 | (register, 0x4000, 8) | ? | — | 736 | 1222 | 486 |
| this_00 | (register, 0x4000, 8) | ? | — | 736 | 740 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 736 | 1219 | 483 |
| this_00 | (register, 0x4000, 8) | ? | — | 735 | 736 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 735 | 1220 | 485 |
| this_00 | (register, 0x4000, 8) | ? | — | 738 | 740 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 738 | 1212 | 474 |
| this_00 | (register, 0x4000, 8) | ? | — | 738 | 741 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 737 | 739 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 737 | 739 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 737 | 1216 | 479 |
| this_00 | (register, 0x4000, 8) | ? | — | 233 | 1167 | 934 |
| this_00 | (register, 0x4000, 8) | ? | — | 741 | 1214 | 473 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 113 | 1213 | 1100 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 178 | 1215 | 1037 |
| this | (register, 0x4000, 8) | ? | — | 1164 | 1183 | 19 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 734 | 1211 | 477 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 277 | 278 | 1 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 818 | 1161 | 343 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 818 | 1153 | 335 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 188 | 818 | 630 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 820 | 1150 | 330 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 72 | 1143 | 1071 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 123 | 822 | 699 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 312 | 1207 | 895 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 277 | 918 | 641 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 915 | 918 | 3 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 916 | 918 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 917 | 918 | 1 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 195 | 894 | 699 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 195 | 1189 | 994 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 129 | 894 | 765 |
| pCVar8 | (register, 0x40b8, 8) | ? | — | 74 | 1146 | 1072 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 139 | 1157 | 1018 |
| uVar2 | (register, 0x4000, 4) | ? | — | 58 | 713 | 655 |
| uVar2 | (register, 0x4000, 4) | ? | — | 94 | 715 | 621 |
| uVar2 | (register, 0x4000, 4) | ? | — | 121 | 717 | 596 |
| uVar2 | (register, 0x4000, 4) | ? | — | 159 | 719 | 560 |
| uVar2 | (register, 0x4000, 4) | ? | — | 186 | 721 | 535 |
| uVar2 | (register, 0x4000, 4) | ? | — | 287 | 932 | 645 |
| uVar1 | (unique, 0x10000304, 4) | ? | — | 377 | 1210 | 833 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 47 | 1155 | 1108 |
| eVar3 | (register, 0x4000, 4) | ? | — | 298 | 725 | 427 |
| pPed | (register, 0x4008, 8) | ? | — | 36 | 1169 | 1133 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDieInCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| pCVar5 | CEvent * | (register, 0x4000, 8) |
| pCVar5 | CEvent * | (register, 0x4000, 8) |
| this | CTaskComplexDieInCar * | (register, 0x4000, 8) |
| extraout_x0 | CVehicle * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CEvent * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x6f0488 | CAST@0x6f049c |
| this_00 | (register, 0x4000, 8) | 0x6f0484 | MULTIEQUAL@0x6f0488 |
| this_00 | (register, 0x4000, 8) | 0x6f04f4 | MULTIEQUAL@0x6f0488 |
| this_00 | (register, 0x4000, 8) | 0x6f045c | MULTIEQUAL@0x6f0484, MULTIEQUAL@0x6f0484 |
| this_00 | (register, 0x4000, 8) | 0x6f03ec | MULTIEQUAL@0x6f03f8, MULTIEQUAL@0x6f045c |
| this_00 | (register, 0x4000, 8) | 0x6f044c | MULTIEQUAL@0x6f03f8, MULTIEQUAL@0x6f045c |
| this_00 | (register, 0x4000, 8) | 0x6f03f8 | MULTIEQUAL@0x6f044c, MULTIEQUAL@0x6f044c |
| pCVar7 | (register, 0x4040, 8) | 0x6f044c | MULTIEQUAL@0x6f03f8, PTRSUB@0x6f044c |
| pCVar7 | (register, 0x4040, 8) | 0x6f03f8 | PTRSUB@0x6f03fc, MULTIEQUAL@0x6f044c, MULTIEQUAL@0x6f044c |
| pCVar7 | (register, 0x4040, 8) | 0x6f03ec | PTRSUB@0x6f03ec, MULTIEQUAL@0x6f03f8 |
| iSubTaskType | (register, 0x4008, 4) | 0x6f0488 | CALL@0x6f049c |
| lVar9 | (register, 0x40b8, 8) | 0x6f03f8 | PTRADD@0x6f03fc, INT_ADD@0x6f0450 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 149

## Decompiler AST

Nodes: 454 | Edges: 453

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f0344 | — |
| block_1 | BlockNode | B1 | 0x6f0380 | — |
| block_2 | BlockNode | B2 | 0x6f0398 | — |
| block_3 | BlockNode | B3 | 0x6f03a4 | — |
| block_4 | BlockNode | B4 | 0x6f03ac | — |
| block_5 | BlockNode | B5 | 0x6f03ec | — |
| block_6 | BlockNode | B6 | 0x6f03f4 | — |
| block_7 | BlockNode | B7 | 0x6f03f8 | — |
| block_8 | BlockNode | B8 | 0x6f0404 | — |
| block_9 | BlockNode | B9 | 0x6f040c | — |
| block_10 | BlockNode | B10 | 0x6f044c | — |
| block_11 | BlockNode | B11 | 0x6f045c | — |
| block_12 | BlockNode | B12 | 0x6f0464 | — |
| block_13 | BlockNode | B13 | 0x6f0470 | — |
| block_14 | BlockNode | B14 | 0x6f04a0 | — |
| block_15 | BlockNode | B15 | 0x6f04bc | — |
| block_16 | BlockNode | B16 | 0x6f04cc | — |
| block_17 | BlockNode | B17 | 0x6f04dc | — |
| block_18 | BlockNode | B18 | 0x6f04ec | — |
| block_19 | BlockNode | B19 | 0x6f04f4 | — |
| block_20 | BlockNode | B20 | 0x6f04b4 | — |
| block_21 | BlockNode | B21 | 0x6f0484 | — |
| block_22 | BlockNode | B22 | 0x6f0488 | — |
| stmt_0 | StmtNode | call | 0x6f0368 | 0 |
| expr_1 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f0368 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6f036c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f036c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f0370 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f0370 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6f0374 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x3277c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f0374 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f037c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f037c | 9 |
| expr_19 | ExprNode | None (ram, 0x6f045c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f037c | 10 |
| expr_21 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6f0380 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f0380 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6f0388 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f0388 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6f038c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f038c | 16 |
| expr_33 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f038c | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f038c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x10000310, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f0390 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6f0394 | 20 |
| expr_41 | ExprNode | None (ram, 0x6f045c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6f0398 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f0398 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6f039c | 23 |
| expr_47 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f039c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f03a0 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6f03a0 | 26 |
| expr_53 | ExprNode | None (ram, 0x6f03ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f03a4 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6f03a8 | 28 |
| expr_57 | ExprNode | None (ram, 0x6f03ec, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6f03ac | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f03ac | 30 |
| expr_61 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6f03b4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f03b4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6f03b8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f03b8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000318, 8) (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f03b8 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f03b8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x10000318, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6f03c0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f03c0 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f03c0 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6f03c4 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f03c4 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x538, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f03d0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6f03d4 | 43 |
| expr_87 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x6f03d4 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_90 | StmtNode | load | 0x6f03d8 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f03d8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6f03e0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f03e0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x6f03e4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f03e4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f03e4 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f03e4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (unique, 0x10000320, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6f03e8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f03e8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6f03ec | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f03ec | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_114 | StmtNode | assignment | 0x6f03ec | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x6f03ec | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f03ec | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5ec, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f03f0 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x6f03f0 | 61 |
| expr_123 | ExprNode | None (ram, 0x6f045c, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f03f4 | 62 |
| expr_125 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f03f8 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f03f8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f03f8 | 65 |
| expr_131 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f03f8 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_134 | StmtNode | load | 0x6f03fc | 67 |
| expr_135 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f03fc | 68 |
| expr_137 | ExprNode | (unique, 0x10000144, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f03fc | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000144, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x6f0400 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x6f0400 | 71 |
| expr_143 | ExprNode | None (ram, 0x6f044c, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f0404 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x6f0408 | 73 |
| expr_147 | ExprNode | None (ram, 0x6f044c, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | load | 0x6f040c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f040c | 75 |
| expr_151 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6f0414 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f0414 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6f0418 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f0418 | 79 |
| expr_159 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f0418 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f0418 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (unique, 0x10000328, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6f0420 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f0420 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f0420 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6f0424 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f0424 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x538, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f0430 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x6f0434 | 88 |
| expr_177 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_178 | StmtNode | assignment | 0x6f0434 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_180 | StmtNode | load | 0x6f0438 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f0438 | 91 |
| expr_183 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6f0440 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f0440 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x6f0444 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f0444 | 95 |
| expr_191 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f0444 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f0444 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (unique, 0x10000330, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6f0448 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f0448 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6f044c | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f044c | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f044c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_206 | StmtNode | assignment | 0x6f044c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_208 | StmtNode | assignment | 0x6f044c | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f044c | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5ec, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f0450 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f0458 | 107 |
| expr_215 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000338, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x6f0458 | 108 |
| expr_217 | ExprNode | None (ram, 0x6f03f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f0458 | 109 |
| expr_219 | ExprNode | (unique, 0x10000338, 8) (register, 0x4048, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6f045c | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f045c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c4, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_224 | StmtNode | assignment | 0x6f045c | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_226 | StmtNode | assignment | 0x6f045c | 113 |
| expr_227 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f045c | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018c, 8), (const, 0xc, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6f0460 | 115 |
| expr_231 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000340, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x6f0460 | 116 |
| expr_233 | ExprNode | None (ram, 0x6f0484, 1), (unique, 0x30c00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f0460 | 117 |
| expr_235 | ExprNode | (unique, 0x10000340, 1) (unique, 0x4a100, 1) | — | — |
| stmt_236 | StmtNode | load | 0x6f0464 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f0464 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f0468 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x33, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x6f046c | 121 |
| expr_243 | ExprNode | None (ram, 0x6f0484, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | load | 0x6f0470 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6f0470 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6f0474 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f0474 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f0478 | 126 |
| expr_253 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f047c | 127 |
| expr_255 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x6f0480 | 128 |
| expr_257 | ExprNode | None (ram, 0x6f04a0, 1), (register, 0x105, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f0484 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_260 | StmtNode | assignment | 0x6f0484 | 130 |
| expr_261 | ExprNode | (register, 0x4008, 4) (const, 0xd6, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f0484 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_264 | StmtNode | assignment | 0x6f0488 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_266 | StmtNode | assignment | 0x6f0488 | 133 |
| expr_267 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_268 | StmtNode | assignment | 0x6f0488 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_270 | StmtNode | call | 0x6f049c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x6f052c, 8), (unique, 0x10000352, 8), (register,... | — | — |
| stmt_272 | StmtNode | return | 0x6f049c | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6f049c | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x115, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f049c | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f049c | 139 |
| expr_279 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6f04a0 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002d4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6f04a0 | 141 |
| expr_283 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6f04a0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000284, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6f04a0 | 143 |
| expr_287 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6f04a0 | 144 |
| expr_289 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | load | 0x6f04a8 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6f04a8 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x6f04ac | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_296 | StmtNode | assignment | 0x6f04ac | 148 |
| expr_297 | ExprNode | (unique, 0x10000341, 8) (register, 0x4000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6f04ac | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6f04ac | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (unique, 0x10000341, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6f04b0 | 151 |
| expr_303 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b3, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x6f04b0 | 152 |
| expr_305 | ExprNode | None (ram, 0x6f04bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6f04b0 | 153 |
| expr_307 | ExprNode | (unique, 0x100000b3, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6f04b4 | 154 |
| expr_309 | ExprNode | (register, 0x4008, 4) (const, 0x2c1, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x6f04b8 | 155 |
| expr_311 | ExprNode | None (ram, 0x6f0488, 1) | — | — |
| stmt_312 | StmtNode | load | 0x6f04bc | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6f04bc | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_316 | StmtNode | call | 0x6f04c0 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6f04c0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000349, 8) (register, 0x4000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6f04c0 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6f04c0 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (unique, 0x10000349, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6f04c4 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x6f04c8 | 163 |
| expr_327 | ExprNode | None (ram, 0x6f0484, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | load | 0x6f04cc | 164 |
| expr_329 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6f04cc | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_332 | StmtNode | load | 0x6f04d0 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6f04d0 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x5a0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6f04d4 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x6f04d8 | 169 |
| expr_339 | ExprNode | None (ram, 0x6f0484, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | load | 0x6f04dc | 170 |
| expr_341 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6f04dc | 171 |
| expr_343 | ExprNode | (unique, 0x100001d4, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6f04dc | 172 |
| expr_345 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6f04dc | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028c, 8), (const, 0x5a, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6f04e0 | 174 |
| expr_349 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000351, 1), (const, 0xf8, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6f04e0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000351, 1) (unique, 0x4a100, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6f04e4 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x6f04e8 | 177 |
| expr_355 | ExprNode | None (ram, 0x6f04f4, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | call | 0x6f04f0 | 178 |
| expr_357 | ExprNode | None (ram, 0x323550, 8), (register, 0x40a8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6f04f0 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x159, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6f04f0 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x159, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6f04f0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | store | 0x6f04f4 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6f04f4 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x10000308, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6f04f4 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6f04f4 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6f04f4 | 186 |
| expr_373 | ExprNode | (unique, 0x100001e4, 8) (register, 0x40a8, 8), (const, 0x4c0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6f04f4 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e4, 8), (const, 0x40, 8) | — | — |
| stmt_376 | StmtNode | store | 0x6f0504 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x6f0504 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x166, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6f0504 | 190 |
| expr_381 | ExprNode | (unique, 0x100002e4, 8) (register, 0x40a8, 8), (const, 0x4c0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6f0504 | 191 |
| expr_383 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (const, 0x2a, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6f0504 | 192 |
| expr_385 | ExprNode | (unique, 0x100002f4, 8) (register, 0x40a8, 8), (const, 0x4c0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6f0504 | 193 |
| expr_387 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002f4, 8), (const, 0x2b, 8) | — | — |
| stmt_388 | StmtNode | store | 0x6f0504 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x6, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6f0504 | 195 |
| expr_391 | ExprNode | (unique, 0x10000304, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6f0514 | 196 |
| expr_393 | ExprNode | (register, 0x4008, 4) (const, 0x2c5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6f0518 | 197 |
| expr_395 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x7d0, 4) | — | — |
| stmt_396 | StmtNode | store | 0x6f051c | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6f051c | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x175, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6f051c | 200 |
| expr_401 | ExprNode | (unique, 0x10000204, 8) (register, 0x40a8, 8), (const, 0x4c0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6f051c | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000204, 8), (const, 0x2c, 8) | — | — |
| stmt_404 | StmtNode | store | 0x6f0520 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x10000304, 4) | — | — |
| stmt_406 | StmtNode | store | 0x6f0520 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6f0520 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x179, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6f0520 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6f0520 | 206 |
| expr_413 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6f0520 | 207 |
| expr_415 | ExprNode | (unique, 0x1000021c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6f0520 | 208 |
| expr_417 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6f0520 | 209 |
| expr_419 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000224, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | store | 0x6f0524 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x6f0524 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6f0524 | 212 |
| expr_425 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6f0524 | 213 |
| expr_427 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000234, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x6f0528 | 214 |
| expr_429 | ExprNode | None (ram, 0x6f0488, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0368 | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x36, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x36, 4) | inferred |
| 1 | 0x6f0368 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 2 | 0x6f036c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f036c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 4 | 0x6f0370 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x100000d4, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 5 | 0x6f0370 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6f0374 | (register, 0x4000, 8) = (ram, 0x3277c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3277c0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x6f0374 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 8 | 0x6f037c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f037c | if ((unique, 0x31600, 1)) goto (ram, 0x6f045c, 1) |  | (ram, 0x6f045c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6f037c | (unique, 0x100000c4, 8) = copy((const, 0x0, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x6f0380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e4, 8) | exact |
| 12 | 0x6f0380 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f0388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6f0388 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6f038c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x6f038c | (unique, 0x10000310, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000310, 8) | (register, 0x4000, 4) | inferred |
| 17 | 0x6f038c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 18 | 0x6f038c | (register, 0x4000, 8) = cast((unique, 0x10000310, 8)) | (register, 0x4000, 8) | (unique, 0x10000310, 8) | inferred |
| 19 | 0x6f0390 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 20 | 0x6f0394 | if ((register, 0x108, 1)) goto (ram, 0x6f045c, 1) |  | (ram, 0x6f045c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6f0398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6f0398 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 23 | 0x6f039c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6f039c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 25 | 0x6f03a0 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f03a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f03ec, 1) |  | (ram, 0x6f03ec, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x6f03a4 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x6f03a8 | if ((register, 0x108, 1)) goto (ram, 0x6f03ec, 1) |  | (ram, 0x6f03ec, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6f03ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 30 | 0x6f03ac | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6f03b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6f03b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6f03b8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x6f03b8 | (unique, 0x10000318, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000318, 8) | (register, 0x4000, 4) | inferred |
| 35 | 0x6f03b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 36 | 0x6f03b8 | (register, 0x4000, 8) = cast((unique, 0x10000318, 8)) | (register, 0x4000, 8) | (unique, 0x10000318, 8) | inferred |
| 37 | 0x6f03c0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 38 | 0x6f03c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 39 | 0x6f03c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 40 | 0x6f03c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6f03c4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x538, 8) | inferred |
| 42 | 0x6f03d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 43 | 0x6f03d4 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 44 | 0x6f03d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 45 | 0x6f03d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 46 | 0x6f03d8 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6f03e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6f03e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6f03e4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x6f03e4 | (unique, 0x10000320, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000320, 8) | (register, 0x4000, 4) | inferred |
| 51 | 0x6f03e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 52 | 0x6f03e4 | (register, 0x4000, 8) = cast((unique, 0x10000320, 8)) | (register, 0x4000, 8) | (unique, 0x10000320, 8) | inferred |
| 53 | 0x6f03e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6f03e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 55 | 0x6f03ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x6f03ec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x6f03ec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 58 | 0x6f03ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 59 | 0x6f03ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5ec, 8) | inferred |
| 60 | 0x6f03f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 61 | 0x6f03f0 | if ((unique, 0x31500, 1)) goto (ram, 0x6f045c, 1) |  | (ram, 0x6f045c, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x6f03f4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x6f03f8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x6f03f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 65 | 0x6f03f8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x6f03f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 67 | 0x6f03fc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6f03fc | (unique, 0x10000144, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x10000144, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 69 | 0x6f03fc | (unique, 0xc200, 8) = ptradd((unique, 0x10000144, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000144, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6f0400 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6f0400 | if ((unique, 0x31600, 1)) goto (ram, 0x6f044c, 1) |  | (ram, 0x6f044c, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x6f0404 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (register, 0x4008, 8) | inferred |
| 73 | 0x6f0408 | if ((register, 0x108, 1)) goto (ram, 0x6f044c, 1) |  | (ram, 0x6f044c, 1), (register, 0x108, 1) | inferred |
| 74 | 0x6f040c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 75 | 0x6f040c | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6f0414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6f0414 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6f0418 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x6f0418 | (unique, 0x10000328, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000328, 8) | (register, 0x4000, 4) | inferred |
| 80 | 0x6f0418 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 81 | 0x6f0418 | (register, 0x4000, 8) = cast((unique, 0x10000328, 8)) | (register, 0x4000, 8) | (unique, 0x10000328, 8) | inferred |
| 82 | 0x6f0420 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 83 | 0x6f0420 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4, 4) | inferred |
| 84 | 0x6f0420 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 85 | 0x6f0424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x6f0424 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x538, 8) | inferred |
| 87 | 0x6f0430 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 88 | 0x6f0434 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 89 | 0x6f0434 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 90 | 0x6f0438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 91 | 0x6f0438 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6f0440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x6f0440 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6f0444 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x6f0444 | (unique, 0x10000330, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000330, 8) | (register, 0x4000, 4) | inferred |
| 96 | 0x6f0444 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 97 | 0x6f0444 | (register, 0x4000, 8) = cast((unique, 0x10000330, 8)) | (register, 0x4000, 8) | (unique, 0x10000330, 8) | inferred |
| 98 | 0x6f0448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x6f0448 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 100 | 0x6f044c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x6f044c | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 102 | 0x6f044c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x6f044c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 104 | 0x6f044c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 105 | 0x6f044c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5ec, 8) | inferred |
| 106 | 0x6f0450 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 107 | 0x6f0458 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000338, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000338, 8) | inferred |
| 108 | 0x6f0458 | if ((unique, 0x2400, 1)) goto (ram, 0x6f03f8, 1) |  | (ram, 0x6f03f8, 1), (unique, 0x2400, 1) | inferred |
| 109 | 0x6f0458 | (unique, 0x10000338, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000338, 8) | (register, 0x4048, 8) | inferred |
| 110 | 0x6f045c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x6f045c | (register, 0x4000, 8) = phi((unique, 0x100000c4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100000c4, 8), (register, 0x4000, 8), (register, 0x4000, ... | inferred |
| 112 | 0x6f045c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 113 | 0x6f045c | (unique, 0x1000018c, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000018c, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 114 | 0x6f045c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018c, 8), (const, 0xc, 8) | inferred |
| 115 | 0x6f0460 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000340, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000340, 1) | inferred |
| 116 | 0x6f0460 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f0484, 1) |  | (ram, 0x6f0484, 1), (unique, 0x30c00, 1) | inferred |
| 117 | 0x6f0460 | (unique, 0x10000340, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000340, 1) | (unique, 0x4a100, 1) | inferred |
| 118 | 0x6f0464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x6f0464 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 120 | 0x6f0468 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x33, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x33, 4) | inferred |
| 121 | 0x6f046c | if ((register, 0x108, 1)) goto (ram, 0x6f0484, 1) |  | (ram, 0x6f0484, 1), (register, 0x108, 1) | inferred |
| 122 | 0x6f0470 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x6f0470 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 124 | 0x6f0474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x6f0474 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 126 | 0x6f0478 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 127 | 0x6f047c | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 128 | 0x6f0480 | if ((register, 0x105, 1)) goto (ram, 0x6f04a0, 1) |  | (ram, 0x6f04a0, 1), (register, 0x105, 1) | inferred |
| 129 | 0x6f0484 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 130 | 0x6f0484 | (register, 0x4008, 4) = copy((const, 0xd6, 4)) | (register, 0x4008, 4) | (const, 0xd6, 4) | inferred |
| 131 | 0x6f0484 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 132 | 0x6f0488 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x6f0488 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 134 | 0x6f0488 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 135 | 0x6f049c | (register, 0x4000, 8) = (ram, 0x6f052c, 8)((unique, 0x10000352, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6f052c, 8), (unique, 0x10000352, 8), (register, 0x4008, 4),... | inferred |
| 136 | 0x6f049c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x6f049c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x115, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x115, 4) | inferred |
| 138 | 0x6f049c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 139 | 0x6f049c | (unique, 0x10000352, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8) | inferred |
| 140 | 0x6f04a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d4, 8) | exact |
| 141 | 0x6f04a0 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6f04a0 | (unique, 0x10000284, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6f04a0 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6f04a0 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6f04a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x6f04a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | inferred |
| 147 | 0x6f04ac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6f04ac | (unique, 0x10000341, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000341, 8) | (register, 0x4000, 4) | inferred |
| 149 | 0x6f04ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 150 | 0x6f04ac | (register, 0x4000, 8) = cast((unique, 0x10000341, 8)) | (register, 0x4000, 8) | (unique, 0x10000341, 8) | inferred |
| 151 | 0x6f04b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b3, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000b3, 4), (const, 0x0, 4) | inferred |
| 152 | 0x6f04b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f04bc, 1) |  | (ram, 0x6f04bc, 1), (unique, 0x30c00, 1) | inferred |
| 153 | 0x6f04b0 | (unique, 0x100000b3, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x100000b3, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 154 | 0x6f04b4 | (register, 0x4008, 4) = copy((const, 0x2c1, 4)) | (register, 0x4008, 4) | (const, 0x2c1, 4) | inferred |
| 155 | 0x6f04b8 | branch((ram, 0x6f0488, 1)) |  | (ram, 0x6f0488, 1) | inferred |
| 156 | 0x6f04bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x6f04bc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 158 | 0x6f04c0 | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x6f04c0 | (unique, 0x10000349, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000349, 8) | (register, 0x4000, 4) | inferred |
| 160 | 0x6f04c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12a, 4) | inferred |
| 161 | 0x6f04c0 | (register, 0x4000, 8) = cast((unique, 0x10000349, 8)) | (register, 0x4000, 8) | (unique, 0x10000349, 8) | inferred |
| 162 | 0x6f04c4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 163 | 0x6f04c8 | if ((register, 0x108, 1)) goto (ram, 0x6f0484, 1) |  | (ram, 0x6f0484, 1), (register, 0x108, 1) | inferred |
| 164 | 0x6f04cc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x6f04cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 166 | 0x6f04d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x6f04d0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x5a0, 8) | inferred |
| 168 | 0x6f04d4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 169 | 0x6f04d8 | if ((register, 0x108, 1)) goto (ram, 0x6f0484, 1) |  | (ram, 0x6f0484, 1), (register, 0x108, 1) | inferred |
| 170 | 0x6f04dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 171 | 0x6f04dc | (unique, 0x100001d4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6f04dc | (unique, 0x1000028c, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6f04dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028c, 8), (const, 0x5a, 8) | inferred |
| 174 | 0x6f04e0 | (unique, 0x24300, 1) = int_and((unique, 0x10000351, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000351, 1), (const, 0xf8, 1) | inferred |
| 175 | 0x6f04e0 | (unique, 0x10000351, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000351, 1) | (unique, 0x4a100, 1) | inferred |
| 176 | 0x6f04e4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 177 | 0x6f04e8 | if ((register, 0x108, 1)) goto (ram, 0x6f04f4, 1) |  | (ram, 0x6f04f4, 1), (register, 0x108, 1) | inferred |
| 178 | 0x6f04f0 | (ram, 0x323550, 8)((register, 0x40a8, 8)) |  | (ram, 0x323550, 8), (register, 0x40a8, 8) | inferred |
| 179 | 0x6f04f0 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x159, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x159, 4) | inferred |
| 180 | 0x6f04f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x159, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x159, 4) | inferred |
| 181 | 0x6f04f0 | (unique, 0x10000308, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8) | inferred |
| 182 | 0x6f04f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 183 | 0x6f04f4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000308, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000308, 8) | inferred |
| 184 | 0x6f04f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15d, 4) | inferred |
| 185 | 0x6f04f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 186 | 0x6f04f4 | (unique, 0x100001e4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4c0, 8)) | (unique, 0x100001e4, 8) | (register, 0x40a8, 8), (const, 0x4c0, 8) | inferred |
| 187 | 0x6f04f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e4, 8), (const, 0x40, 8) | inferred |
| 188 | 0x6f0504 | *((unique, 0x100002ec, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x0, 1) | exact |
| 189 | 0x6f0504 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x166, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x166, 4) | inferred |
| 190 | 0x6f0504 | (unique, 0x100002e4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4c0, 8)) | (unique, 0x100002e4, 8) | (register, 0x40a8, 8), (const, 0x4c0, 8) | inferred |
| 191 | 0x6f0504 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x2a, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (const, 0x2a, 8) | inferred |
| 192 | 0x6f0504 | (unique, 0x100002f4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4c0, 8)) | (unique, 0x100002f4, 8) | (register, 0x40a8, 8), (const, 0x4c0, 8) | inferred |
| 193 | 0x6f0504 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x2b, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (const, 0x2b, 8) | inferred |
| 194 | 0x6f0504 | *((unique, 0x100002fc, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x6, 1) | exact |
| 195 | 0x6f0504 | (unique, 0x10000304, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000304, 4) | (ram, 0xcdc558, 4) | inferred |
| 196 | 0x6f0514 | (register, 0x4008, 4) = copy((const, 0x2c5, 4)) | (register, 0x4008, 4) | (const, 0x2c5, 4) | inferred |
| 197 | 0x6f0518 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x7d0, 4) | exact |
| 198 | 0x6f051c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 199 | 0x6f051c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 200 | 0x6f051c | (unique, 0x10000204, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4c0, 8)) | (unique, 0x10000204, 8) | (register, 0x40a8, 8), (const, 0x4c0, 8) | inferred |
| 201 | 0x6f051c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000204, 8), (const, 0x2c, 8) | inferred |
| 202 | 0x6f0520 | *((unique, 0x1000021c, 8)) = (unique, 0x10000304, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x10000304, 4) | exact |
| 203 | 0x6f0520 | *((unique, 0x73e00, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4) | exact |
| 204 | 0x6f0520 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x179, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x179, 4) | inferred |
| 205 | 0x6f0520 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 206 | 0x6f0520 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 207 | 0x6f0520 | (unique, 0x1000021c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6f0520 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 209 | 0x6f0520 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000224, 8), (const, 0x4, 8) | inferred |
| 210 | 0x6f0524 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 211 | 0x6f0524 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17e, 4) | inferred |
| 212 | 0x6f0524 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 213 | 0x6f0524 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000234, 8), (const, 0x8, 8) | inferred |
| 214 | 0x6f0528 | branch((ram, 0x6f0488, 1)) |  | (ram, 0x6f0488, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0344\n0x6f037c"]
    BB1["Block 1\n0x6f0380\n0x6f0394"]
    BB2["Block 2\n0x6f0398\n0x6f03a0"]
    BB3["Block 3\n0x6f03a4\n0x6f03a8"]
    BB4["Block 4\n0x6f03ac\n0x6f03e8"]
    BB5["Block 5\n0x6f03ec\n0x6f03f0"]
    BB6["Block 6\n0x6f03f4\n0x6f03f4"]
    BB7["Block 7\n0x6f03f8\n0x6f0400"]
    BB8["Block 8\n0x6f0404\n0x6f0408"]
    BB9["Block 9\n0x6f040c\n0x6f0448"]
    BB10["Block 10\n0x6f044c\n0x6f0458"]
    BB11["Block 11\n0x6f045c\n0x6f0460"]
    BB12["Block 12\n0x6f0464\n0x6f046c"]
    BB13["Block 13\n0x6f0470\n0x6f0480"]
    BB14["Block 14\n0x6f04a0\n0x6f04b0"]
    BB15["Block 15\n0x6f04bc\n0x6f04c8"]
    BB16["Block 16\n0x6f04cc\n0x6f04d8"]
    BB17["Block 17\n0x6f04dc\n0x6f04e8"]
    BB18["Block 18\n0x6f04ec\n0x6f04f0"]
    BB19["Block 19\n0x6f04f4\n0x6f0528"]
    BB20["Block 20\n0x6f04b4\n0x6f04b8"]
    BB21["Block 21\n0x6f0484\n0x6f0484"]
    BB22["Block 22\n0x6f0488\n0x6f049c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f0344 | 0x6f037c | 0 | 2 |
| 1 | 0x6f0380 | 0x6f0394 | 1 | 2 |
| 2 | 0x6f0398 | 0x6f03a0 | 1 | 2 |
| 3 | 0x6f03a4 | 0x6f03a8 | 1 | 2 |
| 4 | 0x6f03ac | 0x6f03e8 | 1 | 1 |
| 5 | 0x6f03ec | 0x6f03f0 | 3 | 2 |
| 6 | 0x6f03f4 | 0x6f03f4 | 1 | 1 |
| 7 | 0x6f03f8 | 0x6f0400 | 2 | 2 |
| 8 | 0x6f0404 | 0x6f0408 | 1 | 2 |
| 9 | 0x6f040c | 0x6f0448 | 1 | 1 |
| 10 | 0x6f044c | 0x6f0458 | 3 | 2 |
| 11 | 0x6f045c | 0x6f0460 | 4 | 2 |
| 12 | 0x6f0464 | 0x6f046c | 1 | 2 |
| 13 | 0x6f0470 | 0x6f0480 | 1 | 2 |
| 14 | 0x6f04a0 | 0x6f04b0 | 1 | 2 |
| 15 | 0x6f04bc | 0x6f04c8 | 1 | 2 |
| 16 | 0x6f04cc | 0x6f04d8 | 1 | 2 |
| 17 | 0x6f04dc | 0x6f04e8 | 1 | 2 |
| 18 | 0x6f04ec | 0x6f04f0 | 1 | 1 |
| 19 | 0x6f04f4 | 0x6f0528 | 2 | 1 |
| 20 | 0x6f04b4 | 0x6f04b8 | 1 | 1 |
| 21 | 0x6f0484 | 0x6f0484 | 5 | 1 |
| 22 | 0x6f0488 | 0x6f049c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0344\n0x6f037f"]
    BB1["Block 1\n0x6f0380\n0x6f0397"]
    BB2["Block 2\n0x6f0398\n0x6f03a3"]
    BB3["Block 3\n0x6f03a4\n0x6f03ab"]
    BB4["Block 4\n0x6f03ac\n0x6f03eb"]
    BB5["Block 5\n0x6f03ec\n0x6f03f3"]
    BB6["Block 6\n0x6f03f4\n0x6f03f7"]
    BB7["Block 7\n0x6f03f8\n0x6f0403"]
    BB8["Block 8\n0x6f0404\n0x6f040b"]
    BB9["Block 9\n0x6f040c\n0x6f044b"]
    BB10["Block 10\n0x6f044c\n0x6f045b"]
    BB11["Block 11\n0x6f045c\n0x6f0463"]
    BB12["Block 12\n0x6f0464\n0x6f046f"]
    BB13["Block 13\n0x6f0470\n0x6f0483"]
    BB14["Block 14\n0x6f0484\n0x6f0487"]
    BB15["Block 15\n0x6f0488\n0x6f049f"]
    BB16["Block 16\n0x6f04a0\n0x6f04b3"]
    BB17["Block 17\n0x6f04b4\n0x6f04bb"]
    BB18["Block 18\n0x6f04bc\n0x6f04cb"]
    BB19["Block 19\n0x6f04cc\n0x6f04db"]
    BB20["Block 20\n0x6f04dc\n0x6f04eb"]
    BB21["Block 21\n0x6f04ec\n0x6f04f3"]
    BB22["Block 22\n0x6f04f4\n0x6f052b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB15
    BB18 -->|"CONDITIONAL JUMP"| BB14
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB14
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f0344 | 0x6f037f | 15 |
| 1 | 0x6f0380 | 0x6f0397 | 6 |
| 2 | 0x6f0398 | 0x6f03a3 | 3 |
| 3 | 0x6f03a4 | 0x6f03ab | 2 |
| 4 | 0x6f03ac | 0x6f03eb | 16 |
| 5 | 0x6f03ec | 0x6f03f3 | 2 |
| 6 | 0x6f03f4 | 0x6f03f7 | 1 |
| 7 | 0x6f03f8 | 0x6f0403 | 3 |
| 8 | 0x6f0404 | 0x6f040b | 2 |
| 9 | 0x6f040c | 0x6f044b | 16 |
| 10 | 0x6f044c | 0x6f045b | 4 |
| 11 | 0x6f045c | 0x6f0463 | 2 |
| 12 | 0x6f0464 | 0x6f046f | 3 |
| 13 | 0x6f0470 | 0x6f0483 | 5 |
| 14 | 0x6f0484 | 0x6f0487 | 1 |
| 15 | 0x6f0488 | 0x6f049f | 6 |
| 16 | 0x6f04a0 | 0x6f04b3 | 5 |
| 17 | 0x6f04b4 | 0x6f04bb | 2 |
| 18 | 0x6f04bc | 0x6f04cb | 4 |
| 19 | 0x6f04cc | 0x6f04db | 4 |
| 20 | 0x6f04dc | 0x6f04eb | 4 |
| 21 | 0x6f04ec | 0x6f04f3 | 2 |
| 22 | 0x6f04f4 | 0x6f052b | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 14 | 20 |
| 11 | 21 |
| 11 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDieInCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cd70, 8) |
| call_arg | callee: (ram, 0x3277c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6f052c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x323550, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002ec, 8) |
| global_write | addr: (unique, 0x100002fc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    SetPedState_callee["SetPedState"]
    CreateFirstSubTask -->|"call"| SetPedState_callee
    GetCurrentEvent_callee["GetCurrentEvent"]
    CreateFirstSubTask -->|"call"| GetCurrentEvent_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    Add_callee["Add"]
    CreateFirstSubTask -->|"call"| Add_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    Add_callee["Add"]
    CreateFirstSubTask -->|"call"| Add_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    CreateFirstSubTask -->|"call"| GetVehicleAppearance_callee
    SwitchVehicleToRealPhysics_callee["SwitchVehicleToRealPhysics"]
    CreateFirstSubTask -->|"call"| SwitchVehicleToRealPhysics_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedState` | `CPed` | `0x31cd70` | `0x6f0368` | No | Yes | SetPedState |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x3277c0` | `0x6f0374` | No | Yes | GetCurrentEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f038c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f03b8` | Yes | No |  |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6f03d4` | No | Yes | Add |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f03e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f0418` | Yes | No |  |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6f0434` | No | Yes | Add |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f0444` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexDieInCar` | `0x6f052c` | `0x6f049c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f04ac` | Yes | No |  |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x6f04c0` | No | Yes | GetVehicleAppearance |
| `SwitchVehicleToRealPhysics` | `CCarCtrl` | `0x323550` | `0x6f04f0` | No | Yes | SwitchVehicleToRealPhysics |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f618` | — | — | INDIRECTION | No | Yes |
| `0x8ed420` | — | — | DATA | No | Yes |
| `0x9346d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexDieInCar::CreateFirstSubTask | CTaskComplexDieInCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDieInCar`

```mermaid
classDiagram
    class CTaskComplexDieInCar {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        CTaskTimer m_pauseTimer
        CTaskComplexDieInCar()
        CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        PreparePedVehicleForPedDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934668`
