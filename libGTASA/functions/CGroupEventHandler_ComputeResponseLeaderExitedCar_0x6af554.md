# Function: `ComputeResponseLeaderExitedCar`

> **Qualified Name:** `CGroupEventHandler::ComputeResponseLeaderExitedCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6af554` |
| **Signature** | `CTaskAllocator * ComputeResponseLeaderExitedCar(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 197 |
| **Body Range** | `0x6af554` .. `0x6af867` |

## Function Metadata

**Comment:**

PedGroup.cpp:1889
DWARF DIE: db2d17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6af554
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponseLeaderExitedCar(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: GetPlayStatus @ 0x321b50 | FxSystem_c
 * CALLEE: CTaskComplexLeaveCarAsPassengerWait @ 0x32e500 | CTaskComplexLeaveCarAsPassengerWait
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskComplexLeaveCarAsPassengerWait @ 0x32b3e0 | CTaskComplexLeaveCarAsPassengerWait
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: ~CTaskComplexLeaveCar @ 0x3237d0 | CTaskComplexLeaveCar
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: ~CTaskComplexSequence @ 0x3274d0 | CTaskComplexSequence
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CEvent * | CEvent
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPedTaskPair * | CPedTaskPair
 * TYPE: /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTas | /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTask *   8   m_pParent   ""
}
Length: 16 Alignment: 8
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1889
   DWARF DIE: db2d17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeResponseLeaderExitedCar
          (CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  CPedTaskPair *p;
  int32 iVar1;
  uint uVar2;
  CTask *pCVar3;
  FxSystem_c *this;
  CPedGroupIntelligence *this_00;
  CPedGroupIntelligence *this_01;
  CTaskComplexLeaveCar *this_02;
  CTaskComplexSmartFleeEntity *this_03;
  CPedGroupIntelligence *this_04;
  CPed *pPed;
  CVehicle *pTargetVehicle;
  CPed **ppCVar4;
  long lVar5;
  CTask local_100;
  CTaskComplexSequence CStack_f0;
  
                    /* Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???]
                       Unresolved local var: int i@[???] */
  p = (pPedGroup->m_intelligence).m_pedTaskPairs;
  ppCVar4 = (pPedGroup->m_membership).m_pMembers;
  lVar5 = -0xdac;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pFollower@[???] */
    pPed = *ppCVar4;
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CVehicle * pVeh@[???] */
                    /* Begin: lexical_block_0_1_1
                       Unresolved local var: CTaskComplexEnterCarAsPassengerWait * pEnterTask@[???]
                        */
                    /* Begin: lexical_block_0_1_1_2
                       Unresolved local var: CTaskComplexEnterCarAsPassenger * pEnterCarTask@[???]
                        */
    if ((pPed != (CPed *)0x0) &&
       (((((pTargetVehicle = pPed->m_pMyVehicle, pTargetVehicle != (CVehicle *)0x0 &&
           (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) &&
          (pTargetVehicle == (pPedGroup->m_membership).m_pMembers[7]->m_pMyVehicle)) ||
         ((pCVar3 = CPedIntelligence::FindTaskByType(pPed->m_pPedIntelligence,0x2ce),
          pCVar3 != (CTask *)0x0 &&
          (pTargetVehicle = (CVehicle *)pCVar3[1].m_pParent, pTargetVehicle != (CVehicle *)0x0))))
        || ((pCVar3 = CPedIntelligence::FindTaskByType(pPed->m_pPedIntelligence,700),
            pCVar3 != (CTask *)0x0 &&
            (pTargetVehicle = (CVehicle *)pCVar3[1].m_pParent, pTargetVehicle != (CVehicle *)0x0))))
       )) {
      this = pTargetVehicle->m_fxSysEngFire;
      if (pTargetVehicle->pHandling->AnimGroup - 0xf < 2) {
        if ((this == (FxSystem_c *)0x0) || (iVar1 = FxSystem_c::GetPlayStatus(this), iVar1 != 0)) {
                    /* Begin: lexical_block_0_1_2
                       Unresolved local var: CTaskComplexLeaveCarAsPassengerWait task@[???] */
          CTaskComplexLeaveCarAsPassengerWait::CTaskComplexLeaveCarAsPassengerWait
                    ((CTaskComplexLeaveCarAsPassengerWait *)&CStack_f0,pTargetVehicle);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
          CTaskSimple::CTaskSimple((CTaskSimple *)&local_100);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
          local_100._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
          CPedGroupIntelligence::SetTask(this_00,pPed,(CTask *)&CStack_f0,p,-1,false);
          CTask::~CTask(&local_100);
          CTaskComplexLeaveCarAsPassengerWait::~CTaskComplexLeaveCarAsPassengerWait
                    ((CTaskComplexLeaveCarAsPassengerWait *)&CStack_f0);
        }
        else {
                    /* Begin: lexical_block_0_1_3 - Disjoint
                       Unresolved local var: CTaskComplexSequence task@[???] */
          CTaskComplexSequence::CTaskComplexSequence(&CStack_f0);
          this_02 = CTask::operator_new(0x20);
          CTaskComplexLeaveCarAsPassengerWait::CTaskComplexLeaveCarAsPassengerWait
                    ((CTaskComplexLeaveCarAsPassengerWait *)this_02,pTargetVehicle);
LAB_006af7bc:
          CTaskComplexSequence::AddTask(&CStack_f0,(CTask *)this_02);
          this_03 = CTask::operator_new(0x50);
          CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                    (this_03,(CEntity *)pTargetVehicle,false,15.0,1000000,1000,1.0);
          CTaskComplexSequence::AddTask(&CStack_f0,(CTask *)this_03);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
          CTaskSimple::CTaskSimple((CTaskSimple *)&local_100);
          local_100._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
          CPedGroupIntelligence::SetTask(this_04,pPed,(CTask *)&CStack_f0,p,-1,false);
          CTask::~CTask(&local_100);
          CTaskComplexSequence::~CTaskComplexSequence(&CStack_f0);
        }
      }
      else {
        if ((this != (FxSystem_c *)0x0) && (iVar1 = FxSystem_c::GetPlayStatus(this), iVar1 == 0)) {
                    /* Begin: lexical_block_0_1_5
                       Unresolved local var: CTaskComplexSequence task@[???]
                       Unresolved local var: int iDelay@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar2 = rand();
          CTaskComplexSequence::CTaskComplexSequence(&CStack_f0);
          this_02 = CTask::operator_new(0x50);
          CTaskComplexLeaveCar::CTaskComplexLeaveCar
                    (this_02,pTargetVehicle,0,
                     (int)lVar5 + (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 500.0) + 0xea6,
                     false,false);
          goto LAB_006af7bc;
        }
                    /* Begin: lexical_block_0_1_4
                       Unresolved local var: CTaskComplexLeaveCar task@[???]
                       Unresolved local var: int iDelay@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar2 = rand();
        CTaskComplexLeaveCar::CTaskComplexLeaveCar
                  ((CTaskComplexLeaveCar *)&CStack_f0,pTargetVehicle,0,
                   (int)lVar5 + (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 500.0) + 0xea6,false
                   ,false);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
        CTaskSimple::CTaskSimple((CTaskSimple *)&local_100);
        local_100._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
        CPedGroupIntelligence::SetTask(this_01,pPed,(CTask *)&CStack_f0,p,-1,false);
        CTask::~CTask(&local_100);
        CTaskComplexLeaveCar::~CTaskComplexLeaveCar((CTaskComplexLeaveCar *)&CStack_f0);
      }
    }
    lVar5 = lVar5 + 500;
    ppCVar4 = ppCVar4 + 1;
    if (lVar5 == 0) {
      return (CTaskAllocator *)0x0;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6af5bc` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6af5bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000138, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6af5c0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6af5c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000148, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6af5c4` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0xfffffffffffff254, 8)` | Direct copy/assignment of a value |
