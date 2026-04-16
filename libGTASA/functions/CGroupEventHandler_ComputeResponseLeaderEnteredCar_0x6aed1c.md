# Function: `ComputeResponseLeaderEnteredCar`

> **Qualified Name:** `CGroupEventHandler::ComputeResponseLeaderEnteredCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aed1c` |
| **Signature** | `CTaskAllocator * ComputeResponseLeaderEnteredCar(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 526 |
| **Body Range** | `0x6aed1c` .. `0x6af553` |

## Function Metadata

**Comment:**

PedGroup.cpp:1732
DWARF DIE: db25fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6aed1c
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponseLeaderEnteredCar(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEnterCarAsPassengerWait @ 0x31de80 | CTaskComplexEnterCarAsPassengerWait
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskComplexUseSequence @ 0x31b6b0 | CTaskComplexUseSequence
 * CALLEE: ~CTaskComplexSequence @ 0x3274d0 | CTaskComplexSequence
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CTaskComplexEnterCarAsPassengerWait @ 0x330e00 | CTaskComplexEnterCarAsPassengerWait
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: ulong | ulong
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: /DWARF/TaskCar.h/CTaskComplexEnterCarAsPassengerWait
pack()
Structure CTaskComplexEnterCarAsPassenge | /DWARF/TaskCar.h/CTaskComplexEnterCarAsPassengerWait
pack()
Structure CTaskComplexEnterCarAsPassengerWait {
   0   CTaskComplex   24   super_CTaskComplex   ""
   24   CVehicle *   8   m_pTargetVehicle   ""
   32   CPed *   8   m_pWaitForPed   ""
   40   int   4   m_iEnterCarFails   ""
   44   bool   1   m_bForceFrontSeat   ""
   48   int   4   m_iMoveState   ""
   52   bool   1   m_bPlayedSample   ""
}
Length: 56 Alignment: 8
 * TYPE: /DWARF/TaskBasic.h/CTaskComplexSequence
pack()
Structure CTaskComplexSequence {
   0   CTaskComplex  | /DWARF/TaskBasic.h/CTaskComplexSequence
pack()
Structure CTaskComplexSequence {
   0   CTaskComplex   24   super_CTaskComplex   ""
   24   int   4   m_iProgress   ""
   32   CTask *[8]   64   m_tasks   ""
   96   int   4   m_iRepeatMode   ""
   100   int   4   m_iRepeatProgress   ""
   104   bool   1   m_bCanBeEmptied   ""
   108   int   4   m_iRefCount   ""
}
Length: 112 Alignment: 8
 * TYPE: CVehicle * | CVehicle
 * TYPE: long | long
 * TYPE: CPed *[7] | CPed *[7
 * TYPE: CTaskComplexEnterCarAsPassengerWait * | CTaskComplexEnterCarAsPassengerWait
 * TYPE: CTaskComplexUseSequence * | CTaskComplexUseSequence
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CTask * | CTask
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CPedTaskPair * | CPedTaskPair
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1732
   DWARF DIE: db25fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeResponseLeaderEnteredCar
          (CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  CPedTaskPair *p;
  CPedTaskPair *p_00;
  char cVar1;
  CPed *pCVar2;
  byte bVar3;
  short sVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  CPedGroupIntelligence *this;
  CTaskComplexEnterCarAsPassengerWait *this_00;
  CTaskComplexUseSequence *this_01;
  CPedGroupIntelligence *this_02;
  CPedGroupIntelligence *this_03;
  CPedGroupIntelligence *pCVar8;
  CTaskSimpleCarDrive *pCVar9;
  CTask *pCVar10;
  long lVar11;
  ulong uVar12;
  CPed *pCVar13;
  CPed *pCVar14;
  CVehicle *pTargetVehicle;
  CPed *pCVar15;
  CPed *pCVar16;
  long lVar17;
  CPed *pCVar18;
  CPed *pCVar19;
  char cVar20;
  CPed *pCVar21;
  CPed *pCVar22;
  CPed *pCVar23;
  int iVar24;
  CPed *this_04;
  long lVar25;
  CTaskComplexEnterCarAsPassengerWait local_140;
  CTaskComplexSequence local_108;
  CPed *local_98 [7];
  
                    /* Unresolved local var: CPed *[7] orderedMembership@[DW_OP_fbreg: -136]
                       Unresolved local var: CEventLeaderEnteredCarAsDriver *
                       rEventLeaderEnteredCar@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???]
                       Unresolved local var: CPed * pLeader@[???]
                       Unresolved local var: CPed * pLastFollower@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int iNumPeds@[???]
                       Unresolved local var: int iNoOfSeats@[???]
                       Unresolved local var: int iMember@[???]
                       Unresolved local var: int iSeat@[???]
                       Unresolved local var: int iGroupTaskType@[???]
                       Unresolved local var: int iSequenceTaskID@[???]
                       Unresolved local var: int iNoOfMembers@[???] */
  this_04 = (pPedGroup->m_membership).m_pMembers[7];
  if (this_04 == (CPed *)0x0) {
    return (CTaskAllocator *)0x0;
  }
  pTargetVehicle = *(CVehicle **)&rEvent[1].m_iAccumulatedTime;
  if (pTargetVehicle == (CVehicle *)0x0) {
    return (CTaskAllocator *)0x0;
  }
  sVar4 = *(short *)&rEvent->field_0xe;
  uVar7 = (pPedGroup->m_intelligence).m_iSequenceTaskID;
  bVar3 = pTargetVehicle->m_nMaxPassengers;
  local_98[6] = (CPed *)0x0;
  local_98[3] = (CPed *)0x0;
  local_98[2] = (CPed *)0x0;
  local_98[5] = (CPed *)0x0;
  local_98[4] = (CPed *)0x0;
  local_98[1] = (CPed *)0x0;
  local_98[0] = (CPed *)0x0;
                    /* Begin: lexical_block_4
                       Unresolved local var: CPed * pFollower@[???]
                       Begin: inline CPed * GetMember(CPedGroupMembership * this, int i) */
  pCVar14 = (pPedGroup->m_membership).m_pMembers[0];
                    /* Begin: inline UInt8 GetCharCreatedBy(CPed * this) */
  if ((pCVar14 == (CPed *)0x0) || (pCVar14->CharCreatedBy != '\x02')) {
    uVar6 = 0;
    pCVar15 = (pPedGroup->m_membership).m_pMembers[1];
  }
  else {
    uVar6 = 1;
    local_98[0] = pCVar14;
    pCVar15 = (pPedGroup->m_membership).m_pMembers[1];
  }
  if ((pCVar15 != (CPed *)0x0) && (pCVar15->CharCreatedBy == '\x02')) {
    local_98[uVar6] = pCVar15;
    uVar6 = uVar6 + 1;
  }
  pCVar16 = (pPedGroup->m_membership).m_pMembers[2];
  if ((pCVar16 != (CPed *)0x0) && (pCVar16->CharCreatedBy == '\x02')) {
    local_98[(int)uVar6] = pCVar16;
    uVar6 = uVar6 + 1;
  }
  pCVar18 = (pPedGroup->m_membership).m_pMembers[3];
  if ((pCVar18 != (CPed *)0x0) && (pCVar18->CharCreatedBy == '\x02')) {
    local_98[(int)uVar6] = pCVar18;
    uVar6 = uVar6 + 1;
  }
  pCVar19 = (pPedGroup->m_membership).m_pMembers[4];
  if ((pCVar19 != (CPed *)0x0) && (pCVar19->CharCreatedBy == '\x02')) {
    local_98[(int)uVar6] = pCVar19;
    uVar6 = uVar6 + 1;
  }
  pCVar23 = (pPedGroup->m_membership).m_pMembers[5];
  if ((pCVar23 != (CPed *)0x0) && (pCVar23->CharCreatedBy == '\x02')) {
    local_98[(int)uVar6] = pCVar23;
    uVar6 = uVar6 + 1;
  }
  pCVar21 = (pPedGroup->m_membership).m_pMembers[6];
  if ((pCVar21 != (CPed *)0x0) && (pCVar21->CharCreatedBy == '\x02')) {
    local_98[(int)uVar6] = pCVar21;
    uVar6 = uVar6 + 1;
  }
                    /* Begin: lexical_block_5
                       Unresolved local var: CPed * pFollower@[???]
                       Begin: inline UInt8 GetCharCreatedBy(CPed * this) */
  if ((pCVar14 != (CPed *)0x0) && (pCVar14->CharCreatedBy != '\x02')) {
    local_98[(int)uVar6] = pCVar14;
    uVar6 = uVar6 + 1;
  }
  if ((pCVar15 != (CPed *)0x0) && (pCVar15->CharCreatedBy != '\x02')) {
    local_98[(int)uVar6] = pCVar15;
    uVar6 = uVar6 + 1;
  }
  if ((pCVar16 != (CPed *)0x0) && (pCVar16->CharCreatedBy != '\x02')) {
    local_98[(int)uVar6] = pCVar16;
    uVar6 = uVar6 + 1;
  }
  if ((pCVar18 != (CPed *)0x0) && (pCVar18->CharCreatedBy != '\x02')) {
    local_98[(int)uVar6] = pCVar18;
    uVar6 = uVar6 + 1;
  }
  if ((pCVar19 != (CPed *)0x0) && (pCVar19->CharCreatedBy != '\x02')) {
    local_98[(int)uVar6] = pCVar19;
    uVar6 = uVar6 + 1;
  }
  if ((pCVar23 != (CPed *)0x0) && (pCVar23->CharCreatedBy != '\x02')) {
    local_98[(int)uVar6] = pCVar23;
    uVar6 = uVar6 + 1;
  }
  if ((pCVar21 != (CPed *)0x0) && (pCVar21->CharCreatedBy != '\x02')) {
    local_98[(int)uVar6] = pCVar21;
  }
  p = (pPedGroup->m_intelligence).m_defaultPedTaskPairs;
  lVar17 = 0;
  iVar24 = 0;
  p_00 = (pPedGroup->m_intelligence).m_pedTaskPairs;
  pCVar14 = this_04;
LAB_006aef8c:
  lVar25 = (long)(int)lVar17;
  do {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: CPed * pFollower@[???] */
    pCVar15 = local_98[lVar25];
    if (pCVar15 != (CPed *)0x0) {
      if (iVar24 < (int)(uint)bVar3) break;
                    /* Begin: lexical_block_6_0
                       Unresolved local var: CTaskComplexLeaveAnyCar taskLeaveAnyCar@[???]
                       Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
      CTaskComplex::CTaskComplex(&local_108.super_CTaskComplex);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
      local_108.m_iProgress = 0;
      local_108._28_2_ = 1;
      local_108.super_CTaskComplex.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplex_00936b10;
      CTaskSimple::CTaskSimple((CTaskSimple *)&local_140);
      local_140.super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
      CPedGroupIntelligence::SetTask(this,pCVar15,(CTask *)&local_108,p_00,-1,false);
      CTask::~CTask((CTask *)&local_140);
      CTaskComplex::~CTaskComplex(&local_108.super_CTaskComplex);
    }
    bVar5 = 5 < lVar25;
    lVar25 = lVar25 + 1;
    if (bVar5) goto LAB_006af3f4;
  } while( true );
  lVar17 = lVar25 + 1;
                    /* Begin: inline int IsEmpty(CTaskComplexSequence * this) */
  if ((sVar4 == 0x5e9 && uVar7 < 0x40) &&
     (CTaskSequences::ms_taskSequence[(int)uVar7].m_tasks[0] != (CTask *)0x0)) {
                    /* Begin: lexical_block_6_2 - Disjoint
                       Unresolved local var: bool bForceFront@[???]
                       Unresolved local var: CTaskComplexSequence taskEventResponse@[???]
                       Begin: inline int CountMembersExcludingLeader(CPedGroupMembership * this)
                       Unresolved local var: int iCountResult@[???] */
    pCVar16 = (pPedGroup->m_membership).m_pMembers[0];
    pCVar23 = (pPedGroup->m_membership).m_pMembers[1];
    pCVar18 = (pPedGroup->m_membership).m_pMembers[2];
    pCVar21 = (pPedGroup->m_membership).m_pMembers[3];
    pCVar19 = (pPedGroup->m_membership).m_pMembers[4];
    pCVar2 = (pPedGroup->m_membership).m_pMembers[5];
    cVar20 = '\x02';
    if (pCVar16 == (CPed *)0x0) {
      cVar20 = '\x01';
    }
    cVar1 = pCVar16 != (CPed *)0x0;
    if (pCVar23 != (CPed *)0x0) {
      cVar1 = cVar20;
    }
    pCVar13 = (pPedGroup->m_membership).m_pMembers[6];
    if (pCVar18 != (CPed *)0x0) {
      cVar1 = cVar1 + '\x01';
    }
    if (pCVar21 != (CPed *)0x0) {
      cVar1 = cVar1 + '\x01';
    }
    if (pCVar19 != (CPed *)0x0) {
      cVar1 = cVar1 + '\x01';
    }
    if (pCVar2 != (CPed *)0x0) {
      cVar1 = cVar1 + '\x01';
    }
    if (pCVar13 != (CPed *)0x0) {
      cVar1 = cVar1 + '\x01';
    }
    if (((cVar1 == '\x01') && (pTargetVehicle->m_baseVehicleType != 9)) &&
       (pTargetVehicle->m_vehicleType != 2)) {
      pCVar22 = pTargetVehicle->pPassengers[0];
      bVar5 = true;
      if ((pCVar22 != (CPed *)0x0) && (pCVar22 != pCVar15)) {
                    /* Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
        if ((((pCVar16 == pCVar22) || ((pCVar23 == pCVar22 || (pCVar18 == pCVar22)))) ||
            (pCVar21 == pCVar22)) ||
           ((((pCVar19 == pCVar22 || (pCVar2 == pCVar22)) || (pCVar13 == pCVar22)) ||
            (((pPedGroup->m_membership).m_pMembers[7] == pCVar22 ||
             (((byte)(pCVar22->m_nPedFlags).field_0x3 >> 5 & 1) != 0)))))) goto LAB_006af094;
        bVar5 = true;
      }
    }
    else {
LAB_006af094:
      bVar5 = false;
    }
    CTaskComplexSequence::CTaskComplexSequence(&local_108);
    this_00 = CTask::operator_new(0x38);
    CTaskComplexEnterCarAsPassengerWait::CTaskComplexEnterCarAsPassengerWait
              (this_00,pTargetVehicle,pCVar14,bVar5,6);
    CTaskComplexSequence::AddTask(&local_108,(CTask *)this_00);
    this_01 = CTask::operator_new(0x28);
    CTaskComplexUseSequence::CTaskComplexUseSequence(this_01,uVar7);
    CTaskComplexSequence::AddTask(&local_108,(CTask *)this_01);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)&local_140);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
    local_140.super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
    CPedGroupIntelligence::SetTask(this_02,pCVar15,(CTask *)&local_108,p_00,-1,false);
    CTask::~CTask((CTask *)&local_140);
    CTaskComplexSequence::~CTaskComplexSequence(&local_108);
    goto LAB_006af3e4;
  }
                    /* Begin: lexical_block_6_3 - Disjoint
                       Unresolved local var: bool bForceFront@[???]
                       Unresolved local var: CTaskComplexEnterCarAsPassengerWait taskEnterCar@[???]
                       Begin: inline int CountMembersExcludingLeader(CPedGroupMembership * this)
                       Unresolved local var: int iCountResult@[???] */
  pCVar16 = (pPedGroup->m_membership).m_pMembers[0];
  pCVar23 = (pPedGroup->m_membership).m_pMembers[1];
  pCVar18 = (pPedGroup->m_membership).m_pMembers[2];
  pCVar21 = (pPedGroup->m_membership).m_pMembers[3];
  pCVar19 = (pPedGroup->m_membership).m_pMembers[4];
  pCVar2 = (pPedGroup->m_membership).m_pMembers[5];
  cVar20 = '\x02';
  if (pCVar16 == (CPed *)0x0) {
    cVar20 = '\x01';
  }
  cVar1 = pCVar16 != (CPed *)0x0;
  if (pCVar23 != (CPed *)0x0) {
    cVar1 = cVar20;
  }
  pCVar13 = (pPedGroup->m_membership).m_pMembers[6];
  if (pCVar18 != (CPed *)0x0) {
    cVar1 = cVar1 + '\x01';
  }
  if (pCVar21 != (CPed *)0x0) {
    cVar1 = cVar1 + '\x01';
  }
  if (pCVar19 != (CPed *)0x0) {
    cVar1 = cVar1 + '\x01';
  }
  if (pCVar2 != (CPed *)0x0) {
    cVar1 = cVar1 + '\x01';
  }
  if (pCVar13 != (CPed *)0x0) {
    cVar1 = cVar1 + '\x01';
  }
  if (((cVar1 == '\x01') && (pTargetVehicle->m_baseVehicleType != 9)) &&
     (pTargetVehicle->m_vehicleType != 2)) {
    pCVar22 = pTargetVehicle->pPassengers[0];
    bVar5 = true;
    if ((pCVar22 != (CPed *)0x0) && (pCVar22 != pCVar15)) {
                    /* Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
      if (((pCVar16 == pCVar22) ||
          (((pCVar23 == pCVar22 || (pCVar18 == pCVar22)) || (pCVar21 == pCVar22)))) ||
         (((pCVar19 == pCVar22 || (pCVar2 == pCVar22)) ||
          ((pCVar13 == pCVar22 ||
           (((pPedGroup->m_membership).m_pMembers[7] == pCVar22 ||
            (((byte)(pCVar22->m_nPedFlags).field_0x3 >> 5 & 1) != 0)))))))) goto LAB_006af19c;
      bVar5 = true;
    }
  }
  else {
LAB_006af19c:
    bVar5 = false;
  }
  CTaskComplexEnterCarAsPassengerWait::CTaskComplexEnterCarAsPassengerWait
            (&local_140,pTargetVehicle,pCVar14,bVar5,6);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
  CTaskSimple::CTaskSimple((CTaskSimple *)&local_108);
  local_108.super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
  CPedGroupIntelligence::SetTask(this_03,pCVar15,(CTask *)&local_140,p_00,-1,false);
  CTask::~CTask((CTask *)&local_108);
  uVar12 = *(ulong *)&(pCVar15->m_nPedFlags).field_0x8;
  if (((uint)uVar12 >> 0x19 & 1) == 0) {
                    /* Begin: lexical_block_6_3_5 - Disjoint
                       Unresolved local var: CTaskComplexSequence taskSequence@[???]
                       Unresolved local var: CTask * pTaskDefault@[???] */
    *(undefined8 *)&pCVar15->m_nPedFlags = *(undefined8 *)&pCVar15->m_nPedFlags;
    *(ulong *)&(pCVar15->m_nPedFlags).field_0x8 = uVar12 | 0x2000000;
    CTaskComplexSequence::CTaskComplexSequence(&local_108);
    pCVar9 = CTask::operator_new(0x78);
    CTaskSimpleCarDrive::CTaskSimpleCarDrive
              (pCVar9,pTargetVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,true);
    bVar5 = CTaskComplexSequence::AddTask(&local_108,(CTask *)pCVar9);
    pCVar8 = (CPedGroupIntelligence *)(ulong)bVar5;
                    /* Begin: inline CTask * GetTaskDefault(CPedGroupIntelligence * this, CPed *
                       pPed)
                       Unresolved local var: CTask * pTask@[???]
                       Begin: inline CTask * GetTask(CPedGroupIntelligence * this, CPed * pPed,
                       CPedTaskPair * p) */
    if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[0].m_pPed == pCVar15) {
      lVar11 = 0;
LAB_006af398:
      pCVar10 = (pPedGroup->m_intelligence).m_defaultPedTaskPairs[lVar11].m_pTask;
      pCVar8 = (CPedGroupIntelligence *)0x0;
      if (pCVar10 != (CTask *)0x0) {
        uVar6 = (*pCVar10->_vptr_CTask[2])();
        bVar5 = CTaskComplexSequence::AddTask(&local_108,(CTask *)(ulong)uVar6);
        pCVar8 = (CPedGroupIntelligence *)(ulong)bVar5;
      }
    }
    else {
      if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[1].m_pPed == pCVar15) {
        lVar11 = 1;
        goto LAB_006af398;
      }
      if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[2].m_pPed == pCVar15) {
        lVar11 = 2;
        goto LAB_006af398;
      }
      if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[3].m_pPed == pCVar15) {
        lVar11 = 3;
        goto LAB_006af398;
      }
      if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[4].m_pPed == pCVar15) {
        lVar11 = 4;
        goto LAB_006af398;
      }
      if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[5].m_pPed == pCVar15) {
        lVar11 = 5;
        goto LAB_006af398;
      }
      if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[6].m_pPed == pCVar15) {
        lVar11 = 6;
        goto LAB_006af398;
      }
      if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[7].m_pPed == pCVar15) {
        lVar11 = 7;
        goto LAB_006af398;
      }
    }
                    /* Begin: inline void SetDefaultTask(CPedGroupIntelligence * this, CPed * pPed,
                       CTask * Task) */
    CPedGroupIntelligence::SetTask(pCVar8,pCVar15,(CTask *)&local_108,p,-1,false);
    CTaskComplexSequence::~CTaskComplexSequence(&local_108);
  }
  CTaskComplexEnterCarAsPassengerWait::~CTaskComplexEnterCarAsPassengerWait(&local_140);
LAB_006af3e4:
  iVar24 = iVar24 + 1;
  pCVar14 = pCVar15;
  if (5 < (int)lVar25) goto LAB_006af3f4;
  goto LAB_006aef8c;
LAB_006af3f4:
  bVar5 = CPed::IsPlayer(this_04);
  if (bVar5) {
    return (CTaskAllocator *)0x0;
  }
  uVar12 = *(ulong *)&(this_04->m_nPedFlags).field_0x8;
  if (((uint)uVar12 >> 0x19 & 1) != 0) {
    return (CTaskAllocator *)0x0;
  }
                    /* Begin: lexical_block_7
                       Unresolved local var: CTaskComplexSequence taskSequence@[???]
                       Unresolved local var: CTask * pTaskDefault@[???] */
  *(undefined8 *)&this_04->m_nPedFlags = *(undefined8 *)&this_04->m_nPedFlags;
  *(ulong *)&(this_04->m_nPedFlags).field_0x8 = uVar12 | 0x2000000;
  CTaskComplexSequence::CTaskComplexSequence(&local_108);
  pCVar9 = CTask::operator_new(0x78);
  CTaskSimpleCarDrive::CTaskSimpleCarDrive
            (pCVar9,pTargetVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,true);
  bVar5 = CTaskComplexSequence::AddTask(&local_108,(CTask *)pCVar9);
  pCVar8 = (CPedGroupIntelligence *)(ulong)bVar5;
                    /* Begin: inline CTask * GetTaskDefault(CPedGroupIntelligence * this, CPed *
                       pPed)
                       Unresolved local var: CTask * pTask@[???]
                       Begin: inline CTask * GetTask(CPedGroupIntelligence * this, CPed * pPed,
                       CPedTaskPair * p) */
  if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[0].m_pPed == this_04) {
    lVar17 = 0;
  }
  else if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[1].m_pPed == this_04) {
    lVar17 = 1;
  }
  else if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[2].m_pPed == this_04) {
    lVar17 = 2;
  }
  else if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[3].m_pPed == this_04) {
    lVar17 = 3;
  }
  else if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[4].m_pPed == this_04) {
    lVar17 = 4;
  }
  else if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[5].m_pPed == this_04) {
    lVar17 = 5;
  }
  else if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[6].m_pPed == this_04) {
    lVar17 = 6;
  }
  else {
    if ((pPedGroup->m_intelligence).m_defaultPedTaskPairs[7].m_pPed != this_04) goto LAB_006af510;
    lVar17 = 7;
  }
  pCVar10 = (pPedGroup->m_intelligence).m_defaultPedTaskPairs[lVar17].m_pTask;
  pCVar8 = (CPedGroupIntelligence *)0x0;
  if (pCVar10 != (CTask *)0x0) {
    uVar7 = (*pCVar10->_vptr_CTask[2])();
    bVar5 = CTaskComplexSequence::AddTask(&local_108,(CTask *)(ulong)uVar7);
    pCVar8 = (CPedGroupIntelligence *)(ulong)bVar5;
  }
LAB_006af510:
                    /* Begin: inline void SetDefaultTask(CPedGroupIntelligence * this, CPed * pPed,
                       CTask * Task) */
  CPedGroupIntelligence::SetTask(pCVar8,this_04,(CTask *)&local_108,p,-1,false);
  CTaskComplexSequence::~CTaskComplexSequence(&local_108);
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aed40` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6aed40` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6aed40` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x10000437, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6aed40` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000447, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6aed44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6aed44` | **CBRANCH** | `` | `(ram, 0x6af530, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6aed48` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000108e, 8)` | Load value from memory address |
| 7 | `0x6aed48` | **PTRADD** | `(unique, 0x1000045f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6aed48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6aed48` | **CAST** | `(unique, 0x1000108e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 10 | `0x6aed4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x6aed4c` | **CBRANCH** | `` | `(ram, 0x6af530, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6aed58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001096, 8)` | Load value from memory address |
| 13 | `0x6aed58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6aed58` | **CAST** | `(unique, 0x10001096, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 15 | `0x6aed5c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x6aed5c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x1000109e, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6aed5c` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6aed5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000477, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6aed5c` | **CAST** | `(unique, 0x1000109e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 20 | `0x6aed60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x6aed60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6aed64` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x6aed68` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x6aed68` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x6aed68` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x6aed68` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x6aed6c` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x6aed6c` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x6aed70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6aed70` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6aed70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000497, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6aed78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x6aed78` | **CBRANCH** | `` | `(ram, 0x6aed9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6aed7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x6aed7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6aed80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 37 | `0x6aed84` | **CBRANCH** | `` | `(ram, 0x6aed9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6aed88` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 39 | `0x6aed8c` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 40 | `0x6aed90` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6aed90` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6aed90` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x100004b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6aed90` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004c7, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6aed9c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x6aeda0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6aeda0` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6aeda0` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x100004df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6aeda0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004ef, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6aeda4` | **INT_NOTEQUAL** | `(unique, 0x1000102f, 1)` | `(unique, 0x10001027, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x6aeda4` | **CBRANCH** | `` | `(ram, 0x6aedc0, 1), (unique, 0x1000102f, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6aeda4` | **MULTIEQUAL** | `(unique, 0x10001027, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6aeda4` | **MULTIEQUAL** | `(unique, 0x10001030, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6aeda4` | **MULTIEQUAL** | `(unique, 0x10001034, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6aeda8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x6aeda8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001027, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6aedac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 57 | `0x6aedb0` | **CBRANCH** | `` | `(ram, 0x6aedc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6aedb8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x10001030, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x6aedb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10001027, 8)` | Store value to memory address |
| 60 | `0x6aedb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10001034, 8), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6aedb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6aedb8` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6aedb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000051f, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6aedbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10001030, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x6aedc0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6aedc0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10001030, 4), (unique, 0x22f00, 4), (unique, 0x10001030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6aedc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10001034, 8), (stack, 0xffffffffffffff68, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6aedc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6aedc0` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6aedc0` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x10000537, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6aedc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000547, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6aedc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x6aedc4` | **CBRANCH** | `` | `(ram, 0x6aede0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6aedc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x6aedc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6aedcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 77 | `0x6aedd0` | **CBRANCH** | `` | `(ram, 0x6aede0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6aedd8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100010a2, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x6aedd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8)` | Store value to memory address |
| 80 | `0x6aedd8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6aedd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6aedd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6aedd8` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6aedd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000577, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6aedd8` | **CAST** | `(unique, 0x100010a2, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 86 | `0x6aeddc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 87 | `0x6aede0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x6aede0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6aede0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6aede0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6aede0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6aede0` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6aede0` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x1000058f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6aede0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000059f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6aede4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x6aede4` | **CBRANCH** | `` | `(ram, 0x6aee00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6aede8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x6aede8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6aedec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 100 | `0x6aedf0` | **CBRANCH** | `` | `(ram, 0x6aee00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6aedf8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100010a6, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x6aedf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8)` | Store value to memory address |
| 103 | `0x6aedf8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6aedf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6aedf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6aedf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6aedf8` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6aedf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005cf, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6aedf8` | **CAST** | `(unique, 0x100010a6, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 110 | `0x6aedfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 111 | `0x6aee00` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x6aee00` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6aee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6aee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6aee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6aee00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6aee00` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6aee00` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x100005e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6aee00` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005f7, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6aee04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x6aee04` | **CBRANCH** | `` | `(ram, 0x6aee20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6aee08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x6aee08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6aee0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 125 | `0x6aee10` | **CBRANCH** | `` | `(ram, 0x6aee20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6aee18` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100010aa, 4)` | Sign-extend integer to a larger bit-width |
| 127 | `0x6aee18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 8)` | Store value to memory address |
| 128 | `0x6aee18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6aee18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6aee18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6aee18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6aee18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6aee18` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6aee18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000627, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x6aee18` | **CAST** | `(unique, 0x100010aa, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 136 | `0x6aee1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 137 | `0x6aee20` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x6aee20` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x6aee20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6aee20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6aee20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6aee20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6aee20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6aee20` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6aee20` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x1000063f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6aee20` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000064f, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x6aee24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x6aee24` | **CBRANCH** | `` | `(ram, 0x6aee40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6aee28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x6aee28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6aee2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 152 | `0x6aee30` | **CBRANCH** | `` | `(ram, 0x6aee40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6aee38` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100010ae, 4)` | Sign-extend integer to a larger bit-width |
| 154 | `0x6aee38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 155 | `0x6aee38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6aee38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6aee38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6aee38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6aee38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6aee38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6aee38` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6aee38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000067f, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6aee38` | **CAST** | `(unique, 0x100010ae, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 164 | `0x6aee3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 165 | `0x6aee40` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x6aee40` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6aee40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6aee40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6aee40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6aee40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6aee40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6aee40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6aee40` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6aee40` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x10000697, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6aee40` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006a7, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x6aee44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x6aee44` | **CBRANCH** | `` | `(ram, 0x6aee60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6aee48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 179 | `0x6aee48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6aee4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 181 | `0x6aee50` | **CBRANCH** | `` | `(ram, 0x6aee60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x6aee58` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100010b2, 4)` | Sign-extend integer to a larger bit-width |
| 183 | `0x6aee58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 184 | `0x6aee58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6aee58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6aee58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6aee58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6aee58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6aee58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6aee58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6aee58` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6aee58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006d7, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6aee58` | **CAST** | `(unique, 0x100010b2, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 194 | `0x6aee5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 195 | `0x6aee60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x6aee60` | **CBRANCH** | `` | `(ram, 0x6aee7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6aee60` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6aee60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6aee60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6aee60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6aee60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6aee60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6aee60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6aee60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6aee64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x6aee64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6aee68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 208 | `0x6aee6c` | **CBRANCH** | `` | `(ram, 0x6aee7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x6aee74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100010b6, 4)` | Sign-extend integer to a larger bit-width |
| 210 | `0x6aee74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8)` | Store value to memory address |
| 211 | `0x6aee74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6aee74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6aee74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6aee74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6aee74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6aee74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6aee74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6aee74` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6aee74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000707, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x6aee74` | **CAST** | `(unique, 0x100010b6, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 221 | `0x6aee78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 222 | `0x6aee7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10001027, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 223 | `0x6aee7c` | **CBRANCH** | `` | `(ram, 0x6aee98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 224 | `0x6aee7c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6aee7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6aee7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6aee7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6aee7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6aee7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6aee7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6aee7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6aee80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 233 | `0x6aee80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001027, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6aee84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 235 | `0x6aee88` | **CBRANCH** | `` | `(ram, 0x6aee98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x6aee90` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100010ba, 4)` | Sign-extend integer to a larger bit-width |
| 237 | `0x6aee90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10001027, 8)` | Store value to memory address |
| 238 | `0x6aee90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6aee90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6aee90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6aee90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6aee90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6aee90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6aee90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6aee90` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6aee90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000737, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x6aee90` | **CAST** | `(unique, 0x100010ba, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 248 | `0x6aee94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 249 | `0x6aee98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 250 | `0x6aee98` | **CBRANCH** | `` | `(ram, 0x6aeeb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 251 | `0x6aee98` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6aee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6aee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6aee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6aee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6aee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6aee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6aee98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6aee9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x6aee9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6aeea0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 262 | `0x6aeea4` | **CBRANCH** | `` | `(ram, 0x6aeeb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x6aeeac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100010be, 4)` | Sign-extend integer to a larger bit-width |
| 264 | `0x6aeeac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8)` | Store value to memory address |
| 265 | `0x6aeeac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6aeeac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6aeeac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6aeeac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6aeeac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6aeeac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6aeeac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6aeeac` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6aeeac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000767, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x6aeeac` | **CAST** | `(unique, 0x100010be, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 275 | `0x6aeeb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 276 | `0x6aeeb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 277 | `0x6aeeb4` | **CBRANCH** | `` | `(ram, 0x6aeed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 278 | `0x6aeeb4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6aeeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6aeeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6aeeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6aeeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6aeeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6aeeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6aeeb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6aeeb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 287 | `0x6aeeb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6aeebc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 289 | `0x6aeec0` | **CBRANCH** | `` | `(ram, 0x6aeed0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x6aeec8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100010c2, 4)` | Sign-extend integer to a larger bit-width |
| 291 | `0x6aeec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8)` | Store value to memory address |
| 292 | `0x6aeec8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6aeec8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6aeec8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6aeec8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6aeec8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6aeec8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6aeec8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6aeec8` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6aeec8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000797, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x6aeec8` | **CAST** | `(unique, 0x100010c2, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 302 | `0x6aeecc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 303 | `0x6aeed0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 304 | `0x6aeed0` | **CBRANCH** | `` | `(ram, 0x6aeeec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 305 | `0x6aeed0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6aeed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6aeed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6aeed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x6aeed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x6aeed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6aeed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6aeed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6aeed4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 314 | `0x6aeed4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6aeed8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 316 | `0x6aeedc` | **CBRANCH** | `` | `(ram, 0x6aeeec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x6aeee4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100010c6, 4)` | Sign-extend integer to a larger bit-width |
| 318 | `0x6aeee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 8)` | Store value to memory address |
| 319 | `0x6aeee4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6aeee4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6aeee4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6aeee4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6aeee4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6aeee4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6aeee4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6aeee4` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6aeee4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007c7, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x6aeee4` | **CAST** | `(unique, 0x100010c6, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 329 | `0x6aeee8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 330 | `0x6aeeec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 331 | `0x6aeeec` | **CBRANCH** | `` | `(ram, 0x6aef08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 332 | `0x6aeeec` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6aeeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6aeeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6aeeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6aeeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x6aeeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6aeeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6aeeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6aeef0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 341 | `0x6aeef0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x6aeef4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 343 | `0x6aeef8` | **CBRANCH** | `` | `(ram, 0x6aef08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 344 | `0x6aef00` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100010ca, 4)` | Sign-extend integer to a larger bit-width |
| 345 | `0x6aef00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8)` | Store value to memory address |
| 346 | `0x6aef00` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6aef00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6aef00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6aef00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6aef00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6aef00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6aef00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6aef00` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6aef00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007f7, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x6aef00` | **CAST** | `(unique, 0x100010ca, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 356 | `0x6aef04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 357 | `0x6aef08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 358 | `0x6aef08` | **CBRANCH** | `` | `(ram, 0x6aef20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 359 | `0x6aef08` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6aef08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6aef08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6aef08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6aef08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6aef08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x6aef08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6aef08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x6aef0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 368 | `0x6aef0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6aef10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 370 | `0x6aef14` | **CBRANCH** | `` | `(ram, 0x6aef20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x6aef1c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100010ce, 4)` | Sign-extend integer to a larger bit-width |
| 372 | `0x6aef1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8)` | Store value to memory address |
| 373 | `0x6aef1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6aef1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6aef1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6aef1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6aef1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6aef1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6aef1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6aef1c` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6aef1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000827, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x6aef1c` | **CAST** | `(unique, 0x100010ce, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 383 | `0x6aef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x6aef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x6aef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x6aef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x6aef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x6aef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6aef20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x6aef24` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x6aef24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000083f, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6aef40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x5e9, 2)` | Integer equality comparison (==) |
| 393 | `0x6aef4c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4cd00, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 394 | `0x6aef60` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6aef60` | **PTRADD** | `(unique, 0x10001017, 8)` | `(unique, 0x10000427, 8), (register, 0x4000, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x6aef60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001017, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6aef64` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 398 | `0x6aef68` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 399 | `0x6aef6c` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6aef6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000085f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6aef7c` | **BOOL_AND** | `(unique, 0x100003da, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean AND |
| 402 | `0x6aef80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x936b10, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6aef88` | **COPY** | `(unique, 0x10001062, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 404 | `0x6aef8c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 405 | `0x6aef8c` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 406 | `0x6aef8c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x6aef8c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10001062, 8), (unique, 0x1000106a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x6aef8c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x6aef8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6aef8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x6aef8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x6aef8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x6aef8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x6aef8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x6aef8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x6aef8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x6aef8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x6aef8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x6aef8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x6aef90` | **COPY** | `(unique, 0x10001072, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 421 | `0x6aef94` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 422 | `0x6aef94` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10001072, 8), (unique, 0x1000107a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6aef94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6aef94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6aef94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6aef94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6aef94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6aef94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x6aef94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x6aef94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x6aef94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x6aef94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x6aef94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x6aef94` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6aef94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000887, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x6aef98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 437 | `0x6aef98` | **CBRANCH** | `` | `(ram, 0x6aeff0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 438 | `0x6aef9c` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 439 | `0x6aefa0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b0, 4), (unique, 0x100010d2, 4)` | Signed integer less-than (<) |
| 440 | `0x6aefa0` | **CBRANCH** | `` | `(ram, 0x6af004, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 441 | `0x6aefa0` | **CAST** | `(unique, 0x100010d2, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 442 | `0x6aefa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6aefa8` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10001170, 8)` | Direct function call |
| 444 | `0x6aefa8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6aefa8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6aefa8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6aefa8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6aefa8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6aefa8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6aefa8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6aefa8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6aefa8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6aefa8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6aefa8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6aefa8` | **PTRSUB** | `(unique, 0x10001170, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 456 | `0x6aefac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6aefb4` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 458 | `0x6aefb8` | **COPY** | `(stack, 0xffffffffffffff14, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 459 | `0x6aefbc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10001180, 8)` | Direct function call |
| 460 | `0x6aefbc` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6aefbc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6aefbc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x10001082, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6aefbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6aefbc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6aefbc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6aefbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6aefbc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6aefbc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6aefbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6aefbc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6aefbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6aefbc` | **COPY** | `(unique, 0x10001082, 8)` | `(unique, 0x10001178, 8)` | Direct copy/assignment of a value |
| 473 | `0x6aefbc` | **CAST** | `(unique, 0x10001178, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 474 | `0x6aefbc` | **CAST** | `(unique, 0x10001180, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 475 | `0x6aefc0` | **PTRSUB** | `(unique, 0x10001188, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x6aefc0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001188, 8)` | Type cast without changing bit representation |
| 477 | `0x6aefc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x6aefdc` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (un...` | Direct function call |
| 479 | `0x6aefdc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x23700, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6aefdc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6aefdc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6aefdc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6aefdc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6aefdc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6aefdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6aefdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6aefdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6aefdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6aefdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6aefdc` | **CAST** | `(unique, 0x10001190, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 491 | `0x6aefe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6aefe4` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10001198, 8)` | Direct function call |
| 493 | `0x6aefe4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6aefe4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x6aefe4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6aefe4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x6aefe4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6aefe4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6aefe4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6aefe4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6aefe4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6aefe4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6aefe4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6aefe4` | **CAST** | `(unique, 0x10001198, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 505 | `0x6aefe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6aefec` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100011a0, 8)` | Direct function call |
| 507 | `0x6aefec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6aefec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x6aefec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6aefec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6aefec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6aefec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6aefec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6aefec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6aefec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6aefec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6aefec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6aefec` | **PTRSUB** | `(unique, 0x100011a0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 519 | `0x6aeff0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 520 | `0x6aeff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x6aeff0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x6aeff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x6aeff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x6aeff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x6aeff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x6aeff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x6aeff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x6aeff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x6aeff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x6aeff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x6aeffc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x5, 8), (register, 0x40d0, 8)` | Signed integer less-than (<) |
| 532 | `0x6aeffc` | **CBRANCH** | `` | `(ram, 0x6aef94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 533 | `0x6aeffc` | **COPY** | `(unique, 0x1000107a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 534 | `0x6af008` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 535 | `0x6af010` | **CBRANCH** | `` | `(ram, 0x6af128, 1), (unique, 0x100003da, 1)` | Conditional branch based on boolean condition |
| 536 | `0x6af018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 537 | `0x6af01c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 538 | `0x6af01c` | **CBRANCH** | `` | `(ram, 0x6af128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 539 | `0x6af020` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 540 | `0x6af020` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 541 | `0x6af020` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x6af020` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x6af020` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x6af020` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(unique, 0x100008d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x6af020` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x100008ef, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x6af024` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 547 | `0x6af024` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 548 | `0x6af024` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x6af024` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x6af024` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x10000907, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6af024` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x10000917, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x6af024` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000927, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x6af024` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000937, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x6af028` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 555 | `0x6af028` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 556 | `0x6af028` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x6af028` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6af028` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x10000957, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x6af028` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x10000967, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6af028` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000977, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x6af028` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000987, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x6af030` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 563 | `0x6af038` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100003fd, 1)` | Conditional branch based on boolean condition |
| 564 | `0x6af038` | **BOOL_NEGATE** | `(unique, 0x100003fd, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 565 | `0x6af038` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4078, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x6af038` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 567 | `0x6af038` | **COPY** | `(register, 0x4078, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 568 | `0x6af03c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 569 | `0x6af040` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 570 | `0x6af040` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000108a, 1), (unique, 0x1000108b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x6af040` | **COPY** | `(unique, 0x1000108a, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 572 | `0x6af040` | **COPY** | `(unique, 0x1000108b, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 573 | `0x6af044` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 574 | `0x6af044` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x6af044` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x100009a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x6af044` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100009b7, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x6af048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 578 | `0x6af04c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 579 | `0x6af04c` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x3b200, 1), (const, 0x1, 1)` | Integer addition |
| 580 | `0x6af04c` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x3b200, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x6af050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 582 | `0x6af054` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 583 | `0x6af054` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (const, 0x1, 1)` | Integer addition |
| 584 | `0x6af054` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x6af058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 586 | `0x6af05c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 587 | `0x6af05c` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (const, 0x1, 1)` | Integer addition |
| 588 | `0x6af05c` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x6af060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 590 | `0x6af064` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 591 | `0x6af064` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (const, 0x1, 1)` | Integer addition |
| 592 | `0x6af064` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x6af068` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 594 | `0x6af06c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 595 | `0x6af06c` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (const, 0x1, 1)` | Integer addition |
| 596 | `0x6af06c` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x6af070` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x34700, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 598 | `0x6af074` | **CBRANCH** | `` | `(ram, 0x6af094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 599 | `0x6af07c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 600 | `0x6af07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6af080` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 602 | `0x6af084` | **CBRANCH** | `` | `(ram, 0x6af094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 603 | `0x6af088` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 604 | `0x6af088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x6af08c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 606 | `0x6af090` | **CBRANCH** | `` | `(ram, 0x6af314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 607 | `0x6af094` | **COPY** | `(register, 0x4080, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 608 | `0x6af098` | **MULTIEQUAL** | `(register, 0x4080, 1)` | `(register, 0x4080, 1), (register, 0x4080, 1), (register, 0x4080, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6af098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x6af0a0` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 611 | `0x6af0a0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6af0a0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6af0a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6af0a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6af0a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6af0a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6af0a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6af0a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6af0a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6af0a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6af0a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6af0a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 623 | `0x6af0a8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6af0a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6af0a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6af0a8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6af0a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6af0a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6af0a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6af0a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6af0a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6af0a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6af0a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6af0bc` | **CALL** | `` | `(ram, 0x31de80, 8), (register, 0x4000, 8), (register, 0x4058, 8), (re...` | Direct function call |
| 635 | `0x6af0bc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6af0bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6af0bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6af0bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6af0bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6af0bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6af0bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6af0bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6af0bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6af0bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6af0bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6af0c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x6af0c8` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100010d7, 8)` | Direct function call |
| 648 | `0x6af0c8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6af0c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6af0c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6af0c8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6af0c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6af0c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6af0c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6af0c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6af0c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6af0c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6af0c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6af0c8` | **CAST** | `(unique, 0x100010d7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 660 | `0x6af0d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 661 | `0x6af0d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6af0d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6af0d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6af0d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6af0d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6af0d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6af0d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6af0d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6af0d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6af0d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6af0d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6af0dc` | **CALL** | `` | `(ram, 0x31b6b0, 8), (register, 0x4000, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 673 | `0x6af0dc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6af0dc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6af0dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6af0dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6af0dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6af0dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6af0dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6af0dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x6af0dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x6af0dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6af0dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6af0e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x6af0e8` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100010df, 8)` | Direct function call |
| 686 | `0x6af0e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x6af0e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x6af0e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6af0e8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6af0e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6af0e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6af0e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6af0e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6af0e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6af0e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6af0e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6af0e8` | **CAST** | `(unique, 0x100010df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 698 | `0x6af0ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x6af0f0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100010e7, 8)` | Direct function call |
| 700 | `0x6af0f0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6af0f0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6af0f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6af0f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6af0f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6af0f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6af0f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6af0f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6af0f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6af0f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6af0f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6af0f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6af0f0` | **CAST** | `(unique, 0x100010e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 713 | `0x6af0f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x6af10c` | **PTRSUB** | `(unique, 0x100010ef, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x6af10c` | **CAST** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x100010ef, 8)` | Type cast without changing bit representation |
| 716 | `0x6af110` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (un...` | Direct function call |
| 717 | `0x6af110` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6af110` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6af110` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6af110` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6af110` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x6af110` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6af110` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6af110` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6af110` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6af110` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6af110` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6af110` | **CAST** | `(unique, 0x100010f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 729 | `0x6af114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x6af118` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100010ff, 8)` | Direct function call |
| 731 | `0x6af118` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6af118` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6af118` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6af118` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6af118` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6af118` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6af118` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6af118` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6af118` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x6af118` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x6af118` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x6af118` | **CAST** | `(unique, 0x100010ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 743 | `0x6af11c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x6af120` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 745 | `0x6af120` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x6af120` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6af120` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6af120` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x6af120` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x6af120` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6af120` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6af120` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6af120` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6af120` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6af120` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6af124` | **BRANCH** | `` | `(ram, 0x6af3e4, 1)` | Unconditional jump to target address |
| 757 | `0x6af128` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 758 | `0x6af128` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 759 | `0x6af128` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x6af128` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x6af128` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a17, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x6af128` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0x10000a27, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x6af128` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000a3f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x6af12c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 765 | `0x6af12c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 766 | `0x6af12c` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x6af12c` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x6af12c` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(unique, 0x10000a57, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x6af12c` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0x10000a67, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x6af12c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000a77, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x6af12c` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000a87, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x6af130` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 773 | `0x6af130` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 774 | `0x6af130` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x6af130` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x6af130` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(unique, 0x10000aa7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x6af130` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x10000ab7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x6af130` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000ac7, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 779 | `0x6af130` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000ad7, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 780 | `0x6af138` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 781 | `0x6af140` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000405, 1)` | Conditional branch based on boolean condition |
| 782 | `0x6af140` | **BOOL_NEGATE** | `(unique, 0x10000405, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 783 | `0x6af140` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4078, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x6af140` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 785 | `0x6af140` | **COPY** | `(register, 0x4078, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 786 | `0x6af144` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 787 | `0x6af148` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 788 | `0x6af148` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000108c, 1), (unique, 0x1000108d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x6af148` | **COPY** | `(unique, 0x1000108c, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 790 | `0x6af148` | **COPY** | `(unique, 0x1000108d, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 791 | `0x6af14c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 792 | `0x6af14c` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x6af14c` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(unique, 0x10000af7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x6af14c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b07, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 795 | `0x6af150` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 796 | `0x6af154` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 797 | `0x6af154` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x3b200, 1), (const, 0x1, 1)` | Integer addition |
| 798 | `0x6af154` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x3b200, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x6af158` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 800 | `0x6af15c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 801 | `0x6af15c` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (const, 0x1, 1)` | Integer addition |
| 802 | `0x6af15c` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x6af160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 804 | `0x6af164` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 805 | `0x6af164` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (const, 0x1, 1)` | Integer addition |
| 806 | `0x6af164` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x6af168` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 808 | `0x6af16c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 809 | `0x6af16c` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (const, 0x1, 1)` | Integer addition |
| 810 | `0x6af16c` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x6af170` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 812 | `0x6af174` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 813 | `0x6af174` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (const, 0x1, 1)` | Integer addition |
| 814 | `0x6af174` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x34700, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x6af178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x34700, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 816 | `0x6af17c` | **CBRANCH** | `` | `(ram, 0x6af19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 817 | `0x6af184` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 818 | `0x6af184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x6af188` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 820 | `0x6af18c` | **CBRANCH** | `` | `(ram, 0x6af19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 821 | `0x6af190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 822 | `0x6af190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x6af194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 824 | `0x6af198` | **CBRANCH** | `` | `(ram, 0x6af29c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 825 | `0x6af19c` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 826 | `0x6af1a0` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x6af1a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x6af1ac` | **CALL** | `` | `(ram, 0x31de80, 8), (unique, 0x23700, 8), (register, 0x4058, 8), (reg...` | Direct function call |
| 829 | `0x6af1ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6af1ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6af1ac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6af1ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x6af1ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x6af1ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x6af1ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6af1ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x6af1ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x6af1ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x6af1ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6af1b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x6af1b4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10001108, 8)` | Direct function call |
| 842 | `0x6af1b4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6af1b4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6af1b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6af1b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6af1b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6af1b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6af1b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6af1b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6af1b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6af1b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x6af1b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6af1b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6af1b4` | **CAST** | `(unique, 0x10001108, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 855 | `0x6af1b8` | **PTRSUB** | `(unique, 0x10001110, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x6af1b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001110, 8)` | Type cast without changing bit representation |
| 857 | `0x6af1bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x6af1d4` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (un...` | Direct function call |
| 859 | `0x6af1d4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6af1d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x23700, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x6af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x6af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x6af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x6af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x6af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x6af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6af1d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x6af1d4` | **CAST** | `(unique, 0x10001118, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 871 | `0x6af1d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x6af1dc` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10001120, 8)` | Direct function call |
| 873 | `0x6af1dc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6af1dc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x6af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x6af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x6af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x6af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6af1dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6af1dc` | **CAST** | `(unique, 0x10001120, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 885 | `0x6af1e0` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(register, 0x40c8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x6af1e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b4f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x6af1e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001128, 8)` | Load value from memory address |
| 888 | `0x6af1e4` | **CAST** | `(unique, 0x10001128, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 889 | `0x6af1e8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| 890 | `0x6af1e8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 891 | `0x6af1e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 892 | `0x6af1e8` | **CBRANCH** | `` | `(ram, 0x6af3dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 893 | `0x6af1e8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 894 | `0x6af1ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x6af1f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001130, 8)` | Load value from memory address |
| 896 | `0x6af1f0` | **CAST** | `(unique, 0x10001130, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 897 | `0x6af1f4` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2000000, 8)` | Bitwise OR |
| 898 | `0x6af1f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x6af1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001138, 8), (register, 0x4050, 8)` | Store value to memory address |
| 900 | `0x6af1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001140, 8), (register, 0x4040, 8)` | Store value to memory address |
| 901 | `0x6af1fc` | **PTRSUB** | `(unique, 0x10000b77, 8)` | `(register, 0x40c8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x6af1fc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000b77, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x6af1fc` | **CAST** | `(unique, 0x10001138, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 904 | `0x6af1fc` | **CAST** | `(unique, 0x10001140, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 905 | `0x6af200` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 906 | `0x6af200` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x6af200` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x6af200` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6af200` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x6af200` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x6af200` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x6af200` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x6af200` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x6af200` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x6af200` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6af200` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6af208` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 918 | `0x6af208` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x6af208` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x6af208` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x6af208` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6af208` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6af208` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x6af208` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6af208` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6af208` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x6af208` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6af208` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x6af21c` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4058, 8), (co...` | Direct function call |
| 930 | `0x6af21c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x6af21c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x6af21c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x6af21c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x6af21c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x6af21c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x6af21c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x6af21c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x6af21c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x6af21c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x6af21c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x6af224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x6af228` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x10001148, 8)` | Direct function call |
| 943 | `0x6af228` | **INT_ZEXT** | `(unique, 0x10001150, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 944 | `0x6af228` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x6af228` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x6af228` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x6af228` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x6af228` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x6af228` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x6af228` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x6af228` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x6af228` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x6af228` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x6af228` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x6af228` | **CAST** | `(unique, 0x10001148, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 956 | `0x6af228` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001150, 8)` | Type cast without changing bit representation |
| 957 | `0x6af22c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ba7, 8)` | Load value from memory address |
| 958 | `0x6af22c` | **PTRSUB** | `(unique, 0x10000b97, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x6af22c` | **PTRSUB** | `(unique, 0x10000ba7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x6af22c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b97, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x6af230` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 962 | `0x6af234` | **CBRANCH** | `` | `(ram, 0x6af294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 963 | `0x6af238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bc7, 8)` | Load value from memory address |
| 964 | `0x6af238` | **PTRSUB** | `(unique, 0x10000bb7, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x6af238` | **PTRSUB** | `(unique, 0x10000bc7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x6af238` | **PTRSUB** | `(unique, 0x10000bcf, 8)` | `(unique, 0x10000bb7, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x6af238` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000bcf, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 968 | `0x6af23c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 969 | `0x6af240` | **CBRANCH** | `` | `(ram, 0x6af304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 970 | `0x6af244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bf7, 8)` | Load value from memory address |
| 971 | `0x6af244` | **PTRSUB** | `(unique, 0x10000be7, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x6af244` | **PTRSUB** | `(unique, 0x10000bf7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x6af244` | **PTRSUB** | `(unique, 0x10000bff, 8)` | `(unique, 0x10000be7, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x6af244` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000bff, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 975 | `0x6af248` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 976 | `0x6af24c` | **CBRANCH** | `` | `(ram, 0x6af30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 977 | `0x6af250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c27, 8)` | Load value from memory address |
| 978 | `0x6af250` | **PTRSUB** | `(unique, 0x10000c17, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x6af250` | **PTRSUB** | `(unique, 0x10000c27, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x6af250` | **PTRSUB** | `(unique, 0x10000c2f, 8)` | `(unique, 0x10000c17, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x6af250` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000c2f, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 982 | `0x6af254` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 983 | `0x6af258` | **CBRANCH** | `` | `(ram, 0x6af37c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 984 | `0x6af25c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c57, 8)` | Load value from memory address |
| 985 | `0x6af25c` | **PTRSUB** | `(unique, 0x10000c47, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x6af25c` | **PTRSUB** | `(unique, 0x10000c57, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x6af25c` | **PTRSUB** | `(unique, 0x10000c5f, 8)` | `(unique, 0x10000c47, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x6af25c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000c5f, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 989 | `0x6af260` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 990 | `0x6af264` | **CBRANCH** | `` | `(ram, 0x6af384, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 991 | `0x6af268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c87, 8)` | Load value from memory address |
| 992 | `0x6af268` | **PTRSUB** | `(unique, 0x10000c77, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x6af268` | **PTRSUB** | `(unique, 0x10000c87, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x6af268` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(unique, 0x10000c77, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x6af268` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000c8f, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 996 | `0x6af26c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 997 | `0x6af270` | **CBRANCH** | `` | `(ram, 0x6af38c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 998 | `0x6af274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cb7, 8)` | Load value from memory address |
| 999 | `0x6af274` | **PTRSUB** | `(unique, 0x10000ca7, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x6af274` | **PTRSUB** | `(unique, 0x10000cb7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x6af274` | **PTRSUB** | `(unique, 0x10000cbf, 8)` | `(unique, 0x10000ca7, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x6af274` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000cbf, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1003 | `0x6af278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 1004 | `0x6af27c` | **CBRANCH** | `` | `(ram, 0x6af394, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x6af280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ce7, 8)` | Load value from memory address |
| 1006 | `0x6af280` | **PTRSUB** | `(unique, 0x10000cd7, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x6af280` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x6af280` | **PTRSUB** | `(unique, 0x10000cef, 8)` | `(unique, 0x10000cd7, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x6af280` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000cef, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1010 | `0x6af284` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 1011 | `0x6af288` | **CBRANCH** | `` | `(ram, 0x6af3bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1012 | `0x6af28c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 1013 | `0x6af290` | **BRANCH** | `` | `(ram, 0x6af398, 1)` | Unconditional jump to target address |
| 1014 | `0x6af294` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1015 | `0x6af298` | **BRANCH** | `` | `(ram, 0x6af398, 1)` | Unconditional jump to target address |
| 1016 | `0x6af29c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1017 | `0x6af29c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x6af2a0` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1019 | `0x6af2a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1020 | `0x6af2a4` | **CBRANCH** | `` | `(ram, 0x6af1a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1021 | `0x6af2a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 1022 | `0x6af2ac` | **CBRANCH** | `` | `(ram, 0x6af1a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1023 | `0x6af2b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1024 | `0x6af2b4` | **CBRANCH** | `` | `(ram, 0x6af19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1025 | `0x6af2b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1026 | `0x6af2bc` | **CBRANCH** | `` | `(ram, 0x6af19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1027 | `0x6af2c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1028 | `0x6af2c4` | **CBRANCH** | `` | `(ram, 0x6af19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1029 | `0x6af2c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1030 | `0x6af2cc` | **CBRANCH** | `` | `(ram, 0x6af19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x6af2d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1032 | `0x6af2d4` | **CBRANCH** | `` | `(ram, 0x6af19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x6af2d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1034 | `0x6af2dc` | **CBRANCH** | `` | `(ram, 0x6af19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1035 | `0x6af2e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1036 | `0x6af2e4` | **CBRANCH** | `` | `(ram, 0x6af19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1037 | `0x6af2e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1038 | `0x6af2e8` | **PTRSUB** | `(unique, 0x10000d0f, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x6af2e8` | **PTRSUB** | `(unique, 0x10000d1f, 8)` | `(unique, 0x10000d0f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x6af2e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d1f, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1041 | `0x6af2ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1042 | `0x6af2f0` | **CBRANCH** | `` | `(ram, 0x6af19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x6af2f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1044 | `0x6af2f4` | **PTRSUB** | `(unique, 0x10000d37, 8)` | `(register, 0x4078, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x6af2f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d37, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x6af2f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003dc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1047 | `0x6af2f8` | **CBRANCH** | `` | `(ram, 0x6af19c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1048 | `0x6af2f8` | **INT_RIGHT** | `(unique, 0x100003db, 1)` | `(unique, 0x10001107, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1049 | `0x6af2f8` | **INT_AND** | `(unique, 0x100003dc, 1)` | `(unique, 0x100003db, 1), (const, 0x1, 1)` | Bitwise AND |
| 1050 | `0x6af2f8` | **CAST** | `(unique, 0x10001107, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1051 | `0x6af2fc` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1052 | `0x6af300` | **BRANCH** | `` | `(ram, 0x6af1a0, 1)` | Unconditional jump to target address |
| 1053 | `0x6af304` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1054 | `0x6af308` | **BRANCH** | `` | `(ram, 0x6af398, 1)` | Unconditional jump to target address |
| 1055 | `0x6af30c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 1056 | `0x6af310` | **BRANCH** | `` | `(ram, 0x6af398, 1)` | Unconditional jump to target address |
| 1057 | `0x6af314` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1058 | `0x6af314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x6af318` | **COPY** | `(register, 0x4080, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1060 | `0x6af31c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1061 | `0x6af31c` | **CBRANCH** | `` | `(ram, 0x6af098, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x6af320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 1063 | `0x6af324` | **CBRANCH** | `` | `(ram, 0x6af098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1064 | `0x6af328` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1065 | `0x6af32c` | **CBRANCH** | `` | `(ram, 0x6af094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1066 | `0x6af330` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1067 | `0x6af334` | **CBRANCH** | `` | `(ram, 0x6af094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x6af338` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1069 | `0x6af33c` | **CBRANCH** | `` | `(ram, 0x6af094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1070 | `0x6af340` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1071 | `0x6af344` | **CBRANCH** | `` | `(ram, 0x6af094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1072 | `0x6af348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1073 | `0x6af34c` | **CBRANCH** | `` | `(ram, 0x6af094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1074 | `0x6af350` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1075 | `0x6af354` | **CBRANCH** | `` | `(ram, 0x6af094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1076 | `0x6af358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1077 | `0x6af35c` | **CBRANCH** | `` | `(ram, 0x6af094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1078 | `0x6af360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1079 | `0x6af360` | **PTRSUB** | `(unique, 0x10000d57, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x6af360` | **PTRSUB** | `(unique, 0x10000d67, 8)` | `(unique, 0x10000d57, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x6af360` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d67, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1082 | `0x6af364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1083 | `0x6af368` | **CBRANCH** | `` | `(ram, 0x6af094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1084 | `0x6af36c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1085 | `0x6af36c` | **PTRSUB** | `(unique, 0x10000d7f, 8)` | `(register, 0x4078, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x6af36c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d7f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x6af370` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003de, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1088 | `0x6af370` | **CBRANCH** | `` | `(ram, 0x6af094, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1089 | `0x6af370` | **INT_RIGHT** | `(unique, 0x100003dd, 1)` | `(unique, 0x100010d6, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1090 | `0x6af370` | **INT_AND** | `(unique, 0x100003de, 1)` | `(unique, 0x100003dd, 1), (const, 0x1, 1)` | Bitwise AND |
| 1091 | `0x6af370` | **CAST** | `(unique, 0x100010d6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1092 | `0x6af374` | **COPY** | `(register, 0x4080, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1093 | `0x6af378` | **BRANCH** | `` | `(ram, 0x6af098, 1)` | Unconditional jump to target address |
| 1094 | `0x6af37c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 1095 | `0x6af380` | **BRANCH** | `` | `(ram, 0x6af398, 1)` | Unconditional jump to target address |
| 1096 | `0x6af384` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 1097 | `0x6af388` | **BRANCH** | `` | `(ram, 0x6af398, 1)` | Unconditional jump to target address |
| 1098 | `0x6af38c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 1099 | `0x6af390` | **BRANCH** | `` | `(ram, 0x6af398, 1)` | Unconditional jump to target address |
| 1100 | `0x6af394` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 1101 | `0x6af398` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x6af39c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1103 | `0x6af39c` | **PTRSUB** | `(unique, 0x10000da7, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x6af39c` | **PTRSUB** | `(unique, 0x10000dbf, 8)` | `(unique, 0x10000da7, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x6af39c` | **PTRADD** | `(unique, 0x10000dcf, 8)` | `(unique, 0x10000dbf, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1106 | `0x6af39c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dcf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x6af3a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1108 | `0x6af3a0` | **CBRANCH** | `` | `(ram, 0x6af3bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1109 | `0x6af3a0` | **COPY** | `(unique, 0x10000417, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1110 | `0x6af3a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000103c, 8)` | Load value from memory address |
| 1111 | `0x6af3a4` | **PTRSUB** | `(unique, 0x1000103c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x6af3a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1113 | `0x6af3a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1114 | `0x6af3ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1115 | `0x6af3ac` | **INT_ZEXT** | `(unique, 0x10001158, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1116 | `0x6af3ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x6af3ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x6af3ac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x6af3ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x6af3ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x6af3ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x6af3ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x6af3ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x6af3ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x6af3ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x6af3ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x6af3ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001158, 8)` | Type cast without changing bit representation |
| 1128 | `0x6af3b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x6af3b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 1130 | `0x6af3b8` | **INT_ZEXT** | `(unique, 0x10001160, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1131 | `0x6af3b8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x6af3b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x6af3b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x6af3b8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x6af3b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x6af3b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x6af3b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x6af3b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x6af3b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x6af3b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x6af3b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x6af3b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001160, 8)` | Type cast without changing bit representation |
| 1143 | `0x6af3bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000417, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x6af3bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x6af3bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x6af3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x6af3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x6af3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x6af3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x6af3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x6af3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x6af3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x6af3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x6af3bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x6af3c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x6af3d0` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (un...` | Direct function call |
| 1157 | `0x6af3d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x6af3d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x6af3d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x6af3d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x6af3d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x6af3d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x6af3d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x6af3d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x6af3d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x6af3d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x6af3d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x6af3d0` | **CAST** | `(unique, 0x10001168, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1169 | `0x6af3d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x6af3d8` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1171 | `0x6af3d8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x6af3d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x6af3d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x6af3d8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x6af3d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x6af3d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x6af3d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x6af3d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x6af3d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x6af3d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x6af3d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x6af3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x6af3dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x6af3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x6af3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x6af3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x6af3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x6af3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x6af3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x6af3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x6af3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x6af3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x6af3dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x6af3e0` | **CALL** | `` | `(ram, 0x330e00, 8), (unique, 0x23700, 8)` | Direct function call |
| 1195 | `0x6af3e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x6af3e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x6af3e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x6af3e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x6af3e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x6af3e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x6af3e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x6af3e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x6af3e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x6af3e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x6af3e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x6af3e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x6af3e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x6af3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x6af3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x6af3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x6af3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x6af3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x6af3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x6af3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x6af3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x6af3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x6af3e8` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1218 | `0x6af3ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 1219 | `0x6af3f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x5, 4), (register, 0x40d0, 4)` | Signed integer less-than (<) |
| 1220 | `0x6af3f0` | **CBRANCH** | `` | `(ram, 0x6aef8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1221 | `0x6af3f0` | **COPY** | `(unique, 0x1000106a, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1222 | `0x6af3f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x6af3f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x6af3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x6af3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x6af3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x6af3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x6af3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x6af3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x6af3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x6af3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x6af3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x6af3fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40c8, 8)` | Direct function call |
| 1234 | `0x6af3fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x6af3fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x6af3fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x6af3fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x6af3fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x6af3fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x6af3fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x6af3fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x6af3fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x6af3fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x6af3fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x6af400` | **CBRANCH** | `` | `(ram, 0x6af530, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1246 | `0x6af404` | **PTRSUB** | `(unique, 0x10000dff, 8)` | `(register, 0x40c8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x6af404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000dff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x6af408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100011a8, 8)` | Load value from memory address |
| 1249 | `0x6af408` | **CAST** | `(unique, 0x100011a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1250 | `0x6af40c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| 1251 | `0x6af40c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1252 | `0x6af40c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1253 | `0x6af40c` | **CBRANCH** | `` | `(ram, 0x6af530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1254 | `0x6af40c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1255 | `0x6af410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x6af414` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100011b0, 8)` | Load value from memory address |
| 1257 | `0x6af414` | **CAST** | `(unique, 0x100011b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1258 | `0x6af418` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2000000, 8)` | Bitwise OR |
| 1259 | `0x6af41c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x6af420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011b8, 8), (register, 0x4050, 8)` | Store value to memory address |
| 1261 | `0x6af420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011c0, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1262 | `0x6af420` | **PTRSUB** | `(unique, 0x10000e27, 8)` | `(register, 0x40c8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x6af420` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000e27, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x6af420` | **CAST** | `(unique, 0x100011b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1265 | `0x6af420` | **CAST** | `(unique, 0x100011c0, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 1266 | `0x6af424` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 1267 | `0x6af424` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x6af424` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x6af424` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x6af424` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x6af424` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x6af424` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x6af424` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x6af424` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x6af424` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x6af424` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x6af424` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x6af42c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 1279 | `0x6af42c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x6af42c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x6af42c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x6af42c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x6af42c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x6af42c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x6af42c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x6af42c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x6af42c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x6af42c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x6af42c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x6af440` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4058, 8), (co...` | Direct function call |
| 1291 | `0x6af440` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x6af440` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x6af440` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x6af440` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x6af440` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x6af440` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x6af440` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x6af440` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x6af440` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x6af440` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x6af440` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x6af444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x6af44c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100011c8, 8)` | Direct function call |
| 1304 | `0x6af44c` | **INT_ZEXT** | `(unique, 0x100011d0, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1305 | `0x6af44c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x6af44c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x6af44c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x6af44c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x6af44c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x6af44c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x6af44c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x6af44c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x6af44c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x6af44c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x6af44c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x6af44c` | **CAST** | `(unique, 0x100011c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1317 | `0x6af44c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100011d0, 8)` | Type cast without changing bit representation |
| 1318 | `0x6af450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e57, 8)` | Load value from memory address |
| 1319 | `0x6af450` | **PTRSUB** | `(unique, 0x10000e47, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x6af450` | **PTRSUB** | `(unique, 0x10000e57, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x6af450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e47, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x6af454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 1323 | `0x6af458` | **CBRANCH** | `` | `(ram, 0x6af4b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1324 | `0x6af45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e77, 8)` | Load value from memory address |
| 1325 | `0x6af45c` | **PTRSUB** | `(unique, 0x10000e67, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x6af45c` | **PTRSUB** | `(unique, 0x10000e77, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1327 | `0x6af45c` | **PTRSUB** | `(unique, 0x10000e7f, 8)` | `(unique, 0x10000e67, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x6af45c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e7f, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1329 | `0x6af460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 1330 | `0x6af464` | **CBRANCH** | `` | `(ram, 0x6af4c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1331 | `0x6af468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ea7, 8)` | Load value from memory address |
| 1332 | `0x6af468` | **PTRSUB** | `(unique, 0x10000e97, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x6af468` | **PTRSUB** | `(unique, 0x10000ea7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x6af468` | **PTRSUB** | `(unique, 0x10000eaf, 8)` | `(unique, 0x10000e97, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x6af468` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000eaf, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1336 | `0x6af46c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 1337 | `0x6af470` | **CBRANCH** | `` | `(ram, 0x6af4c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1338 | `0x6af474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ed7, 8)` | Load value from memory address |
| 1339 | `0x6af474` | **PTRSUB** | `(unique, 0x10000ec7, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x6af474` | **PTRSUB** | `(unique, 0x10000ed7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x6af474` | **PTRSUB** | `(unique, 0x10000edf, 8)` | `(unique, 0x10000ec7, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x6af474` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000edf, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1343 | `0x6af478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 1344 | `0x6af47c` | **CBRANCH** | `` | `(ram, 0x6af4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1345 | `0x6af480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f07, 8)` | Load value from memory address |
| 1346 | `0x6af480` | **PTRSUB** | `(unique, 0x10000ef7, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x6af480` | **PTRSUB** | `(unique, 0x10000f07, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x6af480` | **PTRSUB** | `(unique, 0x10000f0f, 8)` | `(unique, 0x10000ef7, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x6af480` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f0f, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1350 | `0x6af484` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 1351 | `0x6af488` | **CBRANCH** | `` | `(ram, 0x6af4d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1352 | `0x6af48c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f37, 8)` | Load value from memory address |
| 1353 | `0x6af48c` | **PTRSUB** | `(unique, 0x10000f27, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x6af48c` | **PTRSUB** | `(unique, 0x10000f37, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x6af48c` | **PTRSUB** | `(unique, 0x10000f3f, 8)` | `(unique, 0x10000f27, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x6af48c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f3f, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1357 | `0x6af490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 1358 | `0x6af494` | **CBRANCH** | `` | `(ram, 0x6af4e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1359 | `0x6af498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f67, 8)` | Load value from memory address |
| 1360 | `0x6af498` | **PTRSUB** | `(unique, 0x10000f57, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x6af498` | **PTRSUB** | `(unique, 0x10000f67, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x6af498` | **PTRSUB** | `(unique, 0x10000f6f, 8)` | `(unique, 0x10000f57, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x6af498` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f6f, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1364 | `0x6af49c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer equality comparison (==) |
| 1365 | `0x6af4a0` | **CBRANCH** | `` | `(ram, 0x6af4e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1366 | `0x6af4a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f97, 8)` | Load value from memory address |
| 1367 | `0x6af4a4` | **PTRSUB** | `(unique, 0x10000f87, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x6af4a4` | **PTRSUB** | `(unique, 0x10000f97, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x6af4a4` | **PTRSUB** | `(unique, 0x10000f9f, 8)` | `(unique, 0x10000f87, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x6af4a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f9f, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1371 | `0x6af4a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 1372 | `0x6af4ac` | **CBRANCH** | `` | `(ram, 0x6af510, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1373 | `0x6af4b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 1374 | `0x6af4b4` | **BRANCH** | `` | `(ram, 0x6af4ec, 1)` | Unconditional jump to target address |
| 1375 | `0x6af4b8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1376 | `0x6af4bc` | **BRANCH** | `` | `(ram, 0x6af4ec, 1)` | Unconditional jump to target address |
| 1377 | `0x6af4c0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1378 | `0x6af4c4` | **BRANCH** | `` | `(ram, 0x6af4ec, 1)` | Unconditional jump to target address |
| 1379 | `0x6af4c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 1380 | `0x6af4cc` | **BRANCH** | `` | `(ram, 0x6af4ec, 1)` | Unconditional jump to target address |
| 1381 | `0x6af4d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 1382 | `0x6af4d4` | **BRANCH** | `` | `(ram, 0x6af4ec, 1)` | Unconditional jump to target address |
| 1383 | `0x6af4d8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 1384 | `0x6af4dc` | **BRANCH** | `` | `(ram, 0x6af4ec, 1)` | Unconditional jump to target address |
| 1385 | `0x6af4e0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 1386 | `0x6af4e4` | **BRANCH** | `` | `(ram, 0x6af4ec, 1)` | Unconditional jump to target address |
| 1387 | `0x6af4e8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 1388 | `0x6af4ec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x6af4f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1390 | `0x6af4f0` | **PTRSUB** | `(unique, 0x10000fc7, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x6af4f0` | **PTRSUB** | `(unique, 0x10000fdf, 8)` | `(unique, 0x10000fc7, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x6af4f0` | **PTRADD** | `(unique, 0x10000fef, 8)` | `(unique, 0x10000fdf, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1393 | `0x6af4f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x6af4f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1395 | `0x6af4f4` | **CBRANCH** | `` | `(ram, 0x6af510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1396 | `0x6af4f4` | **COPY** | `(unique, 0x1000041f, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1397 | `0x6af4f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001044, 8)` | Load value from memory address |
| 1398 | `0x6af4f8` | **PTRSUB** | `(unique, 0x10001044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x6af4fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1400 | `0x6af4fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1401 | `0x6af500` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1402 | `0x6af500` | **INT_ZEXT** | `(unique, 0x100011d8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1403 | `0x6af500` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x6af500` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x6af500` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x6af500` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x6af500` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x6af500` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x6af500` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x6af500` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x6af500` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x6af500` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x6af500` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x6af500` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100011d8, 8)` | Type cast without changing bit representation |
| 1415 | `0x6af508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x6af50c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 1417 | `0x6af50c` | **INT_ZEXT** | `(unique, 0x100011e0, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1418 | `0x6af50c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x6af50c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x6af50c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x6af50c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x6af50c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x6af50c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x6af50c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x6af50c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x6af50c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x6af50c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x6af50c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x6af50c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100011e0, 8)` | Type cast without changing bit representation |
| 1430 | `0x6af510` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x1000041f, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x6af510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x6af510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x6af510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x6af510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x6af510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x6af510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x6af510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x6af510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x6af510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x6af510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x6af510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x6af514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x6af524` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (un...` | Direct function call |
| 1444 | `0x6af524` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x6af524` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x6af524` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x6af524` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x6af524` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x6af524` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x6af524` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x6af524` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x6af524` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x6af524` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x6af524` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x6af524` | **CAST** | `(unique, 0x100011e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1456 | `0x6af528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x6af52c` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1458 | `0x6af52c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x6af52c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x6af52c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x6af52c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x6af52c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x6af52c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x6af52c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x6af52c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x6af52c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x6af52c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x6af52c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x6af548` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1470 | `0x6af548` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1471 | `0x6af548` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1472 | `0x6af548` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1473 | `0x6af548` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1474 | `0x6af550` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1475 | `0x6af550` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1476 | `0x6af550` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1477 | `0x6af550` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1478 | `0x6af550` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_AND | Boolean AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedGroup | (register, 0x4008, 8) | ? | — | 7214 | 7584 | 370 |
| uVar12 | (register, 0x4040, 8) | ? | — | 1646 | 3555 | 1909 |
| uVar12 | (register, 0x4040, 8) | ? | — | 696 | 3552 | 2856 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 1038 | 1373 | 335 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 1453 | 1960 | 507 |
| rEvent | (register, 0x4000, 8) | ? | — | 7219 | 7221 | 2 |
| local_140 | (unique, 0x23700, 8) | ? | — | 5439 | 7667 | 2228 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5470 | 5470 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5470 | 5473 | 3 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5413 | 5473 | 60 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5437 | 5438 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5438 | 5438 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5439 | 5440 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5440 | 5441 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5441 | 5472 | 31 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5471 | 5473 | 2 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5426 | 5427 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5427 | 5428 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5428 | 5429 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5429 | 5430 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5430 | 5431 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5431 | 5432 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5432 | 5433 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5433 | 5433 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5434 | 7647 | 2213 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5434 | 5435 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5435 | 5436 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5436 | 5467 | 31 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5413 | 5414 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5414 | 5415 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5415 | 5416 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5416 | 5466 | 50 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5417 | 5418 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5418 | 5419 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5419 | 5420 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5420 | 5465 | 45 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5421 | 5422 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5422 | 5465 | 43 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5423 | 5465 | 42 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5423 | 5424 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5424 | 5466 | 42 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5425 | 5466 | 41 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5425 | 5467 | 42 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5467 | 5471 | 4 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5442 | 5471 | 29 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5442 | 5443 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5443 | 5444 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5444 | 5445 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5445 | 5446 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5446 | 5468 | 22 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5447 | 5448 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5448 | 5468 | 20 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5449 | 5468 | 19 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5449 | 5450 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 5450 | 5450 | 0 |
| pCVar14 | (unique, 0x10001062, 8) | ? | — | 4228 | 7618 | 3390 |
| pCVar14 | (unique, 0x1000106a, 8) | ? | — | 4228 | 7619 | 3391 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 79 | 7301 | 7222 |
| pCVar14 | (register, 0x40c8, 8) | ? | — | 1195 | 4228 | 3033 |
| local_108 | (unique, 0x23700, 8) | ? | — | 5489 | 7652 | 2163 |
| local_108 | (unique, 0x10001082, 8) | ? | — | 5512 | 7622 | 2110 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5544 | 5544 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5544 | 5547 | 3 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5487 | 5547 | 60 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5511 | 5511 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5512 | 5513 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5513 | 5514 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5514 | 5515 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5515 | 5546 | 31 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5545 | 5547 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5500 | 5501 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5501 | 5502 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5502 | 5503 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5503 | 5504 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5504 | 5505 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5505 | 5506 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5506 | 5507 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5507 | 5508 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5508 | 5509 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5509 | 5510 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5510 | 5541 | 31 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5487 | 5488 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5488 | 5488 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5489 | 5490 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5490 | 5540 | 50 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5491 | 5492 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5492 | 5493 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5493 | 5494 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5494 | 5539 | 45 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5495 | 5496 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5496 | 5539 | 43 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5497 | 5539 | 42 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5497 | 5498 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5498 | 5540 | 42 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5499 | 5540 | 41 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5499 | 5541 | 42 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5541 | 5545 | 4 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5516 | 5545 | 29 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5516 | 5517 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5517 | 5518 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5518 | 5519 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5519 | 5520 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5520 | 5542 | 22 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5521 | 5522 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5522 | 5542 | 20 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5523 | 5542 | 19 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5523 | 5524 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 5524 | 5524 | 0 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |
| pTargetVehicle | (register, 0x4058, 8) | ? | — | 50 | 7505 | 7455 |
| pCVar15 | (unique, 0x10001027, 8) | ? | — | 303 | 7596 | 7293 |
| pCVar15 | (register, 0x4058, 8) | ? | — | 2020 | 7596 | 5576 |
| pCVar15 | (register, 0x4058, 8) | ? | — | 104 | 7596 | 7492 |
| pCVar15 | (register, 0x40c8, 8) | ? | — | 576 | 7619 | 7043 |
| pCVar16 | (unique, 0x48400, 8) | ? | — | 987 | 1313 | 326 |
| pCVar16 | (unique, 0x48400, 8) | ? | — | 1402 | 1900 | 498 |
| pCVar16 | (register, 0x4060, 8) | ? | — | 109 | 7313 | 7204 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 972 | 3895 | 2923 |
| lVar17 | (register, 0x4040, 8) | ? | — | 3603 | 7589 | 3986 |
| lVar17 | (register, 0x4040, 8) | ? | — | 848 | 3603 | 2755 |
| lVar17 | (register, 0x4040, 8) | ? | — | 951 | 3603 | 2652 |
| lVar17 | (register, 0x4040, 8) | ? | — | 952 | 3603 | 2651 |
| lVar17 | (register, 0x4040, 8) | ? | — | 954 | 3603 | 2649 |
| lVar17 | (register, 0x4040, 8) | ? | — | 958 | 3603 | 2645 |
| lVar17 | (register, 0x4040, 8) | ? | — | 960 | 3603 | 2643 |
| lVar17 | (register, 0x4040, 8) | ? | — | 962 | 3603 | 2641 |
| lVar17 | (register, 0x4040, 8) | ? | — | 964 | 3603 | 2639 |
| lVar17 | (register, 0x4060, 8) | ? | — | 3848 | 3895 | 47 |
| lVar17 | (register, 0x4060, 8) | ? | — | 542 | 3895 | 3353 |
| local_98 | (unique, 0x10001034, 8) | ? | — | 5759 | 7599 | 1840 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2115 | 7599 | 5484 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 102 | 7599 | 7497 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5759 | 5782 | 23 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5747 | 5782 | 35 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5747 | 5781 | 34 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5748 | 5781 | 33 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5748 | 5780 | 32 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5749 | 5780 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5749 | 5779 | 30 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5750 | 5779 | 29 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5750 | 5778 | 28 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5751 | 5778 | 27 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5751 | 5777 | 26 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5752 | 5777 | 25 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5752 | 5776 | 24 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5753 | 5776 | 23 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5753 | 5775 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5754 | 5775 | 21 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5754 | 5774 | 20 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5755 | 5774 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5755 | 5773 | 18 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5756 | 5773 | 17 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5756 | 5772 | 16 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5757 | 5772 | 15 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5757 | 5771 | 14 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5758 | 5771 | 13 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5758 | 5770 | 12 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5766 | 5770 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5766 | 5769 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5709 | 5769 | 60 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5733 | 5734 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5734 | 5735 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5735 | 5736 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5736 | 5737 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5737 | 5768 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5767 | 5769 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5722 | 5723 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5723 | 5724 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5724 | 5725 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5725 | 5726 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5726 | 5727 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5727 | 5728 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5728 | 5729 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5729 | 5730 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5730 | 5731 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5731 | 5732 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5732 | 5763 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5709 | 5710 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5710 | 5711 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5711 | 5712 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5712 | 5762 | 50 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5713 | 5714 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5714 | 5715 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5715 | 5716 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5716 | 5761 | 45 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5717 | 5718 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5718 | 5761 | 43 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5719 | 5761 | 42 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5719 | 5720 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5720 | 5762 | 42 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5721 | 5762 | 41 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5721 | 5763 | 42 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5763 | 5767 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5738 | 5767 | 29 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5738 | 5739 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5739 | 5740 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5740 | 5741 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5741 | 5742 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5742 | 5764 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5743 | 5744 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5744 | 5764 | 20 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5745 | 5764 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5745 | 5746 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 5746 | 5746 | 0 |
| pCVar18 | (unique, 0x48400, 8) | ? | — | 993 | 1333 | 340 |
| pCVar18 | (unique, 0x48400, 8) | ? | — | 1408 | 1920 | 512 |
| pCVar18 | (register, 0x4068, 8) | ? | — | 142 | 7319 | 7177 |
| this_00 | (register, 0x4000, 8) | ? | — | 1179 | 7644 | 6465 |
| this_01 | (register, 0x4000, 8) | ? | — | 1209 | 7645 | 6436 |
| this_02 | (register, 0x4000, 8) | ? | — | 1253 | 3268 | 2015 |
| this_03 | (register, 0x4000, 8) | ? | — | 1628 | 3252 | 1624 |
| pCVar8 | (unique, 0x10000417, 8) | ? | — | 3285 | 7206 | 3921 |
| pCVar8 | (unique, 0x1000041f, 8) | ? | — | 3288 | 7207 | 3919 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1845 | 3285 | 1440 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 3285 | 7660 | 4375 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 3285 | 7662 | 4377 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 893 | 3288 | 2395 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 3288 | 7676 | 4388 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 3288 | 7678 | 4390 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1681 | 7659 | 5978 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 731 | 7675 | 6944 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1811 | 7600 | 5789 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 859 | 7601 | 6742 |
| lVar11 | (register, 0x4040, 8) | ? | — | 3599 | 7521 | 3922 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1800 | 3599 | 1799 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1866 | 3599 | 1733 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1867 | 3599 | 1732 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1869 | 3599 | 1730 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1873 | 3599 | 1726 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1875 | 3599 | 1724 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1877 | 3599 | 1722 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1879 | 3599 | 1720 |
| pCVar19 | (unique, 0x48400, 8) | ? | — | 999 | 1353 | 354 |
| pCVar19 | (unique, 0x48400, 8) | ? | — | 1414 | 1940 | 526 |
| pCVar19 | (register, 0x4070, 8) | ? | — | 175 | 7325 | 7150 |
| cVar20 | (unique, 0x3c500, 1) | ? | — | 7160 | 7624 | 464 |
| cVar20 | (unique, 0x3c500, 1) | ? | — | 7160 | 7161 | 1 |
| cVar20 | (unique, 0x3c500, 1) | ? | — | 7183 | 7626 | 443 |
| cVar20 | (unique, 0x3c500, 1) | ? | — | 7183 | 7184 | 1 |
| cVar20 | (register, 0x4078, 1) | ? | — | 7160 | 7162 | 2 |
| cVar20 | (register, 0x4078, 1) | ? | — | 7183 | 7185 | 2 |
| pCVar21 | (unique, 0x48700, 8) | ? | — | 995 | 1343 | 348 |
| pCVar21 | (unique, 0x48700, 8) | ? | — | 1410 | 1930 | 520 |
| pCVar21 | (register, 0x4078, 8) | ? | — | 241 | 7337 | 7096 |
| pCVar22 | (register, 0x4078, 8) | ? | — | 1295 | 7511 | 6216 |
| pCVar22 | (register, 0x4078, 8) | ? | — | 1882 | 7502 | 5620 |
| pCVar23 | (unique, 0x48700, 8) | ? | — | 989 | 1323 | 334 |
| pCVar23 | (unique, 0x48700, 8) | ? | — | 1404 | 1910 | 506 |
| pCVar23 | (register, 0x4080, 8) | ? | — | 208 | 7331 | 7123 |
| iVar24 | (unique, 0x22f00, 4) | ? | — | 1288 | 4494 | 3206 |
| iVar24 | (register, 0x40b0, 4) | ? | — | 588 | 4494 | 3906 |
| iVar24 | (register, 0x40b0, 4) | ? | — | 4493 | 4494 | 1 |
| this_04 | (register, 0x40c8, 8) | ? | — | 46 | 7618 | 7572 |
| lVar25 | (unique, 0x10001072, 8) | ? | — | 4233 | 7620 | 3387 |
| lVar25 | (unique, 0x1000107a, 8) | ? | — | 4233 | 7621 | 3388 |
| lVar25 | (register, 0x40d0, 8) | ? | — | 660 | 7354 | 6694 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 1124 | 7159 | 6035 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7157 | 7159 | 2 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7155 | 7157 | 2 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7153 | 7155 | 2 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7151 | 7153 | 2 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7150 | 7151 | 1 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7152 | 7153 | 1 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7154 | 7155 | 1 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7156 | 7157 | 1 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7158 | 7159 | 1 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 1539 | 7182 | 5643 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7180 | 7182 | 2 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7178 | 7180 | 2 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7176 | 7178 | 2 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7174 | 7176 | 2 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7173 | 7174 | 1 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7175 | 7176 | 1 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7177 | 7178 | 1 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7179 | 7180 | 1 |
| cVar1 | (unique, 0x34700, 1) | ? | — | 7181 | 7182 | 1 |
| cVar1 | (unique, 0x3b200, 1) | ? | — | 7149 | 7151 | 2 |
| cVar1 | (unique, 0x3b200, 1) | ? | — | 7172 | 7174 | 2 |
| cVar1 | (unique, 0x1000108a, 1) | ? | — | 7149 | 7623 | 474 |
| cVar1 | (unique, 0x1000108b, 1) | ? | — | 7149 | 7624 | 475 |
| cVar1 | (unique, 0x1000108c, 1) | ? | — | 7172 | 7625 | 453 |
| cVar1 | (unique, 0x1000108d, 1) | ? | — | 7172 | 7626 | 454 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 1001 | 1363 | 362 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 1416 | 1950 | 534 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 66 | 4223 | 4157 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 60 | 499 | 439 |
| bVar5 | (unique, 0x2400, 1) | ? | — | 675 | 676 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1700 | 3238 | 1538 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1830 | 3240 | 1410 |
| bVar5 | (register, 0x4000, 1) | ? | — | 682 | 687 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 748 | 3244 | 2496 |
| bVar5 | (register, 0x4000, 1) | ? | — | 878 | 3246 | 2368 |
| bVar5 | (register, 0x4018, 1) | ? | — | 1596 | 7195 | 5599 |
| bVar5 | (register, 0x4018, 1) | ? | — | 7192 | 7195 | 3 |
| bVar5 | (register, 0x4018, 1) | ? | — | 7193 | 7195 | 2 |
| bVar5 | (register, 0x4018, 1) | ? | — | 7194 | 7195 | 1 |
| bVar5 | (register, 0x4080, 1) | ? | — | 1195 | 7211 | 6016 |
| bVar5 | (register, 0x4080, 1) | ? | — | 7208 | 7211 | 3 |
| bVar5 | (register, 0x4080, 1) | ? | — | 7209 | 7211 | 2 |
| bVar5 | (register, 0x4080, 1) | ? | — | 7210 | 7211 | 1 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 2013 | 4441 | 2428 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 137 | 4442 | 4305 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 170 | 4443 | 4273 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 203 | 4444 | 4241 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 236 | 4445 | 4209 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 269 | 4446 | 4177 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 299 | 4447 | 4148 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 329 | 4448 | 4119 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 359 | 4449 | 4090 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 389 | 4450 | 4061 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 419 | 4451 | 4032 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 449 | 4452 | 4003 |
| uVar6 | (unique, 0x10001030, 4) | ? | — | 2005 | 7598 | 5593 |
| uVar6 | (register, 0x4000, 4) | ? | — | 1820 | 3248 | 1428 |
| uVar6 | (register, 0x4048, 4) | ? | — | 4452 | 7641 | 3189 |
| uVar6 | (register, 0x4048, 4) | ? | — | 449 | 7640 | 7191 |
| uVar6 | (register, 0x4048, 4) | ? | — | 419 | 7639 | 7220 |
| uVar6 | (register, 0x4048, 4) | ? | — | 389 | 7638 | 7249 |
| uVar6 | (register, 0x4048, 4) | ? | — | 359 | 7637 | 7278 |
| uVar6 | (register, 0x4048, 4) | ? | — | 329 | 7636 | 7307 |
| uVar6 | (register, 0x4048, 4) | ? | — | 299 | 7635 | 7336 |
| uVar6 | (register, 0x4048, 4) | ? | — | 269 | 7634 | 7365 |
| uVar6 | (register, 0x4048, 4) | ? | — | 236 | 7633 | 7397 |
| uVar6 | (register, 0x4048, 4) | ? | — | 203 | 7632 | 7429 |
| uVar6 | (register, 0x4048, 4) | ? | — | 170 | 7631 | 7461 |
| uVar6 | (register, 0x4048, 4) | ? | — | 137 | 7630 | 7493 |
| uVar6 | (register, 0x4048, 4) | ? | — | 4439 | 7598 | 3159 |
| uVar6 | (register, 0x4048, 4) | ? | — | 4465 | 7598 | 3133 |
| uVar7 | (unique, 0x4cd00, 4) | ? | — | 63 | 7629 | 7566 |
| uVar7 | (register, 0x4000, 4) | ? | — | 868 | 3250 | 2382 |
| this | (register, 0x4000, 8) | ? | — | 638 | 3273 | 2635 |
| p | (unique, 0x23700, 8) | ? | — | 893 | 7345 | 6452 |
| p_00 | (unique, 0x23700, 8) | ? | — | 638 | 7349 | 6711 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| rEvent | CEvent * | 1 |
| pOriginatorPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| rEvent | CEvent * | (register, 0x4000, 8) |
| this_00 | CTaskComplexEnterCarAsPassengerWait * | (register, 0x4000, 8) |
| this_01 | CTaskComplexUseSequence * | (register, 0x4000, 8) |
| this_02 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| this_03 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| pCVar8 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| pCVar8 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| pCVar8 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| pCVar8 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| pCVar8 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| pCVar8 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| pCVar9 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| pCVar9 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6aef8c | MULTIEQUAL@0x6aef94 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6aef94 | INDIRECT@0x6af0a0, INDIRECT@0x6af1ac, INDIRECT@0x6aefa8, MULTIEQUAL@0x6aeff0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6aeff0 | MULTIEQUAL@0x6aef94, MULTIEQUAL@0x6af3f4 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6af3bc | INDIRECT@0x6af3d0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6af3dc | INDIRECT@0x6af3e0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6af3e4 | MULTIEQUAL@0x6aef8c, MULTIEQUAL@0x6af3f4 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6af3f4 | INDIRECT@0x6af3fc |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x6af510 | INDIRECT@0x6af524 |
| pCVar14 | (register, 0x40c8, 8) | 0x6aef8c | CALL@0x6af0bc, CALL@0x6af1ac |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6aef8c | MULTIEQUAL@0x6aef94 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6aef94 | INDIRECT@0x6af0a0, INDIRECT@0x6af1ac, INDIRECT@0x6aefa8, MULTIEQUAL@0x6aeff0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6aeff0 | MULTIEQUAL@0x6aef94, MULTIEQUAL@0x6af3f4 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6af3bc | INDIRECT@0x6af3d0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6af3dc | INDIRECT@0x6af3e0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6af3e4 | MULTIEQUAL@0x6aef8c, MULTIEQUAL@0x6af3f4 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6af3f4 | INDIRECT@0x6af3fc |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x6af510 | INDIRECT@0x6af524 |
| pCVar15 | (unique, 0x10001027, 8) | 0x6aeda4 | INT_NOTEQUAL@0x6aeda4, PTRSUB@0x6aeda8, STORE@0x6aedb8, INT_NOTEQUAL@0x6aee7c, PTRSUB@0... |
| lVar17 | (register, 0x4040, 8) | 0x6af4ec | PTRADD@0x6af4f0 |
| lVar17 | (register, 0x4060, 8) | 0x6aef8c | SUBPIECE@0x6aef8c |
| local_98 | (unique, 0x10001034, 8) | 0x6aeda4 | INDIRECT@0x6aedb8, MULTIEQUAL@0x6aedc0, MULTIEQUAL@0x6aedc0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aedc0 | INDIRECT@0x6aedd8, MULTIEQUAL@0x6aede0, MULTIEQUAL@0x6aede0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aede0 | INDIRECT@0x6aedf8, MULTIEQUAL@0x6aee00, MULTIEQUAL@0x6aee00 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aee00 | INDIRECT@0x6aee18, MULTIEQUAL@0x6aee20, MULTIEQUAL@0x6aee20 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aee20 | INDIRECT@0x6aee38, MULTIEQUAL@0x6aee40, MULTIEQUAL@0x6aee40 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aee40 | INDIRECT@0x6aee58, MULTIEQUAL@0x6aee60, MULTIEQUAL@0x6aee60 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aee60 | INDIRECT@0x6aee74, MULTIEQUAL@0x6aee7c, MULTIEQUAL@0x6aee7c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aee7c | INDIRECT@0x6aee90, MULTIEQUAL@0x6aee98, MULTIEQUAL@0x6aee98 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aee98 | INDIRECT@0x6aeeac, MULTIEQUAL@0x6aeeb4, MULTIEQUAL@0x6aeeb4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aeeb4 | INDIRECT@0x6aeec8, MULTIEQUAL@0x6aeed0, MULTIEQUAL@0x6aeed0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aeed0 | INDIRECT@0x6aeee4, MULTIEQUAL@0x6aeeec, MULTIEQUAL@0x6aeeec |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aeeec | INDIRECT@0x6aef00, MULTIEQUAL@0x6aef08, MULTIEQUAL@0x6aef08 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aef08 | INDIRECT@0x6aef1c, MULTIEQUAL@0x6aef20, MULTIEQUAL@0x6aef20 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aef20 | MULTIEQUAL@0x6aef8c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aef8c | MULTIEQUAL@0x6aef94 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aef94 | INDIRECT@0x6af0a0, INDIRECT@0x6af1ac, INDIRECT@0x6aefa8, MULTIEQUAL@0x6aeff0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6aeff0 | MULTIEQUAL@0x6aef94, MULTIEQUAL@0x6af3f4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6af3bc | INDIRECT@0x6af3d0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6af3dc | INDIRECT@0x6af3e0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6af3e4 | MULTIEQUAL@0x6aef8c, MULTIEQUAL@0x6af3f4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6af3f4 | INDIRECT@0x6af3fc |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6af510 | INDIRECT@0x6af524 |
| pCVar8 | (register, 0x4000, 8) | 0x6af3bc | CALL@0x6af3d0 |
| pCVar8 | (register, 0x4000, 8) | 0x6af510 | CALL@0x6af524 |
| lVar11 | (register, 0x4040, 8) | 0x6af398 | PTRADD@0x6af39c |
| cVar20 | (unique, 0x3c500, 1) | 0x6af038 | COPY@0x6af040 |
| cVar20 | (unique, 0x3c500, 1) | 0x6af140 | COPY@0x6af148 |
| iVar24 | (register, 0x40b0, 4) | 0x6aef8c | INT_SLESS@0x6aefa0, INT_ADD@0x6af3ec |
| lVar25 | (register, 0x40d0, 8) | 0x6aef94 | PTRADD@0x6aef94, INT_ADD@0x6af008, SUBPIECE@0x6af3e8, INT_ADD@0x6aeff0, INT_SLESS@0x6aeffc |
| cVar1 | (unique, 0x34700, 1) | 0x6af06c | INT_EQUAL@0x6af070 |
| cVar1 | (unique, 0x34700, 1) | 0x6af064 | INT_ADD@0x6af06c, MULTIEQUAL@0x6af06c |
| cVar1 | (unique, 0x34700, 1) | 0x6af05c | INT_ADD@0x6af064, MULTIEQUAL@0x6af064 |
| cVar1 | (unique, 0x34700, 1) | 0x6af054 | INT_ADD@0x6af05c, MULTIEQUAL@0x6af05c |
| cVar1 | (unique, 0x34700, 1) | 0x6af04c | INT_ADD@0x6af054, MULTIEQUAL@0x6af054 |
| cVar1 | (unique, 0x34700, 1) | 0x6af174 | INT_EQUAL@0x6af178 |
| cVar1 | (unique, 0x34700, 1) | 0x6af16c | INT_ADD@0x6af174, MULTIEQUAL@0x6af174 |
| cVar1 | (unique, 0x34700, 1) | 0x6af164 | INT_ADD@0x6af16c, MULTIEQUAL@0x6af16c |
| cVar1 | (unique, 0x34700, 1) | 0x6af15c | INT_ADD@0x6af164, MULTIEQUAL@0x6af164 |
| cVar1 | (unique, 0x34700, 1) | 0x6af154 | INT_ADD@0x6af15c, MULTIEQUAL@0x6af15c |
| cVar1 | (unique, 0x3b200, 1) | 0x6af040 | INT_ADD@0x6af04c, MULTIEQUAL@0x6af04c |
| cVar1 | (unique, 0x3b200, 1) | 0x6af148 | INT_ADD@0x6af154, MULTIEQUAL@0x6af154 |
| bVar5 | (register, 0x4018, 1) | 0x6af1a0 | CALL@0x6af1ac |
| bVar5 | (register, 0x4080, 1) | 0x6af098 | CALL@0x6af0bc |
| uVar6 | (unique, 0x10001030, 4) | 0x6aeda4 | INT_ZEXT@0x6aedb8, INT_ADD@0x6aedbc, MULTIEQUAL@0x6aedc0, MULTIEQUAL@0x6aedc0 |
| uVar6 | (register, 0x4048, 4) | 0x6aef08 | CAST@0x6aef1c |
| uVar6 | (register, 0x4048, 4) | 0x6aeeec | CAST@0x6aef00, INT_ADD@0x6aef04, MULTIEQUAL@0x6aef08, MULTIEQUAL@0x6aef08 |
| uVar6 | (register, 0x4048, 4) | 0x6aeed0 | CAST@0x6aeee4, INT_ADD@0x6aeee8, MULTIEQUAL@0x6aeeec, MULTIEQUAL@0x6aeeec |
| uVar6 | (register, 0x4048, 4) | 0x6aeeb4 | CAST@0x6aeec8, INT_ADD@0x6aeecc, MULTIEQUAL@0x6aeed0, MULTIEQUAL@0x6aeed0 |
| uVar6 | (register, 0x4048, 4) | 0x6aee98 | CAST@0x6aeeac, INT_ADD@0x6aeeb0, MULTIEQUAL@0x6aeeb4, MULTIEQUAL@0x6aeeb4 |
| uVar6 | (register, 0x4048, 4) | 0x6aee7c | CAST@0x6aee90, INT_ADD@0x6aee94, MULTIEQUAL@0x6aee98, MULTIEQUAL@0x6aee98 |
| uVar6 | (register, 0x4048, 4) | 0x6aee60 | CAST@0x6aee74, INT_ADD@0x6aee78, MULTIEQUAL@0x6aee7c, MULTIEQUAL@0x6aee7c |
| uVar6 | (register, 0x4048, 4) | 0x6aee40 | CAST@0x6aee58, INT_ADD@0x6aee5c, MULTIEQUAL@0x6aee60, MULTIEQUAL@0x6aee60 |
| uVar6 | (register, 0x4048, 4) | 0x6aee20 | CAST@0x6aee38, INT_ADD@0x6aee3c, MULTIEQUAL@0x6aee40, MULTIEQUAL@0x6aee40 |
| uVar6 | (register, 0x4048, 4) | 0x6aee00 | CAST@0x6aee18, INT_ADD@0x6aee1c, MULTIEQUAL@0x6aee20, MULTIEQUAL@0x6aee20 |
| uVar6 | (register, 0x4048, 4) | 0x6aede0 | CAST@0x6aedf8, INT_ADD@0x6aedfc, MULTIEQUAL@0x6aee00, MULTIEQUAL@0x6aee00 |
| uVar6 | (register, 0x4048, 4) | 0x6aedc0 | CAST@0x6aedd8, INT_ADD@0x6aeddc, MULTIEQUAL@0x6aede0, MULTIEQUAL@0x6aede0 |

### SSA Def-Use Graph

Nodes: 333 | Edges: 934

## Decompiler AST

Nodes: 3120 | Edges: 3119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6aed1c | — |
| block_1 | BlockNode | B1 | 0x6aed48 | — |
| block_2 | BlockNode | B2 | 0x6aed50 | — |
| block_3 | BlockNode | B3 | 0x6aed7c | — |
| block_4 | BlockNode | B4 | 0x6aed9c | — |
| block_5 | BlockNode | B5 | 0x6aed88 | — |
| block_6 | BlockNode | B6 | 0x6aeda4 | — |
| block_7 | BlockNode | B7 | 0x6aeda8 | — |
| block_8 | BlockNode | B8 | 0x6aedb4 | — |
| block_9 | BlockNode | B9 | 0x6aedc0 | — |
| block_10 | BlockNode | B10 | 0x6aedc8 | — |
| block_11 | BlockNode | B11 | 0x6aedd4 | — |
| block_12 | BlockNode | B12 | 0x6aede0 | — |
| block_13 | BlockNode | B13 | 0x6aede8 | — |
| block_14 | BlockNode | B14 | 0x6aedf4 | — |
| block_15 | BlockNode | B15 | 0x6aee00 | — |
| block_16 | BlockNode | B16 | 0x6aee08 | — |
| block_17 | BlockNode | B17 | 0x6aee14 | — |
| block_18 | BlockNode | B18 | 0x6aee20 | — |
| block_19 | BlockNode | B19 | 0x6aee28 | — |
| block_20 | BlockNode | B20 | 0x6aee34 | — |
| block_21 | BlockNode | B21 | 0x6aee40 | — |
| block_22 | BlockNode | B22 | 0x6aee48 | — |
| block_23 | BlockNode | B23 | 0x6aee54 | — |
| block_24 | BlockNode | B24 | 0x6aee60 | — |
| block_25 | BlockNode | B25 | 0x6aee64 | — |
| block_26 | BlockNode | B26 | 0x6aee70 | — |
| block_27 | BlockNode | B27 | 0x6aee7c | — |
| block_28 | BlockNode | B28 | 0x6aee80 | — |
| block_29 | BlockNode | B29 | 0x6aee8c | — |
| block_30 | BlockNode | B30 | 0x6aee98 | — |
| block_31 | BlockNode | B31 | 0x6aee9c | — |
| block_32 | BlockNode | B32 | 0x6aeea8 | — |
| block_33 | BlockNode | B33 | 0x6aeeb4 | — |
| block_34 | BlockNode | B34 | 0x6aeeb8 | — |
| block_35 | BlockNode | B35 | 0x6aeec4 | — |
| block_36 | BlockNode | B36 | 0x6aeed0 | — |
| block_37 | BlockNode | B37 | 0x6aeed4 | — |
| block_38 | BlockNode | B38 | 0x6aeee0 | — |
| block_39 | BlockNode | B39 | 0x6aeeec | — |
| block_40 | BlockNode | B40 | 0x6aeef0 | — |
| block_41 | BlockNode | B41 | 0x6aeefc | — |
| block_42 | BlockNode | B42 | 0x6aef08 | — |
| block_43 | BlockNode | B43 | 0x6aef0c | — |
| block_44 | BlockNode | B44 | 0x6aef18 | — |
| block_45 | BlockNode | B45 | 0x6aef20 | — |
| block_46 | BlockNode | B46 | 0x6aef8c | — |
| block_47 | BlockNode | B47 | 0x6aef94 | — |
| block_48 | BlockNode | B48 | 0x6aef9c | — |
| block_49 | BlockNode | B49 | 0x6af004 | — |
| block_50 | BlockNode | B50 | 0x6af014 | — |
| block_51 | BlockNode | B51 | 0x6af020 | — |
| block_52 | BlockNode | B52 | 0x6af038 | — |
| block_53 | BlockNode | B53 | 0x6af038 | — |
| block_54 | BlockNode | B54 | 0x6af040 | — |
| block_55 | BlockNode | B55 | 0x6af040 | — |
| block_56 | BlockNode | B56 | 0x6af04c | — |
| block_57 | BlockNode | B57 | 0x6af04c | — |
| block_58 | BlockNode | B58 | 0x6af054 | — |
| block_59 | BlockNode | B59 | 0x6af054 | — |
| block_60 | BlockNode | B60 | 0x6af05c | — |
| block_61 | BlockNode | B61 | 0x6af05c | — |
| block_62 | BlockNode | B62 | 0x6af064 | — |
| block_63 | BlockNode | B63 | 0x6af064 | — |
| block_64 | BlockNode | B64 | 0x6af06c | — |
| block_65 | BlockNode | B65 | 0x6af06c | — |
| block_66 | BlockNode | B66 | 0x6af078 | — |
| block_67 | BlockNode | B67 | 0x6af088 | — |
| block_68 | BlockNode | B68 | 0x6af314 | — |
| block_69 | BlockNode | B69 | 0x6af320 | — |
| block_70 | BlockNode | B70 | 0x6af328 | — |
| block_71 | BlockNode | B71 | 0x6af330 | — |
| block_72 | BlockNode | B72 | 0x6af338 | — |
| block_73 | BlockNode | B73 | 0x6af340 | — |
| block_74 | BlockNode | B74 | 0x6af348 | — |
| block_75 | BlockNode | B75 | 0x6af350 | — |
| block_76 | BlockNode | B76 | 0x6af358 | — |
| block_77 | BlockNode | B77 | 0x6af360 | — |
| block_78 | BlockNode | B78 | 0x6af36c | — |
| block_79 | BlockNode | B79 | 0x6af094 | — |
| block_80 | BlockNode | B80 | 0x6af374 | — |
| block_81 | BlockNode | B81 | 0x6af098 | — |
| block_82 | BlockNode | B82 | 0x6af128 | — |
| block_83 | BlockNode | B83 | 0x6af140 | — |
| block_84 | BlockNode | B84 | 0x6af140 | — |
| block_85 | BlockNode | B85 | 0x6af148 | — |
| block_86 | BlockNode | B86 | 0x6af148 | — |
| block_87 | BlockNode | B87 | 0x6af154 | — |
| block_88 | BlockNode | B88 | 0x6af154 | — |
| block_89 | BlockNode | B89 | 0x6af15c | — |
| block_90 | BlockNode | B90 | 0x6af15c | — |
| block_91 | BlockNode | B91 | 0x6af164 | — |
| block_92 | BlockNode | B92 | 0x6af164 | — |
| block_93 | BlockNode | B93 | 0x6af16c | — |
| block_94 | BlockNode | B94 | 0x6af16c | — |
| block_95 | BlockNode | B95 | 0x6af174 | — |
| block_96 | BlockNode | B96 | 0x6af174 | — |
| block_97 | BlockNode | B97 | 0x6af180 | — |
| block_98 | BlockNode | B98 | 0x6af190 | — |
| block_99 | BlockNode | B99 | 0x6af29c | — |
| block_100 | BlockNode | B100 | 0x6af2a8 | — |
| block_101 | BlockNode | B101 | 0x6af2b0 | — |
| block_102 | BlockNode | B102 | 0x6af2b8 | — |
| block_103 | BlockNode | B103 | 0x6af2c0 | — |
| block_104 | BlockNode | B104 | 0x6af2c8 | — |
| block_105 | BlockNode | B105 | 0x6af2d0 | — |
| block_106 | BlockNode | B106 | 0x6af2d8 | — |
| block_107 | BlockNode | B107 | 0x6af2e0 | — |
| block_108 | BlockNode | B108 | 0x6af2e8 | — |
| block_109 | BlockNode | B109 | 0x6af2f4 | — |
| block_110 | BlockNode | B110 | 0x6af19c | — |
| block_111 | BlockNode | B111 | 0x6af2fc | — |
| block_112 | BlockNode | B112 | 0x6af1a0 | — |
| block_113 | BlockNode | B113 | 0x6af1ec | — |
| block_114 | BlockNode | B114 | 0x6af294 | — |
| block_115 | BlockNode | B115 | 0x6af238 | — |
| block_116 | BlockNode | B116 | 0x6af304 | — |
| block_117 | BlockNode | B117 | 0x6af244 | — |
| block_118 | BlockNode | B118 | 0x6af30c | — |
| block_119 | BlockNode | B119 | 0x6af250 | — |
| block_120 | BlockNode | B120 | 0x6af37c | — |
| block_121 | BlockNode | B121 | 0x6af25c | — |
| block_122 | BlockNode | B122 | 0x6af384 | — |
| block_123 | BlockNode | B123 | 0x6af268 | — |
| block_124 | BlockNode | B124 | 0x6af38c | — |
| block_125 | BlockNode | B125 | 0x6af274 | — |
| block_126 | BlockNode | B126 | 0x6af394 | — |
| block_127 | BlockNode | B127 | 0x6af280 | — |
| block_128 | BlockNode | B128 | 0x6af28c | — |
| block_129 | BlockNode | B129 | 0x6af398 | — |
| block_130 | BlockNode | B130 | 0x6af3a4 | — |
| block_131 | BlockNode | B131 | 0x6af3bc | — |
| block_132 | BlockNode | B132 | 0x6af3dc | — |
| block_133 | BlockNode | B133 | 0x6af3e4 | — |
| block_134 | BlockNode | B134 | 0x6aefa4 | — |
| block_135 | BlockNode | B135 | 0x6aeff0 | — |
| block_136 | BlockNode | B136 | 0x6af3f4 | — |
| block_137 | BlockNode | B137 | 0x6af530 | — |
| block_138 | BlockNode | B138 | 0x6af404 | — |
| block_139 | BlockNode | B139 | 0x6af530 | — |
| block_140 | BlockNode | B140 | 0x6af410 | — |
| block_141 | BlockNode | B141 | 0x6af4b8 | — |
| block_142 | BlockNode | B142 | 0x6af45c | — |
| block_143 | BlockNode | B143 | 0x6af4c0 | — |
| block_144 | BlockNode | B144 | 0x6af468 | — |
| block_145 | BlockNode | B145 | 0x6af4c8 | — |
| block_146 | BlockNode | B146 | 0x6af474 | — |
| block_147 | BlockNode | B147 | 0x6af4d0 | — |
| block_148 | BlockNode | B148 | 0x6af480 | — |
| block_149 | BlockNode | B149 | 0x6af4d8 | — |
| block_150 | BlockNode | B150 | 0x6af48c | — |
| block_151 | BlockNode | B151 | 0x6af4e0 | — |
| block_152 | BlockNode | B152 | 0x6af498 | — |
| block_153 | BlockNode | B153 | 0x6af4e8 | — |
| block_154 | BlockNode | B154 | 0x6af4a4 | — |
| block_155 | BlockNode | B155 | 0x6af4b0 | — |
| block_156 | BlockNode | B156 | 0x6af4ec | — |
| block_157 | BlockNode | B157 | 0x6af4f8 | — |
| block_158 | BlockNode | B158 | 0x6af510 | — |
| block_159 | BlockNode | B159 | 0x6af530 | — |
| block_160 | BlockNode | B160 | 0x6af530 | — |
| stmt_0 | StmtNode | load | 0x6aed40 | 0 |
| expr_1 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6aed40 | 1 |
| expr_3 | ExprNode | (unique, 0x10000437, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6aed40 | 2 |
| expr_5 | ExprNode | (unique, 0x10000447, 8) (unique, 0x10000437, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6aed40 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000447, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6aed44 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6aed44 | 5 |
| expr_11 | ExprNode | None (ram, 0x6af530, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6aed48 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000108e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6aed48 | 7 |
| expr_15 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6aed48 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000045f, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6aed48 | 9 |
| expr_19 | ExprNode | (unique, 0x1000108e, 8) (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6aed4c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6aed4c | 11 |
| expr_23 | ExprNode | None (ram, 0x6af530, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6aed58 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10001096, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6aed58 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6aed58 | 14 |
| expr_29 | ExprNode | (unique, 0x10001096, 8) (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6aed5c | 15 |
| expr_31 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6aed5c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x1000109e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6aed5c | 17 |
| expr_35 | ExprNode | (unique, 0x10000477, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6aed5c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000477, 8), (const, 0x434, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6aed5c | 19 |
| expr_39 | ExprNode | (unique, 0x1000109e, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_40 | StmtNode | load | 0x6aed60 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6aed60 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x5ec, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6aed64 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6aed68 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6aed68 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6aed68 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff90, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6aed68 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff88, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6aed6c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6aed6c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff68, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6aed70 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6aed70 | 30 |
| expr_61 | ExprNode | (unique, 0x10000497, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6aed70 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000497, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6aed78 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6aed78 | 33 |
| expr_67 | ExprNode | None (ram, 0x6aed9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6aed7c | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6aed7c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x548, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6aed80 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6aed84 | 37 |
| expr_75 | ExprNode | None (ram, 0x6aed9c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6aed88 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6aed8c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff68, 8) (register, 0x4050, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6aed90 | 40 |
| expr_81 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6aed90 | 41 |
| expr_83 | ExprNode | (unique, 0x100004b7, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6aed90 | 42 |
| expr_85 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x100004b7, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6aed90 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c7, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6aed9c | 44 |
| expr_89 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | load | 0x6aeda0 | 45 |
| expr_91 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6aeda0 | 46 |
| expr_93 | ExprNode | (unique, 0x100004df, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6aeda0 | 47 |
| expr_95 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x100004df, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6aeda0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ef, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6aeda4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000102f, 1) (unique, 0x10001027, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6aeda4 | 50 |
| expr_101 | ExprNode | None (ram, 0x6aedc0, 1), (unique, 0x1000102f, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6aeda4 | 51 |
| expr_103 | ExprNode | (unique, 0x10001027, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6aeda4 | 52 |
| expr_105 | ExprNode | (unique, 0x10001030, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6aeda4 | 53 |
| expr_107 | ExprNode | (unique, 0x10001034, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xfffffffffff... | — | — |
| stmt_108 | StmtNode | load | 0x6aeda8 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6aeda8 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001027, 8), (const, 0x548, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6aedac | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x6aedb0 | 57 |
| expr_115 | ExprNode | None (ram, 0x6aedc0, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6aedb8 | 58 |
| expr_117 | ExprNode | (unique, 0xab00, 8) (unique, 0x10001030, 4) | — | — |
| stmt_118 | StmtNode | store | 0x6aedb8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10001027, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6aedb8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff68, 8) (unique, 0x10001034, 8), (const, 0x7d9, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6aedb8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x7d9, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6aedb8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000051f, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6aedb8 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000051f, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_128 | StmtNode | assignment | 0x6aedbc | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10001030, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | load | 0x6aedc0 | 65 |
| expr_131 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6aedc0 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 4) (unique, 0x10001030, 4), (unique, 0x22f00, 4), (unique,... | — | — |
| stmt_134 | StmtNode | assignment | 0x6aedc0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff68, 8) (unique, 0x10001034, 8), (stack, 0xfffffffffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x6aedc0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x6aedc0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000537, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6aedc0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000547, 8) (unique, 0x10000537, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6aedc0 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000547, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6aedc4 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x6aedc4 | 73 |
| expr_147 | ExprNode | None (ram, 0x6aede0, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | load | 0x6aedc8 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6aedc8 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x548, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6aedcc | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x6aedd0 | 77 |
| expr_155 | ExprNode | None (ram, 0x6aede0, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6aedd8 | 78 |
| expr_157 | ExprNode | (unique, 0xb700, 8) (unique, 0x100010a2, 4) | — | — |
| stmt_158 | StmtNode | store | 0x6aedd8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6aedd8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x85, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6aedd8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x85, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6aedd8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x85, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6aedd8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000577, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6aedd8 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000577, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_170 | StmtNode | assignment | 0x6aedd8 | 85 |
| expr_171 | ExprNode | (unique, 0x100010a2, 4) (register, 0x4048, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6aeddc | 86 |
| expr_173 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | load | 0x6aede0 | 87 |
| expr_175 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6aede0 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (unique, ... | — | — |
| stmt_178 | StmtNode | assignment | 0x6aede0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x6aede0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x6aede0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x6aede0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000058f, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6aede0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x1000058f, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6aede0 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000059f, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6aede4 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x6aede4 | 96 |
| expr_193 | ExprNode | None (ram, 0x6aee00, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | load | 0x6aede8 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6aede8 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4068, 8), (const, 0x548, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6aedec | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x6aedf0 | 100 |
| expr_201 | ExprNode | None (ram, 0x6aee00, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6aedf8 | 101 |
| expr_203 | ExprNode | (unique, 0xb700, 8) (unique, 0x100010a6, 4) | — | — |
| stmt_204 | StmtNode | store | 0x6aedf8 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6aedf8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xa6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6aedf8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xa6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6aedf8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6aedf8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6aedf8 | 107 |
| expr_215 | ExprNode | (unique, 0x100005cf, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6aedf8 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005cf, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_218 | StmtNode | assignment | 0x6aedf8 | 109 |
| expr_219 | ExprNode | (unique, 0x100010a6, 4) (register, 0x4048, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6aedfc | 110 |
| expr_221 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | load | 0x6aee00 | 111 |
| expr_223 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6aee00 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (unique, ... | — | — |
| stmt_226 | StmtNode | assignment | 0x6aee00 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x6aee00 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x6aee00 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x6aee00 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x6aee00 | 117 |
| expr_235 | ExprNode | (unique, 0x100005e7, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6aee00 | 118 |
| expr_237 | ExprNode | (unique, 0x100005f7, 8) (unique, 0x100005e7, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6aee00 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005f7, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6aee04 | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x6aee04 | 121 |
| expr_243 | ExprNode | None (ram, 0x6aee20, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | load | 0x6aee08 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6aee08 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4070, 8), (const, 0x548, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6aee0c | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x6aee10 | 125 |
| expr_251 | ExprNode | None (ram, 0x6aee20, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6aee18 | 126 |
| expr_253 | ExprNode | (unique, 0xb700, 8) (unique, 0x100010aa, 4) | — | — |
| stmt_254 | StmtNode | store | 0x6aee18 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6aee18 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xc7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6aee18 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xc7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6aee18 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xc7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6aee18 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xc7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6aee18 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xc7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6aee18 | 133 |
| expr_267 | ExprNode | (unique, 0x10000627, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6aee18 | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000627, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_270 | StmtNode | assignment | 0x6aee18 | 135 |
| expr_271 | ExprNode | (unique, 0x100010aa, 4) (register, 0x4048, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6aee1c | 136 |
| expr_273 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | load | 0x6aee20 | 137 |
| expr_275 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6aee20 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (unique, ... | — | — |
| stmt_278 | StmtNode | assignment | 0x6aee20 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x6aee20 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x6aee20 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x6aee20 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x6aee20 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x6aee20 | 144 |
| expr_289 | ExprNode | (unique, 0x1000063f, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6aee20 | 145 |
| expr_291 | ExprNode | (unique, 0x1000064f, 8) (unique, 0x1000063f, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6aee20 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000064f, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6aee24 | 147 |
| expr_295 | ExprNode | (unique, 0x31600, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x6aee24 | 148 |
| expr_297 | ExprNode | None (ram, 0x6aee40, 1), (unique, 0x31600, 1) | — | — |
| stmt_298 | StmtNode | load | 0x6aee28 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6aee28 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4080, 8), (const, 0x548, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6aee2c | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x6aee30 | 152 |
| expr_305 | ExprNode | None (ram, 0x6aee40, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6aee38 | 153 |
| expr_307 | ExprNode | (unique, 0xb700, 8) (unique, 0x100010ae, 4) | — | — |
| stmt_308 | StmtNode | store | 0x6aee38 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6aee38 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xe8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6aee38 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xe8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6aee38 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xe8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6aee38 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xe8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6aee38 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xe8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6aee38 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xe8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6aee38 | 161 |
| expr_323 | ExprNode | (unique, 0x1000067f, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6aee38 | 162 |
| expr_325 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000067f, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_326 | StmtNode | assignment | 0x6aee38 | 163 |
| expr_327 | ExprNode | (unique, 0x100010ae, 4) (register, 0x4048, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6aee3c | 164 |
| expr_329 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | load | 0x6aee40 | 165 |
| expr_331 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6aee40 | 166 |
| expr_333 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (unique, ... | — | — |
| stmt_334 | StmtNode | assignment | 0x6aee40 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x6aee40 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6aed40 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6aed40 | (unique, 0x10000437, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000437, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6aed40 | (unique, 0x10000447, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x8, 8)) | (unique, 0x10000447, 8) | (unique, 0x10000437, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6aed40 | (unique, 0xc200, 8) = ptradd((unique, 0x10000447, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000447, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6aed44 | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6aed44 | if ((unique, 0x31600, 1)) goto (ram, 0x6af530, 1) |  | (ram, 0x6af530, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6aed48 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000108e, 8) | exact |
| 7 | 0x6aed48 | (unique, 0x1000045f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000045f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6aed48 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045f, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6aed48 | (unique, 0x1000108e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000108e, 8) | (unique, 0xc200, 8) | inferred |
| 10 | 0x6aed4c | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6aed4c | if ((unique, 0x31600, 1)) goto (ram, 0x6af530, 1) |  | (ram, 0x6af530, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6aed58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10001096, 8) | exact |
| 13 | 0x6aed58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 14 | 0x6aed58 | (unique, 0x10001096, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10001096, 8) | (unique, 0xbe00, 8) | inferred |
| 15 | 0x6aed5c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x6aed5c | (register, 0x4000, 8) = int_sext((unique, 0x1000109e, 4)) | (register, 0x4000, 8) | (unique, 0x1000109e, 4) | inferred |
| 17 | 0x6aed5c | (unique, 0x10000477, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000477, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 18 | 0x6aed5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x434, 8)) | (unique, 0xc000, 8) | (unique, 0x10000477, 8), (const, 0x434, 8) | inferred |
| 19 | 0x6aed5c | (unique, 0x1000109e, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000109e, 4) | (unique, 0x4cd00, 4) | inferred |
| 20 | 0x6aed60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x6aed60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x5ec, 8) | inferred |
| 22 | 0x6aed64 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x6aed68 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x6aed68 | (stack, 0xffffffffffffff78, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x6aed68 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x6aed68 | (stack, 0xffffffffffffff88, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x6aed6c | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x6aed6c | (stack, 0xffffffffffffff68, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff68, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x6aed70 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6aed70 | (unique, 0x10000497, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000497, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 31 | 0x6aed70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000497, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6aed78 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6aed78 | if ((unique, 0x31600, 1)) goto (ram, 0x6aed9c, 1) |  | (ram, 0x6aed9c, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6aed7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x6aed7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x548, 8) | inferred |
| 36 | 0x6aed80 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 37 | 0x6aed84 | if ((register, 0x108, 1)) goto (ram, 0x6aed9c, 1) |  | (ram, 0x6aed9c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6aed88 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 39 | 0x6aed8c | (stack, 0xffffffffffffff68, 8) = copy((register, 0x4050, 8)) | (stack, 0xffffffffffffff68, 8) | (register, 0x4050, 8) | inferred |
| 40 | 0x6aed90 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6aed90 | (unique, 0x100004b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100004b7, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6aed90 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x8, 8)) | (unique, 0x100004c7, 8) | (unique, 0x100004b7, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6aed90 | (unique, 0xc200, 8) = ptradd((unique, 0x100004c7, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c7, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6aed9c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x6aeda0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6aeda0 | (unique, 0x100004df, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100004df, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 47 | 0x6aeda0 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x8, 8)) | (unique, 0x100004ef, 8) | (unique, 0x100004df, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6aeda0 | (unique, 0xc200, 8) = ptradd((unique, 0x100004ef, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ef, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6aeda4 | (unique, 0x1000102f, 1) = int_notequal((unique, 0x10001027, 8), (const, 0x0, 8)) | (unique, 0x1000102f, 1) | (unique, 0x10001027, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6aeda4 | if ((unique, 0x1000102f, 1)) goto (ram, 0x6aedc0, 1) |  | (ram, 0x6aedc0, 1), (unique, 0x1000102f, 1) | inferred |
| 51 | 0x6aeda4 | (unique, 0x10001027, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x10001027, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 52 | 0x6aeda4 | (unique, 0x10001030, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (unique, 0x10001030, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 53 | 0x6aeda4 | (unique, 0x10001034, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (unique, 0x10001034, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 54 | 0x6aeda8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x6aeda8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001027, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001027, 8), (const, 0x548, 8) | inferred |
| 56 | 0x6aedac | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 57 | 0x6aedb0 | if ((register, 0x108, 1)) goto (ram, 0x6aedc0, 1) |  | (ram, 0x6aedc0, 1), (register, 0x108, 1) | inferred |
| 58 | 0x6aedb8 | (unique, 0xab00, 8) = int_zext((unique, 0x10001030, 4)) | (unique, 0xab00, 8) | (unique, 0x10001030, 4) | inferred |
| 59 | 0x6aedb8 | *((unique, 0xe300, 8)) = (unique, 0x10001027, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10001027, 8) | exact |
| 60 | 0x6aedb8 | (stack, 0xffffffffffffff68, 8) = indirect((unique, 0x10001034, 8), (const, 0x7d9, 4)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x10001034, 8), (const, 0x7d9, 4) | inferred |
| 61 | 0x6aedb8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x7d9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x7d9, 4) | inferred |
| 62 | 0x6aedb8 | (unique, 0x1000051f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x1000051f, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 63 | 0x6aedb8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000051f, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000051f, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6aedbc | (unique, 0x22f00, 4) = (unique, 0x10001030, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10001030, 4), (const, 0x1, 4) | exact |
| 65 | 0x6aedc0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6aedc0 | (register, 0x4048, 4) = phi((unique, 0x10001030, 4), (unique, 0x22f00, 4), (unique, 0x10001030, 4)) | (register, 0x4048, 4) | (unique, 0x10001030, 4), (unique, 0x22f00, 4), (unique, 0x10001030, 4) | inferred |
| 67 | 0x6aedc0 | (stack, 0xffffffffffffff68, 8) = phi((unique, 0x10001034, 8), (stack, 0xffffffffffffff68, 8), (unique, 0x10001034, 8)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x10001034, 8), (stack, 0xffffffffffffff68, 8), (unique, 0... | inferred |
| 68 | 0x6aedc0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 69 | 0x6aedc0 | (unique, 0x10000537, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000537, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 70 | 0x6aedc0 | (unique, 0x10000547, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x8, 8)) | (unique, 0x10000547, 8) | (unique, 0x10000537, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6aedc0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000547, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000547, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6aedc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6aedc4 | if ((unique, 0x31600, 1)) goto (ram, 0x6aede0, 1) |  | (ram, 0x6aede0, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x6aedc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x6aedc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x548, 8) | inferred |
| 76 | 0x6aedcc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 77 | 0x6aedd0 | if ((register, 0x108, 1)) goto (ram, 0x6aede0, 1) |  | (ram, 0x6aede0, 1), (register, 0x108, 1) | inferred |
| 78 | 0x6aedd8 | (unique, 0xb700, 8) = int_sext((unique, 0x100010a2, 4)) | (unique, 0xb700, 8) | (unique, 0x100010a2, 4) | inferred |
| 79 | 0x6aedd8 | *((unique, 0xe300, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8) | exact |
| 80 | 0x6aedd8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x85, 4) | inferred |
| 81 | 0x6aedd8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x85, 4) | inferred |
| 82 | 0x6aedd8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x85, 4) | inferred |
| 83 | 0x6aedd8 | (unique, 0x10000577, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10000577, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 84 | 0x6aedd8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000577, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000577, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 85 | 0x6aedd8 | (unique, 0x100010a2, 4) = cast((register, 0x4048, 4)) | (unique, 0x100010a2, 4) | (register, 0x4048, 4) | inferred |
| 86 | 0x6aeddc | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 87 | 0x6aede0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x6aede0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 89 | 0x6aede0 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 90 | 0x6aede0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 91 | 0x6aede0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 92 | 0x6aede0 | (unique, 0x1000058f, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000058f, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 93 | 0x6aede0 | (unique, 0x1000059f, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x8, 8)) | (unique, 0x1000059f, 8) | (unique, 0x1000058f, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6aede0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000059f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000059f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6aede4 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6aede4 | if ((unique, 0x31600, 1)) goto (ram, 0x6aee00, 1) |  | (ram, 0x6aee00, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x6aede8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x6aede8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4068, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x548, 8) | inferred |
| 99 | 0x6aedec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 100 | 0x6aedf0 | if ((register, 0x108, 1)) goto (ram, 0x6aee00, 1) |  | (ram, 0x6aee00, 1), (register, 0x108, 1) | inferred |
| 101 | 0x6aedf8 | (unique, 0xb700, 8) = int_sext((unique, 0x100010a6, 4)) | (unique, 0xb700, 8) | (unique, 0x100010a6, 4) | inferred |
| 102 | 0x6aedf8 | *((unique, 0xe300, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8) | exact |
| 103 | 0x6aedf8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xa6, 4) | inferred |
| 104 | 0x6aedf8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa6, 4) | inferred |
| 105 | 0x6aedf8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa6, 4) | inferred |
| 106 | 0x6aedf8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa6, 4) | inferred |
| 107 | 0x6aedf8 | (unique, 0x100005cf, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x100005cf, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 108 | 0x6aedf8 | (unique, 0xe300, 8) = ptradd((unique, 0x100005cf, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100005cf, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 109 | 0x6aedf8 | (unique, 0x100010a6, 4) = cast((register, 0x4048, 4)) | (unique, 0x100010a6, 4) | (register, 0x4048, 4) | inferred |
| 110 | 0x6aedfc | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 111 | 0x6aee00 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x6aee00 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 113 | 0x6aee00 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 114 | 0x6aee00 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 115 | 0x6aee00 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 116 | 0x6aee00 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 117 | 0x6aee00 | (unique, 0x100005e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100005e7, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 118 | 0x6aee00 | (unique, 0x100005f7, 8) = ptrsub((unique, 0x100005e7, 8), (const, 0x8, 8)) | (unique, 0x100005f7, 8) | (unique, 0x100005e7, 8), (const, 0x8, 8) | inferred |
| 119 | 0x6aee00 | (unique, 0xc200, 8) = ptradd((unique, 0x100005f7, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f7, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 120 | 0x6aee04 | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6aee04 | if ((unique, 0x31600, 1)) goto (ram, 0x6aee20, 1) |  | (ram, 0x6aee20, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x6aee08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x6aee08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4070, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x548, 8) | inferred |
| 124 | 0x6aee0c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 125 | 0x6aee10 | if ((register, 0x108, 1)) goto (ram, 0x6aee20, 1) |  | (ram, 0x6aee20, 1), (register, 0x108, 1) | inferred |
| 126 | 0x6aee18 | (unique, 0xb700, 8) = int_sext((unique, 0x100010aa, 4)) | (unique, 0xb700, 8) | (unique, 0x100010aa, 4) | inferred |
| 127 | 0x6aee18 | *((unique, 0xe300, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 8) | exact |
| 128 | 0x6aee18 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xc7, 4) | inferred |
| 129 | 0x6aee18 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc7, 4) | inferred |
| 130 | 0x6aee18 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc7, 4) | inferred |
| 131 | 0x6aee18 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc7, 4) | inferred |
| 132 | 0x6aee18 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xc7, 4) | inferred |
| 133 | 0x6aee18 | (unique, 0x10000627, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10000627, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 134 | 0x6aee18 | (unique, 0xe300, 8) = ptradd((unique, 0x10000627, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000627, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 135 | 0x6aee18 | (unique, 0x100010aa, 4) = cast((register, 0x4048, 4)) | (unique, 0x100010aa, 4) | (register, 0x4048, 4) | inferred |
| 136 | 0x6aee1c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 137 | 0x6aee20 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x6aee20 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 139 | 0x6aee20 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 140 | 0x6aee20 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 141 | 0x6aee20 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 142 | 0x6aee20 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 143 | 0x6aee20 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 144 | 0x6aee20 | (unique, 0x1000063f, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000063f, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 145 | 0x6aee20 | (unique, 0x1000064f, 8) = ptrsub((unique, 0x1000063f, 8), (const, 0x8, 8)) | (unique, 0x1000064f, 8) | (unique, 0x1000063f, 8), (const, 0x8, 8) | inferred |
| 146 | 0x6aee20 | (unique, 0xc200, 8) = ptradd((unique, 0x1000064f, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000064f, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 147 | 0x6aee24 | (unique, 0x31600, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6aee24 | if ((unique, 0x31600, 1)) goto (ram, 0x6aee40, 1) |  | (ram, 0x6aee40, 1), (unique, 0x31600, 1) | inferred |
| 149 | 0x6aee28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x6aee28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4080, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4080, 8), (const, 0x548, 8) | inferred |
| 151 | 0x6aee2c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 152 | 0x6aee30 | if ((register, 0x108, 1)) goto (ram, 0x6aee40, 1) |  | (ram, 0x6aee40, 1), (register, 0x108, 1) | inferred |
| 153 | 0x6aee38 | (unique, 0xb700, 8) = int_sext((unique, 0x100010ae, 4)) | (unique, 0xb700, 8) | (unique, 0x100010ae, 4) | inferred |
| 154 | 0x6aee38 | *((unique, 0xe300, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8) | exact |
| 155 | 0x6aee38 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xe8, 4) | inferred |
| 156 | 0x6aee38 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xe8, 4) | inferred |
| 157 | 0x6aee38 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xe8, 4) | inferred |
| 158 | 0x6aee38 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xe8, 4) | inferred |
| 159 | 0x6aee38 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe8, 4) | inferred |
| 160 | 0x6aee38 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe8, 4) | inferred |
| 161 | 0x6aee38 | (unique, 0x1000067f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x1000067f, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 162 | 0x6aee38 | (unique, 0xe300, 8) = ptradd((unique, 0x1000067f, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000067f, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 163 | 0x6aee38 | (unique, 0x100010ae, 4) = cast((register, 0x4048, 4)) | (unique, 0x100010ae, 4) | (register, 0x4048, 4) | inferred |
| 164 | 0x6aee3c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 165 | 0x6aee40 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x6aee40 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 167 | 0x6aee40 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 168 | 0x6aee40 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 169 | 0x6aee40 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 170 | 0x6aee40 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 171 | 0x6aee40 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 172 | 0x6aee40 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 173 | 0x6aee40 | (unique, 0x10000697, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000697, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 174 | 0x6aee40 | (unique, 0x100006a7, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x8, 8)) | (unique, 0x100006a7, 8) | (unique, 0x10000697, 8), (const, 0x8, 8) | inferred |
| 175 | 0x6aee40 | (unique, 0xc200, 8) = ptradd((unique, 0x100006a7, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a7, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 176 | 0x6aee44 | (unique, 0x31600, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6aee44 | if ((unique, 0x31600, 1)) goto (ram, 0x6aee60, 1) |  | (ram, 0x6aee60, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x6aee48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 179 | 0x6aee48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4078, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x548, 8) | inferred |
| 180 | 0x6aee4c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 181 | 0x6aee50 | if ((register, 0x108, 1)) goto (ram, 0x6aee60, 1) |  | (ram, 0x6aee60, 1), (register, 0x108, 1) | inferred |
| 182 | 0x6aee58 | (unique, 0xb700, 8) = int_sext((unique, 0x100010b2, 4)) | (unique, 0xb700, 8) | (unique, 0x100010b2, 4) | inferred |
| 183 | 0x6aee58 | *((unique, 0xe300, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8) | exact |
| 184 | 0x6aee58 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x109, 4) | inferred |
| 185 | 0x6aee58 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x109, 4) | inferred |
| 186 | 0x6aee58 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x109, 4) | inferred |
| 187 | 0x6aee58 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x109, 4) | inferred |
| 188 | 0x6aee58 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x109, 4) | inferred |
| 189 | 0x6aee58 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x109, 4) | inferred |
| 190 | 0x6aee58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x109, 4) | inferred |
| 191 | 0x6aee58 | (unique, 0x100006d7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x100006d7, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 192 | 0x6aee58 | (unique, 0xe300, 8) = ptradd((unique, 0x100006d7, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100006d7, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 193 | 0x6aee58 | (unique, 0x100010b2, 4) = cast((register, 0x4048, 4)) | (unique, 0x100010b2, 4) | (register, 0x4048, 4) | inferred |
| 194 | 0x6aee5c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 195 | 0x6aee60 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6aee60 | if ((unique, 0x31600, 1)) goto (ram, 0x6aee7c, 1) |  | (ram, 0x6aee7c, 1), (unique, 0x31600, 1) | inferred |
| 197 | 0x6aee60 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 198 | 0x6aee60 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 199 | 0x6aee60 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 200 | 0x6aee60 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 201 | 0x6aee60 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 202 | 0x6aee60 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 203 | 0x6aee60 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 204 | 0x6aee60 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 205 | 0x6aee64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x6aee64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x548, 8) | inferred |
| 207 | 0x6aee68 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 208 | 0x6aee6c | if ((register, 0x108, 1)) goto (ram, 0x6aee7c, 1) |  | (ram, 0x6aee7c, 1), (register, 0x108, 1) | inferred |
| 209 | 0x6aee74 | (unique, 0xb700, 8) = int_sext((unique, 0x100010b6, 4)) | (unique, 0xb700, 8) | (unique, 0x100010b6, 4) | inferred |
| 210 | 0x6aee74 | *((unique, 0xe300, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | exact |
| 211 | 0x6aee74 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x127, 4) | inferred |
| 212 | 0x6aee74 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x127, 4) | inferred |
| 213 | 0x6aee74 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x127, 4) | inferred |
| 214 | 0x6aee74 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x127, 4) | inferred |
| 215 | 0x6aee74 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x127, 4) | inferred |
| 216 | 0x6aee74 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x127, 4) | inferred |
| 217 | 0x6aee74 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x127, 4) | inferred |
| 218 | 0x6aee74 | (unique, 0x10000707, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10000707, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 219 | 0x6aee74 | (unique, 0xe300, 8) = ptradd((unique, 0x10000707, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000707, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 220 | 0x6aee74 | (unique, 0x100010b6, 4) = cast((register, 0x4048, 4)) | (unique, 0x100010b6, 4) | (register, 0x4048, 4) | inferred |
| 221 | 0x6aee78 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 222 | 0x6aee7c | (unique, 0x31600, 1) = int_notequal((unique, 0x10001027, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10001027, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6aee7c | if ((unique, 0x31600, 1)) goto (ram, 0x6aee98, 1) |  | (ram, 0x6aee98, 1), (unique, 0x31600, 1) | inferred |
| 224 | 0x6aee7c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 225 | 0x6aee7c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 226 | 0x6aee7c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 227 | 0x6aee7c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 228 | 0x6aee7c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 229 | 0x6aee7c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 230 | 0x6aee7c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 231 | 0x6aee7c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 232 | 0x6aee80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 233 | 0x6aee80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001027, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001027, 8), (const, 0x548, 8) | inferred |
| 234 | 0x6aee84 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 235 | 0x6aee88 | if ((register, 0x108, 1)) goto (ram, 0x6aee98, 1) |  | (ram, 0x6aee98, 1), (register, 0x108, 1) | inferred |
| 236 | 0x6aee90 | (unique, 0xb700, 8) = int_sext((unique, 0x100010ba, 4)) | (unique, 0xb700, 8) | (unique, 0x100010ba, 4) | inferred |
| 237 | 0x6aee90 | *((unique, 0xe300, 8)) = (unique, 0x10001027, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10001027, 8) | exact |
| 238 | 0x6aee90 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x145, 4) | inferred |
| 239 | 0x6aee90 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x145, 4) | inferred |
| 240 | 0x6aee90 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x145, 4) | inferred |
| 241 | 0x6aee90 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x145, 4) | inferred |
| 242 | 0x6aee90 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x145, 4) | inferred |
| 243 | 0x6aee90 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x145, 4) | inferred |
| 244 | 0x6aee90 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x145, 4) | inferred |
| 245 | 0x6aee90 | (unique, 0x10000737, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10000737, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 246 | 0x6aee90 | (unique, 0xe300, 8) = ptradd((unique, 0x10000737, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000737, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 247 | 0x6aee90 | (unique, 0x100010ba, 4) = cast((register, 0x4048, 4)) | (unique, 0x100010ba, 4) | (register, 0x4048, 4) | inferred |
| 248 | 0x6aee94 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 249 | 0x6aee98 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 250 | 0x6aee98 | if ((unique, 0x31600, 1)) goto (ram, 0x6aeeb4, 1) |  | (ram, 0x6aeeb4, 1), (unique, 0x31600, 1) | inferred |
| 251 | 0x6aee98 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 252 | 0x6aee98 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 253 | 0x6aee98 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 254 | 0x6aee98 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 255 | 0x6aee98 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 256 | 0x6aee98 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 257 | 0x6aee98 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 258 | 0x6aee98 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 259 | 0x6aee9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x6aee9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x548, 8) | inferred |
| 261 | 0x6aeea0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 262 | 0x6aeea4 | if ((register, 0x108, 1)) goto (ram, 0x6aeeb4, 1) |  | (ram, 0x6aeeb4, 1), (register, 0x108, 1) | inferred |
| 263 | 0x6aeeac | (unique, 0xb700, 8) = int_sext((unique, 0x100010be, 4)) | (unique, 0xb700, 8) | (unique, 0x100010be, 4) | inferred |
| 264 | 0x6aeeac | *((unique, 0xe300, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 8) | exact |
| 265 | 0x6aeeac | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x163, 4) | inferred |
| 266 | 0x6aeeac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x163, 4) | inferred |
| 267 | 0x6aeeac | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x163, 4) | inferred |
| 268 | 0x6aeeac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x163, 4) | inferred |
| 269 | 0x6aeeac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x163, 4) | inferred |
| 270 | 0x6aeeac | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x163, 4) | inferred |
| 271 | 0x6aeeac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x163, 4) | inferred |
| 272 | 0x6aeeac | (unique, 0x10000767, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10000767, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 273 | 0x6aeeac | (unique, 0xe300, 8) = ptradd((unique, 0x10000767, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000767, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 274 | 0x6aeeac | (unique, 0x100010be, 4) = cast((register, 0x4048, 4)) | (unique, 0x100010be, 4) | (register, 0x4048, 4) | inferred |
| 275 | 0x6aeeb0 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 276 | 0x6aeeb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6aeeb4 | if ((unique, 0x31600, 1)) goto (ram, 0x6aeed0, 1) |  | (ram, 0x6aeed0, 1), (unique, 0x31600, 1) | inferred |
| 278 | 0x6aeeb4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 279 | 0x6aeeb4 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 280 | 0x6aeeb4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 281 | 0x6aeeb4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 282 | 0x6aeeb4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 283 | 0x6aeeb4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 284 | 0x6aeeb4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 285 | 0x6aeeb4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 286 | 0x6aeeb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 287 | 0x6aeeb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4068, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x548, 8) | inferred |
| 288 | 0x6aeebc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 289 | 0x6aeec0 | if ((register, 0x108, 1)) goto (ram, 0x6aeed0, 1) |  | (ram, 0x6aeed0, 1), (register, 0x108, 1) | inferred |
| 290 | 0x6aeec8 | (unique, 0xb700, 8) = int_sext((unique, 0x100010c2, 4)) | (unique, 0xb700, 8) | (unique, 0x100010c2, 4) | inferred |
| 291 | 0x6aeec8 | *((unique, 0xe300, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8) | exact |
| 292 | 0x6aeec8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x181, 4) | inferred |
| 293 | 0x6aeec8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x181, 4) | inferred |
| 294 | 0x6aeec8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x181, 4) | inferred |
| 295 | 0x6aeec8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x181, 4) | inferred |
| 296 | 0x6aeec8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x181, 4) | inferred |
| 297 | 0x6aeec8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x181, 4) | inferred |
| 298 | 0x6aeec8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x181, 4) | inferred |
| 299 | 0x6aeec8 | (unique, 0x10000797, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10000797, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 300 | 0x6aeec8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000797, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000797, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 301 | 0x6aeec8 | (unique, 0x100010c2, 4) = cast((register, 0x4048, 4)) | (unique, 0x100010c2, 4) | (register, 0x4048, 4) | inferred |
| 302 | 0x6aeecc | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 303 | 0x6aeed0 | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 304 | 0x6aeed0 | if ((unique, 0x31600, 1)) goto (ram, 0x6aeeec, 1) |  | (ram, 0x6aeeec, 1), (unique, 0x31600, 1) | inferred |
| 305 | 0x6aeed0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 306 | 0x6aeed0 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 307 | 0x6aeed0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 308 | 0x6aeed0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 309 | 0x6aeed0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 310 | 0x6aeed0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 311 | 0x6aeed0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 312 | 0x6aeed0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 313 | 0x6aeed4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 314 | 0x6aeed4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4070, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x548, 8) | inferred |
| 315 | 0x6aeed8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 316 | 0x6aeedc | if ((register, 0x108, 1)) goto (ram, 0x6aeeec, 1) |  | (ram, 0x6aeeec, 1), (register, 0x108, 1) | inferred |
| 317 | 0x6aeee4 | (unique, 0xb700, 8) = int_sext((unique, 0x100010c6, 4)) | (unique, 0xb700, 8) | (unique, 0x100010c6, 4) | inferred |
| 318 | 0x6aeee4 | *((unique, 0xe300, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 8) | exact |
| 319 | 0x6aeee4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x19f, 4) | inferred |
| 320 | 0x6aeee4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x19f, 4) | inferred |
| 321 | 0x6aeee4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x19f, 4) | inferred |
| 322 | 0x6aeee4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x19f, 4) | inferred |
| 323 | 0x6aeee4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x19f, 4) | inferred |
| 324 | 0x6aeee4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x19f, 4) | inferred |
| 325 | 0x6aeee4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19f, 4) | inferred |
| 326 | 0x6aeee4 | (unique, 0x100007c7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x100007c7, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 327 | 0x6aeee4 | (unique, 0xe300, 8) = ptradd((unique, 0x100007c7, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100007c7, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 328 | 0x6aeee4 | (unique, 0x100010c6, 4) = cast((register, 0x4048, 4)) | (unique, 0x100010c6, 4) | (register, 0x4048, 4) | inferred |
| 329 | 0x6aeee8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 330 | 0x6aeeec | (unique, 0x31600, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 331 | 0x6aeeec | if ((unique, 0x31600, 1)) goto (ram, 0x6aef08, 1) |  | (ram, 0x6aef08, 1), (unique, 0x31600, 1) | inferred |
| 332 | 0x6aeeec | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 333 | 0x6aeeec | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 334 | 0x6aeeec | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 335 | 0x6aeeec | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 336 | 0x6aeeec | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 337 | 0x6aeeec | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 338 | 0x6aeeec | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 339 | 0x6aeeec | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 340 | 0x6aeef0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 341 | 0x6aeef0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4080, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4080, 8), (const, 0x548, 8) | inferred |
| 342 | 0x6aeef4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 343 | 0x6aeef8 | if ((register, 0x108, 1)) goto (ram, 0x6aef08, 1) |  | (ram, 0x6aef08, 1), (register, 0x108, 1) | inferred |
| 344 | 0x6aef00 | (unique, 0xb700, 8) = int_sext((unique, 0x100010ca, 4)) | (unique, 0xb700, 8) | (unique, 0x100010ca, 4) | inferred |
| 345 | 0x6aef00 | *((unique, 0xe300, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4080, 8) | exact |
| 346 | 0x6aef00 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1bd, 4) | inferred |
| 347 | 0x6aef00 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1bd, 4) | inferred |
| 348 | 0x6aef00 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1bd, 4) | inferred |
| 349 | 0x6aef00 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1bd, 4) | inferred |
| 350 | 0x6aef00 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1bd, 4) | inferred |
| 351 | 0x6aef00 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1bd, 4) | inferred |
| 352 | 0x6aef00 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1bd, 4) | inferred |
| 353 | 0x6aef00 | (unique, 0x100007f7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x100007f7, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 354 | 0x6aef00 | (unique, 0xe300, 8) = ptradd((unique, 0x100007f7, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100007f7, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 355 | 0x6aef00 | (unique, 0x100010ca, 4) = cast((register, 0x4048, 4)) | (unique, 0x100010ca, 4) | (register, 0x4048, 4) | inferred |
| 356 | 0x6aef04 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 357 | 0x6aef08 | (unique, 0x31600, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 358 | 0x6aef08 | if ((unique, 0x31600, 1)) goto (ram, 0x6aef20, 1) |  | (ram, 0x6aef20, 1), (unique, 0x31600, 1) | inferred |
| 359 | 0x6aef08 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 360 | 0x6aef08 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 361 | 0x6aef08 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 362 | 0x6aef08 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 363 | 0x6aef08 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 364 | 0x6aef08 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 365 | 0x6aef08 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 366 | 0x6aef08 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 367 | 0x6aef0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 368 | 0x6aef0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4078, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x548, 8) | inferred |
| 369 | 0x6aef10 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 370 | 0x6aef14 | if ((register, 0x108, 1)) goto (ram, 0x6aef20, 1) |  | (ram, 0x6aef20, 1), (register, 0x108, 1) | inferred |
| 371 | 0x6aef1c | (unique, 0xb700, 8) = int_sext((unique, 0x100010ce, 4)) | (unique, 0xb700, 8) | (unique, 0x100010ce, 4) | inferred |
| 372 | 0x6aef1c | *((unique, 0xe300, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4078, 8) | exact |
| 373 | 0x6aef1c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1db, 4) | inferred |
| 374 | 0x6aef1c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1db, 4) | inferred |
| 375 | 0x6aef1c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1db, 4) | inferred |
| 376 | 0x6aef1c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1db, 4) | inferred |
| 377 | 0x6aef1c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1db, 4) | inferred |
| 378 | 0x6aef1c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1db, 4) | inferred |
| 379 | 0x6aef1c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1db, 4) | inferred |
| 380 | 0x6aef1c | (unique, 0x10000827, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10000827, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 381 | 0x6aef1c | (unique, 0xe300, 8) = ptradd((unique, 0x10000827, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000827, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 382 | 0x6aef1c | (unique, 0x100010ce, 4) = cast((register, 0x4048, 4)) | (unique, 0x100010ce, 4) | (register, 0x4048, 4) | inferred |
| 383 | 0x6aef20 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 384 | 0x6aef20 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 385 | 0x6aef20 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 386 | 0x6aef20 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 387 | 0x6aef20 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 388 | 0x6aef20 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 389 | 0x6aef20 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 390 | 0x6aef24 | (unique, 0x1000083f, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x1000083f, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 391 | 0x6aef24 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000083f, 8), (const, 0x318, 8)) | (unique, 0x23700, 8) | (unique, 0x1000083f, 8), (const, 0x318, 8) | inferred |
| 392 | 0x6aef40 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x5e9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x5e9, 2) | inferred |
| 393 | 0x6aef4c | (register, 0x105, 1) = int_less((unique, 0x4cd00, 4), (const, 0x40, 4)) | (register, 0x105, 1) | (unique, 0x4cd00, 4), (const, 0x40, 4) | inferred |
| 394 | 0x6aef60 | (unique, 0x10000427, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x10000427, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 395 | 0x6aef60 | (unique, 0x10001017, 8) = ptradd((unique, 0x10000427, 8), (register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10001017, 8) | (unique, 0x10000427, 8), (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 396 | 0x6aef60 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001017, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10001017, 8), (const, 0x20, 8) | inferred |
| 397 | 0x6aef64 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 398 | 0x6aef68 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 399 | 0x6aef6c | (unique, 0x1000085f, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x1000085f, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 400 | 0x6aef6c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000085f, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000085f, 8), (const, 0x18, 8) | inferred |
| 401 | 0x6aef7c | (unique, 0x100003da, 1) = bool_and((register, 0x108, 1), (register, 0x105, 1)) | (unique, 0x100003da, 1) | (register, 0x108, 1), (register, 0x105, 1) | inferred |
| 402 | 0x6aef80 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x936b10, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x936b10, 8) | inferred |
| 403 | 0x6aef88 | (unique, 0x10001062, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10001062, 8) | (register, 0x40c8, 8) | inferred |
| 404 | 0x6aef8c | (register, 0x40d0, 8) = int_sext((register, 0x4060, 4)) | (register, 0x40d0, 8) | (register, 0x4060, 4) | inferred |
| 405 | 0x6aef8c | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 406 | 0x6aef8c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 407 | 0x6aef8c | (register, 0x40c8, 8) = phi((unique, 0x10001062, 8), (unique, 0x1000106a, 8)) | (register, 0x40c8, 8) | (unique, 0x10001062, 8), (unique, 0x1000106a, 8) | inferred |
| 408 | 0x6aef8c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 409 | 0x6aef8c | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 410 | 0x6aef8c | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 411 | 0x6aef8c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 412 | 0x6aef8c | (stack, 0xffffffffffffff14, 2) = phi((stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2) | inferred |
| 413 | 0x6aef8c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 414 | 0x6aef8c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 415 | 0x6aef8c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 416 | 0x6aef8c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 417 | 0x6aef8c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 418 | 0x6aef8c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 419 | 0x6aef8c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 420 | 0x6aef90 | (unique, 0x10001072, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10001072, 8) | (register, 0x40d0, 8) | inferred |
| 421 | 0x6aef94 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 422 | 0x6aef94 | (register, 0x40d0, 8) = phi((unique, 0x10001072, 8), (unique, 0x1000107a, 8)) | (register, 0x40d0, 8) | (unique, 0x10001072, 8), (unique, 0x1000107a, 8) | inferred |
| 423 | 0x6aef94 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 424 | 0x6aef94 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 425 | 0x6aef94 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 426 | 0x6aef94 | (stack, 0xffffffffffffff14, 2) = phi((stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2) | inferred |
| 427 | 0x6aef94 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 428 | 0x6aef94 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 429 | 0x6aef94 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 430 | 0x6aef94 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 431 | 0x6aef94 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 432 | 0x6aef94 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 433 | 0x6aef94 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 434 | 0x6aef94 | (unique, 0x10000887, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10000887, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 435 | 0x6aef94 | (unique, 0xe300, 8) = ptradd((unique, 0x10000887, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000887, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 436 | 0x6aef98 | (unique, 0x31600, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 437 | 0x6aef98 | if ((unique, 0x31600, 1)) goto (ram, 0x6aeff0, 1) |  | (ram, 0x6aeff0, 1), (unique, 0x31600, 1) | inferred |
| 438 | 0x6aef9c | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 439 | 0x6aefa0 | (unique, 0x2400, 1) = int_sless((register, 0x40b0, 4), (unique, 0x100010d2, 4)) | (unique, 0x2400, 1) | (register, 0x40b0, 4), (unique, 0x100010d2, 4) | inferred |
| 440 | 0x6aefa0 | if ((unique, 0x2400, 1)) goto (ram, 0x6af004, 1) |  | (ram, 0x6af004, 1), (unique, 0x2400, 1) | inferred |
| 441 | 0x6aefa0 | (unique, 0x100010d2, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100010d2, 4) | (register, 0x40b8, 4) | inferred |
| 442 | 0x6aefa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 443 | 0x6aefa8 | (ram, 0x329ba0, 8)((unique, 0x10001170, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10001170, 8) | inferred |
| 444 | 0x6aefa8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x256, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x256, 4) | inferred |
| 445 | 0x6aefa8 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x256, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x256, 4) | inferred |
| 446 | 0x6aefa8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x256, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x256, 4) | inferred |
| 447 | 0x6aefa8 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x256, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x256, 4) | inferred |
| 448 | 0x6aefa8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x256, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x256, 4) | inferred |
| 449 | 0x6aefa8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x256, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x256, 4) | inferred |
| 450 | 0x6aefa8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x256, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x256, 4) | inferred |
| 451 | 0x6aefa8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x256, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x256, 4) | inferred |
| 452 | 0x6aefa8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x256, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x256, 4) | inferred |
| 453 | 0x6aefa8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x256, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x256, 4) | inferred |
| 454 | 0x6aefa8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x256, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x256, 4) | inferred |
| 455 | 0x6aefa8 | (unique, 0x10001170, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001170, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 456 | 0x6aefac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 457 | 0x6aefb4 | (stack, 0xffffffffffffff10, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff10, 4) | (const, 0x0, 4) | inferred |
| 458 | 0x6aefb8 | (stack, 0xffffffffffffff14, 2) = copy((const, 0x1, 2)) | (stack, 0xffffffffffffff14, 2) | (const, 0x1, 2) | inferred |
| 459 | 0x6aefbc | (ram, 0x32b7f0, 8)((unique, 0x10001180, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10001180, 8) | inferred |
| 460 | 0x6aefbc | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x267, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x267, 4) | inferred |
| 461 | 0x6aefbc | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x267, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x267, 4) | inferred |
| 462 | 0x6aefbc | (stack, 0xfffffffffffffef8, 8) = indirect((unique, 0x10001082, 8), (const, 0x267, 4)) | (stack, 0xfffffffffffffef8, 8) | (unique, 0x10001082, 8), (const, 0x267, 4) | inferred |
| 463 | 0x6aefbc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x267, 4) | inferred |
| 464 | 0x6aefbc | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x267, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x267, 4) | inferred |
| 465 | 0x6aefbc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x267, 4) | inferred |
| 466 | 0x6aefbc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x267, 4) | inferred |
| 467 | 0x6aefbc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x267, 4) | inferred |
| 468 | 0x6aefbc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x267, 4) | inferred |
| 469 | 0x6aefbc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x267, 4) | inferred |
| 470 | 0x6aefbc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x267, 4) | inferred |
| 471 | 0x6aefbc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x267, 4) | inferred |
| 472 | 0x6aefbc | (unique, 0x10001082, 8) = copy((unique, 0x10001178, 8)) | (unique, 0x10001082, 8) | (unique, 0x10001178, 8) | inferred |
| 473 | 0x6aefbc | (unique, 0x10001178, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001178, 8) | (unique, 0x23700, 8) | inferred |
| 474 | 0x6aefbc | (unique, 0x10001180, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001180, 8) | (unique, 0x23700, 8) | inferred |
| 475 | 0x6aefc0 | (unique, 0x10001188, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x10001188, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 476 | 0x6aefc0 | (unique, 0x23700, 8) = cast((unique, 0x10001188, 8)) | (unique, 0x23700, 8) | (unique, 0x10001188, 8) | inferred |
| 477 | 0x6aefc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 478 | 0x6aefdc | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40c8, 8), (unique, 0x10001190, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (... | inferred |
| 479 | 0x6aefdc | (stack, 0xfffffffffffffec0, 8) = indirect((unique, 0x23700, 8), (const, 0x27e, 4)) | (stack, 0xfffffffffffffec0, 8) | (unique, 0x23700, 8), (const, 0x27e, 4) | inferred |
| 480 | 0x6aefdc | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x27e, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x27e, 4) | inferred |
| 481 | 0x6aefdc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x27e, 4) | inferred |
| 482 | 0x6aefdc | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x27e, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x27e, 4) | inferred |
| 483 | 0x6aefdc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x27e, 4) | inferred |
| 484 | 0x6aefdc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x27e, 4) | inferred |
| 485 | 0x6aefdc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x27e, 4) | inferred |
| 486 | 0x6aefdc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x27e, 4) | inferred |
| 487 | 0x6aefdc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x27e, 4) | inferred |
| 488 | 0x6aefdc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x27e, 4) | inferred |
| 489 | 0x6aefdc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x27e, 4) | inferred |
| 490 | 0x6aefdc | (unique, 0x10001190, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001190, 8) | (unique, 0x23700, 8) | inferred |
| 491 | 0x6aefe0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 492 | 0x6aefe4 | (ram, 0x330470, 8)((unique, 0x10001198, 8)) |  | (ram, 0x330470, 8), (unique, 0x10001198, 8) | inferred |
| 493 | 0x6aefe4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x287, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x287, 4) | inferred |
| 494 | 0x6aefe4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x287, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x287, 4) | inferred |
| 495 | 0x6aefe4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x287, 4) | inferred |
| 496 | 0x6aefe4 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0x287, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0x287, 4) | inferred |
| 497 | 0x6aefe4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x287, 4) | inferred |
| 498 | 0x6aefe4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x287, 4) | inferred |
| 499 | 0x6aefe4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x287, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -408 | local_198 | undefined8 | local | 0 | 0 | 0 |
| -396 | local_18c | undefined4 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined2 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1[16] | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 161 | **Edges:** 255

```mermaid
flowchart TD
    BB0["Block 0\n0x6aed1c\n0x6aed44"]
    BB1["Block 1\n0x6aed48\n0x6aed4c"]
    BB2["Block 2\n0x6aed50\n0x6aed78"]
    BB3["Block 3\n0x6aed7c\n0x6aed84"]
    BB4["Block 4\n0x6aed9c\n0x6aeda4"]
    BB5["Block 5\n0x6aed88\n0x6aed94"]
    BB6["Block 6\n0x6aeda4\n0x6aeda4"]
    BB7["Block 7\n0x6aeda8\n0x6aedb0"]
    BB8["Block 8\n0x6aedb4\n0x6aedbc"]
    BB9["Block 9\n0x6aedc0\n0x6aedc4"]
    BB10["Block 10\n0x6aedc8\n0x6aedd0"]
    BB11["Block 11\n0x6aedd4\n0x6aeddc"]
    BB12["Block 12\n0x6aede0\n0x6aede4"]
    BB13["Block 13\n0x6aede8\n0x6aedf0"]
    BB14["Block 14\n0x6aedf4\n0x6aedfc"]
    BB15["Block 15\n0x6aee00\n0x6aee04"]
    BB16["Block 16\n0x6aee08\n0x6aee10"]
    BB17["Block 17\n0x6aee14\n0x6aee1c"]
    BB18["Block 18\n0x6aee20\n0x6aee24"]
    BB19["Block 19\n0x6aee28\n0x6aee30"]
    BB20["Block 20\n0x6aee34\n0x6aee3c"]
    BB21["Block 21\n0x6aee40\n0x6aee44"]
    BB22["Block 22\n0x6aee48\n0x6aee50"]
    BB23["Block 23\n0x6aee54\n0x6aee5c"]
    BB24["Block 24\n0x6aee60\n0x6aee60"]
    BB25["Block 25\n0x6aee64\n0x6aee6c"]
    BB26["Block 26\n0x6aee70\n0x6aee78"]
    BB27["Block 27\n0x6aee7c\n0x6aee7c"]
    BB28["Block 28\n0x6aee80\n0x6aee88"]
    BB29["Block 29\n0x6aee8c\n0x6aee94"]
    BB30["Block 30\n0x6aee98\n0x6aee98"]
    BB31["Block 31\n0x6aee9c\n0x6aeea4"]
    BB32["Block 32\n0x6aeea8\n0x6aeeb0"]
    BB33["Block 33\n0x6aeeb4\n0x6aeeb4"]
    BB34["Block 34\n0x6aeeb8\n0x6aeec0"]
    BB35["Block 35\n0x6aeec4\n0x6aeecc"]
    BB36["Block 36\n0x6aeed0\n0x6aeed0"]
    BB37["Block 37\n0x6aeed4\n0x6aeedc"]
    BB38["Block 38\n0x6aeee0\n0x6aeee8"]
    BB39["Block 39\n0x6aeeec\n0x6aeeec"]
    BB40["Block 40\n0x6aeef0\n0x6aeef8"]
    BB41["Block 41\n0x6aeefc\n0x6aef04"]
    BB42["Block 42\n0x6aef08\n0x6aef08"]
    BB43["Block 43\n0x6aef0c\n0x6aef14"]
    BB44["Block 44\n0x6aef18\n0x6aef1c"]
    BB45["Block 45\n0x6aef20\n0x6aef88"]
    BB46["Block 46\n0x6aef8c\n0x6aef90"]
    BB47["Block 47\n0x6aef94\n0x6aef98"]
    BB48["Block 48\n0x6aef9c\n0x6aefa0"]
    BB49["Block 49\n0x6af004\n0x6af010"]
    BB50["Block 50\n0x6af014\n0x6af01c"]
    BB51["Block 51\n0x6af020\n0x6af038"]
    BB52["Block 52\n0x6af038\n0x6af038"]
    BB53["Block 53\n0x6af038\n0x6af040"]
    BB54["Block 54\n0x6af040\n0x6af040"]
    BB55["Block 55\n0x6af040\n0x6af04c"]
    BB56["Block 56\n0x6af04c\n0x6af04c"]
    BB57["Block 57\n0x6af04c\n0x6af054"]
    BB58["Block 58\n0x6af054\n0x6af054"]
    BB59["Block 59\n0x6af054\n0x6af05c"]
    BB60["Block 60\n0x6af05c\n0x6af05c"]
    BB61["Block 61\n0x6af05c\n0x6af064"]
    BB62["Block 62\n0x6af064\n0x6af064"]
    BB63["Block 63\n0x6af064\n0x6af06c"]
    BB64["Block 64\n0x6af06c\n0x6af06c"]
    BB65["Block 65\n0x6af06c\n0x6af074"]
    BB66["Block 66\n0x6af078\n0x6af084"]
    BB67["Block 67\n0x6af088\n0x6af090"]
    BB68["Block 68\n0x6af314\n0x6af31c"]
    BB69["Block 69\n0x6af320\n0x6af324"]
    BB70["Block 70\n0x6af328\n0x6af32c"]
    BB71["Block 71\n0x6af330\n0x6af334"]
    BB72["Block 72\n0x6af338\n0x6af33c"]
    BB73["Block 73\n0x6af340\n0x6af344"]
    BB74["Block 74\n0x6af348\n0x6af34c"]
    BB75["Block 75\n0x6af350\n0x6af354"]
    BB76["Block 76\n0x6af358\n0x6af35c"]
    BB77["Block 77\n0x6af360\n0x6af368"]
    BB78["Block 78\n0x6af36c\n0x6af370"]
    BB79["Block 79\n0x6af094\n0x6af094"]
    BB80["Block 80\n0x6af374\n0x6af378"]
    BB81["Block 81\n0x6af098\n0x6af124"]
    BB82["Block 82\n0x6af128\n0x6af140"]
    BB83["Block 83\n0x6af140\n0x6af140"]
    BB84["Block 84\n0x6af140\n0x6af148"]
    BB85["Block 85\n0x6af148\n0x6af148"]
    BB86["Block 86\n0x6af148\n0x6af154"]
    BB87["Block 87\n0x6af154\n0x6af154"]
    BB88["Block 88\n0x6af154\n0x6af15c"]
    BB89["Block 89\n0x6af15c\n0x6af15c"]
    BB90["Block 90\n0x6af15c\n0x6af164"]
    BB91["Block 91\n0x6af164\n0x6af164"]
    BB92["Block 92\n0x6af164\n0x6af16c"]
    BB93["Block 93\n0x6af16c\n0x6af16c"]
    BB94["Block 94\n0x6af16c\n0x6af174"]
    BB95["Block 95\n0x6af174\n0x6af174"]
    BB96["Block 96\n0x6af174\n0x6af17c"]
    BB97["Block 97\n0x6af180\n0x6af18c"]
    BB98["Block 98\n0x6af190\n0x6af198"]
    BB99["Block 99\n0x6af29c\n0x6af2a4"]
    BB100["Block 100\n0x6af2a8\n0x6af2ac"]
    BB101["Block 101\n0x6af2b0\n0x6af2b4"]
    BB102["Block 102\n0x6af2b8\n0x6af2bc"]
    BB103["Block 103\n0x6af2c0\n0x6af2c4"]
    BB104["Block 104\n0x6af2c8\n0x6af2cc"]
    BB105["Block 105\n0x6af2d0\n0x6af2d4"]
    BB106["Block 106\n0x6af2d8\n0x6af2dc"]
    BB107["Block 107\n0x6af2e0\n0x6af2e4"]
    BB108["Block 108\n0x6af2e8\n0x6af2f0"]
    BB109["Block 109\n0x6af2f4\n0x6af2f8"]
    BB110["Block 110\n0x6af19c\n0x6af19c"]
    BB111["Block 111\n0x6af2fc\n0x6af300"]
    BB112["Block 112\n0x6af1a0\n0x6af1e8"]
    BB113["Block 113\n0x6af1ec\n0x6af234"]
    BB114["Block 114\n0x6af294\n0x6af298"]
    BB115["Block 115\n0x6af238\n0x6af240"]
    BB116["Block 116\n0x6af304\n0x6af308"]
    BB117["Block 117\n0x6af244\n0x6af24c"]
    BB118["Block 118\n0x6af30c\n0x6af310"]
    BB119["Block 119\n0x6af250\n0x6af258"]
    BB120["Block 120\n0x6af37c\n0x6af380"]
    BB121["Block 121\n0x6af25c\n0x6af264"]
    BB122["Block 122\n0x6af384\n0x6af388"]
    BB123["Block 123\n0x6af268\n0x6af270"]
    BB124["Block 124\n0x6af38c\n0x6af390"]
    BB125["Block 125\n0x6af274\n0x6af27c"]
    BB126["Block 126\n0x6af394\n0x6af394"]
    BB127["Block 127\n0x6af280\n0x6af288"]
    BB128["Block 128\n0x6af28c\n0x6af290"]
    BB129["Block 129\n0x6af398\n0x6af3a0"]
    BB130["Block 130\n0x6af3a4\n0x6af3b8"]
    BB131["Block 131\n0x6af3bc\n0x6af3d8"]
    BB132["Block 132\n0x6af3dc\n0x6af3e0"]
    BB133["Block 133\n0x6af3e4\n0x6af3f0"]
    BB134["Block 134\n0x6aefa4\n0x6aefec"]
    BB135["Block 135\n0x6aeff0\n0x6aeffc"]
    BB136["Block 136\n0x6af3f4\n0x6af400"]
    BB137["Block 137\n0x6af530\n0x6af550"]
    BB138["Block 138\n0x6af404\n0x6af40c"]
    BB139["Block 139\n0x6af530\n0x6af550"]
    BB140["Block 140\n0x6af410\n0x6af458"]
    BB141["Block 141\n0x6af4b8\n0x6af4bc"]
    BB142["Block 142\n0x6af45c\n0x6af464"]
    BB143["Block 143\n0x6af4c0\n0x6af4c4"]
    BB144["Block 144\n0x6af468\n0x6af470"]
    BB145["Block 145\n0x6af4c8\n0x6af4cc"]
    BB146["Block 146\n0x6af474\n0x6af47c"]
    BB147["Block 147\n0x6af4d0\n0x6af4d4"]
    BB148["Block 148\n0x6af480\n0x6af488"]
    BB149["Block 149\n0x6af4d8\n0x6af4dc"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB135
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB134
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB82
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB82
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB79
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB79
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB79
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB81
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB81
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB79
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB79
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB79
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB79
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB79
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB79
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB79
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB79
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB133
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB110
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB110
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB110
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB112
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB112
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB110
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB110
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB110
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB110
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB110
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB110
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB110
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB110
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB112
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB132
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB129
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB129
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB129
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB120
    BB120 -->|"fallthrough"| BB129
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB129
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB129
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB129
    BB127 -->|"branch false"| BB131
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"branch false"| BB46
    BB133 -->|"branch true"| BB136
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB47
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch false"| BB138
    BB138 -->|"branch false"| BB140
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB141
    BB142 -->|"branch false"| BB144
    BB142 -->|"branch true"| BB143
    BB144 -->|"branch false"| BB146
    BB144 -->|"branch true"| BB145
    BB146 -->|"branch false"| BB148
    BB146 -->|"branch true"| BB147
    BB148 -->|"branch true"| BB149
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aed1c | 0x6aed44 | 0 | 2 |
| 1 | 0x6aed48 | 0x6aed4c | 1 | 2 |
| 2 | 0x6aed50 | 0x6aed78 | 1 | 2 |
| 3 | 0x6aed7c | 0x6aed84 | 1 | 2 |
| 4 | 0x6aed9c | 0x6aeda4 | 2 | 1 |
| 5 | 0x6aed88 | 0x6aed94 | 1 | 1 |
| 6 | 0x6aeda4 | 0x6aeda4 | 2 | 2 |
| 7 | 0x6aeda8 | 0x6aedb0 | 1 | 2 |
| 8 | 0x6aedb4 | 0x6aedbc | 1 | 1 |
| 9 | 0x6aedc0 | 0x6aedc4 | 3 | 2 |
| 10 | 0x6aedc8 | 0x6aedd0 | 1 | 2 |
| 11 | 0x6aedd4 | 0x6aeddc | 1 | 1 |
| 12 | 0x6aede0 | 0x6aede4 | 3 | 2 |
| 13 | 0x6aede8 | 0x6aedf0 | 1 | 2 |
| 14 | 0x6aedf4 | 0x6aedfc | 1 | 1 |
| 15 | 0x6aee00 | 0x6aee04 | 3 | 2 |
| 16 | 0x6aee08 | 0x6aee10 | 1 | 2 |
| 17 | 0x6aee14 | 0x6aee1c | 1 | 1 |
| 18 | 0x6aee20 | 0x6aee24 | 3 | 2 |
| 19 | 0x6aee28 | 0x6aee30 | 1 | 2 |
| 20 | 0x6aee34 | 0x6aee3c | 1 | 1 |
| 21 | 0x6aee40 | 0x6aee44 | 3 | 2 |
| 22 | 0x6aee48 | 0x6aee50 | 1 | 2 |
| 23 | 0x6aee54 | 0x6aee5c | 1 | 1 |
| 24 | 0x6aee60 | 0x6aee60 | 3 | 2 |
| 25 | 0x6aee64 | 0x6aee6c | 1 | 2 |
| 26 | 0x6aee70 | 0x6aee78 | 1 | 1 |
| 27 | 0x6aee7c | 0x6aee7c | 3 | 2 |
| 28 | 0x6aee80 | 0x6aee88 | 1 | 2 |
| 29 | 0x6aee8c | 0x6aee94 | 1 | 1 |
| 30 | 0x6aee98 | 0x6aee98 | 3 | 2 |
| 31 | 0x6aee9c | 0x6aeea4 | 1 | 2 |
| 32 | 0x6aeea8 | 0x6aeeb0 | 1 | 1 |
| 33 | 0x6aeeb4 | 0x6aeeb4 | 3 | 2 |
| 34 | 0x6aeeb8 | 0x6aeec0 | 1 | 2 |
| 35 | 0x6aeec4 | 0x6aeecc | 1 | 1 |
| 36 | 0x6aeed0 | 0x6aeed0 | 3 | 2 |
| 37 | 0x6aeed4 | 0x6aeedc | 1 | 2 |
| 38 | 0x6aeee0 | 0x6aeee8 | 1 | 1 |
| 39 | 0x6aeeec | 0x6aeeec | 3 | 2 |
| 40 | 0x6aeef0 | 0x6aeef8 | 1 | 2 |
| 41 | 0x6aeefc | 0x6aef04 | 1 | 1 |
| 42 | 0x6aef08 | 0x6aef08 | 3 | 2 |
| 43 | 0x6aef0c | 0x6aef14 | 1 | 2 |
| 44 | 0x6aef18 | 0x6aef1c | 1 | 1 |
| 45 | 0x6aef20 | 0x6aef88 | 3 | 1 |
| 46 | 0x6aef8c | 0x6aef90 | 2 | 1 |
| 47 | 0x6aef94 | 0x6aef98 | 2 | 2 |
| 48 | 0x6aef9c | 0x6aefa0 | 1 | 2 |
| 49 | 0x6af004 | 0x6af010 | 1 | 2 |
| 50 | 0x6af014 | 0x6af01c | 1 | 2 |
| 51 | 0x6af020 | 0x6af038 | 1 | 2 |
| 52 | 0x6af038 | 0x6af038 | 1 | 1 |
| 53 | 0x6af038 | 0x6af040 | 2 | 2 |
| 54 | 0x6af040 | 0x6af040 | 1 | 1 |
| 55 | 0x6af040 | 0x6af04c | 2 | 2 |
| 56 | 0x6af04c | 0x6af04c | 1 | 1 |
| 57 | 0x6af04c | 0x6af054 | 2 | 2 |
| 58 | 0x6af054 | 0x6af054 | 1 | 1 |
| 59 | 0x6af054 | 0x6af05c | 2 | 2 |
| 60 | 0x6af05c | 0x6af05c | 1 | 1 |
| 61 | 0x6af05c | 0x6af064 | 2 | 2 |
| 62 | 0x6af064 | 0x6af064 | 1 | 1 |
| 63 | 0x6af064 | 0x6af06c | 2 | 2 |
| 64 | 0x6af06c | 0x6af06c | 1 | 1 |
| 65 | 0x6af06c | 0x6af074 | 2 | 2 |
| 66 | 0x6af078 | 0x6af084 | 1 | 2 |
| 67 | 0x6af088 | 0x6af090 | 1 | 2 |
| 68 | 0x6af314 | 0x6af31c | 1 | 2 |
| 69 | 0x6af320 | 0x6af324 | 1 | 2 |
| 70 | 0x6af328 | 0x6af32c | 1 | 2 |
| 71 | 0x6af330 | 0x6af334 | 1 | 2 |
| 72 | 0x6af338 | 0x6af33c | 1 | 2 |
| 73 | 0x6af340 | 0x6af344 | 1 | 2 |
| 74 | 0x6af348 | 0x6af34c | 1 | 2 |
| 75 | 0x6af350 | 0x6af354 | 1 | 2 |
| 76 | 0x6af358 | 0x6af35c | 1 | 2 |
| 77 | 0x6af360 | 0x6af368 | 1 | 2 |
| 78 | 0x6af36c | 0x6af370 | 1 | 2 |
| 79 | 0x6af094 | 0x6af094 | 12 | 1 |
| 80 | 0x6af374 | 0x6af378 | 1 | 1 |
| 81 | 0x6af098 | 0x6af124 | 4 | 1 |
| 82 | 0x6af128 | 0x6af140 | 2 | 2 |
| 83 | 0x6af140 | 0x6af140 | 1 | 1 |
| 84 | 0x6af140 | 0x6af148 | 2 | 2 |
| 85 | 0x6af148 | 0x6af148 | 1 | 1 |
| 86 | 0x6af148 | 0x6af154 | 2 | 2 |
| 87 | 0x6af154 | 0x6af154 | 1 | 1 |
| 88 | 0x6af154 | 0x6af15c | 2 | 2 |
| 89 | 0x6af15c | 0x6af15c | 1 | 1 |
| 90 | 0x6af15c | 0x6af164 | 2 | 2 |
| 91 | 0x6af164 | 0x6af164 | 1 | 1 |
| 92 | 0x6af164 | 0x6af16c | 2 | 2 |
| 93 | 0x6af16c | 0x6af16c | 1 | 1 |
| 94 | 0x6af16c | 0x6af174 | 2 | 2 |
| 95 | 0x6af174 | 0x6af174 | 1 | 1 |
| 96 | 0x6af174 | 0x6af17c | 2 | 2 |
| 97 | 0x6af180 | 0x6af18c | 1 | 2 |
| 98 | 0x6af190 | 0x6af198 | 1 | 2 |
| 99 | 0x6af29c | 0x6af2a4 | 1 | 2 |
| 100 | 0x6af2a8 | 0x6af2ac | 1 | 2 |
| 101 | 0x6af2b0 | 0x6af2b4 | 1 | 2 |
| 102 | 0x6af2b8 | 0x6af2bc | 1 | 2 |
| 103 | 0x6af2c0 | 0x6af2c4 | 1 | 2 |
| 104 | 0x6af2c8 | 0x6af2cc | 1 | 2 |
| 105 | 0x6af2d0 | 0x6af2d4 | 1 | 2 |
| 106 | 0x6af2d8 | 0x6af2dc | 1 | 2 |
| 107 | 0x6af2e0 | 0x6af2e4 | 1 | 2 |
| 108 | 0x6af2e8 | 0x6af2f0 | 1 | 2 |
| 109 | 0x6af2f4 | 0x6af2f8 | 1 | 2 |
| 110 | 0x6af19c | 0x6af19c | 12 | 1 |
| 111 | 0x6af2fc | 0x6af300 | 1 | 1 |
| 112 | 0x6af1a0 | 0x6af1e8 | 4 | 2 |
| 113 | 0x6af1ec | 0x6af234 | 1 | 2 |
| 114 | 0x6af294 | 0x6af298 | 1 | 1 |
| 115 | 0x6af238 | 0x6af240 | 1 | 2 |
| 116 | 0x6af304 | 0x6af308 | 1 | 1 |
| 117 | 0x6af244 | 0x6af24c | 1 | 2 |
| 118 | 0x6af30c | 0x6af310 | 1 | 1 |
| 119 | 0x6af250 | 0x6af258 | 1 | 2 |
| 120 | 0x6af37c | 0x6af380 | 1 | 1 |
| 121 | 0x6af25c | 0x6af264 | 1 | 2 |
| 122 | 0x6af384 | 0x6af388 | 1 | 1 |
| 123 | 0x6af268 | 0x6af270 | 1 | 2 |
| 124 | 0x6af38c | 0x6af390 | 1 | 1 |
| 125 | 0x6af274 | 0x6af27c | 1 | 2 |
| 126 | 0x6af394 | 0x6af394 | 1 | 1 |
| 127 | 0x6af280 | 0x6af288 | 1 | 2 |
| 128 | 0x6af28c | 0x6af290 | 1 | 1 |
| 129 | 0x6af398 | 0x6af3a0 | 8 | 2 |
| 130 | 0x6af3a4 | 0x6af3b8 | 1 | 1 |
| 131 | 0x6af3bc | 0x6af3d8 | 3 | 1 |
| 132 | 0x6af3dc | 0x6af3e0 | 2 | 1 |
| 133 | 0x6af3e4 | 0x6af3f0 | 2 | 2 |
| 134 | 0x6aefa4 | 0x6aefec | 1 | 1 |
| 135 | 0x6aeff0 | 0x6aeffc | 2 | 2 |
| 136 | 0x6af3f4 | 0x6af400 | 2 | 2 |
| 137 | 0x6af530 | 0x6af550 | 1 | 0 |
| 138 | 0x6af404 | 0x6af40c | 1 | 2 |
| 139 | 0x6af530 | 0x6af550 | 1 | 0 |
| 140 | 0x6af410 | 0x6af458 | 1 | 2 |
| 141 | 0x6af4b8 | 0x6af4bc | 1 | 1 |
| 142 | 0x6af45c | 0x6af464 | 1 | 2 |
| 143 | 0x6af4c0 | 0x6af4c4 | 1 | 1 |
| 144 | 0x6af468 | 0x6af470 | 1 | 2 |
| 145 | 0x6af4c8 | 0x6af4cc | 1 | 1 |
| 146 | 0x6af474 | 0x6af47c | 1 | 2 |
| 147 | 0x6af4d0 | 0x6af4d4 | 1 | 1 |
| 148 | 0x6af480 | 0x6af488 | 1 | 2 |
| 149 | 0x6af4d8 | 0x6af4dc | 1 | 1 |
| 150 | 0x6af48c | 0x6af494 | 1 | 2 |
| 151 | 0x6af4e0 | 0x6af4e4 | 1 | 1 |
| 152 | 0x6af498 | 0x6af4a0 | 1 | 2 |
| 153 | 0x6af4e8 | 0x6af4e8 | 1 | 1 |
| 154 | 0x6af4a4 | 0x6af4ac | 1 | 2 |
| 155 | 0x6af4b0 | 0x6af4b4 | 1 | 1 |
| 156 | 0x6af4ec | 0x6af4f4 | 8 | 2 |
| 157 | 0x6af4f8 | 0x6af50c | 1 | 1 |
| 158 | 0x6af510 | 0x6af550 | 3 | 0 |
| 159 | 0x6af530 | 0x6af550 | 1 | 0 |
| 160 | 0x6af530 | 0x6af550 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 131 | **Edges:** 216

```mermaid
flowchart TD
    BB0["Block 0\n0x6aed1c\n0x6aed47"]
    BB1["Block 1\n0x6aed48\n0x6aed4f"]
    BB2["Block 2\n0x6aed50\n0x6aed7b"]
    BB3["Block 3\n0x6aed7c\n0x6aed87"]
    BB4["Block 4\n0x6aed88\n0x6aed97"]
    BB5["Block 5\n0x6aed98\n0x6aed9b"]
    BB6["Block 6\n0x6aed9c\n0x6aeda7"]
    BB7["Block 7\n0x6aeda8\n0x6aedb3"]
    BB8["Block 8\n0x6aedb4\n0x6aedbf"]
    BB9["Block 9\n0x6aedc0\n0x6aedc7"]
    BB10["Block 10\n0x6aedc8\n0x6aedd3"]
    BB11["Block 11\n0x6aedd4\n0x6aeddf"]
    BB12["Block 12\n0x6aede0\n0x6aede7"]
    BB13["Block 13\n0x6aede8\n0x6aedf3"]
    BB14["Block 14\n0x6aedf4\n0x6aedff"]
    BB15["Block 15\n0x6aee00\n0x6aee07"]
    BB16["Block 16\n0x6aee08\n0x6aee13"]
    BB17["Block 17\n0x6aee14\n0x6aee1f"]
    BB18["Block 18\n0x6aee20\n0x6aee27"]
    BB19["Block 19\n0x6aee28\n0x6aee33"]
    BB20["Block 20\n0x6aee34\n0x6aee3f"]
    BB21["Block 21\n0x6aee40\n0x6aee47"]
    BB22["Block 22\n0x6aee48\n0x6aee53"]
    BB23["Block 23\n0x6aee54\n0x6aee5f"]
    BB24["Block 24\n0x6aee60\n0x6aee63"]
    BB25["Block 25\n0x6aee64\n0x6aee6f"]
    BB26["Block 26\n0x6aee70\n0x6aee7b"]
    BB27["Block 27\n0x6aee7c\n0x6aee7f"]
    BB28["Block 28\n0x6aee80\n0x6aee8b"]
    BB29["Block 29\n0x6aee8c\n0x6aee97"]
    BB30["Block 30\n0x6aee98\n0x6aee9b"]
    BB31["Block 31\n0x6aee9c\n0x6aeea7"]
    BB32["Block 32\n0x6aeea8\n0x6aeeb3"]
    BB33["Block 33\n0x6aeeb4\n0x6aeeb7"]
    BB34["Block 34\n0x6aeeb8\n0x6aeec3"]
    BB35["Block 35\n0x6aeec4\n0x6aeecf"]
    BB36["Block 36\n0x6aeed0\n0x6aeed3"]
    BB37["Block 37\n0x6aeed4\n0x6aeedf"]
    BB38["Block 38\n0x6aeee0\n0x6aeeeb"]
    BB39["Block 39\n0x6aeeec\n0x6aeeef"]
    BB40["Block 40\n0x6aeef0\n0x6aeefb"]
    BB41["Block 41\n0x6aeefc\n0x6aef07"]
    BB42["Block 42\n0x6aef08\n0x6aef0b"]
    BB43["Block 43\n0x6aef0c\n0x6aef17"]
    BB44["Block 44\n0x6aef18\n0x6aef1f"]
    BB45["Block 45\n0x6aef20\n0x6aef8b"]
    BB46["Block 46\n0x6aef8c\n0x6aef93"]
    BB47["Block 47\n0x6aef94\n0x6aef9b"]
    BB48["Block 48\n0x6aef9c\n0x6aefa3"]
    BB49["Block 49\n0x6aefa4\n0x6aefef"]
    BB50["Block 50\n0x6aeff0\n0x6aefff"]
    BB51["Block 51\n0x6af000\n0x6af003"]
    BB52["Block 52\n0x6af004\n0x6af013"]
    BB53["Block 53\n0x6af014\n0x6af01f"]
    BB54["Block 54\n0x6af020\n0x6af077"]
    BB55["Block 55\n0x6af078\n0x6af087"]
    BB56["Block 56\n0x6af088\n0x6af093"]
    BB57["Block 57\n0x6af094\n0x6af097"]
    BB58["Block 58\n0x6af098\n0x6af127"]
    BB59["Block 59\n0x6af128\n0x6af17f"]
    BB60["Block 60\n0x6af180\n0x6af18f"]
    BB61["Block 61\n0x6af190\n0x6af19b"]
    BB62["Block 62\n0x6af19c\n0x6af19f"]
    BB63["Block 63\n0x6af1a0\n0x6af1eb"]
    BB64["Block 64\n0x6af1ec\n0x6af237"]
    BB65["Block 65\n0x6af238\n0x6af243"]
    BB66["Block 66\n0x6af244\n0x6af24f"]
    BB67["Block 67\n0x6af250\n0x6af25b"]
    BB68["Block 68\n0x6af25c\n0x6af267"]
    BB69["Block 69\n0x6af268\n0x6af273"]
    BB70["Block 70\n0x6af274\n0x6af27f"]
    BB71["Block 71\n0x6af280\n0x6af28b"]
    BB72["Block 72\n0x6af28c\n0x6af293"]
    BB73["Block 73\n0x6af294\n0x6af29b"]
    BB74["Block 74\n0x6af29c\n0x6af2a7"]
    BB75["Block 75\n0x6af2a8\n0x6af2af"]
    BB76["Block 76\n0x6af2b0\n0x6af2b7"]
    BB77["Block 77\n0x6af2b8\n0x6af2bf"]
    BB78["Block 78\n0x6af2c0\n0x6af2c7"]
    BB79["Block 79\n0x6af2c8\n0x6af2cf"]
    BB80["Block 80\n0x6af2d0\n0x6af2d7"]
    BB81["Block 81\n0x6af2d8\n0x6af2df"]
    BB82["Block 82\n0x6af2e0\n0x6af2e7"]
    BB83["Block 83\n0x6af2e8\n0x6af2f3"]
    BB84["Block 84\n0x6af2f4\n0x6af2fb"]
    BB85["Block 85\n0x6af2fc\n0x6af303"]
    BB86["Block 86\n0x6af304\n0x6af30b"]
    BB87["Block 87\n0x6af30c\n0x6af313"]
    BB88["Block 88\n0x6af314\n0x6af31f"]
    BB89["Block 89\n0x6af320\n0x6af327"]
    BB90["Block 90\n0x6af328\n0x6af32f"]
    BB91["Block 91\n0x6af330\n0x6af337"]
    BB92["Block 92\n0x6af338\n0x6af33f"]
    BB93["Block 93\n0x6af340\n0x6af347"]
    BB94["Block 94\n0x6af348\n0x6af34f"]
    BB95["Block 95\n0x6af350\n0x6af357"]
    BB96["Block 96\n0x6af358\n0x6af35f"]
    BB97["Block 97\n0x6af360\n0x6af36b"]
    BB98["Block 98\n0x6af36c\n0x6af373"]
    BB99["Block 99\n0x6af374\n0x6af37b"]
    BB100["Block 100\n0x6af37c\n0x6af383"]
    BB101["Block 101\n0x6af384\n0x6af38b"]
    BB102["Block 102\n0x6af38c\n0x6af393"]
    BB103["Block 103\n0x6af394\n0x6af397"]
    BB104["Block 104\n0x6af398\n0x6af3a3"]
    BB105["Block 105\n0x6af3a4\n0x6af3bb"]
    BB106["Block 106\n0x6af3bc\n0x6af3db"]
    BB107["Block 107\n0x6af3dc\n0x6af3e3"]
    BB108["Block 108\n0x6af3e4\n0x6af3f3"]
    BB109["Block 109\n0x6af3f4\n0x6af403"]
    BB110["Block 110\n0x6af404\n0x6af40f"]
    BB111["Block 111\n0x6af410\n0x6af45b"]
    BB112["Block 112\n0x6af45c\n0x6af467"]
    BB113["Block 113\n0x6af468\n0x6af473"]
    BB114["Block 114\n0x6af474\n0x6af47f"]
    BB115["Block 115\n0x6af480\n0x6af48b"]
    BB116["Block 116\n0x6af48c\n0x6af497"]
    BB117["Block 117\n0x6af498\n0x6af4a3"]
    BB118["Block 118\n0x6af4a4\n0x6af4af"]
    BB119["Block 119\n0x6af4b0\n0x6af4b7"]
    BB120["Block 120\n0x6af4b8\n0x6af4bf"]
    BB121["Block 121\n0x6af4c0\n0x6af4c7"]
    BB122["Block 122\n0x6af4c8\n0x6af4cf"]
    BB123["Block 123\n0x6af4d0\n0x6af4d7"]
    BB124["Block 124\n0x6af4d8\n0x6af4df"]
    BB125["Block 125\n0x6af4e0\n0x6af4e7"]
    BB126["Block 126\n0x6af4e8\n0x6af4eb"]
    BB127["Block 127\n0x6af4ec\n0x6af4f7"]
    BB128["Block 128\n0x6af4f8\n0x6af50f"]
    BB129["Block 129\n0x6af510\n0x6af52f"]
    BB130["Block 130\n0x6af530\n0x6af553"]
    BB0 -->|"CONDITIONAL JUMP"| BB130
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB130
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB47
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB109
    BB52 -->|"CONDITIONAL JUMP"| BB59
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB59
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB88
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB108
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB74
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB107
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB73
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB86
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB87
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB100
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB101
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB102
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB103
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB106
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB104
    BB73 -->|"UNCONDITIONAL JUMP"| BB104
    BB74 -->|"CONDITIONAL JUMP"| BB63
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB63
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB62
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB62
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB62
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB62
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB62
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB62
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB62
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB62
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB62
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB63
    BB86 -->|"UNCONDITIONAL JUMP"| BB104
    BB87 -->|"UNCONDITIONAL JUMP"| BB104
    BB88 -->|"CONDITIONAL JUMP"| BB58
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB58
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB57
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB57
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB57
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB57
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB57
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB57
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB57
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB57
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB57
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB58
    BB100 -->|"UNCONDITIONAL JUMP"| BB104
    BB101 -->|"UNCONDITIONAL JUMP"| BB104
    BB102 -->|"UNCONDITIONAL JUMP"| BB104
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB46
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB130
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB130
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB120
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB121
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB122
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB123
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB124
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB125
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB126
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB129
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"UNCONDITIONAL JUMP"| BB127
    BB120 -->|"UNCONDITIONAL JUMP"| BB127
    BB121 -->|"UNCONDITIONAL JUMP"| BB127
    BB122 -->|"UNCONDITIONAL JUMP"| BB127
    BB123 -->|"UNCONDITIONAL JUMP"| BB127
    BB124 -->|"UNCONDITIONAL JUMP"| BB127
    BB125 -->|"UNCONDITIONAL JUMP"| BB127
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB129
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6aed1c | 0x6aed47 | 11 |
| 1 | 0x6aed48 | 0x6aed4f | 2 |
| 2 | 0x6aed50 | 0x6aed7b | 11 |
| 3 | 0x6aed7c | 0x6aed87 | 3 |
| 4 | 0x6aed88 | 0x6aed97 | 4 |
| 5 | 0x6aed98 | 0x6aed9b | 1 |
| 6 | 0x6aed9c | 0x6aeda7 | 3 |
| 7 | 0x6aeda8 | 0x6aedb3 | 3 |
| 8 | 0x6aedb4 | 0x6aedbf | 3 |
| 9 | 0x6aedc0 | 0x6aedc7 | 2 |
| 10 | 0x6aedc8 | 0x6aedd3 | 3 |
| 11 | 0x6aedd4 | 0x6aeddf | 3 |
| 12 | 0x6aede0 | 0x6aede7 | 2 |
| 13 | 0x6aede8 | 0x6aedf3 | 3 |
| 14 | 0x6aedf4 | 0x6aedff | 3 |
| 15 | 0x6aee00 | 0x6aee07 | 2 |
| 16 | 0x6aee08 | 0x6aee13 | 3 |
| 17 | 0x6aee14 | 0x6aee1f | 3 |
| 18 | 0x6aee20 | 0x6aee27 | 2 |
| 19 | 0x6aee28 | 0x6aee33 | 3 |
| 20 | 0x6aee34 | 0x6aee3f | 3 |
| 21 | 0x6aee40 | 0x6aee47 | 2 |
| 22 | 0x6aee48 | 0x6aee53 | 3 |
| 23 | 0x6aee54 | 0x6aee5f | 3 |
| 24 | 0x6aee60 | 0x6aee63 | 1 |
| 25 | 0x6aee64 | 0x6aee6f | 3 |
| 26 | 0x6aee70 | 0x6aee7b | 3 |
| 27 | 0x6aee7c | 0x6aee7f | 1 |
| 28 | 0x6aee80 | 0x6aee8b | 3 |
| 29 | 0x6aee8c | 0x6aee97 | 3 |
| 30 | 0x6aee98 | 0x6aee9b | 1 |
| 31 | 0x6aee9c | 0x6aeea7 | 3 |
| 32 | 0x6aeea8 | 0x6aeeb3 | 3 |
| 33 | 0x6aeeb4 | 0x6aeeb7 | 1 |
| 34 | 0x6aeeb8 | 0x6aeec3 | 3 |
| 35 | 0x6aeec4 | 0x6aeecf | 3 |
| 36 | 0x6aeed0 | 0x6aeed3 | 1 |
| 37 | 0x6aeed4 | 0x6aeedf | 3 |
| 38 | 0x6aeee0 | 0x6aeeeb | 3 |
| 39 | 0x6aeeec | 0x6aeeef | 1 |
| 40 | 0x6aeef0 | 0x6aeefb | 3 |
| 41 | 0x6aeefc | 0x6aef07 | 3 |
| 42 | 0x6aef08 | 0x6aef0b | 1 |
| 43 | 0x6aef0c | 0x6aef17 | 3 |
| 44 | 0x6aef18 | 0x6aef1f | 2 |
| 45 | 0x6aef20 | 0x6aef8b | 27 |
| 46 | 0x6aef8c | 0x6aef93 | 2 |
| 47 | 0x6aef94 | 0x6aef9b | 2 |
| 48 | 0x6aef9c | 0x6aefa3 | 2 |
| 49 | 0x6aefa4 | 0x6aefef | 19 |
| 50 | 0x6aeff0 | 0x6aefff | 4 |
| 51 | 0x6af000 | 0x6af003 | 1 |
| 52 | 0x6af004 | 0x6af013 | 4 |
| 53 | 0x6af014 | 0x6af01f | 3 |
| 54 | 0x6af020 | 0x6af077 | 22 |
| 55 | 0x6af078 | 0x6af087 | 4 |
| 56 | 0x6af088 | 0x6af093 | 3 |
| 57 | 0x6af094 | 0x6af097 | 1 |
| 58 | 0x6af098 | 0x6af127 | 36 |
| 59 | 0x6af128 | 0x6af17f | 22 |
| 60 | 0x6af180 | 0x6af18f | 4 |
| 61 | 0x6af190 | 0x6af19b | 3 |
| 62 | 0x6af19c | 0x6af19f | 1 |
| 63 | 0x6af1a0 | 0x6af1eb | 19 |
| 64 | 0x6af1ec | 0x6af237 | 19 |
| 65 | 0x6af238 | 0x6af243 | 3 |
| 66 | 0x6af244 | 0x6af24f | 3 |
| 67 | 0x6af250 | 0x6af25b | 3 |
| 68 | 0x6af25c | 0x6af267 | 3 |
| 69 | 0x6af268 | 0x6af273 | 3 |
| 70 | 0x6af274 | 0x6af27f | 3 |
| 71 | 0x6af280 | 0x6af28b | 3 |
| 72 | 0x6af28c | 0x6af293 | 2 |
| 73 | 0x6af294 | 0x6af29b | 2 |
| 74 | 0x6af29c | 0x6af2a7 | 3 |
| 75 | 0x6af2a8 | 0x6af2af | 2 |
| 76 | 0x6af2b0 | 0x6af2b7 | 2 |
| 77 | 0x6af2b8 | 0x6af2bf | 2 |
| 78 | 0x6af2c0 | 0x6af2c7 | 2 |
| 79 | 0x6af2c8 | 0x6af2cf | 2 |
| 80 | 0x6af2d0 | 0x6af2d7 | 2 |
| 81 | 0x6af2d8 | 0x6af2df | 2 |
| 82 | 0x6af2e0 | 0x6af2e7 | 2 |
| 83 | 0x6af2e8 | 0x6af2f3 | 3 |
| 84 | 0x6af2f4 | 0x6af2fb | 2 |
| 85 | 0x6af2fc | 0x6af303 | 2 |
| 86 | 0x6af304 | 0x6af30b | 2 |
| 87 | 0x6af30c | 0x6af313 | 2 |
| 88 | 0x6af314 | 0x6af31f | 3 |
| 89 | 0x6af320 | 0x6af327 | 2 |
| 90 | 0x6af328 | 0x6af32f | 2 |
| 91 | 0x6af330 | 0x6af337 | 2 |
| 92 | 0x6af338 | 0x6af33f | 2 |
| 93 | 0x6af340 | 0x6af347 | 2 |
| 94 | 0x6af348 | 0x6af34f | 2 |
| 95 | 0x6af350 | 0x6af357 | 2 |
| 96 | 0x6af358 | 0x6af35f | 2 |
| 97 | 0x6af360 | 0x6af36b | 3 |
| 98 | 0x6af36c | 0x6af373 | 2 |
| 99 | 0x6af374 | 0x6af37b | 2 |
| 100 | 0x6af37c | 0x6af383 | 2 |
| 101 | 0x6af384 | 0x6af38b | 2 |
| 102 | 0x6af38c | 0x6af393 | 2 |
| 103 | 0x6af394 | 0x6af397 | 1 |
| 104 | 0x6af398 | 0x6af3a3 | 3 |
| 105 | 0x6af3a4 | 0x6af3bb | 6 |
| 106 | 0x6af3bc | 0x6af3db | 8 |
| 107 | 0x6af3dc | 0x6af3e3 | 2 |
| 108 | 0x6af3e4 | 0x6af3f3 | 4 |
| 109 | 0x6af3f4 | 0x6af403 | 4 |
| 110 | 0x6af404 | 0x6af40f | 3 |
| 111 | 0x6af410 | 0x6af45b | 19 |
| 112 | 0x6af45c | 0x6af467 | 3 |
| 113 | 0x6af468 | 0x6af473 | 3 |
| 114 | 0x6af474 | 0x6af47f | 3 |
| 115 | 0x6af480 | 0x6af48b | 3 |
| 116 | 0x6af48c | 0x6af497 | 3 |
| 117 | 0x6af498 | 0x6af4a3 | 3 |
| 118 | 0x6af4a4 | 0x6af4af | 3 |
| 119 | 0x6af4b0 | 0x6af4b7 | 2 |
| 120 | 0x6af4b8 | 0x6af4bf | 2 |
| 121 | 0x6af4c0 | 0x6af4c7 | 2 |
| 122 | 0x6af4c8 | 0x6af4cf | 2 |
| 123 | 0x6af4d0 | 0x6af4d7 | 2 |
| 124 | 0x6af4d8 | 0x6af4df | 2 |
| 125 | 0x6af4e0 | 0x6af4e7 | 2 |
| 126 | 0x6af4e8 | 0x6af4eb | 1 |
| 127 | 0x6af4ec | 0x6af4f7 | 3 |
| 128 | 0x6af4f8 | 0x6af50f | 6 |
| 129 | 0x6af510 | 0x6af52f | 8 |
| 130 | 0x6af530 | 0x6af553 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 65 | 79 |
| 78 | 80 |
| 65 | 81 |
| 49 | 82 |
| 96 | 97 |
| 97 | 98 |
| 98 | 99 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 102 | 103 |
| 103 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 96 | 110 |
| 109 | 111 |
| 96 | 112 |
| 112 | 113 |
| 113 | 114 |
| 113 | 115 |
| 115 | 116 |
| 115 | 117 |
| 117 | 118 |
| 117 | 119 |
| 119 | 120 |
| 119 | 121 |
| 121 | 122 |
| 121 | 123 |
| 123 | 124 |
| 123 | 125 |
| 125 | 126 |
| 125 | 127 |
| 127 | 128 |
| 113 | 129 |
| 129 | 130 |
| 113 | 131 |
| 112 | 132 |
| 48 | 134 |
| 47 | 135 |
| 136 | 138 |
| 138 | 140 |
| 140 | 141 |
| 140 | 142 |
| 142 | 143 |
| 142 | 144 |
| 144 | 145 |
| 144 | 146 |
| 146 | 147 |
| 146 | 148 |
| 148 | 149 |
| 148 | 150 |
| 150 | 151 |
| 150 | 152 |
| 152 | 153 |
| 152 | 154 |
| 154 | 155 |
| 140 | 156 |
| 156 | 157 |
| 140 | 158 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | rEvent | CEvent * |
| parameter | pOriginatorPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31de80, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31b6b0, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x3274d0, 8) |
| call_arg | callee: (ram, 0x31de80, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseLeaderEnteredCar["ComputeResponseLeaderEnteredCar"]
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeResponseLeaderEnteredCar
    CTaskComplex_callee["CTaskComplex"]
    ComputeResponseLeaderEnteredCar -->|"call"| CTaskComplex_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeResponseLeaderEnteredCar -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeResponseLeaderEnteredCar -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeResponseLeaderEnteredCar -->|"call"| _CTask_callee
    _CTaskComplex_callee["~CTaskComplex"]
    ComputeResponseLeaderEnteredCar -->|"call"| _CTaskComplex_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ComputeResponseLeaderEnteredCar -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    ComputeResponseLeaderEnteredCar -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsPassengerWait_callee["CTaskComplexEnterCarAsPassengerWait"]
    ComputeResponseLeaderEnteredCar -->|"call"| CTaskComplexEnterCarAsPassengerWait_callee
    AddTask_callee["AddTask"]
    ComputeResponseLeaderEnteredCar -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ComputeResponseLeaderEnteredCar -->|"call"| operator_new_callee
    CTaskComplexUseSequence_callee["CTaskComplexUseSequence"]
    ComputeResponseLeaderEnteredCar -->|"call"| CTaskComplexUseSequence_callee
    AddTask_callee["AddTask"]
    ComputeResponseLeaderEnteredCar -->|"call"| AddTask_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeResponseLeaderEnteredCar -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeResponseLeaderEnteredCar -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeResponseLeaderEnteredCar -->|"call"| _CTask_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    ComputeResponseLeaderEnteredCar -->|"call"| _CTaskComplexSequence_callee
    CTaskComplexEnterCarAsPassengerWait_callee["CTaskComplexEnterCarAsPassengerWait"]
    ComputeResponseLeaderEnteredCar -->|"call"| CTaskComplexEnterCarAsPassengerWait_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeResponseLeaderEnteredCar -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeResponseLeaderEnteredCar -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeResponseLeaderEnteredCar -->|"call"| _CTask_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ComputeResponseLeaderEnteredCar -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    ComputeResponseLeaderEnteredCar -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    ComputeResponseLeaderEnteredCar -->|"call"| CTaskSimpleCarDrive_callee
    AddTask_callee["AddTask"]
    ComputeResponseLeaderEnteredCar -->|"call"| AddTask_callee
    None_callee[""]
    ComputeResponseLeaderEnteredCar --->|"indirect"| None_callee
    AddTask_callee["AddTask"]
    ComputeResponseLeaderEnteredCar -->|"call"| AddTask_callee
    SetTask_callee["SetTask"]
    ComputeResponseLeaderEnteredCar -->|"call"| SetTask_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    ComputeResponseLeaderEnteredCar -->|"call"| _CTaskComplexSequence_callee
    _CTaskComplexEnterCarAsPassengerWait_callee["~CTaskComplexEnterCarAsPassengerWait"]
    ComputeResponseLeaderEnteredCar -->|"call"| _CTaskComplexEnterCarAsPassengerWait_callee
    IsPlayer_callee["IsPlayer"]
    ComputeResponseLeaderEnteredCar -->|"call"| IsPlayer_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ComputeResponseLeaderEnteredCar -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    ComputeResponseLeaderEnteredCar -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    ComputeResponseLeaderEnteredCar -->|"call"| CTaskSimpleCarDrive_callee
    AddTask_callee["AddTask"]
    ComputeResponseLeaderEnteredCar -->|"call"| AddTask_callee
    None_callee[""]
    ComputeResponseLeaderEnteredCar --->|"indirect"| None_callee
    AddTask_callee["AddTask"]
    ComputeResponseLeaderEnteredCar -->|"call"| AddTask_callee
    SetTask_callee["SetTask"]
    ComputeResponseLeaderEnteredCar -->|"call"| SetTask_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    ComputeResponseLeaderEnteredCar -->|"call"| _CTaskComplexSequence_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6aefa8` | No | Yes | CTaskComplex |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6aefbc` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6aefdc` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6aefe4` | No | Yes | ~CTask |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6aefec` | No | Yes | ~CTaskComplex |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6af0a0` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x6af0a8` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsPassengerWait` | `CTaskComplexEnterCarAsPassengerWait` | `0x31de80` | `0x6af0bc` | No | Yes | CTaskComplexEnterCarAsPassengerWait |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6af0c8` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6af0d0` | No | Yes | operator_new |
| `CTaskComplexUseSequence` | `CTaskComplexUseSequence` | `0x31b6b0` | `0x6af0dc` | No | Yes | CTaskComplexUseSequence |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6af0e8` | No | Yes | AddTask |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6af0f0` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6af110` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6af118` | No | Yes | ~CTask |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x6af120` | No | Yes | ~CTaskComplexSequence |
| `CTaskComplexEnterCarAsPassengerWait` | `CTaskComplexEnterCarAsPassengerWait` | `0x31de80` | `0x6af1ac` | No | Yes | CTaskComplexEnterCarAsPassengerWait |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6af1b4` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6af1d4` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6af1dc` | No | Yes | ~CTask |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6af200` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x6af208` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x6af21c` | No | Yes | CTaskSimpleCarDrive |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6af228` | No | Yes | AddTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6af3ac` | Yes | No |  |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6af3b8` | No | Yes | AddTask |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6af3d0` | No | No |  |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x6af3d8` | No | Yes | ~CTaskComplexSequence |
| `~CTaskComplexEnterCarAsPassengerWait` | `CTaskComplexEnterCarAsPassengerWait` | `0x330e00` | `0x6af3e0` | No | Yes | ~CTaskComplexEnterCarAsPassengerWait |
| `IsPlayer` | `CPed` | `0x328750` | `0x6af3fc` | No | Yes | IsPlayer |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6af424` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x6af42c` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x6af440` | No | Yes | CTaskSimpleCarDrive |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6af44c` | No | Yes | AddTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6af500` | Yes | No |  |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6af50c` | No | Yes | AddTask |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6af524` | No | No |  |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x6af52c` | No | Yes | ~CTaskComplexSequence |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d5c8` | — | — | INDIRECTION | No | Yes |
| `0x8e4cb0` | — | — | DATA | No | Yes |
| `0x6aec0c` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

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

