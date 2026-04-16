# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexScreamInCarThenLeave::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x704698` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexScreamInCarThenLeave * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexScreamInCarThenLeave` |
| **Class** | `CTaskComplexScreamInCarThenLeave` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x704698` .. `0x70488f` |

## Function Metadata

**Comment:**

TaskCar.cpp:6155
DWARF DIE: f05aac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexScreamInCarThenLeave * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x704698
 * Qualified namespace: CTaskComplexScreamInCarThenLeave
 * Class / struct (namespace): CTaskComplexScreamInCarThenLeave
 * Signature: CTask * CreateSubTask(CTaskComplexScreamInCarThenLeave * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: GetWanderTaskByPedType @ 0x31f900 | CTaskComplexWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexScreamInCarThenLeave * | CTaskComplexScreamInCarThenLeave
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6155
   DWARF DIE: f05aac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexScreamInCarThenLeave * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexScreamInCarThenLeave::CreateSubTask
          (CTaskComplexScreamInCarThenLeave *this,int iSubTaskType,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  uint32 uVar2;
  Bool8 BVar3;
  uint uVar4;
  CTask *this_00;
  CTaskComplexWander *pTask;
  CTaskComplex *ppAddress;
  byte bVar5;
  CMatrix *pCVar6;
  undefined8 uVar7;
  CPedIntelligence *pCVar8;
  CTaskComplex *this_01;
  CVehicle *pCVar9;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  uVar2 = CTimer::m_snTimeInMilliseconds;
  if (iSubTaskType == 0x2c2) {
    BVar3 = CTheScripts::IsPlayerOnAMission();
    if (BVar3 == '\0') {
      uVar4 = rand();
      this_01 = CTask::operator_new(0x38);
      pCVar9 = this->m_pTargetVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar6->tx;
      }
      CTaskComplex::CTaskComplex(this_01);
      (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCarAndFlee_00936530;
      ppAddress = this_01 + 1;
      (ppAddress->super_CTask)._vptr_CTask = (_func_int **)pCVar9;
      *(undefined4 *)&this_01[1].super_CTask.m_pParent = 0;
      *(RwReal *)((long)&this_01[1].m_pSubTask + 4) = (pCVar1->m_translate).super_RwV3d.z;
      uVar7 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d;
      *(undefined4 *)&this_01[2].super_CTask._vptr_CTask = 0;
      *(undefined8 *)((long)&this_01[1].super_CTask.m_pParent + 4) = uVar7;
      if ((uVar4 & 0x3ff) < 0x201) {
        *(undefined1 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = 1;
      }
      else {
        *(undefined1 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = 0;
      }
    }
    else {
      this_01 = CTask::operator_new(0x38);
      pCVar9 = this->m_pTargetVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar6->tx;
      }
                    /* Begin: inline void CTaskComplexLeaveCarAndFlee(CTaskComplexLeaveCarAndFlee *
                       this, CVehicle * pTargetVehicle, CVector * vFleePoint, int iTargetDoor, int
                       iDelayTime, bool bWaitUntilSlowedDown) */
      CTaskComplex::CTaskComplex(this_01);
      (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCarAndFlee_00936530;
      ppAddress = this_01 + 1;
      (ppAddress->super_CTask)._vptr_CTask = (_func_int **)pCVar9;
      *(undefined4 *)&this_01[1].super_CTask.m_pParent = 0;
      *(RwReal *)((long)&this_01[1].m_pSubTask + 4) = (pCVar1->m_translate).super_RwV3d.z;
      uVar7 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d;
      *(undefined4 *)&this_01[2].super_CTask._vptr_CTask = 0;
      *(undefined8 *)((long)&this_01[1].super_CTask.m_pParent + 4) = uVar7;
                    /* Begin: inline void CTaskComplexLeaveCarAndFlee(CTaskComplexLeaveCarAndFlee *
                       this, CVehicle * pTargetVehicle, CVector * vFleePoint, int iTargetDoor, int
                       iDelayTime, bool bWaitUntilSlowedDown) */
      *(undefined1 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = 0;
    }
    if (pCVar9 != (CVehicle *)0x0) {
                    /* Begin: inline void CTaskComplexLeaveCarAndFlee(CTaskComplexLeaveCarAndFlee *
                       this, CVehicle * pTargetVehicle, CVector * vFleePoint, int iTargetDoor, int
                       iDelayTime, bool bWaitUntilSlowedDown) */
      CEntity::RegisterReference((CEntity *)pCVar9,(CEntity **)ppAddress);
    }
  }
  else {
    if (iSubTaskType == 0x516) {
      pCVar8 = pPed->m_pPedIntelligence;
      pTask = CTaskComplexWander::GetWanderTaskByPedType(pPed);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
      CTaskManager::SetTask(&pCVar8->m_taskManager,(CTask *)pTask,4,false);
    }
    else if (iSubTaskType == 0x2c5) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_timer).m_bIsActive = '\x01';
      (this->m_timer).m_iStartTime = uVar2;
      (this->m_timer).m_iDuration = 5000;
      this_00 = CTask::operator_new(0x78);
      pCVar9 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle *
                       pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleCarDrive_00936620;
      this_00[1]._vptr_CTask = (_func_int **)pCVar9;
      bVar5 = *(byte *)&this_00[7]._vptr_CTask;
      this_00[2]._vptr_CTask = (_func_int **)0x0;
      this_00[2].m_pParent = (CTask *)0x0;
      *(undefined2 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
      this_00[1].m_pParent = (CTask *)0x0;
      bVar5 = bVar5 & 0xc3 | 8;
      *(undefined8 *)((long)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask + 6) = 0;
      ((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
      *(byte *)&this_00[7]._vptr_CTask = bVar5;
      if (pCVar9 != (CVehicle *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar9,(CEntity **)(this_00 + 1));
        bVar5 = *(byte *)&this_00[7]._vptr_CTask;
      }
      *(undefined4 *)&this_00[5].m_pParent = 0;
      *(byte *)&this_00[7]._vptr_CTask = bVar5 & 0xfc;
      *(undefined4 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = 0xffffffff;
      this_00[5]._vptr_CTask = (_func_int **)0x0;
      return this_00;
    }
    this_01 = (CTaskComplex *)0x0;
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x704698` | **COPY** | `(unique, 0x10000672, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x7046a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c2, 4)` | Integer equality comparison (==) |
| 2 | `0x7046b0` | **CBRANCH** | `` | `(ram, 0x70475c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7046b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x516, 4)` | Integer equality comparison (==) |
| 4 | `0x7046b8` | **CBRANCH** | `` | `(ram, 0x7047cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7046bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 6 | `0x7046c0` | **CBRANCH** | `` | `(ram, 0x7047ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7046dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x7046dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7046dc` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7046dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7046e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000be, 8), (unique, 0x10000672, 4)` | Store value to memory address |
| 12 | `0x7046e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1388, 4)` | Store value to memory address |
| 13 | `0x7046e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7046e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7046e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7046e0` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7046e0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7046e0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7046e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 20 | `0x7046e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7046e8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7046e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7046f0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000069e, 8)` | Direct function call |
| 24 | `0x7046f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7046f0` | **CAST** | `(unique, 0x1000069e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x704704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8), (unique, 0x100006ae, 8)` | Store value to memory address |
| 27 | `0x704704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x704704` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0x936620, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x704704` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x704704` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x704704` | **CAST** | `(unique, 0x100000de, 8)` | `(unique, 0x100006a6, 8)` | Type cast without changing bit representation |
| 32 | `0x704704` | **CAST** | `(unique, 0x100006ae, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 33 | `0x704708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063a, 8), (unique, 0x100006b6, 8)` | Store value to memory address |
| 34 | `0x704708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x704708` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x704708` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x704708` | **CAST** | `(unique, 0x100006b6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 38 | `0x70470c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100006be, 8)` | Load value from memory address |
| 39 | `0x70470c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x70470c` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70470c` | **CAST** | `(unique, 0x100006be, 8)` | `(unique, 0x10000642, 8)` | Type cast without changing bit representation |
| 42 | `0x704710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064a, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x704710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x704710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x704710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x704710` | **PTRADD** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x704710` | **PTRADD** | `(unique, 0x100005ca, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x704710` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100005ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x704710` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x704714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ce, 8), (const, 0x0, 2)` | Store value to memory address |
| 51 | `0x704714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x704714` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x704714` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x704714` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x704714` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0x100006c6, 8)` | Type cast without changing bit representation |
| 56 | `0x704714` | **CAST** | `(unique, 0x100006ce, 8)` | `(unique, 0x100003e3, 8)` | Type cast without changing bit representation |
| 57 | `0x704718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x704718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x704718` | **PTRADD** | `(unique, 0x100005e2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x704718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x70471c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc3, 1)` | Bitwise AND |
| 62 | `0x704720` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Bitwise OR |
| 63 | `0x704724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x704724` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x704724` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x704724` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x704724` | **INT_ADD** | `(unique, 0x100006e6, 8)` | `(unique, 0x100006de, 8), (const, 0x6, 8)` | Integer addition |
| 68 | `0x704724` | **PTRADD** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x704724` | **CAST** | `(unique, 0x1000014e, 8)` | `(unique, 0x100006d6, 8)` | Type cast without changing bit representation |
| 70 | `0x704724` | **CAST** | `(unique, 0x100006de, 8)` | `(unique, 0x100003f3, 8)` | Type cast without changing bit representation |
| 71 | `0x704724` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006e6, 8)` | Type cast without changing bit representation |
| 72 | `0x704728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000403, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x704728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x704728` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x704728` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x704728` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x704728` | **CAST** | `(unique, 0x10000166, 8)` | `(unique, 0x100006ee, 8)` | Type cast without changing bit representation |
| 78 | `0x70472c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f6, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 79 | `0x70472c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x70472c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x70472c` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x70472c` | **CAST** | `(unique, 0x100006f6, 8)` | `(unique, 0x10000652, 8)` | Type cast without changing bit representation |
| 83 | `0x704730` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x704730` | **CBRANCH** | `` | `(ram, 0x704740, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x704738` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100006fe, 8), (unique, 0x10000706, 8)` | Direct function call |
| 86 | `0x704738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x704738` | **CAST** | `(unique, 0x100006fe, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 88 | `0x704738` | **CAST** | `(unique, 0x10000706, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 89 | `0x70473c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000070e, 8)` | Load value from memory address |
| 90 | `0x70473c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x70473c` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x70473c` | **CAST** | `(unique, 0x1000070e, 8)` | `(unique, 0x1000065a, 8)` | Type cast without changing bit representation |
| 93 | `0x704740` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x704740` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xfc, 1)` | Bitwise AND |
| 95 | `0x704740` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x704748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000716, 8), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x704748` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x704748` | **PTRADD** | `(unique, 0x10000612, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x704748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000612, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x704748` | **CAST** | `(unique, 0x10000716, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 101 | `0x70474c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071e, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 102 | `0x70474c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x70474c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x70474c` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x70474c` | **CAST** | `(unique, 0x1000071e, 8)` | `(unique, 0x10000662, 8)` | Type cast without changing bit representation |
| 106 | `0x704750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 107 | `0x704750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x704750` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x704750` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x704750` | **INT_ADD** | `(unique, 0x10000736, 8)` | `(unique, 0x1000072e, 8), (const, 0x4, 8)` | Integer addition |
| 111 | `0x704750` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x704750` | **CAST** | `(unique, 0x100001b6, 8)` | `(unique, 0x10000726, 8)` | Type cast without changing bit representation |
| 113 | `0x704750` | **CAST** | `(unique, 0x1000072e, 8)` | `(unique, 0x1000040b, 8)` | Type cast without changing bit representation |
| 114 | `0x704750` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000736, 8)` | Type cast without changing bit representation |
| 115 | `0x704754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066a, 8), (const, 0x0, 8)` | Store value to memory address |
| 116 | `0x704754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x704754` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x704754` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x70475c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 120 | `0x70475c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x704764` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 122 | `0x704764` | **CBRANCH** | `` | `(ram, 0x7047f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x70476c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 124 | `0x70476c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x704770` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x704770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x704778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x704778` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x704778` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x704778` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x704778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000541, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x70477c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x70477c` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x70477c` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x70477c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000551, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x704780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x704784` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x704788` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x704788` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000686, 8), (unique, 0x1000068e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x704788` | **COPY** | `(unique, 0x10000686, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 141 | `0x704788` | **COPY** | `(unique, 0x1000068e, 8)` | `(unique, 0x100007ae, 8)` | Direct copy/assignment of a value |
| 142 | `0x704788` | **CAST** | `(unique, 0x100007ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 143 | `0x70478c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 144 | `0x70478c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7047a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000443, 8), (unique, 0x100007b6, 8)` | Store value to memory address |
| 146 | `0x7047a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7047a0` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0x936530, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7047a0` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7047a0` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7047a0` | **CAST** | `(unique, 0x100007b6, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 151 | `0x7047a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8), (unique, 0x100007be, 8)` | Store value to memory address |
| 152 | `0x7047a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7047a4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x7047a4` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7047a4` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7047a4` | **CAST** | `(unique, 0x100007be, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 157 | `0x7047a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c6, 8), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x7047a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7047a8` | **PTRADD** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x7047a8` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7047a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7047a8` | **CAST** | `(unique, 0x100007c6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 163 | `0x7047ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x7047ac` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7047ac` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7047ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7047b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 168 | `0x7047b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7047b0` | **PTRADD** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7047b0` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x1000024e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7047b0` | **INT_ADD** | `(unique, 0x100007d6, 8)` | `(unique, 0x100007ce, 8), (const, 0x4, 8)` | Integer addition |
| 172 | `0x7047b0` | **CAST** | `(unique, 0x100007ce, 8)` | `(unique, 0x10000256, 8)` | Type cast without changing bit representation |
| 173 | `0x7047b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007d6, 8)` | Type cast without changing bit representation |
| 174 | `0x7047b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007de, 8)` | Load value from memory address |
| 175 | `0x7047b4` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7047b4` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7047b4` | **CAST** | `(unique, 0x100007de, 8)` | `(unique, 0x1000046b, 8)` | Type cast without changing bit representation |
| 178 | `0x7047b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e6, 8), (const, 0x0, 4)` | Store value to memory address |
| 179 | `0x7047b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7047b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7047b8` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7047b8` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7047b8` | **CAST** | `(unique, 0x100007e6, 8)` | `(unique, 0x10000473, 8)` | Type cast without changing bit representation |
| 184 | `0x7047bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 185 | `0x7047bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7047bc` | **PTRADD** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x7047bc` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7047bc` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000286, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7047bc` | **INT_ADD** | `(unique, 0x100007f6, 8)` | `(unique, 0x100007ee, 8), (const, 0x4, 8)` | Integer addition |
| 190 | `0x7047bc` | **CAST** | `(unique, 0x100007ee, 8)` | `(unique, 0x1000047b, 8)` | Type cast without changing bit representation |
| 191 | `0x7047bc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100007f6, 8)` | Type cast without changing bit representation |
| 192 | `0x7047c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 193 | `0x7047c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7047c0` | **PTRADD** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x7047c0` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7047c0` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7047c0` | **INT_ADD** | `(unique, 0x10000806, 8)` | `(unique, 0x100007fe, 8), (const, 0x4, 8)` | Integer addition |
| 198 | `0x7047c0` | **CAST** | `(unique, 0x100007fe, 8)` | `(unique, 0x1000048b, 8)` | Type cast without changing bit representation |
| 199 | `0x7047c0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000806, 8)` | Type cast without changing bit representation |
| 200 | `0x7047cc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x7047cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7047d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f900, 8), (register, 0x4010, 8)` | Direct function call |
| 203 | `0x7047d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7047dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7047e8` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000696, 8), (c...` | Direct function call |
| 206 | `0x7047e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7047e8` | **CAST** | `(unique, 0x10000696, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 208 | `0x7047ec` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 209 | `0x7047ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7047f0` | **BRANCH** | `` | `(ram, 0x70486c, 1)` | Unconditional jump to target address |
| 211 | `0x7047f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 212 | `0x7047f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7047f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 214 | `0x704800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 215 | `0x704800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x704804` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x704804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x70480c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x70480c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x70480c` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x70480c` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x70480c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000569, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x704810` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x704810` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x704810` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x704810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000579, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x704814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x704818` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 229 | `0x70481c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x70481c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000676, 8), (unique, 0x1000067e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x70481c` | **COPY** | `(unique, 0x10000676, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 232 | `0x70481c` | **COPY** | `(unique, 0x1000067e, 8)` | `(unique, 0x1000073e, 8)` | Direct copy/assignment of a value |
| 233 | `0x70481c` | **CAST** | `(unique, 0x1000073e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 234 | `0x704820` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 235 | `0x704820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x704830` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x201, 4)` | Unsigned integer less-than (<) |
| 237 | `0x704838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x10000746, 8)` | Store value to memory address |
| 238 | `0x704838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x704838` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0x936530, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x704838` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x704838` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x704838` | **CAST** | `(unique, 0x10000746, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 243 | `0x70483c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8), (unique, 0x1000074e, 8)` | Store value to memory address |
| 244 | `0x70483c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x70483c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x70483c` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x70483c` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x70483c` | **CAST** | `(unique, 0x1000074e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 249 | `0x704840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000756, 8), (const, 0x0, 4)` | Store value to memory address |
| 250 | `0x704840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x704840` | **PTRADD** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x704840` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x704840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x704840` | **CAST** | `(unique, 0x10000756, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 255 | `0x704844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x704844` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x704844` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x704844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x704848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 260 | `0x704848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x704848` | **PTRADD** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x704848` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x1000032e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x704848` | **INT_ADD** | `(unique, 0x10000766, 8)` | `(unique, 0x1000075e, 8), (const, 0x4, 8)` | Integer addition |
| 264 | `0x704848` | **CAST** | `(unique, 0x1000075e, 8)` | `(unique, 0x10000336, 8)` | Type cast without changing bit representation |
| 265 | `0x704848` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000766, 8)` | Type cast without changing bit representation |
| 266 | `0x70484c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000076e, 8)` | Load value from memory address |
| 267 | `0x70484c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x70484c` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x70484c` | **CAST** | `(unique, 0x1000076e, 8)` | `(unique, 0x100004e3, 8)` | Type cast without changing bit representation |
| 270 | `0x704850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000776, 8), (const, 0x0, 4)` | Store value to memory address |
| 271 | `0x704850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x704850` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x704850` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x704850` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x704850` | **CAST** | `(unique, 0x10000776, 8)` | `(unique, 0x100004eb, 8)` | Type cast without changing bit representation |
| 276 | `0x704854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 277 | `0x704854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x704854` | **PTRADD** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x704854` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x704854` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x10000366, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x704854` | **INT_ADD** | `(unique, 0x10000786, 8)` | `(unique, 0x1000077e, 8), (const, 0x4, 8)` | Integer addition |
| 282 | `0x704854` | **CAST** | `(unique, 0x1000077e, 8)` | `(unique, 0x100004f3, 8)` | Type cast without changing bit representation |
| 283 | `0x704854` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000786, 8)` | Type cast without changing bit representation |
| 284 | `0x704858` | **CBRANCH** | `` | `(ram, 0x704880, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 285 | `0x70485c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 286 | `0x70485c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x70485c` | **PTRADD** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x70485c` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x70485c` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x70485c` | **INT_ADD** | `(unique, 0x100007a6, 8)` | `(unique, 0x1000079e, 8), (const, 0x4, 8)` | Integer addition |
| 291 | `0x70485c` | **CAST** | `(unique, 0x1000079e, 8)` | `(unique, 0x10000503, 8)` | Type cast without changing bit representation |
| 292 | `0x70485c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a6, 8)` | Type cast without changing bit representation |
| 293 | `0x704860` | **INT_NOTEQUAL** | `(unique, 0x10000533, 1)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x704860` | **CBRANCH** | `` | `(ram, 0x70486c, 1), (unique, 0x10000533, 1)` | Conditional branch based on boolean condition |
| 295 | `0x704860` | **MULTIEQUAL** | `(unique, 0x10000523, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x704860` | **MULTIEQUAL** | `(unique, 0x1000052b, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x704860` | **MULTIEQUAL** | `(unique, 0x10000534, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x704860` | **MULTIEQUAL** | `(unique, 0x1000053c, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x704868` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000080e, 8), (unique, 0x10000816, 8)` | Direct function call |
| 300 | `0x704868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000053c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x704868` | **CAST** | `(unique, 0x1000080e, 8)` | `(unique, 0x10000523, 8)` | Type cast without changing bit representation |
| 302 | `0x704868` | **CAST** | `(unique, 0x10000816, 8)` | `(unique, 0x1000052b, 8)` | Type cast without changing bit representation |
| 303 | `0x70486c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 304 | `0x70486c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x10000534, 8), (unique, 0x10000534, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x70486c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000053c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x70486c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 307 | `0x70487c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000081e, 8)` | Return from current function |
| 308 | `0x70487c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 309 | `0x70487c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 310 | `0x70487c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 311 | `0x70487c` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 312 | `0x704884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 313 | `0x704884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x704884` | **PTRADD** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x704884` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x704884` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x704884` | **INT_ADD** | `(unique, 0x10000796, 8)` | `(unique, 0x1000078e, 8), (const, 0x4, 8)` | Integer addition |
| 318 | `0x704884` | **CAST** | `(unique, 0x1000078e, 8)` | `(unique, 0x10000513, 8)` | Type cast without changing bit representation |
| 319 | `0x704884` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000796, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4010, 8) | ? | — | 186 | 1055 | 869 |
| this | (register, 0x4000, 8) | ? | — | 990 | 1057 | 67 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 466 | 1074 | 608 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 469 | 1046 | 577 |
| pCVar1 | (unique, 0x10000676, 8) | ? | — | 466 | 1186 | 720 |
| pCVar1 | (unique, 0x1000067e, 8) | ? | — | 466 | 1187 | 721 |
| pCVar1 | (unique, 0x10000686, 8) | ? | — | 469 | 1188 | 719 |
| pCVar1 | (unique, 0x1000068e, 8) | ? | — | 469 | 1189 | 720 |
| this_00 | (register, 0x4000, 8) | ? | — | 81 | 1191 | 1110 |
| uVar4 | (register, 0x4000, 4) | ? | — | 289 | 290 | 1 |
| BVar3 | (register, 0x4000, 1) | ? | — | 201 | 204 | 3 |
| uVar2 | (unique, 0x10000672, 4) | ? | — | 77 | 1185 | 1108 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 301 | 1062 | 761 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 215 | 1034 | 819 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 104 | 807 | 703 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 141 | 813 | 672 |
| bVar5 | (unique, 0x59b00, 1) | ? | — | 134 | 813 | 679 |
| bVar5 | (register, 0x4040, 1) | ? | — | 813 | 815 | 2 |
| ppAddress | (unique, 0x1000052b, 8) | ? | — | 1136 | 1238 | 102 |
| ppAddress | (register, 0x4008, 8) | ? | — | 1064 | 1136 | 72 |
| ppAddress | (register, 0x4008, 8) | ? | — | 1036 | 1136 | 100 |
| pTask | (register, 0x4000, 8) | ? | — | 186 | 1190 | 1004 |
| pCVar9 | (unique, 0x10000523, 8) | ? | — | 380 | 1237 | 857 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 83 | 1203 | 1120 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 298 | 1213 | 915 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 212 | 1227 | 1015 |
| this_01 | (unique, 0x10000534, 8) | ? | — | 781 | 1138 | 357 |
| this_01 | (register, 0x4000, 8) | ? | — | 296 | 1138 | 842 |
| this_01 | (register, 0x4000, 8) | ? | — | 210 | 1138 | 928 |
| this_01 | (register, 0x4098, 8) | ? | — | 158 | 781 | 623 |
| this_01 | (register, 0x4098, 8) | ? | — | 180 | 781 | 601 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 183 | 1056 | 873 |
| uVar7 | (register, 0x4040, 8) | ? | — | 367 | 373 | 6 |
| uVar7 | (register, 0x4040, 8) | ? | — | 271 | 277 | 6 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 30 | 53 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexScreamInCarThenLeave * | 1 |
| iSubTaskType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexScreamInCarThenLeave * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |
| pTask | CTaskComplexWander * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x70481c | PTRSUB@0x704844, PTRSUB@0x70484c |
| pCVar1 | (unique, 0x3b500, 8) | 0x704788 | PTRSUB@0x7047ac, PTRSUB@0x7047b4 |
| bVar5 | (register, 0x4040, 1) | 0x704740 | INT_AND@0x704740 |
| ppAddress | (unique, 0x1000052b, 8) | 0x704860 | CAST@0x704868 |
| pCVar9 | (unique, 0x10000523, 8) | 0x704860 | INT_NOTEQUAL@0x704860, CAST@0x704868 |
| this_01 | (unique, 0x10000534, 8) | 0x704860 | MULTIEQUAL@0x70486c, MULTIEQUAL@0x70486c |
| this_01 | (register, 0x4098, 8) | 0x70486c | COPY@0x70486c |

### SSA Def-Use Graph

Nodes: 35 | Edges: 128

## Decompiler AST

Nodes: 661 | Edges: 660

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x704698 | — |
| block_1 | BlockNode | B1 | 0x7046b4 | — |
| block_2 | BlockNode | B2 | 0x7047cc | — |
| block_3 | BlockNode | B3 | 0x7046bc | — |
| block_4 | BlockNode | B4 | 0x7046c4 | — |
| block_5 | BlockNode | B5 | 0x704734 | — |
| block_6 | BlockNode | B6 | 0x704740 | — |
| block_7 | BlockNode | B7 | 0x7047ec | — |
| block_8 | BlockNode | B8 | 0x70475c | — |
| block_9 | BlockNode | B9 | 0x7047f4 | — |
| block_10 | BlockNode | B10 | 0x70481c | — |
| block_11 | BlockNode | B11 | 0x70481c | — |
| block_12 | BlockNode | B12 | 0x704880 | — |
| block_13 | BlockNode | B13 | 0x70485c | — |
| block_14 | BlockNode | B14 | 0x704768 | — |
| block_15 | BlockNode | B15 | 0x704788 | — |
| block_16 | BlockNode | B16 | 0x704788 | — |
| block_17 | BlockNode | B17 | 0x704860 | — |
| block_18 | BlockNode | B18 | 0x704864 | — |
| block_19 | BlockNode | B19 | 0x70486c | — |
| stmt_0 | StmtNode | assignment | 0x704698 | 0 |
| expr_1 | ExprNode | (unique, 0x10000672, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7046a8 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7046b0 | 2 |
| expr_5 | ExprNode | None (ram, 0x70475c, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7046b4 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x516, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7046b8 | 4 |
| expr_9 | ExprNode | None (ram, 0x7047cc, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7046bc | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c5, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7046c0 | 6 |
| expr_13 | ExprNode | None (ram, 0x7047ec, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | store | 0x7046dc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7046dc | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7046dc | 9 |
| expr_19 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7046dc | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x7046e0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000be, 8), (unique, 0x10000672, 4) | — | — |
| stmt_24 | StmtNode | store | 0x7046e0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1388, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7046e0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7046e0 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7046e0 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7046e0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000be, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7046e0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7046e0 | 18 |
| expr_37 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000c6, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7046e4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7046e4 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7046e8 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7046e8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | call | 0x7046f0 | 23 |
| expr_47 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000069e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7046f0 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7046f0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000069e, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | store | 0x704704 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d3, 8), (unique, 0x100006ae, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x704704 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x704704 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0x936620, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x704704 | 29 |
| expr_59 | ExprNode | (unique, 0x100006a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x704704 | 30 |
| expr_61 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x704704 | 31 |
| expr_63 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100006a6, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x704704 | 32 |
| expr_65 | ExprNode | (unique, 0x100006ae, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_66 | StmtNode | store | 0x704708 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000063a, 8), (unique, 0x100006b6, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x704708 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x704708 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x704708 | 36 |
| expr_73 | ExprNode | (unique, 0x1000063a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x704708 | 37 |
| expr_75 | ExprNode | (unique, 0x100006b6, 8) (register, 0x40a0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x70470c | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100006be, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70470c | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70470c | 40 |
| expr_81 | ExprNode | (unique, 0x10000642, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70470c | 41 |
| expr_83 | ExprNode | (unique, 0x100006be, 8) (unique, 0x10000642, 8) | — | — |
| stmt_84 | StmtNode | store | 0x704710 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064a, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x704710 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x704710 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x704710 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x704710 | 46 |
| expr_93 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x704710 | 47 |
| expr_95 | ExprNode | (unique, 0x100005ca, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x704710 | 48 |
| expr_97 | ExprNode | (unique, 0x74100, 8) (unique, 0x100005ca, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x704710 | 49 |
| expr_99 | ExprNode | (unique, 0x1000064a, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | store | 0x704714 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ce, 8), (const, 0x0, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x704714 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x704714 | 52 |
| expr_105 | ExprNode | (unique, 0x100006c6, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x704714 | 53 |
| expr_107 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x704714 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x704714 | 55 |
| expr_111 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100006c6, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x704714 | 56 |
| expr_113 | ExprNode | (unique, 0x100006ce, 8) (unique, 0x100003e3, 8) | — | — |
| stmt_114 | StmtNode | store | 0x704718 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x704718 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x704718 | 59 |
| expr_119 | ExprNode | (unique, 0x100005e2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x704718 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005e2, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70471c | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc3, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x704720 | 62 |
| expr_125 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_126 | StmtNode | store | 0x704724 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x704724 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x704724 | 65 |
| expr_131 | ExprNode | (unique, 0x100006d6, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x704724 | 66 |
| expr_133 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x704724 | 67 |
| expr_135 | ExprNode | (unique, 0x100006e6, 8) (unique, 0x100006de, 8), (const, 0x6, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x704724 | 68 |
| expr_137 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x704724 | 69 |
| expr_139 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100006d6, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x704724 | 70 |
| expr_141 | ExprNode | (unique, 0x100006de, 8) (unique, 0x100003f3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x704724 | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100006e6, 8) | — | — |
| stmt_144 | StmtNode | store | 0x704728 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x704728 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x704728 | 74 |
| expr_149 | ExprNode | (unique, 0x100006ee, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x704728 | 75 |
| expr_151 | ExprNode | (unique, 0x10000403, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x704728 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x704728 | 77 |
| expr_155 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100006ee, 8) | — | — |
| stmt_156 | StmtNode | store | 0x70472c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f6, 8), (unique, 0x59b00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x70472c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x70472c | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x70472c | 81 |
| expr_163 | ExprNode | (unique, 0x10000652, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x70472c | 82 |
| expr_165 | ExprNode | (unique, 0x100006f6, 8) (unique, 0x10000652, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x704730 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x704730 | 84 |
| expr_169 | ExprNode | None (ram, 0x704740, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | call | 0x704738 | 85 |
| expr_171 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100006fe, 8), (unique, 0x10000706, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x704738 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x704738 | 87 |
| expr_175 | ExprNode | (unique, 0x100006fe, 8) (register, 0x40a0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x704738 | 88 |
| expr_177 | ExprNode | (unique, 0x10000706, 8) (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | load | 0x70473c | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000070e, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x70473c | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70473c | 91 |
| expr_183 | ExprNode | (unique, 0x1000065a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70473c | 92 |
| expr_185 | ExprNode | (unique, 0x1000070e, 8) (unique, 0x1000065a, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x704740 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x704740 | 94 |
| expr_189 | ExprNode | (unique, 0x24300, 1) (register, 0x4040, 1), (const, 0xfc, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x704740 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_192 | StmtNode | store | 0x704748 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000716, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x704748 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x704748 | 98 |
| expr_197 | ExprNode | (unique, 0x10000612, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x704748 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000612, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x704748 | 100 |
| expr_201 | ExprNode | (unique, 0x10000716, 8) (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | store | 0x70474c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000071e, 8), (unique, 0x24300, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x70474c | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x70474c | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x70474c | 104 |
| expr_209 | ExprNode | (unique, 0x10000662, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x70474c | 105 |
| expr_211 | ExprNode | (unique, 0x1000071e, 8) (unique, 0x10000662, 8) | — | — |
| stmt_212 | StmtNode | store | 0x704750 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x704750 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x704750 | 108 |
| expr_217 | ExprNode | (unique, 0x10000726, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x704750 | 109 |
| expr_219 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x704750 | 110 |
| expr_221 | ExprNode | (unique, 0x10000736, 8) (unique, 0x1000072e, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x704750 | 111 |
| expr_223 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x704750 | 112 |
| expr_225 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x10000726, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x704750 | 113 |
| expr_227 | ExprNode | (unique, 0x1000072e, 8) (unique, 0x1000040b, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x704750 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000736, 8) | — | — |
| stmt_230 | StmtNode | store | 0x704754 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000066a, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x704754 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x704754 | 117 |
| expr_235 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x704754 | 118 |
| expr_237 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | call | 0x70475c | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x70475c | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x704764 | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x704764 | 122 |
| expr_245 | ExprNode | None (ram, 0x7047f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | call | 0x70476c | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x70476c | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_250 | StmtNode | load | 0x704770 | 125 |
| expr_251 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x704770 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | load | 0x704778 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x704778 | 128 |
| expr_257 | ExprNode | (unique, 0x100001e6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x704778 | 129 |
| expr_259 | ExprNode | (unique, 0x10000423, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x704778 | 130 |
| expr_261 | ExprNode | (unique, 0x10000541, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x704778 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000541, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x70477c | 132 |
| expr_265 | ExprNode | (unique, 0x100001f6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x70477c | 133 |
| expr_267 | ExprNode | (unique, 0x10000433, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x70477c | 134 |
| expr_269 | ExprNode | (unique, 0x10000551, 8) (unique, 0x10000433, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x70477c | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000551, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x704780 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x704784 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x704788 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x704788 | 139 |
| expr_279 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000686, 8), (unique, 0x1000068e, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x704788 | 140 |
| expr_281 | ExprNode | (unique, 0x10000686, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x704788 | 141 |
| expr_283 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x100007ae, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x704788 | 142 |
| expr_285 | ExprNode | (unique, 0x100007ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | call | 0x70478c | 143 |
| expr_287 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x70478c | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_290 | StmtNode | store | 0x7047a0 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000443, 8), (unique, 0x100007b6, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7047a0 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x102, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7047a0 | 147 |
| expr_295 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0x936530, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7047a0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7047a0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7047a0 | 150 |
| expr_301 | ExprNode | (unique, 0x100007b6, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_302 | StmtNode | store | 0x7047a4 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044b, 8), (unique, 0x100007be, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7047a4 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x105, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7047a4 | 153 |
| expr_307 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7047a4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7047a4 | 155 |
| expr_311 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7047a4 | 156 |
| expr_313 | ExprNode | (unique, 0x100007be, 8) (register, 0x40a0, 8) | — | — |
| stmt_314 | StmtNode | store | 0x7047a8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007c6, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7047a8 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7047a8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7047a8 | 160 |
| expr_321 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7047a8 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022e, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7047a8 | 162 |
| expr_325 | ExprNode | (unique, 0x100007c6, 8) (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | load | 0x7047ac | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7047ac | 164 |
| expr_329 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7047ac | 165 |
| expr_331 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7047ac | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000045b, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | store | 0x7047b0 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7047b0 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7047b0 | 169 |
| expr_339 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7047b0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000024e, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7047b0 | 171 |
| expr_343 | ExprNode | (unique, 0x100007d6, 8) (unique, 0x100007ce, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7047b0 | 172 |
| expr_345 | ExprNode | (unique, 0x100007ce, 8) (unique, 0x10000256, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7047b0 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007d6, 8) | — | — |
| stmt_348 | StmtNode | load | 0x7047b4 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100007de, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7047b4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000266, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7047b4 | 176 |
| expr_353 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7047b4 | 177 |
| expr_355 | ExprNode | (unique, 0x100007de, 8) (unique, 0x1000046b, 8) | — | — |
| stmt_356 | StmtNode | store | 0x7047b8 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007e6, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7047b8 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7047b8 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7047b8 | 181 |
| expr_363 | ExprNode | (unique, 0x10000276, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7047b8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000473, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7047b8 | 183 |
| expr_367 | ExprNode | (unique, 0x100007e6, 8) (unique, 0x10000473, 8) | — | — |
| stmt_368 | StmtNode | store | 0x7047bc | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7047bc | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x115, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7047bc | 186 |
| expr_373 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7047bc | 187 |
| expr_375 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7047bc | 188 |
| expr_377 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000286, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7047bc | 189 |
| expr_379 | ExprNode | (unique, 0x100007f6, 8) (unique, 0x100007ee, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7047bc | 190 |
| expr_381 | ExprNode | (unique, 0x100007ee, 8) (unique, 0x1000047b, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7047bc | 191 |
| expr_383 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100007f6, 8) | — | — |
| stmt_384 | StmtNode | store | 0x7047c0 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7047c0 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x119, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7047c0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7047c0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7047c0 | 196 |
| expr_393 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7047c0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000806, 8) (unique, 0x100007fe, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7047c0 | 198 |
| expr_397 | ExprNode | (unique, 0x100007fe, 8) (unique, 0x1000048b, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7047c0 | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000806, 8) | — | — |
| stmt_400 | StmtNode | load | 0x7047cc | 200 |
| expr_401 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7047cc | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_404 | StmtNode | call | 0x7047d4 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (ram, 0x31f900, 8), (register, 0x4010, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7047d4 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7047dc | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | call | 0x7047e8 | 205 |
| expr_411 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000696, 8), (cons... | — | — |
| stmt_412 | StmtNode | assignment | 0x7047e8 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7047e8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000696, 8) (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7047ec | 208 |
| expr_417 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7047ec | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x7047f0 | 210 |
| expr_421 | ExprNode | None (ram, 0x70486c, 1) | — | — |
| stmt_422 | StmtNode | call | 0x7047f4 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7047f4 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x121, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7047f8 | 213 |
| expr_427 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3ff, 4) | — | — |
| stmt_428 | StmtNode | call | 0x704800 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x704800 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x128, 4) | — | — |
| stmt_432 | StmtNode | load | 0x704804 | 216 |
| expr_433 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x704804 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_436 | StmtNode | load | 0x70480c | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x70480c | 219 |
| expr_439 | ExprNode | (unique, 0x100002c6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x70480c | 220 |
| expr_441 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x70480c | 221 |
| expr_443 | ExprNode | (unique, 0x10000569, 8) (unique, 0x1000049b, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x70480c | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000569, 8), (const, 0x18, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x704810 | 223 |
| expr_447 | ExprNode | (unique, 0x100002d6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x704810 | 224 |
| expr_449 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x704810 | 225 |
| expr_451 | ExprNode | (unique, 0x10000579, 8) (unique, 0x100004ab, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x704810 | 226 |
| expr_453 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000579, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x704814 | 227 |
| expr_455 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x704818 | 228 |
| expr_457 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x70481c | 229 |
| expr_459 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x70481c | 230 |
| expr_461 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000676, 8), (unique, 0x1000067e, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x70481c | 231 |
| expr_463 | ExprNode | (unique, 0x10000676, 8) (unique, 0x23700, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x70481c | 232 |
| expr_465 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x1000073e, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x70481c | 233 |
| expr_467 | ExprNode | (unique, 0x1000073e, 8) (unique, 0x23700, 8) | — | — |
| stmt_468 | StmtNode | call | 0x704820 | 234 |
| expr_469 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x704820 | 235 |
| expr_471 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14b, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x704830 | 236 |
| expr_473 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 4), (const, 0x201, 4) | — | — |
| stmt_474 | StmtNode | store | 0x704838 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x10000746, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x704838 | 238 |
| expr_477 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x162, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x704838 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x704698 | (unique, 0x10000672, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000672, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x7046a8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c2, 4) | inferred |
| 2 | 0x7046b0 | if ((register, 0x108, 1)) goto (ram, 0x70475c, 1) |  | (ram, 0x70475c, 1), (register, 0x108, 1) | inferred |
| 3 | 0x7046b4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x516, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x516, 4) | inferred |
| 4 | 0x7046b8 | if ((register, 0x108, 1)) goto (ram, 0x7047cc, 1) |  | (ram, 0x7047cc, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7046bc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c5, 4) | inferred |
| 6 | 0x7046c0 | if ((register, 0x108, 1)) goto (ram, 0x7047ec, 1) |  | (ram, 0x7047ec, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7046dc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 8 | 0x7046dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 9 | 0x7046dc | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x7046dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7046e0 | *((unique, 0x100000be, 8)) = (unique, 0x10000672, 4) |  | (const, 0x1b1, 4), (unique, 0x100000be, 8), (unique, 0x10000672, 4) | exact |
| 12 | 0x7046e0 | *((unique, 0x73e00, 8)) = (const, 0x1388, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1388, 4) | exact |
| 13 | 0x7046e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 14 | 0x7046e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 15 | 0x7046e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 16 | 0x7046e0 | (unique, 0x100000be, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7046e0 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 18 | 0x7046e0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000c6, 8), (const, 0x4, 8) | inferred |
| 19 | 0x7046e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 20 | 0x7046e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 21 | 0x7046e8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7046e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x7046f0 | (ram, 0x32b7f0, 8)((unique, 0x1000069e, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000069e, 8) | inferred |
| 24 | 0x7046f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 25 | 0x7046f0 | (unique, 0x1000069e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000069e, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x704704 | *((unique, 0x100003d3, 8)) = (unique, 0x100006ae, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d3, 8), (unique, 0x100006ae, 8) | exact |
| 27 | 0x704704 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 28 | 0x704704 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0x936620, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0x936620, 8) | inferred |
| 29 | 0x704704 | (unique, 0x100006a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x704704 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 31 | 0x704704 | (unique, 0x100000de, 8) = cast((unique, 0x100006a6, 8)) | (unique, 0x100000de, 8) | (unique, 0x100006a6, 8) | inferred |
| 32 | 0x704704 | (unique, 0x100006ae, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x100006ae, 8) | (unique, 0x1000009e, 8) | inferred |
| 33 | 0x704708 | *((unique, 0x1000063a, 8)) = (unique, 0x100006b6, 8) |  | (const, 0x1b1, 4), (unique, 0x1000063a, 8), (unique, 0x100006b6, 8) | exact |
| 34 | 0x704708 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 35 | 0x704708 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 36 | 0x704708 | (unique, 0x1000063a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x704708 | (unique, 0x100006b6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100006b6, 8) | (register, 0x40a0, 8) | inferred |
| 38 | 0x70470c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100006be, 8) | exact |
| 39 | 0x70470c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 40 | 0x70470c | (unique, 0x10000642, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000642, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x70470c | (unique, 0x100006be, 8) = cast((unique, 0x10000642, 8)) | (unique, 0x100006be, 8) | (unique, 0x10000642, 8) | inferred |
| 42 | 0x704710 | *((unique, 0x1000064a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000064a, 8), (const, 0x0, 8) | exact |
| 43 | 0x704710 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 44 | 0x704710 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 45 | 0x704710 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 46 | 0x704710 | (unique, 0x10000106, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 47 | 0x704710 | (unique, 0x100005ca, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100005ca, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 48 | 0x704710 | (unique, 0x74100, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100005ca, 8), (const, 0x8, 8) | inferred |
| 49 | 0x704710 | (unique, 0x1000064a, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 50 | 0x704714 | *((unique, 0x100006ce, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100006ce, 8), (const, 0x0, 2) | exact |
| 51 | 0x704714 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 52 | 0x704714 | (unique, 0x100006c6, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 53 | 0x704714 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 54 | 0x704714 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 55 | 0x704714 | (unique, 0x1000012e, 8) = cast((unique, 0x100006c6, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100006c6, 8) | inferred |
| 56 | 0x704714 | (unique, 0x100006ce, 8) = cast((unique, 0x100003e3, 8)) | (unique, 0x100006ce, 8) | (unique, 0x100003e3, 8) | inferred |
| 57 | 0x704718 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 58 | 0x704718 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 59 | 0x704718 | (unique, 0x100005e2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005e2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 60 | 0x704718 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e2, 8), (const, 0x8, 8) | inferred |
| 61 | 0x70471c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc3, 1) | inferred |
| 62 | 0x704720 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 63 | 0x704724 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 64 | 0x704724 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 65 | 0x704724 | (unique, 0x100006d6, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100006d6, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 66 | 0x704724 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 67 | 0x704724 | (unique, 0x100006e6, 8) = (unique, 0x100006de, 8) + (const, 0x6, 8) | (unique, 0x100006e6, 8) | (unique, 0x100006de, 8), (const, 0x6, 8) | exact |
| 68 | 0x704724 | (unique, 0x10000146, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 69 | 0x704724 | (unique, 0x1000014e, 8) = cast((unique, 0x100006d6, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100006d6, 8) | inferred |
| 70 | 0x704724 | (unique, 0x100006de, 8) = cast((unique, 0x100003f3, 8)) | (unique, 0x100006de, 8) | (unique, 0x100003f3, 8) | inferred |
| 71 | 0x704724 | (unique, 0xcb00, 8) = cast((unique, 0x100006e6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006e6, 8) | inferred |
| 72 | 0x704728 | *((unique, 0x10000403, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000403, 8), (const, 0x0, 8) | exact |
| 73 | 0x704728 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 74 | 0x704728 | (unique, 0x100006ee, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 75 | 0x704728 | (unique, 0x10000403, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 76 | 0x704728 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 77 | 0x704728 | (unique, 0x10000166, 8) = cast((unique, 0x100006ee, 8)) | (unique, 0x10000166, 8) | (unique, 0x100006ee, 8) | inferred |
| 78 | 0x70472c | *((unique, 0x100006f6, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100006f6, 8), (unique, 0x59b00, 1) | exact |
| 79 | 0x70472c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 80 | 0x70472c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 81 | 0x70472c | (unique, 0x10000652, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x70472c | (unique, 0x100006f6, 8) = cast((unique, 0x10000652, 8)) | (unique, 0x100006f6, 8) | (unique, 0x10000652, 8) | inferred |
| 83 | 0x704730 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 84 | 0x704730 | if ((unique, 0x31600, 1)) goto (ram, 0x704740, 1) |  | (ram, 0x704740, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x704738 | (ram, 0x325aa0, 8)((unique, 0x100006fe, 8), (unique, 0x10000706, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100006fe, 8), (unique, 0x10000706, 8) | inferred |
| 86 | 0x704738 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 87 | 0x704738 | (unique, 0x100006fe, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100006fe, 8) | (register, 0x40a0, 8) | inferred |
| 88 | 0x704738 | (unique, 0x10000706, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000706, 8) | (register, 0x4008, 8) | inferred |
| 89 | 0x70473c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000070e, 8) | exact |
| 90 | 0x70473c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 91 | 0x70473c | (unique, 0x1000065a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000065a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 92 | 0x70473c | (unique, 0x1000070e, 8) = cast((unique, 0x1000065a, 8)) | (unique, 0x1000070e, 8) | (unique, 0x1000065a, 8) | inferred |
| 93 | 0x704740 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 94 | 0x704740 | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xfc, 1) | inferred |
| 95 | 0x704740 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 96 | 0x704748 | *((unique, 0x10000716, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000716, 8), (const, 0x0, 4) | exact |
| 97 | 0x704748 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 98 | 0x704748 | (unique, 0x10000612, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000612, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 99 | 0x704748 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000612, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000612, 8), (const, 0x8, 8) | inferred |
| 100 | 0x704748 | (unique, 0x10000716, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000716, 8) | (unique, 0xc000, 8) | inferred |
| 101 | 0x70474c | *((unique, 0x1000071e, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x1000071e, 8), (unique, 0x24300, 1) | exact |
| 102 | 0x70474c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 103 | 0x70474c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 104 | 0x70474c | (unique, 0x10000662, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 105 | 0x70474c | (unique, 0x1000071e, 8) = cast((unique, 0x10000662, 8)) | (unique, 0x1000071e, 8) | (unique, 0x10000662, 8) | inferred |
| 106 | 0x704750 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 107 | 0x704750 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 108 | 0x704750 | (unique, 0x10000726, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x10000726, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 109 | 0x704750 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 110 | 0x704750 | (unique, 0x10000736, 8) = (unique, 0x1000072e, 8) + (const, 0x4, 8) | (unique, 0x10000736, 8) | (unique, 0x1000072e, 8), (const, 0x4, 8) | exact |
| 111 | 0x704750 | (unique, 0x100001ae, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 112 | 0x704750 | (unique, 0x100001b6, 8) = cast((unique, 0x10000726, 8)) | (unique, 0x100001b6, 8) | (unique, 0x10000726, 8) | inferred |
| 113 | 0x704750 | (unique, 0x1000072e, 8) = cast((unique, 0x1000040b, 8)) | (unique, 0x1000072e, 8) | (unique, 0x1000040b, 8) | inferred |
| 114 | 0x704750 | (unique, 0xc000, 8) = cast((unique, 0x10000736, 8)) | (unique, 0xc000, 8) | (unique, 0x10000736, 8) | inferred |
| 115 | 0x704754 | *((unique, 0x1000066a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000066a, 8), (const, 0x0, 8) | exact |
| 116 | 0x704754 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 117 | 0x704754 | (unique, 0x100001ce, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 118 | 0x704754 | (unique, 0x1000066a, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 119 | 0x70475c | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 120 | 0x70475c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 121 | 0x704764 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 122 | 0x704764 | if ((unique, 0x31500, 1)) goto (ram, 0x7047f4, 1) |  | (ram, 0x7047f4, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x70476c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 124 | 0x70476c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 125 | 0x704770 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x704770 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 127 | 0x704778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x704778 | (unique, 0x100001e6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x704778 | (unique, 0x10000423, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 130 | 0x704778 | (unique, 0x10000541, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 131 | 0x704778 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000541, 8), (const, 0x18, 8) | inferred |
| 132 | 0x70477c | (unique, 0x100001f6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 133 | 0x70477c | (unique, 0x10000433, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 134 | 0x70477c | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 135 | 0x70477c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000551, 8), (const, 0x8, 8) | inferred |
| 136 | 0x704780 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 137 | 0x704784 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x704788 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 139 | 0x704788 | (unique, 0x3b500, 8) = phi((unique, 0x10000686, 8), (unique, 0x1000068e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000686, 8), (unique, 0x1000068e, 8) | inferred |
| 140 | 0x704788 | (unique, 0x10000686, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000686, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x704788 | (unique, 0x1000068e, 8) = copy((unique, 0x100007ae, 8)) | (unique, 0x1000068e, 8) | (unique, 0x100007ae, 8) | inferred |
| 142 | 0x704788 | (unique, 0x100007ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007ae, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x70478c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x70478c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 145 | 0x7047a0 | *((unique, 0x10000443, 8)) = (unique, 0x100007b6, 8) |  | (const, 0x1b1, 4), (unique, 0x10000443, 8), (unique, 0x100007b6, 8) | exact |
| 146 | 0x7047a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x102, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x102, 4) | inferred |
| 147 | 0x7047a0 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0x936530, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0x936530, 8) | inferred |
| 148 | 0x7047a0 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7047a0 | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7047a0 | (unique, 0x100007b6, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x100007b6, 8) | (unique, 0x1000008e, 8) | inferred |
| 151 | 0x7047a4 | *((unique, 0x1000044b, 8)) = (unique, 0x100007be, 8) |  | (const, 0x1b1, 4), (unique, 0x1000044b, 8), (unique, 0x100007be, 8) | exact |
| 152 | 0x7047a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 153 | 0x7047a4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 154 | 0x7047a4 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7047a4 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7047a4 | (unique, 0x100007be, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100007be, 8) | (register, 0x40a0, 8) | inferred |
| 157 | 0x7047a8 | *((unique, 0x100007c6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c6, 8), (const, 0x0, 4) | exact |
| 158 | 0x7047a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 159 | 0x7047a8 | (unique, 0x10000226, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 160 | 0x7047a8 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7047a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022e, 8), (const, 0x8, 8) | inferred |
| 162 | 0x7047a8 | (unique, 0x100007c6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007c6, 8) | (unique, 0xc000, 8) | inferred |
| 163 | 0x7047ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x7047ac | (unique, 0x1000023e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7047ac | (unique, 0x1000045b, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7047ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045b, 8), (const, 0x8, 8) | inferred |
| 167 | 0x7047b0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 168 | 0x7047b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 169 | 0x7047b0 | (unique, 0x1000024e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 170 | 0x7047b0 | (unique, 0x10000256, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x10, 8)) | (unique, 0x10000256, 8) | (unique, 0x1000024e, 8), (const, 0x10, 8) | inferred |
| 171 | 0x7047b0 | (unique, 0x100007d6, 8) = (unique, 0x100007ce, 8) + (const, 0x4, 8) | (unique, 0x100007d6, 8) | (unique, 0x100007ce, 8), (const, 0x4, 8) | exact |
| 172 | 0x7047b0 | (unique, 0x100007ce, 8) = cast((unique, 0x10000256, 8)) | (unique, 0x100007ce, 8) | (unique, 0x10000256, 8) | inferred |
| 173 | 0x7047b0 | (unique, 0xc000, 8) = cast((unique, 0x100007d6, 8)) | (unique, 0xc000, 8) | (unique, 0x100007d6, 8) | inferred |
| 174 | 0x7047b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007de, 8) | exact |
| 175 | 0x7047b4 | (unique, 0x10000266, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7047b4 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7047b4 | (unique, 0x100007de, 8) = cast((unique, 0x1000046b, 8)) | (unique, 0x100007de, 8) | (unique, 0x1000046b, 8) | inferred |
| 178 | 0x7047b8 | *((unique, 0x100007e6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007e6, 8), (const, 0x0, 4) | exact |
| 179 | 0x7047b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 180 | 0x7047b8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 181 | 0x7047b8 | (unique, 0x10000276, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7047b8 | (unique, 0x10000473, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7047b8 | (unique, 0x100007e6, 8) = cast((unique, 0x10000473, 8)) | (unique, 0x100007e6, 8) | (unique, 0x10000473, 8) | inferred |
| 184 | 0x7047bc | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 185 | 0x7047bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x115, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x115, 4) | inferred |
| 186 | 0x7047bc | (unique, 0x1000027e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 187 | 0x7047bc | (unique, 0x10000286, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7047bc | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x8, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000286, 8), (const, 0x8, 8) | inferred |
| 189 | 0x7047bc | (unique, 0x100007f6, 8) = (unique, 0x100007ee, 8) + (const, 0x4, 8) | (unique, 0x100007f6, 8) | (unique, 0x100007ee, 8), (const, 0x4, 8) | exact |
| 190 | 0x7047bc | (unique, 0x100007ee, 8) = cast((unique, 0x1000047b, 8)) | (unique, 0x100007ee, 8) | (unique, 0x1000047b, 8) | inferred |
| 191 | 0x7047bc | (unique, 0xcb00, 8) = cast((unique, 0x100007f6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007f6, 8) | inferred |
| 192 | 0x7047c0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 193 | 0x7047c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x119, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x119, 4) | inferred |
| 194 | 0x7047c0 | (unique, 0x10000296, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 195 | 0x7047c0 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7047c0 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7047c0 | (unique, 0x10000806, 8) = (unique, 0x100007fe, 8) + (const, 0x4, 8) | (unique, 0x10000806, 8) | (unique, 0x100007fe, 8), (const, 0x4, 8) | exact |
| 198 | 0x7047c0 | (unique, 0x100007fe, 8) = cast((unique, 0x1000048b, 8)) | (unique, 0x100007fe, 8) | (unique, 0x1000048b, 8) | inferred |
| 199 | 0x7047c0 | (unique, 0xbc00, 8) = cast((unique, 0x10000806, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000806, 8) | inferred |
| 200 | 0x7047cc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x7047cc | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 202 | 0x7047d4 | (register, 0x4000, 8) = (ram, 0x31f900, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x31f900, 8), (register, 0x4010, 8) | inferred |
| 203 | 0x7047d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 204 | 0x7047dc | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 205 | 0x7047e8 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x10000696, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000696, 8), ... | inferred |
| 206 | 0x7047e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 207 | 0x7047e8 | (unique, 0x10000696, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000696, 8) | (register, 0x4000, 8) | inferred |
| 208 | 0x7047ec | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 209 | 0x7047ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 210 | 0x7047f0 | branch((ram, 0x70486c, 1)) |  | (ram, 0x70486c, 1) | inferred |
| 211 | 0x7047f4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 212 | 0x7047f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x121, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x121, 4) | inferred |
| 213 | 0x7047f8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3ff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3ff, 4) | inferred |
| 214 | 0x704800 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 215 | 0x704800 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 216 | 0x704804 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x704804 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 218 | 0x70480c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x70480c | (unique, 0x100002c6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 220 | 0x70480c | (unique, 0x1000049b, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 221 | 0x70480c | (unique, 0x10000569, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x1000049b, 8), (const, 0x0, 8) | inferred |
| 222 | 0x70480c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000569, 8), (const, 0x18, 8) | inferred |
| 223 | 0x704810 | (unique, 0x100002d6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 224 | 0x704810 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 225 | 0x704810 | (unique, 0x10000579, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 226 | 0x704810 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000579, 8), (const, 0x8, 8) | inferred |
| 227 | 0x704814 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 228 | 0x704818 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 229 | 0x70481c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 230 | 0x70481c | (unique, 0x3b500, 8) = phi((unique, 0x10000676, 8), (unique, 0x1000067e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000676, 8), (unique, 0x1000067e, 8) | inferred |
| 231 | 0x70481c | (unique, 0x10000676, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000676, 8) | (unique, 0x23700, 8) | inferred |
| 232 | 0x70481c | (unique, 0x1000067e, 8) = copy((unique, 0x1000073e, 8)) | (unique, 0x1000067e, 8) | (unique, 0x1000073e, 8) | inferred |
| 233 | 0x70481c | (unique, 0x1000073e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000073e, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x704820 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 235 | 0x704820 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14b, 4) | inferred |
| 236 | 0x704830 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0x201, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0x201, 4) | inferred |
| 237 | 0x704838 | *((unique, 0x100004bb, 8)) = (unique, 0x10000746, 8) |  | (const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x10000746, 8) | exact |
| 238 | 0x704838 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 239 | 0x704838 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0x936530, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0x936530, 8) | inferred |
| 240 | 0x704838 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x704838 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 242 | 0x704838 | (unique, 0x10000746, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x10000746, 8) | (unique, 0x10000096, 8) | inferred |
| 243 | 0x70483c | *((unique, 0x100004c3, 8)) = (unique, 0x1000074e, 8) |  | (const, 0x1b1, 4), (unique, 0x100004c3, 8), (unique, 0x1000074e, 8) | exact |
| 244 | 0x70483c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x165, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x165, 4) | inferred |
| 245 | 0x70483c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 246 | 0x70483c | (unique, 0x100002fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 247 | 0x70483c | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 248 | 0x70483c | (unique, 0x1000074e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000074e, 8) | (register, 0x40a0, 8) | inferred |
| 249 | 0x704840 | *((unique, 0x10000756, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000756, 8), (const, 0x0, 4) | exact |
| 250 | 0x704840 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x168, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x168, 4) | inferred |
| 251 | 0x704840 | (unique, 0x10000306, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 252 | 0x704840 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 253 | 0x704840 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030e, 8), (const, 0x8, 8) | inferred |
| 254 | 0x704840 | (unique, 0x10000756, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000756, 8) | (unique, 0xc000, 8) | inferred |
| 255 | 0x704844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x704844 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 257 | 0x704844 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 258 | 0x704844 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d3, 8), (const, 0x8, 8) | inferred |
| 259 | 0x704848 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 260 | 0x704848 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16d, 4) | inferred |
| 261 | 0x704848 | (unique, 0x1000032e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 262 | 0x704848 | (unique, 0x10000336, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x10, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000032e, 8), (const, 0x10, 8) | inferred |
| 263 | 0x704848 | (unique, 0x10000766, 8) = (unique, 0x1000075e, 8) + (const, 0x4, 8) | (unique, 0x10000766, 8) | (unique, 0x1000075e, 8), (const, 0x4, 8) | exact |
| 264 | 0x704848 | (unique, 0x1000075e, 8) = cast((unique, 0x10000336, 8)) | (unique, 0x1000075e, 8) | (unique, 0x10000336, 8) | inferred |
| 265 | 0x704848 | (unique, 0xc000, 8) = cast((unique, 0x10000766, 8)) | (unique, 0xc000, 8) | (unique, 0x10000766, 8) | inferred |
| 266 | 0x70484c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000076e, 8) | exact |
| 267 | 0x70484c | (unique, 0x10000346, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 268 | 0x70484c | (unique, 0x100004e3, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x10000346, 8), (const, 0x0, 8) | inferred |
| 269 | 0x70484c | (unique, 0x1000076e, 8) = cast((unique, 0x100004e3, 8)) | (unique, 0x1000076e, 8) | (unique, 0x100004e3, 8) | inferred |
| 270 | 0x704850 | *((unique, 0x10000776, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000776, 8), (const, 0x0, 4) | exact |
| 271 | 0x704850 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x172, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x172, 4) | inferred |
| 272 | 0x704850 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 273 | 0x704850 | (unique, 0x10000356, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x704850 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | inferred |
| 275 | 0x704850 | (unique, 0x10000776, 8) = cast((unique, 0x100004eb, 8)) | (unique, 0x10000776, 8) | (unique, 0x100004eb, 8) | inferred |
| 276 | 0x704854 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 277 | 0x704854 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 278 | 0x704854 | (unique, 0x1000035e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 279 | 0x704854 | (unique, 0x10000366, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 280 | 0x704854 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x8, 8)) | (unique, 0x100004f3, 8) | (unique, 0x10000366, 8), (const, 0x8, 8) | inferred |
| 281 | 0x704854 | (unique, 0x10000786, 8) = (unique, 0x1000077e, 8) + (const, 0x4, 8) | (unique, 0x10000786, 8) | (unique, 0x1000077e, 8), (const, 0x4, 8) | exact |
| 282 | 0x704854 | (unique, 0x1000077e, 8) = cast((unique, 0x100004f3, 8)) | (unique, 0x1000077e, 8) | (unique, 0x100004f3, 8) | inferred |
| 283 | 0x704854 | (unique, 0xcb00, 8) = cast((unique, 0x10000786, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000786, 8) | inferred |
| 284 | 0x704858 | if ((register, 0x105, 1)) goto (ram, 0x704880, 1) |  | (ram, 0x704880, 1), (register, 0x105, 1) | inferred |
| 285 | 0x70485c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 286 | 0x70485c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 287 | 0x70485c | (unique, 0x10000376, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 288 | 0x70485c | (unique, 0x1000037e, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 289 | 0x70485c | (unique, 0x10000503, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 290 | 0x70485c | (unique, 0x100007a6, 8) = (unique, 0x1000079e, 8) + (const, 0x4, 8) | (unique, 0x100007a6, 8) | (unique, 0x1000079e, 8), (const, 0x4, 8) | exact |
| 291 | 0x70485c | (unique, 0x1000079e, 8) = cast((unique, 0x10000503, 8)) | (unique, 0x1000079e, 8) | (unique, 0x10000503, 8) | inferred |
| 292 | 0x70485c | (unique, 0xbc00, 8) = cast((unique, 0x100007a6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007a6, 8) | inferred |
| 293 | 0x704860 | (unique, 0x10000533, 1) = int_notequal((unique, 0x10000523, 8), (const, 0x0, 8)) | (unique, 0x10000533, 1) | (unique, 0x10000523, 8), (const, 0x0, 8) | inferred |
| 294 | 0x704860 | if ((unique, 0x10000533, 1)) goto (ram, 0x70486c, 1) |  | (ram, 0x70486c, 1), (unique, 0x10000533, 1) | inferred |
| 295 | 0x704860 | (unique, 0x10000523, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x10000523, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 296 | 0x704860 | (unique, 0x1000052b, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x1000052b, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 297 | 0x704860 | (unique, 0x10000534, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000534, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 298 | 0x704860 | (unique, 0x1000053c, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000053c, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 299 | 0x704868 | (ram, 0x325aa0, 8)((unique, 0x1000080e, 8), (unique, 0x10000816, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000080e, 8), (unique, 0x10000816, 8) | inferred |
| 300 | 0x704868 | (ram, 0xcdc558, 4) = indirect((unique, 0x1000053c, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000053c, 4), (const, 0x11f, 4) | inferred |
| 301 | 0x704868 | (unique, 0x1000080e, 8) = cast((unique, 0x10000523, 8)) | (unique, 0x1000080e, 8) | (unique, 0x10000523, 8) | inferred |
| 302 | 0x704868 | (unique, 0x10000816, 8) = cast((unique, 0x1000052b, 8)) | (unique, 0x10000816, 8) | (unique, 0x1000052b, 8) | inferred |
| 303 | 0x70486c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 304 | 0x70486c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x10000534, 8), (unique, 0x10000534, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x10000534, 8), (unique, 0x10000534... | inferred |
| 305 | 0x70486c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000053c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000053c, 4) | inferred |
| 306 | 0x70486c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 307 | 0x70487c | return (unique, 0x1000081e, 8) |  | (const, 0x0, 8), (unique, 0x1000081e, 8) | inferred |
| 308 | 0x70487c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 309 | 0x70487c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 310 | 0x70487c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 311 | 0x70487c | (unique, 0x1000081e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000081e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 312 | 0x704884 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 313 | 0x704884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x181, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x181, 4) | inferred |
| 314 | 0x704884 | (unique, 0x1000038e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 315 | 0x704884 | (unique, 0x10000396, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 316 | 0x704884 | (unique, 0x10000513, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 317 | 0x704884 | (unique, 0x10000796, 8) = (unique, 0x1000078e, 8) + (const, 0x4, 8) | (unique, 0x10000796, 8) | (unique, 0x1000078e, 8), (const, 0x4, 8) | exact |
| 318 | 0x704884 | (unique, 0x1000078e, 8) = cast((unique, 0x10000513, 8)) | (unique, 0x1000078e, 8) | (unique, 0x10000513, 8) | inferred |
| 319 | 0x704884 | (unique, 0xbc00, 8) = cast((unique, 0x10000796, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000796, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x704698\n0x7046b0"]
    BB1["Block 1\n0x7046b4\n0x7046b8"]
    BB2["Block 2\n0x7047cc\n0x7047e8"]
    BB3["Block 3\n0x7046bc\n0x7046c0"]
    BB4["Block 4\n0x7046c4\n0x704730"]
    BB5["Block 5\n0x704734\n0x70473c"]
    BB6["Block 6\n0x704740\n0x70487c"]
    BB7["Block 7\n0x7047ec\n0x7047f0"]
    BB8["Block 8\n0x70475c\n0x704764"]
    BB9["Block 9\n0x7047f4\n0x70481c"]
    BB10["Block 10\n0x70481c\n0x70481c"]
    BB11["Block 11\n0x70481c\n0x704858"]
    BB12["Block 12\n0x704880\n0x704888"]
    BB13["Block 13\n0x70485c\n0x704860"]
    BB14["Block 14\n0x704768\n0x704788"]
    BB15["Block 15\n0x704788\n0x704788"]
    BB16["Block 16\n0x704788\n0x7047c4"]
    BB17["Block 17\n0x704860\n0x704860"]
    BB18["Block 18\n0x704864\n0x704868"]
    BB19["Block 19\n0x70486c\n0x70487c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB19
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x704698 | 0x7046b0 | 0 | 2 |
| 1 | 0x7046b4 | 0x7046b8 | 1 | 2 |
| 2 | 0x7047cc | 0x7047e8 | 1 | 1 |
| 3 | 0x7046bc | 0x7046c0 | 1 | 2 |
| 4 | 0x7046c4 | 0x704730 | 1 | 2 |
| 5 | 0x704734 | 0x70473c | 1 | 1 |
| 6 | 0x704740 | 0x70487c | 2 | 0 |
| 7 | 0x7047ec | 0x7047f0 | 2 | 1 |
| 8 | 0x70475c | 0x704764 | 1 | 2 |
| 9 | 0x7047f4 | 0x70481c | 1 | 2 |
| 10 | 0x70481c | 0x70481c | 1 | 1 |
| 11 | 0x70481c | 0x704858 | 2 | 2 |
| 12 | 0x704880 | 0x704888 | 1 | 1 |
| 13 | 0x70485c | 0x704860 | 1 | 1 |
| 14 | 0x704768 | 0x704788 | 1 | 2 |
| 15 | 0x704788 | 0x704788 | 1 | 1 |
| 16 | 0x704788 | 0x7047c4 | 2 | 1 |
| 17 | 0x704860 | 0x704860 | 3 | 2 |
| 18 | 0x704864 | 0x704868 | 1 | 1 |
| 19 | 0x70486c | 0x70487c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x704698\n0x7046b3"]
    BB1["Block 1\n0x7046b4\n0x7046bb"]
    BB2["Block 2\n0x7046bc\n0x7046c3"]
    BB3["Block 3\n0x7046c4\n0x704733"]
    BB4["Block 4\n0x704734\n0x70473f"]
    BB5["Block 5\n0x704740\n0x70475b"]
    BB6["Block 6\n0x70475c\n0x704767"]
    BB7["Block 7\n0x704768\n0x7047c7"]
    BB8["Block 8\n0x7047c8\n0x7047cb"]
    BB9["Block 9\n0x7047cc\n0x7047eb"]
    BB10["Block 10\n0x7047ec\n0x7047f3"]
    BB11["Block 11\n0x7047f4\n0x70485b"]
    BB12["Block 12\n0x70485c\n0x704863"]
    BB13["Block 13\n0x704864\n0x70486b"]
    BB14["Block 14\n0x70486c\n0x70487f"]
    BB15["Block 15\n0x704880\n0x70488b"]
    BB16["Block 16\n0x70488c\n0x70488f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x704698 | 0x7046b3 | 7 |
| 1 | 0x7046b4 | 0x7046bb | 2 |
| 2 | 0x7046bc | 0x7046c3 | 2 |
| 3 | 0x7046c4 | 0x704733 | 28 |
| 4 | 0x704734 | 0x70473f | 3 |
| 5 | 0x704740 | 0x70475b | 7 |
| 6 | 0x70475c | 0x704767 | 3 |
| 7 | 0x704768 | 0x7047c7 | 24 |
| 8 | 0x7047c8 | 0x7047cb | 1 |
| 9 | 0x7047cc | 0x7047eb | 8 |
| 10 | 0x7047ec | 0x7047f3 | 2 |
| 11 | 0x7047f4 | 0x70485b | 26 |
| 12 | 0x70485c | 0x704863 | 2 |
| 13 | 0x704864 | 0x70486b | 2 |
| 14 | 0x70486c | 0x70487f | 5 |
| 15 | 0x704880 | 0x70488b | 3 |
| 16 | 0x70488c | 0x70488f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 1 | 7 |
| 0 | 8 |
| 8 | 9 |
| 11 | 12 |
| 11 | 13 |
| 8 | 14 |
| 17 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexScreamInCarThenLeave * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000be, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100003d3, 8) |
| global_write | addr: (unique, 0x1000063a, 8) |
| global_write | addr: (unique, 0x1000064a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100006ce, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000403, 8) |
| global_write | addr: (unique, 0x100006f6, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000716, 8) |
| global_write | addr: (unique, 0x1000071e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000066a, 8) |
| call_arg | callee: (ram, 0x321000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000443, 8) |
| global_write | addr: (unique, 0x1000044b, 8) |
| global_write | addr: (unique, 0x100007c6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007e6, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31f900, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    CreateSubTask -->|"call"| IsPlayerOnAMission_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    GetWanderTaskByPedType_callee["GetWanderTaskByPedType"]
    CreateSubTask -->|"call"| GetWanderTaskByPedType_callee
    SetTask_callee["SetTask"]
    CreateSubTask -->|"call"| SetTask_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x704634` |
| `CreateFirstSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x704890` |
| `ControlSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x7048cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7046e4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7046f0` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x704738` | No | Yes | RegisterReference |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x70475c` | No | Yes | IsPlayerOnAMission |
| `operator_new` | `CTask` | `0x32c460` | `0x70476c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70478c` | No | Yes | CTaskComplex |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x31f900` | `0x7047d4` | No | Yes | GetWanderTaskByPedType |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x7047e8` | No | Yes | SetTask |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7047f4` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x704800` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x704820` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x704868` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880938` | — | — | INDIRECTION | No | Yes |
| `0x8f1ef0` | — | — | DATA | No | Yes |
| `0x704684` | CTaskComplexScreamInCarThenLeave::CreateNextSubTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7048c8` | CTaskComplexScreamInCarThenLeave::CreateFirstSubTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704994` | CTaskComplexScreamInCarThenLeave::ControlSubTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexScreamInCarThenLeave::CreateSubTask | CTaskComplexScreamInCarThenLeave | WRITE | Yes | Yes |

## Class Context: `CTaskComplexScreamInCarThenLeave`

```mermaid
classDiagram
    class CTaskComplexScreamInCarThenLeave {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskTimer m_timer
        CTaskComplexScreamInCarThenLeave()
        CreateTask()
        CreateTask()
        CTaskComplexScreamInCarThenLeave()
        virtual ~CTaskComplexScreamInCarThenLeave()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936598`