| 5 | `0x6af5c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6af5d4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 7 | `0x6af5d4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6af5d4` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6af5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6af5d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6af5d8` | **CBRANCH** | `` | `(ram, 0x6af830, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6af5dc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6af5dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6af5e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6af5e0` | **CBRANCH** | `` | `(ram, 0x6af5fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6af5e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x6af5e4` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x40b8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6af5e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000160, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6af5e8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x6af5e8` | **CBRANCH** | `` | `(ram, 0x6af5fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6af5e8` | **INT_AND** | `(unique, 0x1000012e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x6af5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6af5ec` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6af5ec` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000170, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6af5ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6af5f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6af5f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6af5f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 29 | `0x6af5f8` | **CBRANCH** | `` | `(ram, 0x6af62c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6af5fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6af5fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6af604` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2ce, 4)` | Direct function call |
| 33 | `0x6af604` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6af608` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x6af608` | **CBRANCH** | `` | `(ram, 0x6af614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6af60c` | **LOAD** | `(unique, 0x100002a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6af60c` | **PTRADD** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6af60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6af60c` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x100002a0, 8)` | Type cast without changing bit representation |
| 40 | `0x6af610` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x6af610` | **CBRANCH** | `` | `(ram, 0x6af62c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6af614` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6af614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6af61c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bc, 4)` | Direct function call |
| 45 | `0x6af61c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6af620` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x6af620` | **CBRANCH** | `` | `(ram, 0x6af830, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6af624` | **LOAD** | `(unique, 0x100002a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6af624` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6af624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6af624` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x100002a8, 8)` | Type cast without changing bit representation |
| 52 | `0x6af628` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x6af628` | **CBRANCH** | `` | `(ram, 0x6af830, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6af62c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x6af62c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6af62c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6af62c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6af630` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6af630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6af634` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x6af634` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6af638` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Integer subtraction |
| 63 | `0x6af638` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x6af640` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 65 | `0x6af640` | **CBRANCH** | `` | `(ram, 0x6af694, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6af644` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x6af644` | **CBRANCH** | `` | `(ram, 0x6af650, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6af648` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b50, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x6af648` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6af64c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x6af64c` | **CBRANCH** | `` | `(ram, 0x6af714, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6af650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6af650` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6af658` | **CALL** | `` | `(ram, 0x32e500, 8), (unique, 0x10000310, 8), (register, 0x40c0, 8)` | Direct function call |
| 75 | `0x6af658` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6af658` | **CAST** | `(unique, 0x10000310, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x6af65c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6af660` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000318, 8)` | Direct function call |
| 79 | `0x6af660` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6af660` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6af660` | **CAST** | `(unique, 0x10000318, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x6af664` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6af67c` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (un...` | Direct function call |
| 84 | `0x6af67c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x10000298, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6af67c` | **COPY** | `(unique, 0x10000298, 8)` | `(unique, 0x10000320, 8)` | Direct copy/assignment of a value |
| 86 | `0x6af67c` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 87 | `0x6af67c` | **CAST** | `(unique, 0x10000328, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x6af680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6af684` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 90 | `0x6af684` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6af688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6af68c` | **CALL** | `` | `(ram, 0x32b3e0, 8), (unique, 0x10000330, 8)` | Direct function call |
| 93 | `0x6af68c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6af68c` | **CAST** | `(unique, 0x10000330, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 95 | `0x6af690` | **BRANCH** | `` | `(ram, 0x6af830, 1)` | Unconditional jump to target address |
| 96 | `0x6af694` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x6af694` | **CBRANCH** | `` | `(ram, 0x6af6a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6af694` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x6af698` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b50, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x6af698` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6af69c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x6af69c` | **CBRANCH** | `` | `(ram, 0x6af73c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6af6a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 104 | `0x6af6a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6af6a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6af6a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 107 | `0x6af6a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 108 | `0x6af6ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 109 | `0x6af6b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 110 | `0x6af6b4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 111 | `0x6af6b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40e0, 4), (register, 0x4040, 4)` | Integer addition |
| 112 | `0x6af6bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xea6, 4)` | Integer addition |
| 113 | `0x6af6c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6af6d4` | **CALL** | `` | `(ram, 0x32f480, 8), (unique, 0x100002b0, 8), (register, 0x40c0, 8), (...` | Direct function call |
| 115 | `0x6af6d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6af6d4` | **CAST** | `(unique, 0x100002b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x6af6d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6af6dc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002b8, 8)` | Direct function call |
| 119 | `0x6af6dc` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6af6dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6af6dc` | **CAST** | `(unique, 0x100002b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 122 | `0x6af6e0` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6af6e0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002c0, 8)` | Type cast without changing bit representation |
| 124 | `0x6af6e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6af6fc` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (un...` | Direct function call |
| 126 | `0x6af6fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x23700, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6af6fc` | **CAST** | `(unique, 0x100002c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 128 | `0x6af700` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6af704` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 130 | `0x6af704` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6af708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6af70c` | **CALL** | `` | `(ram, 0x3237d0, 8), (unique, 0x100002d0, 8)` | Direct function call |
| 133 | `0x6af70c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6af70c` | **CAST** | `(unique, 0x100002d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 135 | `0x6af710` | **BRANCH** | `` | `(ram, 0x6af830, 1)` | Unconditional jump to target address |
| 136 | `0x6af714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6af718` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 138 | `0x6af718` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6af720` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 140 | `0x6af720` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6af72c` | **CALL** | `` | `(ram, 0x32e500, 8), (unique, 0x100002d8, 8), (register, 0x40c0, 8)` | Direct function call |
| 142 | `0x6af72c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6af72c` | **CAST** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 144 | `0x6af730` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6af738` | **BRANCH** | `` | `(ram, 0x6af7bc, 1)` | Unconditional jump to target address |
| 146 | `0x6af73c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 147 | `0x6af73c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6af740` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 149 | `0x6af744` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 150 | `0x6af748` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 151 | `0x6af74c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 152 | `0x6af750` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 153 | `0x6af754` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40e0, 4), (register, 0x4040, 4)` | Integer addition |
| 154 | `0x6af758` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xea6, 4)` | Integer addition |
| 155 | `0x6af75c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6af764` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 157 | `0x6af764` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6af76c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 159 | `0x6af76c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6af79c` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (co...` | Direct function call |
| 161 | `0x6af79c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6af7bc` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100002e0, 8)` | Direct function call |
| 163 | `0x6af7bc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6af7bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6af7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6af7bc` | **CAST** | `(unique, 0x100002e0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 167 | `0x6af7c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 168 | `0x6af7c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6af7e4` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100002e8, 8), (...` | Direct function call |
| 170 | `0x6af7e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6af7e4` | **CAST** | `(unique, 0x100002e8, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 172 | `0x6af7f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6af7f4` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100002f0, 8)` | Direct function call |
| 174 | `0x6af7f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6af7f4` | **CAST** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 176 | `0x6af7f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6af7fc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002f8, 8)` | Direct function call |
| 178 | `0x6af7fc` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6af7fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6af7fc` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 181 | `0x6af800` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6af800` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000300, 8)` | Type cast without changing bit representation |
| 183 | `0x6af804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6af81c` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (un...` | Direct function call |
| 185 | `0x6af81c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x23700, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6af81c` | **CAST** | `(unique, 0x10000308, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 187 | `0x6af820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6af824` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 189 | `0x6af824` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6af828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6af82c` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 192 | `0x6af82c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6af830` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1f4, 8)` | Integer addition |
| 194 | `0x6af830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6af834` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x6af838` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 197 | `0x6af838` | **CBRANCH** | `` | `(ram, 0x6af5d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6af85c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 199 | `0x6af864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_03 | (register, 0x4000, 8) | ? | — | 365 | 3207 | 2842 |
| this_02 | (register, 0x4000, 8) | ? | — | 347 | 3204 | 2857 |
| this_02 | (register, 0x4000, 8) | ? | — | 598 | 1204 | 606 |
| this_02 | (register, 0x4008, 8) | ? | — | 1204 | 3205 | 2001 |
| this_01 | (register, 0x4000, 8) | ? | — | 530 | 1147 | 617 |
| this_00 | (register, 0x4000, 8) | ? | — | 234 | 1162 | 928 |
| rEvent | (register, 0x4000, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 175 | 445 | 270 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 154 | 3163 | 3009 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 165 | 3166 | 3001 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |
| uVar2 | (register, 0x4000, 4) | ? | — | 551 | 552 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 449 | 450 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 445 | 446 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 197 | 198 | 1 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 3152 | 3159 | 7 |
| p | (unique, 0x23700, 8) | ? | — | 234 | 3190 | 2956 |
| local_100 | (unique, 0x23700, 8) | ? | — | 2553 | 3209 | 656 |
| local_100 | (unique, 0x23700, 8) | ? | — | 2541 | 3201 | 660 |
| local_100 | (unique, 0x10000298, 8) | ? | — | 2558 | 3196 | 638 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2566 | 2566 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2531 | 2566 | 35 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2531 | 2565 | 34 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2532 | 2565 | 33 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2533 | 2565 | 32 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2544 | 2562 | 18 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2556 | 2562 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2556 | 2557 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2557 | 2557 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2558 | 2559 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2559 | 2560 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2560 | 2564 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2533 | 2563 | 30 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2538 | 2539 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2538 | 2563 | 25 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2539 | 2540 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2540 | 2540 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2541 | 2542 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2542 | 2543 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2543 | 2564 | 21 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2545 | 2546 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2546 | 2547 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2547 | 2561 | 14 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2534 | 2535 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2535 | 2536 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2536 | 2537 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2537 | 2561 | 24 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2548 | 2549 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2548 | 2561 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2549 | 2550 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2550 | 2551 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2551 | 2552 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2552 | 2552 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2553 | 2554 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2554 | 2555 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2555 | 2564 | 9 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 2564 | 2566 | 2 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 257 | 1612 | 1355 |
| lVar5 | (register, 0x40e0, 8) | ? | — | 257 | 2433 | 2176 |
| lVar5 | (register, 0x40e0, 8) | ? | — | 105 | 1612 | 1507 |
| ppCVar4 | (unique, 0x23700, 8) | ? | — | 1605 | 3191 | 1586 |
| ppCVar4 | (unique, 0x23700, 8) | ? | — | 1605 | 3189 | 1584 |
| ppCVar4 | (register, 0x40d8, 8) | ? | — | 121 | 3189 | 3068 |
| pTargetVehicle | (register, 0x40c0, 8) | ? | — | 209 | 3206 | 2997 |
| pTargetVehicle | (register, 0x40c0, 8) | ? | — | 125 | 1594 | 1469 |
| pTargetVehicle | (register, 0x40c0, 8) | ? | — | 159 | 3197 | 3038 |
| pTargetVehicle | (register, 0x40c0, 8) | ? | — | 170 | 3198 | 3028 |
| pPed | (register, 0x40b8, 8) | ? | — | 121 | 3165 | 3044 |
| this_04 | (register, 0x4000, 8) | ? | — | 423 | 1157 | 734 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rEvent | CEvent * | 1 |
| pOriginatorPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_03 | CTaskComplexSmartFleeEntity * | (register, 0x4000, 8) |
| this_02 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_02 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_01 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| this_00 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| rEvent | CEvent * | (register, 0x4000, 8) |
| this | FxSystem_c * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| this_04 | CPedGroupIntelligence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (register, 0x4008, 8) | 0x6af7bc | CAST@0x6af7bc |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6af5d4 | INDIRECT@0x6af604, MULTIEQUAL@0x6af62c, MULTIEQUAL@0x6af830 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6af62c | INDIRECT@0x6af698, MULTIEQUAL@0x6af6a0, INDIRECT@0x6af648, MULTIEQUAL@0x6af650 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6af650 | INDIRECT@0x6af658 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6af6a0 | INDIRECT@0x6af6a0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6af7bc | INDIRECT@0x6af7bc |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x6af830 | MULTIEQUAL@0x6af5d4 |
| lVar5 | (register, 0x40e0, 8) | 0x6af5d4 | SUBPIECE@0x6af694, INT_ADD@0x6af830 |
| ppCVar4 | (register, 0x40d8, 8) | 0x6af5d4 | LOAD@0x6af5d4, PTRADD@0x6af834 |
| pTargetVehicle | (register, 0x40c0, 8) | 0x6af62c | PTRSUB@0x6af62c, PTRSUB@0x6af630, CALL@0x6af79c, CALL@0x6af6d4, CALL@0x6af72c, CAST@0x6... |

### SSA Def-Use Graph

Nodes: 69 | Edges: 171

## Decompiler AST

Nodes: 422 | Edges: 421

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6af554 | — |
| block_1 | BlockNode | B1 | 0x6af5d4 | — |
| block_2 | BlockNode | B2 | 0x6af5dc | — |
| block_3 | BlockNode | B3 | 0x6af5e4 | — |
| block_4 | BlockNode | B4 | 0x6af5ec | — |
| block_5 | BlockNode | B5 | 0x6af5fc | — |
| block_6 | BlockNode | B6 | 0x6af60c | — |
| block_7 | BlockNode | B7 | 0x6af614 | — |
| block_8 | BlockNode | B8 | 0x6af624 | — |
| block_9 | BlockNode | B9 | 0x6af62c | — |
| block_10 | BlockNode | B10 | 0x6af694 | — |
| block_11 | BlockNode | B11 | 0x6af698 | — |
| block_12 | BlockNode | B12 | 0x6af73c | — |
| block_13 | BlockNode | B13 | 0x6af6a0 | — |
| block_14 | BlockNode | B14 | 0x6af644 | — |
| block_15 | BlockNode | B15 | 0x6af648 | — |
| block_16 | BlockNode | B16 | 0x6af714 | — |
| block_17 | BlockNode | B17 | 0x6af7bc | — |
| block_18 | BlockNode | B18 | 0x6af650 | — |
| block_19 | BlockNode | B19 | 0x6af830 | — |
| block_20 | BlockNode | B20 | 0x6af83c | — |
| stmt_0 | StmtNode | assignment | 0x6af5bc | 0 |
| expr_1 | ExprNode | (unique, 0x10000138, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6af5bc | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000138, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6af5c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000148, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6af5c0 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000148, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6af5c4 | 4 |
| expr_9 | ExprNode | (register, 0x40e0, 8) (const, 0xfffffffffffff254, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6af5c8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6af5d4 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6af5d4 | 7 |
| expr_15 | ExprNode | (register, 0x40d8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6af5d4 | 8 |
| expr_17 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6af5d4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x6af5d8 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6af5d8 | 11 |
| expr_23 | ExprNode | None (ram, 0x6af830, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6af5dc | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6af5dc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x708, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6af5e0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6af5e0 | 15 |
| expr_31 | ExprNode | None (ram, 0x6af5fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6af5e4 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6af5e4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000160, 8) (register, 0x40b8, 8), (const, 0x584, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6af5e4 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000160, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6af5e8 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000012e, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x6af5e8 | 20 |
| expr_41 | ExprNode | None (ram, 0x6af5fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6af5e8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000012e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6af5ec | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6af5ec | 23 |
| expr_47 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6af5ec | 24 |
| expr_49 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000170, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6af5ec | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6af5f0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6af5f0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6af5f4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6af5f8 | 29 |
| expr_59 | ExprNode | None (ram, 0x6af62c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6af5fc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6af5fc | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x538, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6af604 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2c... | — | — |
| stmt_66 | StmtNode | assignment | 0x6af604 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x9a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6af608 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6af608 | 35 |
| expr_71 | ExprNode | None (ram, 0x6af614, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6af60c | 36 |
| expr_73 | ExprNode | (unique, 0x100002a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6af60c | 37 |
| expr_75 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6af60c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6af60c | 39 |
| expr_79 | ExprNode | (register, 0x40c0, 8) (unique, 0x100002a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6af610 | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6af610 | 41 |
| expr_83 | ExprNode | None (ram, 0x6af62c, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6af614 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6af614 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x538, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6af61c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2b... | — | — |
| stmt_90 | StmtNode | assignment | 0x6af61c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xa5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6af620 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6af620 | 47 |
| expr_95 | ExprNode | None (ram, 0x6af830, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | load | 0x6af624 | 48 |
| expr_97 | ExprNode | (unique, 0x100002a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6af624 | 49 |
| expr_99 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6af624 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6af624 | 51 |
| expr_103 | ExprNode | (register, 0x40c0, 8) (unique, 0x100002a8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6af628 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6af628 | 53 |
| expr_107 | ExprNode | None (ram, 0x6af830, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x6af62c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6af62c | 55 |
| expr_111 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_112 | StmtNode | assignment | 0x6af62c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x6af62c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x4a8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6af630 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6af630 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x710, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6af634 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6af634 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6af638 | 62 |
| expr_125 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6af638 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6af640 | 64 |
| expr_129 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x6af640 | 65 |
| expr_131 | ExprNode | None (ram, 0x6af694, 1), (unique, 0x1d00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6af644 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6af644 | 67 |
| expr_135 | ExprNode | None (ram, 0x6af650, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | call | 0x6af648 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x321b50, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6af648 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xc5, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6af64c | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x6af64c | 71 |
| expr_143 | ExprNode | None (ram, 0x6af714, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6af650 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x6af650 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6af658 | 74 |
| expr_149 | ExprNode | None (ram, 0x32e500, 8), (unique, 0x10000310, 8), (register, 0x40c0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6af658 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xd1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6af658 | 76 |
| expr_153 | ExprNode | (unique, 0x10000310, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6af65c | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6af660 | 78 |
| expr_157 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000318, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6af660 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xda, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6af660 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xda, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6af660 | 81 |
| expr_163 | ExprNode | (unique, 0x10000318, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6af664 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_166 | StmtNode | call | 0x6af67c | 83 |
| expr_167 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (uniqu... | — | — |
| stmt_168 | StmtNode | assignment | 0x6af67c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff00, 8) (unique, 0x10000298, 8), (const, 0xea, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6af67c | 85 |
| expr_171 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000320, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6af67c | 86 |
| expr_173 | ExprNode | (unique, 0x10000320, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6af67c | 87 |
| expr_175 | ExprNode | (unique, 0x10000328, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6af680 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_178 | StmtNode | call | 0x6af684 | 89 |
| expr_179 | ExprNode | None (ram, 0x330470, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6af684 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xf3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6af688 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_184 | StmtNode | call | 0x6af68c | 92 |
| expr_185 | ExprNode | None (ram, 0x32b3e0, 8), (unique, 0x10000330, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6af68c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xfc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6af68c | 94 |
| expr_189 | ExprNode | (unique, 0x10000330, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x6af690 | 95 |
| expr_191 | ExprNode | None (ram, 0x6af830, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6af694 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6af694 | 97 |
| expr_195 | ExprNode | None (ram, 0x6af6a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6af694 | 98 |
| expr_197 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | call | 0x6af698 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (ram, 0x321b50, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6af698 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x1bd, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6af69c | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x6af69c | 102 |
| expr_205 | ExprNode | None (ram, 0x6af73c, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | call | 0x6af6a0 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6af6a0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x1c1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6af6a0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x6af6a4 | 106 |
| expr_213 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6af6a8 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6af6ac | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6af6b0 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6af6b4 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6af6b8 | 111 |
| expr_223 | ExprNode | (unique, 0x23d00, 4) (register, 0x40e0, 4), (register, 0x4040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6af6bc | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xea6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6af6c0 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_228 | StmtNode | call | 0x6af6d4 | 114 |
| expr_229 | ExprNode | None (ram, 0x32f480, 8), (unique, 0x100002b0, 8), (register, 0x40c0, 8), (con... | — | — |
| stmt_230 | StmtNode | assignment | 0x6af6d4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x1f2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6af6d4 | 116 |
| expr_233 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6af6d8 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_236 | StmtNode | call | 0x6af6dc | 118 |
| expr_237 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002b8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6af6dc | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x1fb, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6af6dc | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x1fb, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6af6dc | 121 |
| expr_243 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6af6e0 | 122 |
| expr_245 | ExprNode | (unique, 0x100002c0, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6af6e0 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6af6e4 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_250 | StmtNode | call | 0x6af6fc | 125 |
| expr_251 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (uniqu... | — | — |
| stmt_252 | StmtNode | assignment | 0x6af6fc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff00, 8) (unique, 0x23700, 8), (const, 0x212, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6af6fc | 127 |
| expr_255 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6af700 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_258 | StmtNode | call | 0x6af704 | 129 |
| expr_259 | ExprNode | None (ram, 0x330470, 8), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6af704 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x21b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6af708 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_264 | StmtNode | call | 0x6af70c | 132 |
| expr_265 | ExprNode | None (ram, 0x3237d0, 8), (unique, 0x100002d0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6af70c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x224, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6af70c | 134 |
| expr_269 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x6af710 | 135 |
| expr_271 | ExprNode | None (ram, 0x6af830, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6af714 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_274 | StmtNode | call | 0x6af718 | 137 |
| expr_275 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6af718 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x158, 4) | — | — |
| stmt_278 | StmtNode | call | 0x6af720 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6af720 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x15b, 4) | — | — |
| stmt_282 | StmtNode | call | 0x6af72c | 141 |
| expr_283 | ExprNode | None (ram, 0x32e500, 8), (unique, 0x100002d8, 8), (register, 0x40c0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6af72c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x15f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6af72c | 143 |
| expr_287 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6af730 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x6af738 | 145 |
| expr_291 | ExprNode | None (ram, 0x6af7bc, 1) | — | — |
| stmt_292 | StmtNode | call | 0x6af73c | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6af73c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x227, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6af740 | 148 |
| expr_297 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6af744 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6af748 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6af74c | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6af750 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6af754 | 153 |
| expr_307 | ExprNode | (unique, 0x23d00, 4) (register, 0x40e0, 4), (register, 0x4040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6af758 | 154 |
| expr_309 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xea6, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6af75c | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_312 | StmtNode | call | 0x6af764 | 156 |
| expr_313 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6af764 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x253, 4) | — | — |
| stmt_316 | StmtNode | call | 0x6af76c | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6af76c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x256, 4) | — | — |
| stmt_320 | StmtNode | call | 0x6af79c | 160 |
| expr_321 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (const... | — | — |
| stmt_322 | StmtNode | assignment | 0x6af79c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x268, 4) | — | — |
| stmt_324 | StmtNode | call | 0x6af7bc | 162 |
| expr_325 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100002e0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6af7bc | 163 |
| expr_327 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6af7bc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x16a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6af7bc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x6af7bc | 166 |
| expr_333 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4008, 8) | — | — |
| stmt_334 | StmtNode | call | 0x6af7c4 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6af7c4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x16d, 4) | — | — |
| stmt_338 | StmtNode | call | 0x6af7e4 | 169 |
| expr_339 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100002e8, 8), (con... | — | — |
| stmt_340 | StmtNode | assignment | 0x6af7e4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x17b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6af7e4 | 171 |
| expr_343 | ExprNode | (unique, 0x100002e8, 8) (register, 0x40c0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6af7f0 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_346 | StmtNode | call | 0x6af7f4 | 173 |
| expr_347 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100002f0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6af7f4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x187, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6af7f4 | 175 |
| expr_351 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6af7f8 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_354 | StmtNode | call | 0x6af7fc | 177 |
| expr_355 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002f8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6af7fc | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x190, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6af7fc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x190, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6af7fc | 180 |
| expr_361 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6af800 | 181 |
| expr_363 | ExprNode | (unique, 0x10000300, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6af800 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6af804 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_368 | StmtNode | call | 0x6af81c | 184 |
| expr_369 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (uniqu... | — | — |
| stmt_370 | StmtNode | assignment | 0x6af81c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff00, 8) (unique, 0x23700, 8), (const, 0x1a7, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6af81c | 186 |
| expr_373 | ExprNode | (unique, 0x10000308, 8) (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6af820 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_376 | StmtNode | call | 0x6af824 | 188 |
| expr_377 | ExprNode | None (ram, 0x330470, 8), (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6af824 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x1b0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6af828 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_382 | StmtNode | call | 0x6af82c | 191 |
| expr_383 | ExprNode | None (ram, 0x3274d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6af82c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x1b9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6af830 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1f4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6af830 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x6af834 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6af838 | 196 |
| expr_393 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x6af838 | 197 |
| expr_395 | ExprNode | None (ram, 0x6af5d4, 1), (unique, 0x31400, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6af85c | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | return | 0x6af864 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6af5bc | (unique, 0x10000138, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000138, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 1 | 0x6af5bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000138, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6af5c0 | (unique, 0x10000148, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000148, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6af5c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000148, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6af5c4 | (register, 0x40e0, 8) = copy((const, 0xfffffffffffff254, 8)) | (register, 0x40e0, 8) | (const, 0xfffffffffffff254, 8) | inferred |
| 5 | 0x6af5c8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 6 | 0x6af5d4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 7 | 0x6af5d4 | (register, 0x40d8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6af5d4 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x6af5d4 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 10 | 0x6af5d8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6af5d8 | if ((unique, 0x31600, 1)) goto (ram, 0x6af830, 1) |  | (ram, 0x6af830, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6af5dc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6af5dc | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x708, 8) | inferred |
| 14 | 0x6af5e0 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6af5e0 | if ((unique, 0x31600, 1)) goto (ram, 0x6af5fc, 1) |  | (ram, 0x6af5fc, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6af5e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x6af5e4 | (unique, 0x10000160, 8) = ptrsub((register, 0x40b8, 8), (const, 0x584, 8)) | (unique, 0x10000160, 8) | (register, 0x40b8, 8), (const, 0x584, 8) | inferred |
| 18 | 0x6af5e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000160, 8), (const, 0x1, 8) | inferred |
| 19 | 0x6af5e8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000012e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012e, 1), (const, 0x0, 1) | inferred |
| 20 | 0x6af5e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6af5fc, 1) |  | (ram, 0x6af5fc, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x6af5e8 | (unique, 0x1000012e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000012e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 22 | 0x6af5ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6af5ec | (unique, 0x10000170, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 24 | 0x6af5ec | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x8, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000170, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6af5ec | (unique, 0xc200, 8) = ptradd((unique, 0x10000280, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6af5f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6af5f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 28 | 0x6af5f4 | (register, 0x108, 1) = int_equal((register, 0x40c0, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (register, 0x4040, 8) | inferred |
| 29 | 0x6af5f8 | if ((register, 0x108, 1)) goto (ram, 0x6af62c, 1) |  | (ram, 0x6af62c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6af5fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6af5fc | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x538, 8) | inferred |
| 32 | 0x6af604 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x2ce, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2ce, 4) | inferred |
| 33 | 0x6af604 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x9a, 4) | inferred |
| 34 | 0x6af608 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6af608 | if ((unique, 0x31600, 1)) goto (ram, 0x6af614, 1) |  | (ram, 0x6af614, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x6af60c | (unique, 0x100002a0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6af60c | (unique, 0x10000190, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6af60c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6af60c | (register, 0x40c0, 8) = cast((unique, 0x100002a0, 8)) | (register, 0x40c0, 8) | (unique, 0x100002a0, 8) | inferred |
| 40 | 0x6af610 | (unique, 0x31400, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6af610 | if ((unique, 0x31400, 1)) goto (ram, 0x6af62c, 1) |  | (ram, 0x6af62c, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x6af614 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6af614 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x538, 8) | inferred |
| 44 | 0x6af61c | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x2bc, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bc, 4) | inferred |
| 45 | 0x6af61c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xa5, 4) | inferred |
| 46 | 0x6af620 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6af620 | if ((unique, 0x31600, 1)) goto (ram, 0x6af830, 1) |  | (ram, 0x6af830, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x6af624 | (unique, 0x100002a8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6af624 | (unique, 0x100001a8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 50 | 0x6af624 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6af624 | (register, 0x40c0, 8) = cast((unique, 0x100002a8, 8)) | (register, 0x40c0, 8) | (unique, 0x100002a8, 8) | inferred |
| 52 | 0x6af628 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6af628 | if ((unique, 0x31600, 1)) goto (ram, 0x6af830, 1) |  | (ram, 0x6af830, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x6af62c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x6af62c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 56 | 0x6af62c | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (st... | inferred |
| 57 | 0x6af62c | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x4a8, 8) | inferred |
| 58 | 0x6af630 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6af630 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x710, 8) | inferred |
| 60 | 0x6af634 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x6af634 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 62 | 0x6af638 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xf, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xf, 4) | exact |
| 63 | 0x6af638 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 64 | 0x6af640 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 65 | 0x6af640 | if ((unique, 0x1d00, 1)) goto (ram, 0x6af694, 1) |  | (ram, 0x6af694, 1), (unique, 0x1d00, 1) | inferred |
| 66 | 0x6af644 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6af644 | if ((unique, 0x31600, 1)) goto (ram, 0x6af650, 1) |  | (ram, 0x6af650, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x6af648 | (register, 0x4000, 4) = (ram, 0x321b50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x321b50, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x6af648 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xc5, 4) | inferred |
| 70 | 0x6af64c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 71 | 0x6af64c | if ((unique, 0x31500, 1)) goto (ram, 0x6af714, 1) |  | (ram, 0x6af714, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x6af650 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 73 | 0x6af650 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 74 | 0x6af658 | (ram, 0x32e500, 8)((unique, 0x10000310, 8), (register, 0x40c0, 8)) |  | (ram, 0x32e500, 8), (unique, 0x10000310, 8), (register, 0x40c0, 8) | inferred |
| 75 | 0x6af658 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xd1, 4) | inferred |
| 76 | 0x6af658 | (unique, 0x10000310, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000310, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x6af65c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 78 | 0x6af660 | (ram, 0x32b7f0, 8)((unique, 0x10000318, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000318, 8) | inferred |
| 79 | 0x6af660 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xda, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xda, 4) | inferred |
| 80 | 0x6af660 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xda, 4) | inferred |
| 81 | 0x6af660 | (unique, 0x10000318, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000318, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x6af664 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 83 | 0x6af67c | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (unique, 0x10000328, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 84 | 0x6af67c | (stack, 0xffffffffffffff00, 8) = indirect((unique, 0x10000298, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff00, 8) | (unique, 0x10000298, 8), (const, 0xea, 4) | inferred |
| 85 | 0x6af67c | (unique, 0x10000298, 8) = copy((unique, 0x10000320, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000320, 8) | inferred |
| 86 | 0x6af67c | (unique, 0x10000320, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000320, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x6af67c | (unique, 0x10000328, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000328, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x6af680 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 89 | 0x6af684 | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x6af684 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xf3, 4) | inferred |
| 91 | 0x6af688 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 92 | 0x6af68c | (ram, 0x32b3e0, 8)((unique, 0x10000330, 8)) |  | (ram, 0x32b3e0, 8), (unique, 0x10000330, 8) | inferred |
| 93 | 0x6af68c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xfc, 4) | inferred |
| 94 | 0x6af68c | (unique, 0x10000330, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000330, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x6af690 | branch((ram, 0x6af830, 1)) |  | (ram, 0x6af830, 1) | inferred |
| 96 | 0x6af694 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6af694 | if ((unique, 0x31600, 1)) goto (ram, 0x6af6a0, 1) |  | (ram, 0x6af6a0, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x6af694 | (register, 0x40e0, 4) = subpiece((register, 0x40e0, 8), (const, 0x0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 8), (const, 0x0, 4) | inferred |
| 99 | 0x6af698 | (register, 0x4000, 4) = (ram, 0x321b50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x321b50, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x6af698 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x1bd, 4) | inferred |
| 101 | 0x6af69c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 102 | 0x6af69c | if ((unique, 0x31500, 1)) goto (ram, 0x6af73c, 1) |  | (ram, 0x6af73c, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x6af6a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 104 | 0x6af6a0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x1c1, 4) | inferred |
| 105 | 0x6af6a0 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 106 | 0x6af6a4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 107 | 0x6af6a8 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 108 | 0x6af6ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 109 | 0x6af6b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 110 | 0x6af6b4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 111 | 0x6af6b8 | (unique, 0x23d00, 4) = (register, 0x40e0, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x40e0, 4), (register, 0x4040, 4) | exact |
| 112 | 0x6af6bc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xea6, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xea6, 4) | exact |
| 113 | 0x6af6c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 114 | 0x6af6d4 | (ram, 0x32f480, 8)((unique, 0x100002b0, 8), (register, 0x40c0, 8), (const, 0x0, 4), (unique, 0x22f00, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (unique, 0x100002b0, 8), (register, 0x40c0, 8),... | inferred |
| 115 | 0x6af6d4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x1f2, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x1f2, 4) | inferred |
| 116 | 0x6af6d4 | (unique, 0x100002b0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b0, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x6af6d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 118 | 0x6af6dc | (ram, 0x32b7f0, 8)((unique, 0x100002b8, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002b8, 8) | inferred |
| 119 | 0x6af6dc | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x1fb, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x1fb, 4) | inferred |
| 120 | 0x6af6dc | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x1fb, 4) | inferred |
| 121 | 0x6af6dc | (unique, 0x100002b8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b8, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x6af6e0 | (unique, 0x100002c0, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x100002c0, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 123 | 0x6af6e0 | (unique, 0x23700, 8) = cast((unique, 0x100002c0, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c0, 8) | inferred |
| 124 | 0x6af6e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 125 | 0x6af6fc | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (unique, 0x100002c8, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 126 | 0x6af6fc | (stack, 0xffffffffffffff00, 8) = indirect((unique, 0x23700, 8), (const, 0x212, 4)) | (stack, 0xffffffffffffff00, 8) | (unique, 0x23700, 8), (const, 0x212, 4) | inferred |
| 127 | 0x6af6fc | (unique, 0x100002c8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c8, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x6af700 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 129 | 0x6af704 | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 130 | 0x6af704 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x21b, 4) | inferred |
| 131 | 0x6af708 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 132 | 0x6af70c | (ram, 0x3237d0, 8)((unique, 0x100002d0, 8)) |  | (ram, 0x3237d0, 8), (unique, 0x100002d0, 8) | inferred |
| 133 | 0x6af70c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x224, 4) | inferred |
| 134 | 0x6af70c | (unique, 0x100002d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d0, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x6af710 | branch((ram, 0x6af830, 1)) |  | (ram, 0x6af830, 1) | inferred |
| 136 | 0x6af714 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 137 | 0x6af718 | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 138 | 0x6af718 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x158, 4) | inferred |
| 139 | 0x6af720 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 140 | 0x6af720 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x15b, 4) | inferred |
| 141 | 0x6af72c | (ram, 0x32e500, 8)((unique, 0x100002d8, 8), (register, 0x40c0, 8)) |  | (ram, 0x32e500, 8), (unique, 0x100002d8, 8), (register, 0x40c0, 8) | inferred |
| 142 | 0x6af72c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x15f, 4) | inferred |
| 143 | 0x6af72c | (unique, 0x100002d8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x6af730 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 145 | 0x6af738 | branch((ram, 0x6af7bc, 1)) |  | (ram, 0x6af7bc, 1) | inferred |
| 146 | 0x6af73c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 147 | 0x6af73c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x227, 4) | inferred |
| 148 | 0x6af740 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 149 | 0x6af744 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 150 | 0x6af748 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 151 | 0x6af74c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 152 | 0x6af750 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 153 | 0x6af754 | (unique, 0x23d00, 4) = (register, 0x40e0, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x40e0, 4), (register, 0x4040, 4) | exact |
| 154 | 0x6af758 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xea6, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xea6, 4) | exact |
| 155 | 0x6af75c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 156 | 0x6af764 | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 157 | 0x6af764 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x253, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x253, 4) | inferred |
| 158 | 0x6af76c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 159 | 0x6af76c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x256, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x256, 4) | inferred |
| 160 | 0x6af79c | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x0, 4), (unique, 0x22f00, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (... | inferred |
| 161 | 0x6af79c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x268, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x268, 4) | inferred |
| 162 | 0x6af7bc | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x100002e0, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100002e0, 8) | inferred |
| 163 | 0x6af7bc | (register, 0x4008, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x6af7bc | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x16a, 4) | inferred |
| 165 | 0x6af7bc | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 166 | 0x6af7bc | (unique, 0x100002e0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002e0, 8) | (register, 0x4008, 8) | inferred |
| 167 | 0x6af7c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 168 | 0x6af7c4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x16d, 4) | inferred |
| 169 | 0x6af7e4 | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x100002e8, 8), (const, 0x0, 1), (const, 0x41700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x100002e8, 8),... | inferred |
| 170 | 0x6af7e4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x17b, 4) | inferred |
| 171 | 0x6af7e4 | (unique, 0x100002e8, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100002e8, 8) | (register, 0x40c0, 8) | inferred |
| 172 | 0x6af7f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 173 | 0x6af7f4 | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x100002f0, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100002f0, 8) | inferred |
| 174 | 0x6af7f4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x187, 4) | inferred |
| 175 | 0x6af7f4 | (unique, 0x100002f0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8) | inferred |
| 176 | 0x6af7f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 177 | 0x6af7fc | (ram, 0x32b7f0, 8)((unique, 0x100002f8, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002f8, 8) | inferred |
| 178 | 0x6af7fc | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x190, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x190, 4) | inferred |
| 179 | 0x6af7fc | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x190, 4) | inferred |
| 180 | 0x6af7fc | (unique, 0x100002f8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f8, 8) | (unique, 0x23700, 8) | inferred |
| 181 | 0x6af800 | (unique, 0x10000300, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x10000300, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 182 | 0x6af800 | (unique, 0x23700, 8) = cast((unique, 0x10000300, 8)) | (unique, 0x23700, 8) | (unique, 0x10000300, 8) | inferred |
| 183 | 0x6af804 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 184 | 0x6af81c | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (unique, 0x10000308, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 185 | 0x6af81c | (stack, 0xffffffffffffff00, 8) = indirect((unique, 0x23700, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff00, 8) | (unique, 0x23700, 8), (const, 0x1a7, 4) | inferred |
| 186 | 0x6af81c | (unique, 0x10000308, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000308, 8) | (unique, 0x23700, 8) | inferred |
| 187 | 0x6af820 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 188 | 0x6af824 | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 189 | 0x6af824 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x1b0, 4) | inferred |
| 190 | 0x6af828 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 191 | 0x6af82c | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 192 | 0x6af82c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x1b9, 4) | inferred |
| 193 | 0x6af830 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1f4, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1f4, 8) | exact |
| 194 | 0x6af830 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (st... | inferred |
| 195 | 0x6af834 | (unique, 0x23700, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 196 | 0x6af838 | (unique, 0x31400, 1) = int_equal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6af838 | if ((unique, 0x31400, 1)) goto (ram, 0x6af5d4, 1) |  | (ram, 0x6af5d4, 1), (unique, 0x31400, 1) | inferred |
| 198 | 0x6af85c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 199 | 0x6af864 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6af554\n0x6af5d0"]
    BB1["Block 1\n0x6af5d4\n0x6af5d8"]
    BB2["Block 2\n0x6af5dc\n0x6af5e0"]
    BB3["Block 3\n0x6af5e4\n0x6af5e8"]
    BB4["Block 4\n0x6af5ec\n0x6af5f8"]
    BB5["Block 5\n0x6af5fc\n0x6af608"]
    BB6["Block 6\n0x6af60c\n0x6af610"]
    BB7["Block 7\n0x6af614\n0x6af620"]
    BB8["Block 8\n0x6af624\n0x6af628"]
    BB9["Block 9\n0x6af62c\n0x6af640"]
    BB10["Block 10\n0x6af694\n0x6af694"]
    BB11["Block 11\n0x6af698\n0x6af69c"]
    BB12["Block 12\n0x6af73c\n0x6af7b8"]
    BB13["Block 13\n0x6af6a0\n0x6af710"]
    BB14["Block 14\n0x6af644\n0x6af644"]
    BB15["Block 15\n0x6af648\n0x6af64c"]
    BB16["Block 16\n0x6af714\n0x6af738"]
    BB17["Block 17\n0x6af7bc\n0x6af82c"]
    BB18["Block 18\n0x6af650\n0x6af690"]
    BB19["Block 19\n0x6af830\n0x6af838"]
    BB20["Block 20\n0x6af83c\n0x6af864"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB1
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6af554 | 0x6af5d0 | 0 | 1 |
| 1 | 0x6af5d4 | 0x6af5d8 | 2 | 2 |
| 2 | 0x6af5dc | 0x6af5e0 | 1 | 2 |
| 3 | 0x6af5e4 | 0x6af5e8 | 1 | 2 |
| 4 | 0x6af5ec | 0x6af5f8 | 1 | 2 |
| 5 | 0x6af5fc | 0x6af608 | 3 | 2 |
| 6 | 0x6af60c | 0x6af610 | 1 | 2 |
| 7 | 0x6af614 | 0x6af620 | 2 | 2 |
| 8 | 0x6af624 | 0x6af628 | 1 | 2 |
| 9 | 0x6af62c | 0x6af640 | 3 | 2 |
| 10 | 0x6af694 | 0x6af694 | 1 | 2 |
| 11 | 0x6af698 | 0x6af69c | 1 | 2 |
| 12 | 0x6af73c | 0x6af7b8 | 1 | 1 |
| 13 | 0x6af6a0 | 0x6af710 | 2 | 1 |
| 14 | 0x6af644 | 0x6af644 | 1 | 2 |
| 15 | 0x6af648 | 0x6af64c | 1 | 2 |
| 16 | 0x6af714 | 0x6af738 | 1 | 1 |
| 17 | 0x6af7bc | 0x6af82c | 2 | 1 |
| 18 | 0x6af650 | 0x6af690 | 2 | 1 |
| 19 | 0x6af830 | 0x6af838 | 6 | 2 |
| 20 | 0x6af83c | 0x6af864 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6af554\n0x6af5d3"]
    BB1["Block 1\n0x6af5d4\n0x6af5db"]
    BB2["Block 2\n0x6af5dc\n0x6af5e3"]
    BB3["Block 3\n0x6af5e4\n0x6af5eb"]
    BB4["Block 4\n0x6af5ec\n0x6af5fb"]
    BB5["Block 5\n0x6af5fc\n0x6af60b"]
    BB6["Block 6\n0x6af60c\n0x6af613"]
    BB7["Block 7\n0x6af614\n0x6af623"]
    BB8["Block 8\n0x6af624\n0x6af62b"]
    BB9["Block 9\n0x6af62c\n0x6af643"]
    BB10["Block 10\n0x6af644\n0x6af647"]
    BB11["Block 11\n0x6af648\n0x6af64f"]
    BB12["Block 12\n0x6af650\n0x6af693"]
    BB13["Block 13\n0x6af694\n0x6af697"]
    BB14["Block 14\n0x6af698\n0x6af69f"]
    BB15["Block 15\n0x6af6a0\n0x6af713"]
    BB16["Block 16\n0x6af714\n0x6af73b"]
    BB17["Block 17\n0x6af73c\n0x6af7bb"]
    BB18["Block 18\n0x6af7bc\n0x6af82f"]
    BB19["Block 19\n0x6af830\n0x6af83b"]
    BB20["Block 20\n0x6af83c\n0x6af867"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB1
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6af554 | 0x6af5d3 | 32 |
| 1 | 0x6af5d4 | 0x6af5db | 2 |
| 2 | 0x6af5dc | 0x6af5e3 | 2 |
| 3 | 0x6af5e4 | 0x6af5eb | 2 |
| 4 | 0x6af5ec | 0x6af5fb | 4 |
| 5 | 0x6af5fc | 0x6af60b | 4 |
| 6 | 0x6af60c | 0x6af613 | 2 |
| 7 | 0x6af614 | 0x6af623 | 4 |
| 8 | 0x6af624 | 0x6af62b | 2 |
| 9 | 0x6af62c | 0x6af643 | 6 |
| 10 | 0x6af644 | 0x6af647 | 1 |
| 11 | 0x6af648 | 0x6af64f | 2 |
| 12 | 0x6af650 | 0x6af693 | 17 |
| 13 | 0x6af694 | 0x6af697 | 1 |
| 14 | 0x6af698 | 0x6af69f | 2 |
| 15 | 0x6af6a0 | 0x6af713 | 29 |
| 16 | 0x6af714 | 0x6af73b | 10 |
| 17 | 0x6af73c | 0x6af7bb | 32 |
| 18 | 0x6af7bc | 0x6af82f | 29 |
| 19 | 0x6af830 | 0x6af83b | 3 |
| 20 | 0x6af83c | 0x6af867 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 9 | 14 |
| 14 | 15 |
| 15 | 16 |
| 9 | 17 |
| 14 | 18 |
| 1 | 19 |
| 19 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rEvent | CEvent * |
| parameter | pOriginatorPed | CPed * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x321b50, 8) |
| call_arg | callee: (ram, 0x32e500, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x32b3e0, 8) |
| call_arg | callee: (ram, 0x321b50, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x3237d0, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32e500, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x3274d0, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseLeaderExitedCar["ComputeResponseLeaderExitedCar"]
    ComputeResponseDraggedOutCar_caller["ComputeResponseDraggedOutCar"]
    ComputeResponseDraggedOutCar_caller --> ComputeResponseLeaderExitedCar
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeResponseLeaderExitedCar
    FindTaskByType_callee["FindTaskByType"]
    ComputeResponseLeaderExitedCar -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    ComputeResponseLeaderExitedCar -->|"call"| FindTaskByType_callee
    GetPlayStatus_callee["GetPlayStatus"]
    ComputeResponseLeaderExitedCar -->|"call"| GetPlayStatus_callee
    CTaskComplexLeaveCarAsPassengerWait_callee["CTaskComplexLeaveCarAsPassengerWait"]
    ComputeResponseLeaderExitedCar -->|"call"| CTaskComplexLeaveCarAsPassengerWait_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeResponseLeaderExitedCar -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeResponseLeaderExitedCar -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeResponseLeaderExitedCar -->|"call"| _CTask_callee
    _CTaskComplexLeaveCarAsPassengerWait_callee["~CTaskComplexLeaveCarAsPassengerWait"]
    ComputeResponseLeaderExitedCar -->|"call"| _CTaskComplexLeaveCarAsPassengerWait_callee
    GetPlayStatus_callee["GetPlayStatus"]
    ComputeResponseLeaderExitedCar -->|"call"| GetPlayStatus_callee
    rand_callee["rand"]
    ComputeResponseLeaderExitedCar -->|"call"| rand_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    ComputeResponseLeaderExitedCar -->|"call"| CTaskComplexLeaveCar_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeResponseLeaderExitedCar -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeResponseLeaderExitedCar -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeResponseLeaderExitedCar -->|"call"| _CTask_callee
    _CTaskComplexLeaveCar_callee["~CTaskComplexLeaveCar"]
    ComputeResponseLeaderExitedCar -->|"call"| _CTaskComplexLeaveCar_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ComputeResponseLeaderExitedCar -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    ComputeResponseLeaderExitedCar -->|"call"| operator_new_callee
    CTaskComplexLeaveCarAsPassengerWait_callee["CTaskComplexLeaveCarAsPassengerWait"]
    ComputeResponseLeaderExitedCar -->|"call"| CTaskComplexLeaveCarAsPassengerWait_callee
    rand_callee["rand"]
    ComputeResponseLeaderExitedCar -->|"call"| rand_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ComputeResponseLeaderExitedCar -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    ComputeResponseLeaderExitedCar -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    ComputeResponseLeaderExitedCar -->|"call"| CTaskComplexLeaveCar_callee
    AddTask_callee["AddTask"]
    ComputeResponseLeaderExitedCar -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ComputeResponseLeaderExitedCar -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeResponseLeaderExitedCar -->|"call"| CTaskComplexSmartFleeEntity_callee
    AddTask_callee["AddTask"]
    ComputeResponseLeaderExitedCar -->|"call"| AddTask_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeResponseLeaderExitedCar -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeResponseLeaderExitedCar -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeResponseLeaderExitedCar -->|"call"| _CTask_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    ComputeResponseLeaderExitedCar -->|"call"| _CTaskComplexSequence_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseDraggedOutCar` | `CGroupEventHandler` | `0x6b0364` |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x6af604` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x6af61c` | No | Yes | FindTaskByType |
| `GetPlayStatus` | `FxSystem_c` | `0x321b50` | `0x6af648` | No | Yes | GetPlayStatus |
| `CTaskComplexLeaveCarAsPassengerWait` | `CTaskComplexLeaveCarAsPassengerWait` | `0x32e500` | `0x6af658` | No | Yes | CTaskComplexLeaveCarAsPassengerWait |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6af660` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6af67c` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6af684` | No | Yes | ~CTask |
| `~CTaskComplexLeaveCarAsPassengerWait` | `CTaskComplexLeaveCarAsPassengerWait` | `0x32b3e0` | `0x6af68c` | No | Yes | ~CTaskComplexLeaveCarAsPassengerWait |
| `GetPlayStatus` | `FxSystem_c` | `0x321b50` | `0x6af698` | No | Yes | GetPlayStatus |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6af6a0` | No | Yes | rand |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x6af6d4` | No | Yes | CTaskComplexLeaveCar |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6af6dc` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6af6fc` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6af704` | No | Yes | ~CTask |
| `~CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x3237d0` | `0x6af70c` | No | Yes | ~CTaskComplexLeaveCar |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6af718` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x6af720` | No | Yes | operator_new |
| `CTaskComplexLeaveCarAsPassengerWait` | `CTaskComplexLeaveCarAsPassengerWait` | `0x32e500` | `0x6af72c` | No | Yes | CTaskComplexLeaveCarAsPassengerWait |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6af73c` | No | Yes | rand |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6af764` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x6af76c` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x6af79c` | No | Yes | CTaskComplexLeaveCar |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6af7bc` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6af7c4` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x6af7e4` | No | Yes | CTaskComplexSmartFleeEntity |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6af7f4` | No | Yes | AddTask |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6af7fc` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6af81c` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6af824` | No | Yes | ~CTask |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x6af82c` | No | Yes | ~CTaskComplexSequence |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d5d0` | — | — | INDIRECTION | No | Yes |
| `0x8e4ce0` | — | — | DATA | No | Yes |
| `0x6b0434` | CGroupEventHandler::ComputeResponseDraggedOutCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aec18` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGroupEventHandler`

```mermaid
classDiagram
    class CGroupEventHandler {
        undefined ?
        ComputeEventResponseTasks()
        ComputeResponseLeaderEnteredCar()
        ComputeResponseLeaderExitedCar()
        ComputeResponsLeaderQuitEnteringCar()
        ComputeResponseLeaderEnterExit()
    }
    note "No inheritance relations found"
```

