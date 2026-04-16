# Function: `ScanForStuff`

> **Qualified Name:** `CTaskComplexGangLeader::ScanForStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72935c` |
| **Signature** | `void ScanForStuff(CTaskComplexGangLeader * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGangLeader` |
| **Class** | `CTaskComplexGangLeader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 343 |
| **Body Range** | `0x72935c` .. `0x7298b7` |

## Function Metadata

**Comment:**

TaskGangs.cpp:399
DWARF DIE: f97032
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForStuff(CTaskComplexGangLeader * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72935c
 * Qualified namespace: CTaskComplexGangLeader
 * Class / struct (namespace): CTaskComplexGangLeader
 * Signature: void ScanForStuff(CTaskComplexGangLeader * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CEventGroupEvent @ 0x329410 | CEventGroupEvent
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: ~CEventGroupEvent @ 0x32d150 | CEventGroupEvent
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsMember @ 0x31d530 | CPedGroupMembership
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CanJoinGang @ 0x31e460 | CTaskComplexWanderGang
 * CALLEE: GetGroupId @ 0x327b70 | CPedGroups
 * CALLEE: CountMembersExcludingLeader @ 0x32a760 | CPedGroupMembership
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexBeInGroup @ 0x32eac0 | CTaskComplexBeInGroup
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: AddFollower @ 0x330a80 | CPedGroupMembership
 * CALLEE: Process @ 0x31a000 | CPedGroup
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x320800 | CEvent
 * TYPE: CEvent * | CEvent
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskComplexWanderGang * | CTaskComplexWanderGang
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexGangLeader * | CTaskComplexGangLeader
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined1 | undefined1
 * TYPE: /DWARF/Events.h/CEvent
pack()
Structure CEvent {
   0   _func_int * *   8   _vptr$CEvent   ""
   8   | /DWARF/Events.h/CEvent
pack()
Structure CEvent {
   0   _func_int * *   8   _vptr$CEvent   ""
   8   int   4   m_iAccumulatedTime   ""
   12   bool   1   m_bIsPersistent   ""
}
Length: 16 Alignment: 8
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/Events.h/CEventScriptCommand
pack()
Structure CEventScriptCommand {
   0   CEvent   16   supe | /DWARF/Events.h/CEventScriptCommand
pack()
Structure CEventScriptCommand {
   0   CEvent   16   super_CEvent   ""
   16   int   4   m_iTaskPriority   ""
   24   CTask *   8   m_pTask   ""
   32   bool   1   m_bAcceptWhenDead   ""
}
Length: 40 Alignment: 8
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexWanderGang": ignoring overlapping field "m_timer" */
/* TaskGangs.cpp:399
   DWARF DIE: f97032
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForStuff(CTaskComplexGangLeader * this, CPed * pPed) */

void __thiscall CTaskComplexGangLeader::ScanForStuff(CTaskComplexGangLeader *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint32 uVar3;
  uint32 uVar4;
  bool bVar5;
  bool8 bVar6;
  uint uVar7;
  int32 iGroupID;
  CEvent *this_00;
  CPedGroup *pCVar8;
  CPlayerPed *pCVar9;
  CTaskComplexWanderGang *this_01;
  CTaskComplexBeInGroup *this_02;
  CPed *pCVar10;
  int iVar11;
  CPedIntelligence *pCVar12;
  CMatrix *pCVar13;
  long lVar14;
  CMatrix *pCVar15;
  CEntity *this_03;
  CPed *pPed_00;
  CPed *pCVar16;
  CPed *this_04;
  long lVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined8 uVar28;
  CEvent local_d0;
  int local_c0;
  CPed *local_b8;
  byte local_b0;
  uint local_ac;
  CEventScriptCommand local_a8;
  
  uVar4 = CTimer::m_snTimeInMilliseconds;
                    /* Unresolved local var: int32 randNum@[???] */
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
  if ((this->m_scanTimer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_scanTimer).m_bIsStopped == '\0') {
      uVar3 = (this->m_scanTimer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_scanTimer).m_bIsStopped = '\0';
      (this->m_scanTimer).m_iStartTime = uVar4;
      uVar3 = uVar4;
    }
    if (uVar4 < (this->m_scanTimer).m_iDuration + uVar3) {
      return;
    }
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar7 = rand();
  iVar11 = (int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 100.0);
  if (iVar11 < 5) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CEntity * * ppEntitiesInRange@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pCVar12 = pPed->m_pPedIntelligence;
    lVar17 = 0;
                    /* Begin: lexical_block_3_1
                       Unresolved local var: int32 i@[???] */
    do {
                    /* Begin: lexical_block_3_1_0
                       Unresolved local var: CEntity * pEntity@[???] */
      this_03 = *(CEntity **)
                 ((long)(pCVar12->m_vehicleScanner).super_CEntityScanner.m_entities + lVar17);
                    /* Begin: lexical_block_3_1_0_0
                       Unresolved local var: CVehicle * pVehicle@[???] */
      if ((((this_03 != (CEntity *)0x0) && (*(int *)&this_03[0x13].super_CPlaceable.m_pMat == 0)) &&
          (((byte)this_03->m_info & 0xf8) == 0x20)) &&
         (((this_03[0xe].m_nFlags.bdummy & 0x10000) == 0 &&
          (*(char *)&this_03[0x10].super_CPlaceable.m_transform.m_translate.super_RwV3d.z != '\x02')
          ))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar13 = (this_03->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(this_03->super_CPlaceable).m_transform;
        if (pCVar13 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar13->tx;
        }
        pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar15 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar15->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar18 = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if ((ABS(fVar18) < 5.0) &&
           (uVar20 = (pCVar1->m_translate).super_RwV3d.x,
           uVar23 = (pCVar1->m_translate).super_RwV3d.y,
           uVar26 = (pCVar2->m_translate).super_RwV3d.x,
           uVar27 = (pCVar2->m_translate).super_RwV3d.y,
           ((float)uVar20 - (float)uVar26) * ((float)uVar20 - (float)uVar26) +
           ((float)uVar23 - (float)uVar27) * ((float)uVar23 - (float)uVar27) + fVar18 * fVar18 <
           300.0)) {
                    /* Begin: lexical_block_3_1_0_0_7 - Disjoint
                       Unresolved local var: int32 timeToLean@[???]
                       Unresolved local var: CEventLeanOnVehicle * pEvent@[???]
                       Unresolved local var: CEventGroupEvent groupEvent@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar7 = rand();
          this_00 = CEvent::operator_new(0x20);
                    /* Begin: inline void CEventLeanOnVehicle(CEventLeanOnVehicle * this, CVehicle *
                       pVehicle, int32 time) */
          CEvent::CEvent(this_00);
          this_00->_vptr_CEvent = (_func_int **)&PTR__CEventLeanOnVehicle_00938de8;
          this_00[1]._vptr_CEvent = (_func_int **)this_03;
          this_00[1].m_iAccumulatedTime =
               (int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 15000.0) + 10000;
          CEntity::RegisterReference(this_03,(CEntity **)(this_00 + 1));
          CEventGroupEvent::CEventGroupEvent((CEventGroupEvent *)&local_a8,pPed,this_00);
          CPedGroupIntelligence::AddEvent(&this->m_pPedGroup->m_intelligence,&local_a8.super_CEvent)
          ;
          uVar4 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
          (this->m_scanTimer).m_bIsActive = '\x01';
          (this->m_scanTimer).m_iStartTime = uVar4;
          (this->m_scanTimer).m_iDuration = 60000;
          CEventGroupEvent::~CEventGroupEvent((CEventGroupEvent *)&local_a8);
        }
      }
      lVar17 = lVar17 + 8;
    } while (lVar17 != 0x80);
  }
  else if (iVar11 == 0x14) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CEntity * * ppEntitiesInRange@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pCVar12 = pPed->m_pPedIntelligence;
    lVar17 = 0x45;
    do {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_4_1_0 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
      pPed_00 = (CPed *)(pCVar12->m_taskManager).m_tasks[lVar17 + -1];
                    /* Begin: lexical_block_4_1_0_0 - Disjoint
                       Unresolved local var: CPed * pOtherPed@[???] */
                    /* Begin: lexical_block_4_1_0_0_3 - Disjoint
                       Unresolved local var: CPedGroup * pPedGroup@[???]
                       Unresolved local var: CTaskComplexWander * pWanderTask@[???]
                       Unresolved local var: float closestDistSq@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPed * pClosestPed@[???] */
      if ((((pPed_00 != (CPed *)0x0) && (pPed_00->CharCreatedBy == '\x01')) &&
          (pPed->m_nPedType == pPed_00->m_nPedType)) &&
         ((pCVar8 = CPedGroups::GetPedsGroup(pPed_00), pCVar8 != this->m_pPedGroup &&
          (((pPed_00->m_nPedFlags).field_0x1 & 1) == 0)))) {
        pCVar9 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
        bVar5 = CPedGroupMembership::IsMember
                          (&CPedGroups::ms_groups
                            [((pCVar9->super_CPed).m_pPlayerData)->m_PlayerGroup].m_membership,
                           pPed_00);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        if ((!bVar5) &&
           (((this_01 = (CTaskComplexWanderGang *)
                        CTaskManager::FindActiveTaskByType
                                  (&pPed->m_pPedIntelligence->m_taskManager,0x390),
             this_01 == (CTaskComplexWanderGang *)0x0 ||
             (iVar11 = (*(this_01->super_CTaskComplexWander).super_CTaskComplex.super_CTask.
                         _vptr_CTask[0xd])(this_01), iVar11 != 4)) ||
            (bVar6 = CTaskComplexWanderGang::CanJoinGang(this_01), bVar6 != '\0')))) {
          if (pCVar8 == (CPedGroup *)0x0) {
                    /* Begin: lexical_block_4_1_0_0_3_4
                       Unresolved local var: int32 groupId@[???] */
            iGroupID = CPedGroups::GetGroupId(this->m_pPedGroup);
            iVar11 = CPedGroupMembership::CountMembersExcludingLeader
                               (&this->m_pPedGroup->m_membership);
            if (iVar11 < 7) {
                    /* Begin: lexical_block_4_1_0_0_3_4_1
                       Unresolved local var: CEventScriptCommand event@[???] */
              this_02 = CTask::operator_new(0x48);
              CTaskComplexBeInGroup::CTaskComplexBeInGroup(this_02,iGroupID,false);
              CEventScriptCommand::CEventScriptCommand(&local_a8,3,(CTask *)this_02,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
              CEventGroup::Add(&pPed_00->m_pPedIntelligence->m_eventGroup,&local_a8.super_CEvent,
                               false);
              CPedGroupMembership::AddFollower(&this->m_pPedGroup->m_membership,pPed_00);
              CPedGroup::Process(this->m_pPedGroup);
              CEventScriptCommand::~CEventScriptCommand(&local_a8);
            }
          }
          pCVar8 = this->m_pPedGroup;
          fVar18 = (float)0x4e6e6b28;
          iVar11 = 0;
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
          pCVar16 = (CPed *)0x0;
          do {
                    /* Begin: lexical_block_4_1_0_0_3_6
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_4_1_0_0_3_6_0
                       Unresolved local var: CPed * pMember@[???] */
            pCVar10 = CPedGroupMembership::GetMember(&pCVar8->m_membership,iVar11);
            this_04 = pCVar16;
            if ((pCVar10 != (CPed *)0x0) && (pCVar10 != pPed_00)) {
                    /* Begin: lexical_block_4_1_0_0_3_6_0_0
                       Unresolved local var: float distSq@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar13 = (pPed_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar15 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              pCVar1 = &(pPed_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar13 != (CMatrix *)0x0) {
                pCVar1 = (CSimpleTransform *)&pCVar13->tx;
              }
              pCVar2 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar15 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar15->tx;
              }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              uVar21 = (pCVar1->m_translate).super_RwV3d.y;
              uVar24 = (pCVar1->m_translate).super_RwV3d.z;
              uVar28 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
              fVar22 = (float)uVar21 - (float)uVar28;
              fVar25 = (float)uVar24 - (float)((ulong)uVar28 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
              fVar19 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
              fVar19 = fVar22 * fVar22 + fVar19 * fVar19 + fVar25 * fVar25;
              bVar5 = fVar18 <= fVar19;
              fVar18 = (float)NEON_fminnm(fVar19,fVar18);
              this_04 = pCVar10;
              if (bVar5) {
                this_04 = pCVar16;
              }
            }
            iVar11 = iVar11 + 1;
            pCVar16 = this_04;
          } while (iVar11 != 8);
          if ((fVar18 <= 100.0) && (16.0 <= fVar18)) {
                    /* Begin: lexical_block_4_1_0_0_3_7
                       Unresolved local var: int32 greetType@[???]
                       Unresolved local var: CEventCreatePartnerTask event1@[???]
                       Unresolved local var: CEventCreatePartnerTask event2@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
            uVar7 = rand();
                    /* Begin: inline void CEventCreatePartnerTask(CEventCreatePartnerTask * this,
                       int32 type, CPed * pPartner, bool8 isLeader, float meetDist) */
            iVar11 = (int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 7.0);
            CEvent::CEvent(&local_a8.super_CEvent);
            local_a8.m_bAcceptWhenDead = true;
            local_a8._36_4_ = 0x3f000000;
            local_a8.super_CEvent._vptr_CEvent =
                 (_func_int **)&PTR__CEventCreatePartnerTask_00932600;
            local_a8.m_iTaskPriority = iVar11;
            local_a8.m_pTask = (CTask *)this_04;
            if (this_04 != (CPed *)0x0) {
              CEntity::RegisterReference((CEntity *)this_04,(CEntity **)&local_a8.m_pTask);
            }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
            CEventGroup::Add(&pPed_00->m_pPedIntelligence->m_eventGroup,&local_a8.super_CEvent,false
                            );
                    /* Begin: inline void CEventCreatePartnerTask(CEventCreatePartnerTask * this,
                       int32 type, CPed * pPartner, bool8 isLeader, float meetDist) */
            CEvent::CEvent(&local_d0);
            local_b0 = 0;
            local_ac = 0x3f000000;
            local_d0._vptr_CEvent = (_func_int **)&PTR__CEventCreatePartnerTask_00932600;
            local_c0 = iVar11;
            local_b8 = pPed_00;
            CEntity::RegisterReference((CEntity *)pPed_00,(CEntity **)&local_b8);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
            CEventGroup::Add(&this_04->m_pPedIntelligence->m_eventGroup,&local_d0,false);
                    /* Begin: inline void ~CEventCreatePartnerTask(CEventCreatePartnerTask * this)
                        */
            local_d0._vptr_CEvent = (_func_int **)&PTR__CEventCreatePartnerTask_00932600;
            if (local_b8 != (CPed *)0x0) {
              CEntity::CleanUpOldReference((CEntity *)local_b8,(CEntity **)&local_b8);
            }
            CEvent::~CEvent(&local_d0);
                    /* Begin: inline void ~CEventCreatePartnerTask(CEventCreatePartnerTask * this)
                        */
            local_a8.super_CEvent._vptr_CEvent =
                 (_func_int **)&PTR__CEventCreatePartnerTask_00932600;
            if ((CPed *)local_a8.m_pTask != (CPed *)0x0) {
              CEntity::CleanUpOldReference
                        ((CEntity *)local_a8.m_pTask,(CEntity **)&local_a8.m_pTask);
            }
            CEvent::~CEvent(&local_a8.super_CEvent);
          }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          uVar4 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
          (this->m_scanTimer).m_bIsActive = '\x01';
          (this->m_scanTimer).m_iStartTime = uVar4;
          (this->m_scanTimer).m_iDuration = 10000;
          return;
        }
      }
      lVar14 = lVar17 + -0x45;
      lVar17 = lVar17 + 1;
    } while (lVar14 < 0xf);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72935c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x72935c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72935c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72935c` | **COPY** | `(unique, 0x1000094f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4 | `0x729388` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x729388` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x729388` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000233, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x729390` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x729390` | **CBRANCH** | `` | `(ram, 0x7293d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x729394` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x729394` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x729394` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000243, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x729398` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x729398` | **CBRANCH** | `` | `(ram, 0x7293b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7293a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x7293a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7293a8` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7293a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000253, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7293b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000094f, 4)` | Store value to memory address |
| 19 | `0x7293b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7293b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7293b0` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7293b4` | **BRANCH** | `` | `(ram, 0x7293c8, 1)` | Unconditional jump to target address |
| 23 | `0x7293b4` | **COPY** | `(unique, 0x100009cb, 4)` | `(unique, 0x1000094f, 4)` | Direct copy/assignment of a value |
| 24 | `0x7293bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 25 | `0x7293bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7293bc` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7293c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x7293c8` | **MULTIEQUAL** | `(unique, 0x10000143, 4)` | `(unique, 0x100009cb, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7293c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7293c8` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7293c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000283, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7293cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000143, 4)` | Integer addition |
| 33 | `0x7293d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000094f, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 34 | `0x7293d4` | **CBRANCH** | `` | `(ram, 0x729648, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7293d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 36 | `0x7293d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7293d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7293ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 39 | `0x7293f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 40 | `0x7293f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 41 | `0x7293f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 42 | `0x7293fc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 43 | `0x729404` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 44 | `0x729404` | **CBRANCH** | `` | `(ram, 0x729570, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x72940c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x72940c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72942c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x729430` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x729430` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x729430` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x10000623, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x729430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000783, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x729444` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x729444` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x729444` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x729444` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4040, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x729444` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x729444` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x10000633, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x729444` | **INT_ADD** | `(unique, 0x10000afb, 8)` | `(unique, 0x10000af3, 8), (register, 0x40b8, 8)` | Integer addition |
| 59 | `0x729444` | **CAST** | `(unique, 0x10000af3, 8)` | `(unique, 0x1000079b, 8)` | Type cast without changing bit representation |
| 60 | `0x729444` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000afb, 8)` | Type cast without changing bit representation |
| 61 | `0x729448` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x729448` | **CBRANCH** | `` | `(ram, 0x729560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x72944c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b03, 8)` | Load value from memory address |
| 64 | `0x72944c` | **PTRADD** | `(unique, 0x100002cb, 8)` | `(register, 0x40a0, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x72944c` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72944c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x72944c` | **CAST** | `(unique, 0x10000b03, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 68 | `0x729450` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x729450` | **CBRANCH** | `` | `(ram, 0x729560, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x729454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x729454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x729458` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b0b, 1), (const, 0xf8, 1)` | Bitwise AND |
| 73 | `0x729458` | **CAST** | `(unique, 0x10000b0b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 74 | `0x72945c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 75 | `0x729460` | **CBRANCH** | `` | `(ram, 0x729560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x729464` | **LOAD** | `(unique, 0x100008b3, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064b, 8)` | Load value from memory address |
| 77 | `0x729464` | **PTRADD** | `(unique, 0x100002eb, 8)` | `(register, 0x40a0, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x729464` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x729464` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x100002f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x729468` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d9, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x729468` | **CBRANCH** | `` | `(ram, 0x729560, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x729468` | **INT_AND** | `(unique, 0x100001d9, 1)` | `(unique, 0x100008b3, 4), (const, 0x10000, 4)` | Bitwise AND |
| 83 | `0x72946c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b0c, 8)` | Load value from memory address |
| 84 | `0x72946c` | **PTRADD** | `(unique, 0x10000303, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x72946c` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x72946c` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x1000030b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x72946c` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x1000065b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x72946c` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x100007ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x72946c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000863, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x72946c` | **CAST** | `(unique, 0x10000b0c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 91 | `0x729470` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 92 | `0x729474` | **CBRANCH** | `` | `(ram, 0x729560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x729478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x729478` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x729478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x72947c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x72947c` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x72947c` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x72947c` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x10000673, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x72947c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x729480` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x729480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x729484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x729488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x72948c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x729490` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x729490` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000098b, 8), (unique, 0x10000993, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x729490` | **COPY** | `(unique, 0x1000098b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 109 | `0x729490` | **COPY** | `(unique, 0x10000993, 8)` | `(unique, 0x10000b14, 8)` | Direct copy/assignment of a value |
| 110 | `0x729490` | **CAST** | `(unique, 0x10000b14, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 111 | `0x729494` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x729498` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x729498` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000097b, 8), (unique, 0x10000983, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x729498` | **COPY** | `(unique, 0x1000097b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 115 | `0x729498` | **COPY** | `(unique, 0x10000983, 8)` | `(unique, 0x10000b1c, 8)` | Direct copy/assignment of a value |
| 116 | `0x729498` | **CAST** | `(unique, 0x10000b1c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x72949c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x72949c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x72949c` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x72949c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000068b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7294a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x7294a0` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7294a0` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7294a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000069b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7294a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 126 | `0x7294a8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 127 | `0x7294ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 128 | `0x7294b0` | **CBRANCH** | `` | `(ram, 0x729560, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7294b4` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7294b4` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(unique, 0x100008b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7294b4` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x100008bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7294b4` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7294b4` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x100008cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7294b4` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0x100008d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7294b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c7, 8)` | Load value from memory address |
| 136 | `0x7294b4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100008df, 8)` | Load value from memory address |
| 137 | `0x7294b8` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7294b8` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(unique, 0x100008e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7294b8` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x100008ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7294b8` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7294b8` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x100008ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7294b8` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x10000907, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7294b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f7, 8)` | Load value from memory address |
| 144 | `0x7294b8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000090f, 8)` | Load value from memory address |
| 145 | `0x7294bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000b24, 4), (unique, 0x10000b28, 4)` | Floating-point subtraction |
| 146 | `0x7294bc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000b2c, 4), (unique, 0x10000b30, 4)` | Floating-point subtraction |
| 147 | `0x7294bc` | **CAST** | `(unique, 0x10000b24, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 148 | `0x7294bc` | **CAST** | `(unique, 0x10000b28, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 149 | `0x7294bc` | **CAST** | `(unique, 0x10000b2c, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 150 | `0x7294bc` | **CAST** | `(unique, 0x10000b30, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 151 | `0x7294c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 152 | `0x7294c0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 153 | `0x7294c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 154 | `0x7294c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 155 | `0x7294c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x7294cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43960000, 4)` | Floating-point less-than |
| 157 | `0x7294d0` | **CBRANCH** | `` | `(ram, 0x729560, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7294d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 159 | `0x7294d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7294d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 161 | `0x7294dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 162 | `0x7294e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 163 | `0x7294e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x466a6000, 4)` | Floating-point multiplication |
| 164 | `0x7294e8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 165 | `0x7294f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x2710, 4)` | Integer addition |
| 166 | `0x7294f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x20, 8)` | Direct function call |
| 167 | `0x7294f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x729500` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x4000, 8)` | Direct function call |
| 169 | `0x729500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x729508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038b, 8), (unique, 0x10000b34, 8)` | Store value to memory address |
| 171 | `0x729508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x729508` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(const, 0x0, 8), (const, 0x938de8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x729508` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x729508` | **CAST** | `(unique, 0x10000b34, 8)` | `(unique, 0x10000203, 8)` | Type cast without changing bit representation |
| 175 | `0x72950c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8), (unique, 0x10000b3c, 8)` | Store value to memory address |
| 176 | `0x72950c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x72950c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x72950c` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x72950c` | **CAST** | `(unique, 0x10000b3c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 180 | `0x729514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 181 | `0x729514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x729514` | **PTRADD** | `(unique, 0x100003a3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x729514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x729520` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000b44, 8)` | Direct function call |
| 185 | `0x729520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x729520` | **CAST** | `(unique, 0x10000b44, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 187 | `0x729524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x729534` | **CALL** | `` | `(ram, 0x329410, 8), (unique, 0x10000b4c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 189 | `0x729534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x729534` | **CAST** | `(unique, 0x10000b4c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 191 | `0x729538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x729538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x72953c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x729540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x729544` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000b54, 8)` | Direct function call |
| 196 | `0x729544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x729544` | **COPY** | `(unique, 0x10000953, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 198 | `0x729544` | **PTRSUB** | `(unique, 0x10000b54, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x729550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x729554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 201 | `0x729554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x729554` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x729554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x729558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f3, 8), (unique, 0x10000953, 4)` | Store value to memory address |
| 205 | `0x729558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xea60, 4)` | Store value to memory address |
| 206 | `0x729558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x729558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x729558` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x729558` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x729558` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x729558` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100003fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x72955c` | **CALL** | `` | `(ram, 0x32d150, 8), (unique, 0x10000b5c, 8)` | Direct function call |
| 213 | `0x72955c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x72955c` | **CAST** | `(unique, 0x10000b5c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 215 | `0x729560` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 216 | `0x729560` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x729564` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 218 | `0x729568` | **CBRANCH** | `` | `(ram, 0x729444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x729570` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 220 | `0x729574` | **CBRANCH** | `` | `(ram, 0x729648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x72957c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x72957c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x729584` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x45, 8)` | Direct copy/assignment of a value |
| 224 | `0x72958c` | **LOAD** | `(unique, 0x10000a1b, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 225 | `0x72958c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x72958c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x72958c` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x72958c` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x72958c` | **INT_ADD** | `(unique, 0x100007db, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 230 | `0x72958c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006cb, 8), (unique, 0x100007db, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x72958c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000a1b, 8)` | Type cast without changing bit representation |
| 232 | `0x729590` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 233 | `0x729590` | **CBRANCH** | `` | `(ram, 0x729638, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 234 | `0x729594` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x729594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x729598` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 237 | `0x72959c` | **CBRANCH** | `` | `(ram, 0x729638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 238 | `0x7295a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x7295a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7295a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x7295a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7295a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 243 | `0x7295ac` | **CBRANCH** | `` | `(ram, 0x729638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x7295b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x40a0, 8)` | Direct function call |
| 245 | `0x7295b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7295b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x7295b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7295c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 249 | `0x7295c4` | **CBRANCH** | `` | `(ram, 0x729638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x7295c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x7295c8` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x40a0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7295c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7295cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001da, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 254 | `0x7295cc` | **CBRANCH** | `` | `(ram, 0x729638, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 255 | `0x7295cc` | **INT_AND** | `(unique, 0x100001da, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 256 | `0x7295d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 257 | `0x7295d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7295d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x7295d8` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7295d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045b, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7295e0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x7295e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 263 | `0x7295e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7295ec` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7295ec` | **PTRADD** | `(unique, 0x100005f3, 8)` | `(unique, 0x1000020b, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x7295ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005f3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7295f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)` | Direct function call |
| 268 | `0x7295f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7295f4` | **CBRANCH** | `` | `(ram, 0x729638, 1), (unique, 0x100001ef, 1)` | Conditional branch based on boolean condition |
| 270 | `0x7295f4` | **BOOL_NEGATE** | `(unique, 0x100001ef, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 271 | `0x7295f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x7295f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x729600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x729604` | **CALL** | `(unique, 0x10000a23, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x390, 4)` | Direct function call |
| 275 | `0x729604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x729604` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a23, 8)` | Type cast without changing bit representation |
| 277 | `0x72960c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 278 | `0x72960c` | **CBRANCH** | `` | `(ram, 0x729670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 279 | `0x729610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000087b, 8)` | Load value from memory address |
| 280 | `0x729610` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x729610` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x729610` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0x100006eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x729610` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(unique, 0x100007eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x729618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x729618` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x72961c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 287 | `0x72961c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x729620` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 289 | `0x729624` | **CBRANCH** | `` | `(ram, 0x729670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x72962c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e460, 8), (register, 0x4000, 8)` | Direct function call |
| 291 | `0x72962c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x729634` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 293 | `0x729634` | **CBRANCH** | `` | `(ram, 0x729670, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 294 | `0x729638` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffbb, 8)` | Integer addition |
| 295 | `0x729638` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x72963c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 297 | `0x729644` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Signed integer less-than (<) |
| 298 | `0x729644` | **CBRANCH** | `` | `(ram, 0x72958c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 299 | `0x729648` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x72966c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 301 | `0x72966c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 302 | `0x72966c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 303 | `0x72966c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 304 | `0x72966c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 305 | `0x72966c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 306 | `0x729670` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 307 | `0x729670` | **CBRANCH** | `` | `(ram, 0x7296f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 308 | `0x729670` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x729674` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x729674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x729678` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b70, 8), (register, 0x4000, 8)` | Direct function call |
| 312 | `0x729678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x72967c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x72967c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x729684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x729688` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 317 | `0x729688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x729690` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 319 | `0x729690` | **CBRANCH** | `` | `(ram, 0x7296f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 320 | `0x729698` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 321 | `0x729698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7296a8` | **CALL** | `` | `(ram, 0x32eac0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 323 | `0x7296a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7296ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7296bc` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 326 | `0x7296bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7296bc` | **CAST** | `(unique, 0x10000a2b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 328 | `0x7296c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x7296c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7296c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7296cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7296d0` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000a33, 8), (c...` | Direct function call |
| 333 | `0x7296d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7296d0` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 335 | `0x7296d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x7296d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7296dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7296e0` | **CALL** | `` | `(ram, 0x330a80, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)` | Direct function call |
| 339 | `0x7296e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7296e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x7296e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7296e8` | **CALL** | `` | `(ram, 0x31a000, 8), (register, 0x4000, 8)` | Direct function call |
| 343 | `0x7296e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7296ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7296f0` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 346 | `0x7296f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7296f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 348 | `0x7296f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7296f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7296fc` | **COPY** | `(register, 0x5140, 4)` | `(unique, 0x10000a3b, 4)` | Direct copy/assignment of a value |
| 351 | `0x7296fc` | **CAST** | `(unique, 0x10000a3b, 4)` | `(const, 0x4e6e6b28, 4)` | Type cast without changing bit representation |
| 352 | `0x729700` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 353 | `0x729704` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 354 | `0x729708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x72970c` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x72970c` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x72970c` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x100006f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x72970c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x72970c` | **COPY** | `(unique, 0x100009bb, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 360 | `0x729710` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100009bb, 8), (unique, 0x100009c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x729710` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x729710` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x729710` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x729718` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40b0, 4)` | Direct function call |
| 365 | `0x729718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x72971c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 367 | `0x72971c` | **CBRANCH** | `` | `(ram, 0x729780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 368 | `0x72971c` | **COPY** | `(unique, 0x1000099b, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 369 | `0x729720` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 370 | `0x729724` | **CBRANCH** | `` | `(ram, 0x729780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x729728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x729728` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x729728` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x1000050b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x729728` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x10000703, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x729728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000803, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x72972c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x72972c` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x72972c` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x1000051b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x72972c` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0x10000713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x72972c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000813, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x729730` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x729730` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x729730` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x10000723, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x729730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000823, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x729734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x729738` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 387 | `0x72973c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x729740` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 389 | `0x729740` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000096b, 8), (unique, 0x10000973, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x729740` | **COPY** | `(unique, 0x1000096b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 391 | `0x729740` | **COPY** | `(unique, 0x10000973, 8)` | `(unique, 0x10000a3f, 8)` | Direct copy/assignment of a value |
| 392 | `0x729740` | **CAST** | `(unique, 0x10000a3f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 393 | `0x729744` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 394 | `0x729748` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x729748` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000095b, 8), (unique, 0x10000963, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x729748` | **COPY** | `(unique, 0x1000095b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 397 | `0x729748` | **COPY** | `(unique, 0x10000963, 8)` | `(unique, 0x10000a47, 8)` | Direct copy/assignment of a value |
| 398 | `0x729748` | **CAST** | `(unique, 0x10000a47, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 399 | `0x72974c` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x72974c` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x10000917, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x72974c` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x1000091f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x72974c` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x72974c` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x1000092f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x72974c` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x10000937, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x72974c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000927, 8)` | Load value from memory address |
| 406 | `0x72974c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000093f, 8)` | Load value from memory address |
| 407 | `0x729750` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a4f, 8)` | Load value from memory address |
| 408 | `0x729750` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x729750` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(unique, 0x1000055b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x729750` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000743, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x729750` | **CAST** | `(unique, 0x10000a4f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 412 | `0x729754` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000843, 8)` | Load value from memory address |
| 413 | `0x729754` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x729754` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(unique, 0x1000056b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x729754` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(unique, 0x10000753, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x729758` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000084b, 8)` | Load value from memory address |
| 417 | `0x729758` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x729758` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x729758` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x1000075b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x72975c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000a57, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 421 | `0x72975c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000a63, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 422 | `0x72975c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 423 | `0x72975c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000947, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 424 | `0x72975c` | **INT_RIGHT** | `(unique, 0x10000947, 8)` | `(unique, 0x10000a5b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 425 | `0x72975c` | **CAST** | `(unique, 0x10000a57, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 426 | `0x72975c` | **CAST** | `(unique, 0x10000a5b, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 427 | `0x72975c` | **CAST** | `(unique, 0x10000a63, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 428 | `0x729760` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 429 | `0x729760` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 430 | `0x729764` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 431 | `0x729768` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 432 | `0x729768` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 433 | `0x729770` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 434 | `0x729774` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 435 | `0x729778` | **CALLOTHER** | `(unique, 0x10000a67, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5140, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 436 | `0x729778` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x10000a67, 4)` | Type cast without changing bit representation |
| 437 | `0x72977c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 438 | `0x72977c` | **COPY** | `(unique, 0x100009ab, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 439 | `0x72977c` | **COPY** | `(unique, 0x100009b3, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 440 | `0x729780` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 441 | `0x729780` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000099b, 8), (unique, 0x1000099b, 8), (unique, 0x100009ab...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x729780` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x729784` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 444 | `0x729788` | **CBRANCH** | `` | `(ram, 0x729710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x729788` | **COPY** | `(unique, 0x100009c3, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 446 | `0x729790` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5140, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| 447 | `0x729790` | **CBRANCH** | `` | `(ram, 0x729898, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 448 | `0x729798` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41800000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 449 | `0x72979c` | **CBRANCH** | `` | `(ram, 0x729898, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 450 | `0x7297a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 451 | `0x7297a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7297a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 453 | `0x7297a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 454 | `0x7297ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 455 | `0x7297b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| 456 | `0x7297b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7297bc` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 458 | `0x7297c4` | **CALL** | `` | `(ram, 0x32e540, 8), (unique, 0x10000a6b, 8)` | Direct function call |
| 459 | `0x7297c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7297c4` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 461 | `0x7297d0` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7297d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000763, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x7297dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932600, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7297ec` | **COPY** | `(stack, 0xffffffffffffff78, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 465 | `0x7297f0` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 466 | `0x7297f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 467 | `0x7297f4` | **CBRANCH** | `` | `(ram, 0x729804, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 468 | `0x7297f4` | **COPY** | `(unique, 0x100009fb, 8)` | `(unique, 0x10000a73, 8)` | Direct copy/assignment of a value |
| 469 | `0x7297f4` | **COPY** | `(unique, 0x10000a07, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 470 | `0x7297f4` | **COPY** | `(unique, 0x10000a13, 8)` | `(unique, 0x10000a7b, 8)` | Direct copy/assignment of a value |
| 471 | `0x7297f4` | **CAST** | `(unique, 0x10000a73, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 472 | `0x7297f4` | **CAST** | `(unique, 0x10000a7b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 473 | `0x729800` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000a83, 8), (unique, 0x10000a8b, 8)` | Direct function call |
| 474 | `0x729800` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100009fb, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x729800` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000a07, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x729800` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000a13, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x729800` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x729800` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x729800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x729800` | **CAST** | `(unique, 0x10000a83, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 481 | `0x729800` | **CAST** | `(unique, 0x10000a8b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 482 | `0x729804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 483 | `0x729804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100009fb, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x729804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000a07, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x729804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000a13, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x729804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x729804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x729804` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x729804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x729808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x729810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x729814` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000a93, 8), (c...` | Direct function call |
| 493 | `0x729814` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x729814` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x729814` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x729814` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x729814` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x729814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x729814` | **PTRSUB** | `(unique, 0x10000a93, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 500 | `0x729820` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x8, 8)` | Direct function call |
| 501 | `0x729820` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x729820` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x729820` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x729820` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x729820` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x729820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x729828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x72983c` | **COPY** | `(stack, 0xffffffffffffff50, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 509 | `0x729840` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 510 | `0x729844` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000aa3, 8), (unique, 0x10000aab, 8)` | Direct function call |
| 511 | `0x729844` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100009cf, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x729844` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100009e7, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x729844` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x100009eb, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x729844` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x729844` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x729844` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x729844` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x729844` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x729844` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x729844` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x729844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x729844` | **COPY** | `(unique, 0x100009cf, 8)` | `(unique, 0x10000a9b, 8)` | Direct copy/assignment of a value |
| 523 | `0x729844` | **COPY** | `(unique, 0x100009e7, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 524 | `0x729844` | **COPY** | `(unique, 0x100009eb, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 525 | `0x729844` | **CAST** | `(unique, 0x10000a9b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 526 | `0x729844` | **CAST** | `(unique, 0x10000aa3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 527 | `0x729844` | **CAST** | `(unique, 0x10000aab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 528 | `0x729848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 529 | `0x729848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x729854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x729858` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 532 | `0x729858` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x729858` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x729858` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x729858` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x729858` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x729858` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x729858` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x729858` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x729858` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x729858` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x729858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x729864` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 544 | `0x729864` | **CBRANCH** | `` | `(ram, 0x729870, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 545 | `0x729864` | **COPY** | `(unique, 0x100009df, 8)` | `(unique, 0x10000ab3, 8)` | Direct copy/assignment of a value |
| 546 | `0x729864` | **CAST** | `(unique, 0x10000ab3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 547 | `0x72986c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000abb, 8), (unique, 0x10000ac3, 8)` | Direct function call |
| 548 | `0x72986c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100009d7, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x72986c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x72986c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x72986c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x72986c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x72986c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x72986c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x72986c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x72986c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x72986c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x72986c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x72986c` | **COPY** | `(unique, 0x100009d7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 560 | `0x72986c` | **CAST** | `(unique, 0x10000abb, 8)` | `(stack, 0xffffffffffffff48, 8)` | Type cast without changing bit representation |
| 561 | `0x72986c` | **CAST** | `(unique, 0x10000ac3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 562 | `0x729870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100009df, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x729870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x729870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x729870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x729870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x729870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x729870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x729870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x729870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x729870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x729870` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x729874` | **CALL** | `` | `(ram, 0x320800, 8), (register, 0x8, 8)` | Direct function call |
| 574 | `0x729874` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x729874` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x729874` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x729874` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x729874` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x729874` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x729874` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x729874` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x729874` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x729874` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x729874` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x72987c` | **PTRSUB** | `(unique, 0x10000acb, 8)` | `(const, 0x0, 8), (const, 0x932600, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x72987c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000acb, 8)` | Type cast without changing bit representation |
| 587 | `0x729884` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000ad3, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 588 | `0x729884` | **CBRANCH** | `` | `(ram, 0x729890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 589 | `0x729884` | **CAST** | `(unique, 0x10000ad3, 8)` | `(stack, 0xffffffffffffff70, 8)` | Type cast without changing bit representation |
| 590 | `0x72988c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000adb, 8), (unique, 0x10000ae3, 8)` | Direct function call |
| 591 | `0x72988c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x72988c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x72988c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x72988c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x72988c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x72988c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x23700, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x72988c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x72988c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x72988c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x72988c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x72988c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x72988c` | **CAST** | `(unique, 0x10000adb, 8)` | `(stack, 0xffffffffffffff70, 8)` | Type cast without changing bit representation |
| 603 | `0x72988c` | **CAST** | `(unique, 0x10000ae3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 604 | `0x729890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x729890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x729890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x729890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x729890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x729890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x729890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x729890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x729890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x729890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x729890` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x729890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x729894` | **CALL** | `` | `(ram, 0x320800, 8), (unique, 0x10000aeb, 8)` | Direct function call |
| 617 | `0x729894` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x729894` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x729894` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x729894` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x729894` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x729894` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x729894` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x729894` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x729894` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x729894` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x729894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x729894` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 629 | `0x729898` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x729898` | **COPY** | `(unique, 0x10000957, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 631 | `0x7298ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 632 | `0x7298ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7298ac` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x7298ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x7298b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005db, 8), (unique, 0x10000957, 4)` | Store value to memory address |
| 636 | `0x7298b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2710, 4)` | Store value to memory address |
| 637 | `0x7298b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7298b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7298b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x7298b0` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x7298b0` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x7298b0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100005e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 411 | 5691 | 5280 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 625 | 734 | 109 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 836 | 5733 | 4897 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 649 | 5714 | 5065 |
| this_01 | (register, 0x4000, 8) | ? | — | 685 | 5917 | 5232 |
| this_02 | (register, 0x4000, 8) | ? | — | 768 | 5918 | 5150 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 864 | 5900 | 5036 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 1000 | 4265 | 3265 |
| iVar11 | (register, 0x4000, 4) | ? | — | 694 | 700 | 6 |
| iVar11 | (register, 0x4000, 4) | ? | — | 751 | 764 | 13 |
| iVar11 | (register, 0x4040, 4) | ? | — | 133 | 570 | 437 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 864 | 4265 | 3401 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 4264 | 4265 | 1 |
| iVar11 | (register, 0x40b8, 4) | ? | — | 1082 | 5913 | 4831 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 151 | 5662 | 5511 |
| pCVar12 | (register, 0x40c0, 8) | ? | — | 579 | 5706 | 5127 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 878 | 5742 | 4864 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 251 | 5680 | 5429 |
| lVar14 | (register, 0x4040, 8) | ? | — | 714 | 732 | 18 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 880 | 5743 | 4863 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 253 | 5681 | 5428 |
| this_03 | (register, 0x40a0, 8) | ? | — | 203 | 5957 | 5754 |
| pPed_00 | (register, 0x40a0, 8) | ? | — | 589 | 5935 | 5346 |
| pCVar16 | (unique, 0x100009bb, 8) | ? | — | 2611 | 5902 | 3291 |
| pCVar16 | (unique, 0x100009c3, 8) | ? | — | 2611 | 5903 | 3292 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 2611 | 5901 | 3290 |
| this_04 | (unique, 0x1000099b, 8) | ? | — | 2610 | 5898 | 3288 |
| this_04 | (unique, 0x100009ab, 8) | ? | — | 2610 | 5900 | 3290 |
| this_04 | (unique, 0x100009b3, 8) | ? | — | 2610 | 5901 | 3291 |
| this_04 | (register, 0x40a8, 8) | ? | — | 1125 | 5931 | 4806 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 718 | 2645 | 1927 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 483 | 2640 | 2157 |
| lVar17 | (register, 0x40b8, 8) | ? | — | 483 | 5819 | 5336 |
| lVar17 | (register, 0x40b8, 8) | ? | — | 171 | 2640 | 2469 |
| lVar17 | (register, 0x40c8, 8) | ? | — | 714 | 5826 | 5112 |
| lVar17 | (register, 0x40c8, 8) | ? | — | 582 | 2645 | 2063 |
| this | (register, 0x4000, 8) | ? | — | 5645 | 5763 | 118 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1553 | 5880 | 4327 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1558 | 5862 | 4304 |
| pCVar1 | (unique, 0x1000096b, 8) | ? | — | 1553 | 5892 | 4339 |
| pCVar1 | (unique, 0x10000973, 8) | ? | — | 1553 | 5893 | 4340 |
| pCVar1 | (unique, 0x1000098b, 8) | ? | — | 1558 | 5896 | 4338 |
| pCVar1 | (unique, 0x10000993, 8) | ? | — | 1558 | 5897 | 4339 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1552 | 5749 | 4197 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1556 | 5871 | 4315 |
| pCVar2 | (unique, 0x1000095b, 8) | ? | — | 1552 | 5890 | 4338 |
| pCVar2 | (unique, 0x10000963, 8) | ? | — | 1552 | 5891 | 4339 |
| pCVar2 | (unique, 0x1000097b, 8) | ? | — | 1556 | 5894 | 4338 |
| pCVar2 | (unique, 0x10000983, 8) | ? | — | 1556 | 5895 | 4339 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 1249 | 4187 | 2938 |
| uVar3 | (unique, 0x10000143, 4) | ? | — | 84 | 4187 | 4103 |
| uVar3 | (unique, 0x100009cb, 4) | ? | — | 4187 | 5904 | 1717 |
| uVar4 | (unique, 0x1000094f, 4) | ? | — | 76 | 5904 | 5828 |
| uVar4 | (unique, 0x10000953, 4) | ? | — | 475 | 5888 | 5413 |
| uVar4 | (unique, 0x10000957, 4) | ? | — | 1243 | 5889 | 4646 |
| bVar5 | (register, 0x100, 1) | ? | — | 994 | 4275 | 3281 |
| bVar5 | (register, 0x4000, 1) | ? | — | 666 | 5558 | 4892 |
| bVar6 | (register, 0x4000, 1) | ? | — | 709 | 712 | 3 |
| uVar7 | (register, 0x4000, 4) | ? | — | 101 | 116 | 15 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1052 | 1053 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 381 | 382 | 1 |
| iGroupID | (register, 0x4000, 4) | ? | — | 739 | 774 | 35 |
| local_b8 | (unique, 0x100009eb, 8) | ? | — | 4427 | 5909 | 1482 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4427 | 4428 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1196 | 5938 | 4742 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4429 | 4442 | 13 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4430 | 4442 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4430 | 4441 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4431 | 4441 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4432 | 4441 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 4432 | 4432 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 1173 | 4474 | 3301 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 4474 | 4475 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 4475 | 4489 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 4476 | 4489 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 4477 | 4489 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 4477 | 4488 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 4478 | 4488 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 4479 | 4488 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 4479 | 4479 | 0 |
| local_d0 | (unique, 0x100009cf, 8) | ? | — | 4333 | 5905 | 1572 |
| local_d0 | (unique, 0x100009d7, 8) | ? | — | 4335 | 5906 | 1571 |
| local_d0 | (unique, 0x100009df, 8) | ? | — | 4348 | 5907 | 1559 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4333 | 4334 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4334 | 4334 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4335 | 4348 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4336 | 4348 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4336 | 4347 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4337 | 4347 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4338 | 4347 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4338 | 4338 | 0 |
| local_c0 | (unique, 0x100009e7, 4) | ? | — | 4380 | 5908 | 1528 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4380 | 4381 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4381 | 4395 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4382 | 4395 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4383 | 4395 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4383 | 4394 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4384 | 4394 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4385 | 4394 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4385 | 4385 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1175 | 4521 | 3346 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4521 | 4522 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4522 | 4536 | 14 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4523 | 4536 | 13 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4524 | 4536 | 12 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4524 | 4535 | 11 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4525 | 4535 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4526 | 4535 | 9 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4526 | 4526 | 0 |
| local_a8 | (unique, 0x23700, 8) | ? | — | 4572 | 5940 | 1368 |
| local_a8 | (unique, 0x100009fb, 8) | ? | — | 4565 | 5911 | 1346 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4565 | 4584 | 19 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4566 | 4584 | 18 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4566 | 4567 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4567 | 4568 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4568 | 4569 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4569 | 4583 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4570 | 4583 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4571 | 4583 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4571 | 4571 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4572 | 4582 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4573 | 4582 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 4573 | 4573 | 0 |
| fVar18 | (register, 0x5000, 4) | ? | — | 315 | 364 | 49 |
| fVar18 | (register, 0x5140, 4) | ? | — | 991 | 4275 | 3284 |
| fVar18 | (register, 0x5140, 4) | ? | — | 839 | 4261 | 3422 |
| fVar18 | (register, 0x5140, 4) | ? | — | 1030 | 4290 | 3260 |
| fVar18 | (register, 0x5140, 4) | ? | — | 4262 | 5927 | 1665 |
| fVar19 | (register, 0x5000, 4) | ? | — | 962 | 967 | 5 |
| fVar19 | (register, 0x5000, 4) | ? | — | 974 | 4275 | 3301 |
| uVar20 | (register, 0x5020, 4) | ? | — | 5866 | 5952 | 86 |
| uVar21 | (register, 0x5020, 4) | ? | — | 5884 | 5924 | 40 |
| fVar22 | (register, 0x5020, 4) | ? | — | 952 | 957 | 5 |
| uVar23 | (register, 0x5024, 4) | ? | — | 5867 | 5954 | 87 |
| uVar24 | (register, 0x5024, 4) | ? | — | 5885 | 5926 | 41 |
| fVar25 | (register, 0x5024, 4) | ? | — | 953 | 958 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 439 | 5718 | 5279 |
| uVar26 | (register, 0x5040, 4) | ? | — | 5875 | 5953 | 78 |
| uVar27 | (register, 0x5044, 4) | ? | — | 5876 | 5955 | 79 |
| uVar28 | (register, 0x5060, 8) | ? | — | 936 | 5925 | 4989 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangLeader * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar11 | (register, 0x40b0, 4) | 0x729710 | CALL@0x729718, INT_ADD@0x729780 |
| pCVar16 | (register, 0x40a8, 8) | 0x729710 | COPY@0x72971c, COPY@0x72977c |
| this_04 | (register, 0x40a8, 8) | 0x729780 | COPY@0x729788, INT_NOTEQUAL@0x7297f4, CAST@0x7297f4, CAST@0x729800, PTRSUB@0x729848 |
| lVar17 | (register, 0x40b8, 8) | 0x729444 | INT_ADD@0x729444, INT_ADD@0x729560 |
| lVar17 | (register, 0x40c8, 8) | 0x72958c | INT_ADD@0x72958c, INT_ADD@0x729638, INT_ADD@0x72963c |
| pCVar1 | (unique, 0x3b500, 8) | 0x729740 | PTRSUB@0x72974c, PTRSUB@0x72974c, PTRSUB@0x729754 |
| pCVar1 | (unique, 0x3b500, 8) | 0x729490 | PTRSUB@0x72949c, PTRSUB@0x7294b4, PTRSUB@0x7294b4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x729748 | PTRSUB@0x729750, PTRSUB@0x729758 |
| pCVar2 | (unique, 0x3b500, 8) | 0x729498 | PTRSUB@0x7294a0, PTRSUB@0x7294b8, PTRSUB@0x7294b8 |
| uVar3 | (unique, 0x10000143, 4) | 0x7293c8 | INT_ADD@0x7293cc |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x729870 | INDIRECT@0x729874 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x729890 | INDIRECT@0x729894 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x729870 | INDIRECT@0x729874 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x729890 | INDIRECT@0x729894 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x729870 | INDIRECT@0x729874 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x729890 | INDIRECT@0x729894 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x729870 | INDIRECT@0x729874 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x729890 | INDIRECT@0x729894 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x729870 | INDIRECT@0x729874 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x729890 | INDIRECT@0x729894 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x729804 | INDIRECT@0x729814 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x729870 | INDIRECT@0x729874 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x729890 | INDIRECT@0x729894 |
| fVar18 | (register, 0x5140, 4) | 0x729710 | FLOAT_LESSEQUAL@0x729774, CALLOTHER@0x729778, MULTIEQUAL@0x729780, MULTIEQUAL@0x729780 |
| fVar18 | (register, 0x5140, 4) | 0x729780 | MULTIEQUAL@0x729710, FLOAT_LESSEQUAL@0x729790, FLOAT_LESSEQUAL@0x729798 |

### SSA Def-Use Graph

Nodes: 140 | Edges: 382

## Decompiler AST

Nodes: 1344 | Edges: 1343

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72935c | — |
| block_1 | BlockNode | B1 | 0x729394 | — |
| block_2 | BlockNode | B2 | 0x7293b8 | — |
| block_3 | BlockNode | B3 | 0x72939c | — |
| block_4 | BlockNode | B4 | 0x7293c8 | — |
| block_5 | BlockNode | B5 | 0x729648 | — |
| block_6 | BlockNode | B6 | 0x7293d8 | — |
| block_7 | BlockNode | B7 | 0x729570 | — |
| block_8 | BlockNode | B8 | 0x729578 | — |
| block_9 | BlockNode | B9 | 0x72958c | — |
| block_10 | BlockNode | B10 | 0x729594 | — |
| block_11 | BlockNode | B11 | 0x7295a0 | — |
| block_12 | BlockNode | B12 | 0x7295b0 | — |
| block_13 | BlockNode | B13 | 0x7295c8 | — |
| block_14 | BlockNode | B14 | 0x7295d0 | — |
| block_15 | BlockNode | B15 | 0x7295f8 | — |
| block_16 | BlockNode | B16 | 0x729610 | — |
| block_17 | BlockNode | B17 | 0x729628 | — |
| block_18 | BlockNode | B18 | 0x729670 | — |
| block_19 | BlockNode | B19 | 0x729674 | — |
| block_20 | BlockNode | B20 | 0x729694 | — |
| block_21 | BlockNode | B21 | 0x7296f4 | — |
| block_22 | BlockNode | B22 | 0x729710 | — |
| block_23 | BlockNode | B23 | 0x729720 | — |
| block_24 | BlockNode | B24 | 0x729728 | — |
| block_25 | BlockNode | B25 | 0x729740 | — |
| block_26 | BlockNode | B26 | 0x729740 | — |
| block_27 | BlockNode | B27 | 0x729748 | — |
| block_28 | BlockNode | B28 | 0x729748 | — |
| block_29 | BlockNode | B29 | 0x72977c | — |
| block_30 | BlockNode | B30 | 0x729780 | — |
| block_31 | BlockNode | B31 | 0x72978c | — |
| block_32 | BlockNode | B32 | 0x729794 | — |
| block_33 | BlockNode | B33 | 0x7297a0 | — |
| block_34 | BlockNode | B34 | 0x7297f8 | — |
| block_35 | BlockNode | B35 | 0x729804 | — |
| block_36 | BlockNode | B36 | 0x729868 | — |
| block_37 | BlockNode | B37 | 0x729870 | — |
| block_38 | BlockNode | B38 | 0x729888 | — |
| block_39 | BlockNode | B39 | 0x729890 | — |
| block_40 | BlockNode | B40 | 0x729648 | — |
| block_41 | BlockNode | B41 | 0x729638 | — |
| block_42 | BlockNode | B42 | 0x729408 | — |
| block_43 | BlockNode | B43 | 0x729444 | — |
| block_44 | BlockNode | B44 | 0x72944c | — |
| block_45 | BlockNode | B45 | 0x729454 | — |
| block_46 | BlockNode | B46 | 0x729464 | — |
| block_47 | BlockNode | B47 | 0x72946c | — |
| block_48 | BlockNode | B48 | 0x729478 | — |
| block_49 | BlockNode | B49 | 0x729490 | — |
| block_50 | BlockNode | B50 | 0x729490 | — |
| block_51 | BlockNode | B51 | 0x729498 | — |
| block_52 | BlockNode | B52 | 0x729498 | — |
| block_53 | BlockNode | B53 | 0x7294b4 | — |
| block_54 | BlockNode | B54 | 0x7294d4 | — |
| block_55 | BlockNode | B55 | 0x729560 | — |
| block_56 | BlockNode | B56 | 0x729648 | — |
| stmt_0 | StmtNode | assignment | 0x72935c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72935c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72935c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72935c | 3 |
| expr_7 | ExprNode | (unique, 0x1000094f, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | load | 0x729388 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x729388 | 5 |
| expr_11 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x729388 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000233, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x729390 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x729390 | 8 |
| expr_17 | ExprNode | None (ram, 0x7293d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x729394 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x729394 | 10 |
| expr_21 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x729394 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000243, 8), (const, 0x9, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x729398 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x729398 | 13 |
| expr_27 | ExprNode | None (ram, 0x7293b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | store | 0x7293a8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7293a8 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7293a8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7293a8 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000253, 8), (const, 0x9, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7293b0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000094f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7293b0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7293b0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7293b0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000026b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7293b4 | 22 |
| expr_45 | ExprNode | None (ram, 0x7293c8, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7293b4 | 23 |
| expr_47 | ExprNode | (unique, 0x100009cb, 4) (unique, 0x1000094f, 4) | — | — |
| stmt_48 | StmtNode | load | 0x7293bc | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000027b, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7293bc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7293bc | 26 |
| expr_53 | ExprNode | (unique, 0x1000027b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7293c8 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7293c8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000143, 4) (unique, 0x100009cb, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7293c8 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7293c8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7293c8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000283, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7293cc | 32 |
| expr_65 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000143, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7293d4 | 33 |
| expr_67 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000094f, 4), (unique, 0x23d00, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7293d4 | 34 |
| expr_69 | ExprNode | None (ram, 0x729648, 1), (unique, 0x1d00, 1) | — | — |
| stmt_70 | StmtNode | call | 0x7293d8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7293d8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7293d8 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7293ec | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7293f0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7293f4 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7293f8 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7293fc | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x729404 | 43 |
| expr_87 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x729404 | 44 |
| expr_89 | ExprNode | None (ram, 0x729570, 1), (unique, 0x2800, 1) | — | — |
| stmt_90 | StmtNode | load | 0x72940c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72940c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72942c | 47 |
| expr_95 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x729430 | 48 |
| expr_97 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x729430 | 49 |
| expr_99 | ExprNode | (unique, 0x10000623, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x729430 | 50 |
| expr_101 | ExprNode | (unique, 0x10000783, 8) (unique, 0x10000623, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x729430 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000783, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x729444 | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x729444 | 53 |
| expr_107 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x729444 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x729444 | 55 |
| expr_111 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4040, 8), (const, 0x180, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x729444 | 56 |
| expr_113 | ExprNode | (unique, 0x10000633, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x729444 | 57 |
| expr_115 | ExprNode | (unique, 0x1000079b, 8) (unique, 0x10000633, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x729444 | 58 |
| expr_117 | ExprNode | (unique, 0x10000afb, 8) (unique, 0x10000af3, 8), (register, 0x40b8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x729444 | 59 |
| expr_119 | ExprNode | (unique, 0x10000af3, 8) (unique, 0x1000079b, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x729444 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000afb, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x729448 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x729448 | 62 |
| expr_125 | ExprNode | None (ram, 0x729560, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | load | 0x72944c | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000b03, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72944c | 64 |
| expr_129 | ExprNode | (unique, 0x100002cb, 8) (register, 0x40a0, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_130 | StmtNode | assignment | 0x72944c | 65 |
| expr_131 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72944c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d3, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72944c | 67 |
| expr_135 | ExprNode | (unique, 0x10000b03, 8) (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x729450 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x729450 | 69 |
| expr_139 | ExprNode | None (ram, 0x729560, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | load | 0x729454 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x729454 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x5a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x729458 | 72 |
| expr_145 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000b0b, 1), (const, 0xf8, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x729458 | 73 |
| expr_147 | ExprNode | (unique, 0x10000b0b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x72945c | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x20, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x729460 | 75 |
| expr_151 | ExprNode | None (ram, 0x729560, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x729464 | 76 |
| expr_153 | ExprNode | (unique, 0x100008b3, 4) (const, 0x1b1, 4), (unique, 0x1000064b, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x729464 | 77 |
| expr_155 | ExprNode | (unique, 0x100002eb, 8) (register, 0x40a0, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x729464 | 78 |
| expr_157 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002eb, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x729464 | 79 |
| expr_159 | ExprNode | (unique, 0x1000064b, 8) (unique, 0x100002f3, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x729468 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001d9, 1), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x729468 | 81 |
| expr_163 | ExprNode | None (ram, 0x729560, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x729468 | 82 |
| expr_165 | ExprNode | (unique, 0x100001d9, 1) (unique, 0x100008b3, 4), (const, 0x10000, 4) | — | — |
| stmt_166 | StmtNode | load | 0x72946c | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000b0c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72946c | 84 |
| expr_169 | ExprNode | (unique, 0x10000303, 8) (register, 0x40a0, 8), (const, 0x10, 8), (const, 0x60... | — | — |
| stmt_170 | StmtNode | assignment | 0x72946c | 85 |
| expr_171 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x72946c | 86 |
| expr_173 | ExprNode | (unique, 0x1000065b, 8) (unique, 0x1000030b, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72946c | 87 |
| expr_175 | ExprNode | (unique, 0x100007ab, 8) (unique, 0x1000065b, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x72946c | 88 |
| expr_177 | ExprNode | (unique, 0x10000863, 8) (unique, 0x100007ab, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72946c | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000863, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72946c | 90 |
| expr_181 | ExprNode | (unique, 0x10000b0c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x729470 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x729474 | 92 |
| expr_185 | ExprNode | None (ram, 0x729560, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | load | 0x729478 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x729478 | 94 |
| expr_189 | ExprNode | (unique, 0x1000031b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x729478 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031b, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | load | 0x72947c | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x72947c | 97 |
| expr_195 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x72947c | 98 |
| expr_197 | ExprNode | (unique, 0x10000673, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x72947c | 99 |
| expr_199 | ExprNode | (unique, 0x100007bb, 8) (unique, 0x10000673, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x72947c | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007bb, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x729480 | 101 |
| expr_203 | ExprNode | (unique, 0x1000033b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x729480 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033b, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x729484 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x729488 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72948c | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x729490 | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x729490 | 107 |
| expr_215 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000098b, 8), (unique, 0x10000993, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x729490 | 108 |
| expr_217 | ExprNode | (unique, 0x1000098b, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x729490 | 109 |
| expr_219 | ExprNode | (unique, 0x10000993, 8) (unique, 0x10000b14, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x729490 | 110 |
| expr_221 | ExprNode | (unique, 0x10000b14, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x729494 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x729498 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x729498 | 113 |
| expr_227 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000097b, 8), (unique, 0x10000983, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x729498 | 114 |
| expr_229 | ExprNode | (unique, 0x1000097b, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x729498 | 115 |
| expr_231 | ExprNode | (unique, 0x10000983, 8) (unique, 0x10000b1c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x729498 | 116 |
| expr_233 | ExprNode | (unique, 0x10000b1c, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | load | 0x72949c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x72949c | 118 |
| expr_237 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x72949c | 119 |
| expr_239 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x72949c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000068b, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x7294a0 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7294a0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7294a0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000069b, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7294a0 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000069b, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7294a4 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7294a8 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7294ac | 127 |
| expr_255 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x40a00000, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x7294b0 | 128 |
| expr_257 | ExprNode | None (ram, 0x729560, 1), (register, 0x100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7294b4 | 129 |
| expr_259 | ExprNode | (unique, 0x100008b7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7294b4 | 130 |
| expr_261 | ExprNode | (unique, 0x100008bf, 8) (unique, 0x100008b7, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7294b4 | 131 |
| expr_263 | ExprNode | (unique, 0x100008c7, 8) (unique, 0x100008bf, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7294b4 | 132 |
| expr_265 | ExprNode | (unique, 0x100008cf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7294b4 | 133 |
| expr_267 | ExprNode | (unique, 0x100008d7, 8) (unique, 0x100008cf, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7294b4 | 134 |
| expr_269 | ExprNode | (unique, 0x100008df, 8) (unique, 0x100008d7, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | load | 0x7294b4 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100008c7, 8) | — | — |
| stmt_272 | StmtNode | load | 0x7294b4 | 136 |
| expr_273 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100008df, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7294b8 | 137 |
| expr_275 | ExprNode | (unique, 0x100008e7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7294b8 | 138 |
| expr_277 | ExprNode | (unique, 0x100008ef, 8) (unique, 0x100008e7, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7294b8 | 139 |
| expr_279 | ExprNode | (unique, 0x100008f7, 8) (unique, 0x100008ef, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7294b8 | 140 |
| expr_281 | ExprNode | (unique, 0x100008ff, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7294b8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000907, 8) (unique, 0x100008ff, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7294b8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000090f, 8) (unique, 0x10000907, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | load | 0x7294b8 | 143 |
| expr_287 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100008f7, 8) | — | — |
| stmt_288 | StmtNode | load | 0x7294b8 | 144 |
| expr_289 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000090f, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7294bc | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (unique, 0x10000b24, 4), (unique, 0x10000b28, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7294bc | 146 |
| expr_293 | ExprNode | (register, 0x5024, 4) (unique, 0x10000b2c, 4), (unique, 0x10000b30, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7294bc | 147 |
| expr_295 | ExprNode | (unique, 0x10000b24, 4) (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7294bc | 148 |
| expr_297 | ExprNode | (unique, 0x10000b28, 4) (register, 0x5040, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7294bc | 149 |
| expr_299 | ExprNode | (unique, 0x10000b2c, 4) (register, 0x5024, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7294bc | 150 |
| expr_301 | ExprNode | (unique, 0x10000b30, 4) (register, 0x5044, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7294c0 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7294c0 | 152 |
| expr_305 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7294c4 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7294c8 | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7294c8 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7294cc | 156 |
| expr_313 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43960000, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x7294d0 | 157 |
| expr_315 | ExprNode | None (ram, 0x729560, 1), (register, 0x100, 1) | — | — |
| stmt_316 | StmtNode | call | 0x7294d4 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7294d4 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7294d8 | 160 |
| expr_321 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7294dc | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7294e0 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7294e4 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x466a6000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7294e8 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7294f4 | 165 |
| expr_331 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x2710, 4) | — | — |
| stmt_332 | StmtNode | call | 0x7294f8 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7294f8 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19b, 4) | — | — |
| stmt_336 | StmtNode | call | 0x729500 | 168 |
| expr_337 | ExprNode | None (ram, 0x32e540, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x729500 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19e, 4) | — | — |
| stmt_340 | StmtNode | store | 0x729508 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038b, 8), (unique, 0x10000b34, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x729508 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x729508 | 172 |
| expr_345 | ExprNode | (unique, 0x10000203, 8) (const, 0x0, 8), (const, 0x938de8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x729508 | 173 |
| expr_347 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x729508 | 174 |
| expr_349 | ExprNode | (unique, 0x10000b34, 8) (unique, 0x10000203, 8) | — | — |
| stmt_350 | StmtNode | store | 0x72950c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039b, 8), (unique, 0x10000b3c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x72950c | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x72950c | 177 |
| expr_355 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x72950c | 178 |
| expr_357 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x72950c | 179 |
| expr_359 | ExprNode | (unique, 0x10000b3c, 8) (register, 0x40a0, 8) | — | — |
| stmt_360 | StmtNode | store | 0x729514 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x729514 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a7, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x729514 | 182 |
| expr_365 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x729514 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a3, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | call | 0x729520 | 184 |
| expr_369 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000b44, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x729520 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ab, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x729520 | 186 |
| expr_373 | ExprNode | (unique, 0x10000b44, 8) (register, 0x4008, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x729524 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_376 | StmtNode | call | 0x729534 | 188 |
| expr_377 | ExprNode | None (ram, 0x329410, 8), (unique, 0x10000b4c, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_378 | StmtNode | assignment | 0x729534 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b7, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x729534 | 190 |
| expr_381 | ExprNode | (unique, 0x10000b4c, 8) (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | load | 0x729538 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x729538 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x72953c | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x729540 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_390 | StmtNode | call | 0x729544 | 195 |
| expr_391 | ExprNode | None (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000b54, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x729544 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c9, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x729544 | 197 |
| expr_395 | ExprNode | (unique, 0x10000953, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x729544 | 198 |
| expr_397 | ExprNode | (unique, 0x10000b54, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x729550 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_400 | StmtNode | store | 0x729554 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x729554 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d7, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x729554 | 202 |
| expr_405 | ExprNode | (unique, 0x100003db, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x729554 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003db, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | store | 0x729558 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f3, 8), (unique, 0x10000953, 4) | — | — |
| stmt_410 | StmtNode | store | 0x729558 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xea60, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x729558 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1db, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x729558 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1dd, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x729558 | 208 |
| expr_417 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x729558 | 209 |
| expr_419 | ExprNode | (unique, 0x100003f3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x729558 | 210 |
| expr_421 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x729558 | 211 |
| expr_423 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100003fb, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | call | 0x72955c | 212 |
| expr_425 | ExprNode | None (ram, 0x32d150, 8), (unique, 0x10000b5c, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x72955c | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1df, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x72955c | 214 |
| expr_429 | ExprNode | (unique, 0x10000b5c, 8) (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x729560 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x729560 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_434 | StmtNode | assignment | 0x729564 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x729568 | 218 |
| expr_437 | ExprNode | None (ram, 0x729444, 1), (register, 0x108, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x729570 | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x14, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x729574 | 220 |
| expr_441 | ExprNode | None (ram, 0x729648, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72935c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x72935c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x72935c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 3 | 0x72935c | (unique, 0x1000094f, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000094f, 4) | (ram, 0xcdc558, 4) | inferred |
| 4 | 0x729388 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x729388 | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x729388 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000233, 8), (const, 0x8, 8) | inferred |
| 7 | 0x729390 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x729390 | if ((unique, 0x31500, 1)) goto (ram, 0x7293d8, 1) |  | (ram, 0x7293d8, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x729394 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x729394 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 11 | 0x729394 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000243, 8), (const, 0x9, 8) | inferred |
| 12 | 0x729398 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x729398 | if ((unique, 0x31500, 1)) goto (ram, 0x7293b8, 1) |  | (ram, 0x7293b8, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x7293a8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x7293a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 16 | 0x7293a8 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x7293a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000253, 8), (const, 0x9, 8) | inferred |
| 18 | 0x7293b0 | *((unique, 0x1000026b, 8)) = (unique, 0x1000094f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000094f, 4) | exact |
| 19 | 0x7293b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 20 | 0x7293b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x7293b0 | (unique, 0x1000026b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7293b4 | branch((ram, 0x7293c8, 1)) |  | (ram, 0x7293c8, 1) | inferred |
| 23 | 0x7293b4 | (unique, 0x100009cb, 4) = copy((unique, 0x1000094f, 4)) | (unique, 0x100009cb, 4) | (unique, 0x1000094f, 4) | inferred |
| 24 | 0x7293bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 25 | 0x7293bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x7293bc | (unique, 0x1000027b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7293c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x7293c8 | (unique, 0x10000143, 4) = phi((unique, 0x100009cb, 4), (unique, 0x48f00, 4)) | (unique, 0x10000143, 4) | (unique, 0x100009cb, 4), (unique, 0x48f00, 4) | inferred |
| 29 | 0x7293c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 30 | 0x7293c8 | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 31 | 0x7293c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000283, 8), (const, 0x4, 8) | inferred |
| 32 | 0x7293cc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000143, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000143, 4) | exact |
| 33 | 0x7293d4 | (unique, 0x1d00, 1) = int_less((unique, 0x1000094f, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000094f, 4), (unique, 0x23d00, 4) | inferred |
| 34 | 0x7293d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x729648, 1) |  | (ram, 0x729648, 1), (unique, 0x1d00, 1) | inferred |
| 35 | 0x7293d8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 36 | 0x7293d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 37 | 0x7293d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 38 | 0x7293ec | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 39 | 0x7293f0 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 40 | 0x7293f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 41 | 0x7293f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 42 | 0x7293fc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x729404 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 44 | 0x729404 | if ((unique, 0x2800, 1)) goto (ram, 0x729570, 1) |  | (ram, 0x729570, 1), (unique, 0x2800, 1) | inferred |
| 45 | 0x72940c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x72940c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 47 | 0x72942c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x729430 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x729430 | (unique, 0x10000623, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x10000623, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 50 | 0x729430 | (unique, 0x10000783, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (unique, 0x10000623, 8), (const, 0x0, 8) | inferred |
| 51 | 0x729430 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000783, 8), (const, 0x8, 8) | inferred |
| 52 | 0x729444 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x729444 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x729444 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 55 | 0x729444 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x180, 8)) | (unique, 0x100002bb, 8) | (register, 0x4040, 8), (const, 0x180, 8) | inferred |
| 56 | 0x729444 | (unique, 0x10000633, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x10000633, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 57 | 0x729444 | (unique, 0x1000079b, 8) = ptrsub((unique, 0x10000633, 8), (const, 0x10, 8)) | (unique, 0x1000079b, 8) | (unique, 0x10000633, 8), (const, 0x10, 8) | inferred |
| 58 | 0x729444 | (unique, 0x10000afb, 8) = (unique, 0x10000af3, 8) + (register, 0x40b8, 8) | (unique, 0x10000afb, 8) | (unique, 0x10000af3, 8), (register, 0x40b8, 8) | exact |
| 59 | 0x729444 | (unique, 0x10000af3, 8) = cast((unique, 0x1000079b, 8)) | (unique, 0x10000af3, 8) | (unique, 0x1000079b, 8) | inferred |
| 60 | 0x729444 | (unique, 0xe300, 8) = cast((unique, 0x10000afb, 8)) | (unique, 0xe300, 8) | (unique, 0x10000afb, 8) | inferred |
| 61 | 0x729448 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x729448 | if ((unique, 0x31600, 1)) goto (ram, 0x729560, 1) |  | (ram, 0x729560, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x72944c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b03, 8) | exact |
| 64 | 0x72944c | (unique, 0x100002cb, 8) = ptradd((register, 0x40a0, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x100002cb, 8) | (register, 0x40a0, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 65 | 0x72944c | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 66 | 0x72944c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d3, 8), (const, 0x18, 8) | inferred |
| 67 | 0x72944c | (unique, 0x10000b03, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000b03, 8) | (unique, 0xc000, 8) | inferred |
| 68 | 0x729450 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x729450 | if ((unique, 0x31300, 1)) goto (ram, 0x729560, 1) |  | (ram, 0x729560, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x729454 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x729454 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x5a, 8) | inferred |
| 72 | 0x729458 | (unique, 0x24300, 1) = int_and((unique, 0x10000b0b, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b0b, 1), (const, 0xf8, 1) | inferred |
| 73 | 0x729458 | (unique, 0x10000b0b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b0b, 1) | (unique, 0x4a100, 1) | inferred |
| 74 | 0x72945c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x20, 1) | inferred |
| 75 | 0x729460 | if ((register, 0x108, 1)) goto (ram, 0x729560, 1) |  | (ram, 0x729560, 1), (register, 0x108, 1) | inferred |
| 76 | 0x729464 | (unique, 0x100008b3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008b3, 4) | (const, 0x1b1, 4), (unique, 0x1000064b, 8) | exact |
| 77 | 0x729464 | (unique, 0x100002eb, 8) = ptradd((register, 0x40a0, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100002eb, 8) | (register, 0x40a0, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 78 | 0x729464 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x28, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (const, 0x28, 8) | inferred |
| 79 | 0x729464 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x4, 8)) | (unique, 0x1000064b, 8) | (unique, 0x100002f3, 8), (const, 0x4, 8) | inferred |
| 80 | 0x729468 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001d9, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100001d9, 1), (const, 0x0, 4) | inferred |
| 81 | 0x729468 | if ((unique, 0x30c00, 1)) goto (ram, 0x729560, 1) |  | (ram, 0x729560, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x729468 | (unique, 0x100001d9, 1) = int_and((unique, 0x100008b3, 4), (const, 0x10000, 4)) | (unique, 0x100001d9, 1) | (unique, 0x100008b3, 4), (const, 0x10000, 4) | inferred |
| 83 | 0x72946c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000b0c, 8) | exact |
| 84 | 0x72946c | (unique, 0x10000303, 8) = ptradd((register, 0x40a0, 8), (const, 0x10, 8), (const, 0x60, 8)) | (unique, 0x10000303, 8) | (register, 0x40a0, 8), (const, 0x10, 8), (const, 0x60, 8) | inferred |
| 85 | 0x72946c | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 86 | 0x72946c | (unique, 0x1000065b, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x8, 8)) | (unique, 0x1000065b, 8) | (unique, 0x1000030b, 8), (const, 0x8, 8) | inferred |
| 87 | 0x72946c | (unique, 0x100007ab, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x0, 8)) | (unique, 0x100007ab, 8) | (unique, 0x1000065b, 8), (const, 0x0, 8) | inferred |
| 88 | 0x72946c | (unique, 0x10000863, 8) = ptrsub((unique, 0x100007ab, 8), (const, 0x0, 8)) | (unique, 0x10000863, 8) | (unique, 0x100007ab, 8), (const, 0x0, 8) | inferred |
| 89 | 0x72946c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000863, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000863, 8), (const, 0x8, 8) | inferred |
| 90 | 0x72946c | (unique, 0x10000b0c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000b0c, 8) | (unique, 0xbc00, 8) | inferred |
| 91 | 0x729470 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 92 | 0x729474 | if ((register, 0x108, 1)) goto (ram, 0x729560, 1) |  | (ram, 0x729560, 1), (register, 0x108, 1) | inferred |
| 93 | 0x729478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x729478 | (unique, 0x1000031b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x729478 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031b, 8), (const, 0x18, 8) | inferred |
| 96 | 0x72947c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x72947c | (unique, 0x1000032b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x72947c | (unique, 0x10000673, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 99 | 0x72947c | (unique, 0x100007bb, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x0, 8)) | (unique, 0x100007bb, 8) | (unique, 0x10000673, 8), (const, 0x0, 8) | inferred |
| 100 | 0x72947c | (unique, 0xc200, 8) = ptrsub((unique, 0x100007bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007bb, 8), (const, 0x18, 8) | inferred |
| 101 | 0x729480 | (unique, 0x1000033b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 102 | 0x729480 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033b, 8), (const, 0x8, 8) | inferred |
| 103 | 0x729484 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 104 | 0x729488 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x72948c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 106 | 0x729490 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 107 | 0x729490 | (unique, 0x3b500, 8) = phi((unique, 0x1000098b, 8), (unique, 0x10000993, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000098b, 8), (unique, 0x10000993, 8) | inferred |
| 108 | 0x729490 | (unique, 0x1000098b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000098b, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x729490 | (unique, 0x10000993, 8) = copy((unique, 0x10000b14, 8)) | (unique, 0x10000993, 8) | (unique, 0x10000b14, 8) | inferred |
| 110 | 0x729490 | (unique, 0x10000b14, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b14, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x729494 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 112 | 0x729498 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 113 | 0x729498 | (unique, 0x3b500, 8) = phi((unique, 0x1000097b, 8), (unique, 0x10000983, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000097b, 8), (unique, 0x10000983, 8) | inferred |
| 114 | 0x729498 | (unique, 0x1000097b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000097b, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x729498 | (unique, 0x10000983, 8) = copy((unique, 0x10000b1c, 8)) | (unique, 0x10000983, 8) | (unique, 0x10000b1c, 8) | inferred |
| 116 | 0x729498 | (unique, 0x10000b1c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b1c, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x72949c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x72949c | (unique, 0x1000035b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 119 | 0x72949c | (unique, 0x1000068b, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 120 | 0x72949c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068b, 8), (const, 0x8, 8) | inferred |
| 121 | 0x7294a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x7294a0 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7294a0 | (unique, 0x1000069b, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7294a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000069b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000069b, 8), (const, 0x8, 8) | inferred |
| 125 | 0x7294a4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 126 | 0x7294a8 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 127 | 0x7294ac | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x40a00000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x40a00000, 4) | inferred |
| 128 | 0x7294b0 | if ((register, 0x100, 1)) goto (ram, 0x729560, 1) |  | (ram, 0x729560, 1), (register, 0x100, 1) | inferred |
| 129 | 0x7294b4 | (unique, 0x100008b7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008b7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7294b4 | (unique, 0x100008bf, 8) = ptrsub((unique, 0x100008b7, 8), (const, 0x0, 8)) | (unique, 0x100008bf, 8) | (unique, 0x100008b7, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7294b4 | (unique, 0x100008c7, 8) = ptrsub((unique, 0x100008bf, 8), (const, 0x0, 8)) | (unique, 0x100008c7, 8) | (unique, 0x100008bf, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7294b4 | (unique, 0x100008cf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008cf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7294b4 | (unique, 0x100008d7, 8) = ptrsub((unique, 0x100008cf, 8), (const, 0x0, 8)) | (unique, 0x100008d7, 8) | (unique, 0x100008cf, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7294b4 | (unique, 0x100008df, 8) = ptrsub((unique, 0x100008d7, 8), (const, 0x4, 8)) | (unique, 0x100008df, 8) | (unique, 0x100008d7, 8), (const, 0x4, 8) | inferred |
| 135 | 0x7294b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100008c7, 8) | exact |
| 136 | 0x7294b4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100008df, 8) | exact |
| 137 | 0x7294b8 | (unique, 0x100008e7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008e7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7294b8 | (unique, 0x100008ef, 8) = ptrsub((unique, 0x100008e7, 8), (const, 0x0, 8)) | (unique, 0x100008ef, 8) | (unique, 0x100008e7, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7294b8 | (unique, 0x100008f7, 8) = ptrsub((unique, 0x100008ef, 8), (const, 0x0, 8)) | (unique, 0x100008f7, 8) | (unique, 0x100008ef, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7294b8 | (unique, 0x100008ff, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008ff, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7294b8 | (unique, 0x10000907, 8) = ptrsub((unique, 0x100008ff, 8), (const, 0x0, 8)) | (unique, 0x10000907, 8) | (unique, 0x100008ff, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7294b8 | (unique, 0x1000090f, 8) = ptrsub((unique, 0x10000907, 8), (const, 0x4, 8)) | (unique, 0x1000090f, 8) | (unique, 0x10000907, 8), (const, 0x4, 8) | inferred |
| 143 | 0x7294b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100008f7, 8) | exact |
| 144 | 0x7294b8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000090f, 8) | exact |
| 145 | 0x7294bc | (register, 0x5020, 4) = float_sub((unique, 0x10000b24, 4), (unique, 0x10000b28, 4)) | (register, 0x5020, 4) | (unique, 0x10000b24, 4), (unique, 0x10000b28, 4) | inferred |
| 146 | 0x7294bc | (register, 0x5024, 4) = float_sub((unique, 0x10000b2c, 4), (unique, 0x10000b30, 4)) | (register, 0x5024, 4) | (unique, 0x10000b2c, 4), (unique, 0x10000b30, 4) | inferred |
| 147 | 0x7294bc | (unique, 0x10000b24, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000b24, 4) | (register, 0x5020, 4) | inferred |
| 148 | 0x7294bc | (unique, 0x10000b28, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000b28, 4) | (register, 0x5040, 4) | inferred |
| 149 | 0x7294bc | (unique, 0x10000b2c, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000b2c, 4) | (register, 0x5024, 4) | inferred |
| 150 | 0x7294bc | (unique, 0x10000b30, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000b30, 4) | (register, 0x5044, 4) | inferred |
| 151 | 0x7294c0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 152 | 0x7294c0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 153 | 0x7294c4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 154 | 0x7294c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x7294c8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x7294cc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43960000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43960000, 4) | inferred |
| 157 | 0x7294d0 | if ((register, 0x100, 1)) goto (ram, 0x729560, 1) |  | (ram, 0x729560, 1), (register, 0x100, 1) | inferred |
| 158 | 0x7294d4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 159 | 0x7294d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17d, 4) | inferred |
| 160 | 0x7294d8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 161 | 0x7294dc | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 162 | 0x7294e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 163 | 0x7294e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x466a6000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x466a6000, 4) | inferred |
| 164 | 0x7294e8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 165 | 0x7294f4 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x2710, 4) | exact |
| 166 | 0x7294f8 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x20, 8) | inferred |
| 167 | 0x7294f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19b, 4) | inferred |
| 168 | 0x729500 | (ram, 0x32e540, 8)((register, 0x4000, 8)) |  | (ram, 0x32e540, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x729500 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19e, 4) | inferred |
| 170 | 0x729508 | *((unique, 0x1000038b, 8)) = (unique, 0x10000b34, 8) |  | (const, 0x1b1, 4), (unique, 0x1000038b, 8), (unique, 0x10000b34, 8) | exact |
| 171 | 0x729508 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a1, 4) | inferred |
| 172 | 0x729508 | (unique, 0x10000203, 8) = ptrsub((const, 0x0, 8), (const, 0x938de8, 8)) | (unique, 0x10000203, 8) | (const, 0x0, 8), (const, 0x938de8, 8) | inferred |
| 173 | 0x729508 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x729508 | (unique, 0x10000b34, 8) = cast((unique, 0x10000203, 8)) | (unique, 0x10000b34, 8) | (unique, 0x10000203, 8) | inferred |
| 175 | 0x72950c | *((unique, 0x1000039b, 8)) = (unique, 0x10000b3c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000039b, 8), (unique, 0x10000b3c, 8) | exact |
| 176 | 0x72950c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a4, 4) | inferred |
| 177 | 0x72950c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 178 | 0x72950c | (unique, 0x1000039b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 179 | 0x72950c | (unique, 0x10000b3c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000b3c, 8) | (register, 0x40a0, 8) | inferred |
| 180 | 0x729514 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 181 | 0x729514 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a7, 4) | inferred |
| 182 | 0x729514 | (unique, 0x100003a3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003a3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 183 | 0x729514 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a3, 8), (const, 0x8, 8) | inferred |
| 184 | 0x729520 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x10000b44, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000b44, 8) | inferred |
| 185 | 0x729520 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ab, 4) | inferred |
| 186 | 0x729520 | (unique, 0x10000b44, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b44, 8) | (register, 0x4008, 8) | inferred |
| 187 | 0x729524 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 188 | 0x729534 | (ram, 0x329410, 8)((unique, 0x10000b4c, 8), (register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x329410, 8), (unique, 0x10000b4c, 8), (register, 0x4008, 8),... | inferred |
| 189 | 0x729534 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b7, 4) | inferred |
| 190 | 0x729534 | (unique, 0x10000b4c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b4c, 8) | (unique, 0x23700, 8) | inferred |
| 191 | 0x729538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x729538 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 193 | 0x72953c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 194 | 0x729540 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 195 | 0x729544 | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (unique, 0x10000b54, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000b54, 8) | inferred |
| 196 | 0x729544 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c9, 4) | inferred |
| 197 | 0x729544 | (unique, 0x10000953, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000953, 4) | (ram, 0xcdc558, 4) | inferred |
| 198 | 0x729544 | (unique, 0x10000b54, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000b54, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 199 | 0x729550 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 200 | 0x729554 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 201 | 0x729554 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d7, 4) | inferred |
| 202 | 0x729554 | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 203 | 0x729554 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003db, 8), (const, 0x8, 8) | inferred |
| 204 | 0x729558 | *((unique, 0x100003f3, 8)) = (unique, 0x10000953, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f3, 8), (unique, 0x10000953, 4) | exact |
| 205 | 0x729558 | *((unique, 0x73e00, 8)) = (const, 0xea60, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xea60, 4) | exact |
| 206 | 0x729558 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1db, 4) | inferred |
| 207 | 0x729558 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dd, 4) | inferred |
| 208 | 0x729558 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 209 | 0x729558 | (unique, 0x100003f3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 210 | 0x729558 | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 211 | 0x729558 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100003fb, 8), (const, 0x4, 8) | inferred |
| 212 | 0x72955c | (ram, 0x32d150, 8)((unique, 0x10000b5c, 8)) |  | (ram, 0x32d150, 8), (unique, 0x10000b5c, 8) | inferred |
| 213 | 0x72955c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1df, 4) | inferred |
| 214 | 0x72955c | (unique, 0x10000b5c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b5c, 8) | (unique, 0x23700, 8) | inferred |
| 215 | 0x729560 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | exact |
| 216 | 0x729560 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 217 | 0x729564 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 218 | 0x729568 | if ((register, 0x108, 1)) goto (ram, 0x729444, 1) |  | (ram, 0x729444, 1), (register, 0x108, 1) | inferred |
| 219 | 0x729570 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x14, 4) | inferred |
| 220 | 0x729574 | if ((register, 0x108, 1)) goto (ram, 0x729648, 1) |  | (ram, 0x729648, 1), (register, 0x108, 1) | inferred |
| 221 | 0x72957c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x72957c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 223 | 0x729584 | (register, 0x40c8, 8) = copy((const, 0x45, 8)) | (register, 0x40c8, 8) | (const, 0x45, 8) | inferred |
| 224 | 0x72958c | (unique, 0x10000a1b, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a1b, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 225 | 0x72958c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 226 | 0x72958c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 227 | 0x72958c | (unique, 0x1000041b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x1000041b, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 228 | 0x72958c | (unique, 0x100006cb, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x100006cb, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 229 | 0x72958c | (unique, 0x100007db, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100007db, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 230 | 0x72958c | (unique, 0xe300, 8) = ptradd((unique, 0x100006cb, 8), (unique, 0x100007db, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100006cb, 8), (unique, 0x100007db, 8), (const, 0x8, 8) | inferred |
| 231 | 0x72958c | (register, 0x40a0, 8) = cast((unique, 0x10000a1b, 8)) | (register, 0x40a0, 8) | (unique, 0x10000a1b, 8) | inferred |
| 232 | 0x729590 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 233 | 0x729590 | if ((unique, 0x31600, 1)) goto (ram, 0x729638, 1) |  | (ram, 0x729638, 1), (unique, 0x31600, 1) | inferred |
| 234 | 0x729594 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x729594 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x548, 8) | inferred |
| 236 | 0x729598 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 237 | 0x72959c | if ((register, 0x108, 1)) goto (ram, 0x729638, 1) |  | (ram, 0x729638, 1), (register, 0x108, 1) | inferred |
| 238 | 0x7295a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x7295a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 240 | 0x7295a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x7295a4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x720, 8) | inferred |
| 242 | 0x7295a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 243 | 0x7295ac | if ((register, 0x108, 1)) goto (ram, 0x729638, 1) |  | (ram, 0x729638, 1), (register, 0x108, 1) | inferred |
| 244 | 0x7295b4 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x40a0, 8) | inferred |
| 245 | 0x7295b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x271, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x271, 4) | inferred |
| 246 | 0x7295b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x7295b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 248 | 0x7295c0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 249 | 0x7295c4 | if ((register, 0x108, 1)) goto (ram, 0x729638, 1) |  | (ram, 0x729638, 1), (register, 0x108, 1) | inferred |
| 250 | 0x7295c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x7295c8 | (unique, 0x1000044b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x584, 8)) | (unique, 0x1000044b, 8) | (register, 0x40a0, 8), (const, 0x584, 8) | inferred |
| 252 | 0x7295c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044b, 8), (const, 0x1, 8) | inferred |
| 253 | 0x7295cc | (unique, 0x30c00, 1) = int_equal((unique, 0x100001da, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001da, 1), (const, 0x0, 1) | inferred |
| 254 | 0x7295cc | if ((unique, 0x30c00, 1)) goto (ram, 0x729638, 1) |  | (ram, 0x729638, 1), (unique, 0x30c00, 1) | inferred |
| 255 | 0x7295cc | (unique, 0x100001da, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001da, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 256 | 0x7295d4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 257 | 0x7295d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x289, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x289, 4) | inferred |
| 258 | 0x7295d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x7295d8 | (unique, 0x1000045b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x7295d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045b, 8), (const, 0x540, 8) | inferred |
| 261 | 0x7295e0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x7295e0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 263 | 0x7295e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 264 | 0x7295ec | (unique, 0x1000020b, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000020b, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 265 | 0x7295ec | (unique, 0x100005f3, 8) = ptradd((unique, 0x1000020b, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100005f3, 8) | (unique, 0x1000020b, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 266 | 0x7295ec | (unique, 0x23700, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100005f3, 8), (const, 0x10, 8) | inferred |
| 267 | 0x7295f0 | (register, 0x4000, 1) = (ram, 0x31d530, 8)((unique, 0x23700, 8), (register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 268 | 0x7295f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29a, 4) | inferred |
| 269 | 0x7295f4 | if ((unique, 0x100001ef, 1)) goto (ram, 0x729638, 1) |  | (ram, 0x729638, 1), (unique, 0x100001ef, 1) | inferred |
| 270 | 0x7295f4 | (unique, 0x100001ef, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001ef, 1) | (register, 0x4000, 1) | inferred |
| 271 | 0x7295f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x7295f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 273 | 0x729600 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 274 | 0x729604 | (unique, 0x10000a23, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x390, 4)) | (unique, 0x10000a23, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x390, 4) | inferred |
| 275 | 0x729604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ab, 4) | inferred |
| 276 | 0x729604 | (register, 0x4000, 8) = cast((unique, 0x10000a23, 8)) | (register, 0x4000, 8) | (unique, 0x10000a23, 8) | inferred |
| 277 | 0x72960c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x72960c | if ((unique, 0x31600, 1)) goto (ram, 0x729670, 1) |  | (ram, 0x729670, 1), (unique, 0x31600, 1) | inferred |
| 279 | 0x729610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000087b, 8) | exact |
| 280 | 0x729610 | (unique, 0x1000048b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x729610 | (unique, 0x100006eb, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 282 | 0x729610 | (unique, 0x100007eb, 8) = ptrsub((unique, 0x100006eb, 8), (const, 0x0, 8)) | (unique, 0x100007eb, 8) | (unique, 0x100006eb, 8), (const, 0x0, 8) | inferred |
| 283 | 0x729610 | (unique, 0x1000087b, 8) = ptrsub((unique, 0x100007eb, 8), (const, 0x0, 8)) | (unique, 0x1000087b, 8) | (unique, 0x100007eb, 8), (const, 0x0, 8) | inferred |
| 284 | 0x729618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x729618 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 286 | 0x72961c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 287 | 0x72961c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b6, 4) | inferred |
| 288 | 0x729620 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 289 | 0x729624 | if ((register, 0x108, 1)) goto (ram, 0x729670, 1) |  | (ram, 0x729670, 1), (register, 0x108, 1) | inferred |
| 290 | 0x72962c | (register, 0x4000, 1) = (ram, 0x31e460, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31e460, 8), (register, 0x4000, 8) | inferred |
| 291 | 0x72962c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c5, 4) | inferred |
| 292 | 0x729634 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 293 | 0x729634 | if ((unique, 0x31300, 1)) goto (ram, 0x729670, 1) |  | (ram, 0x729670, 1), (unique, 0x31300, 1) | inferred |
| 294 | 0x729638 | (register, 0x4040, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffbb, 8) | (register, 0x4040, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffbb, 8) | exact |
| 295 | 0x729638 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 296 | 0x72963c | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 297 | 0x729644 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0xf, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0xf, 8) | inferred |
| 298 | 0x729644 | if ((unique, 0x2400, 1)) goto (ram, 0x72958c, 1) |  | (ram, 0x72958c, 1), (unique, 0x2400, 1) | inferred |
| 299 | 0x729648 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 300 | 0x72966c | return  |  | (const, 0x0, 8) | inferred |
| 301 | 0x72966c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 302 | 0x72966c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 303 | 0x72966c | return  |  | (const, 0x0, 8) | inferred |
| 304 | 0x72966c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 305 | 0x72966c | return  |  | (const, 0x0, 8) | inferred |
| 306 | 0x729670 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x729670 | if ((unique, 0x31400, 1)) goto (ram, 0x7296f4, 1) |  | (ram, 0x7296f4, 1), (unique, 0x31400, 1) | inferred |
| 308 | 0x729670 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 309 | 0x729674 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x729674 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 311 | 0x729678 | (register, 0x4000, 4) = (ram, 0x327b70, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x327b70, 8), (register, 0x4000, 8) | inferred |
| 312 | 0x729678 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e3, 4) | inferred |
| 313 | 0x72967c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x72967c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 315 | 0x729684 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 316 | 0x729688 | (register, 0x4000, 4) = (ram, 0x32a760, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a760, 8), (unique, 0x23700, 8) | inferred |
| 317 | 0x729688 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ef, 4) | inferred |
| 318 | 0x729690 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 319 | 0x729690 | if ((unique, 0x2800, 1)) goto (ram, 0x7296f4, 1) |  | (ram, 0x7296f4, 1), (unique, 0x2800, 1) | inferred |
| 320 | 0x729698 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 321 | 0x729698 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x300, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x300, 4) | inferred |
| 322 | 0x7296a8 | (ram, 0x32eac0, 8)((register, 0x4000, 8), (register, 0x4000, 4), (const, 0x0, 1)) |  | (ram, 0x32eac0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 323 | 0x7296a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x306, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x306, 4) | inferred |
| 324 | 0x7296ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 325 | 0x7296bc | (ram, 0x319b90, 8)((unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x10000a2b, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique,... | inferred |
| 326 | 0x7296bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x315, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x315, 4) | inferred |
| 327 | 0x7296bc | (unique, 0x10000a2b, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a2b, 8) | (register, 0x4000, 8) | inferred |
| 328 | 0x7296c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x7296c0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x538, 8) | inferred |
| 330 | 0x7296c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 331 | 0x7296cc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 332 | 0x7296d0 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000a33, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000a33, 8), ... | inferred |
| 333 | 0x7296d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x329, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x329, 4) | inferred |
| 334 | 0x7296d0 | (unique, 0x10000a33, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a33, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 335 | 0x7296d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x7296d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 337 | 0x7296dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 338 | 0x7296e0 | (ram, 0x330a80, 8)((unique, 0x23700, 8), (register, 0x40a0, 8)) |  | (ram, 0x330a80, 8), (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 339 | 0x7296e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x335, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x335, 4) | inferred |
| 340 | 0x7296e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x7296e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 342 | 0x7296e8 | (ram, 0x31a000, 8)((register, 0x4000, 8)) |  | (ram, 0x31a000, 8), (register, 0x4000, 8) | inferred |
| 343 | 0x7296e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x339, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x339, 4) | inferred |
| 344 | 0x7296ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 345 | 0x7296f0 | (ram, 0x32bae0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bae0, 8), (unique, 0x23700, 8) | inferred |
| 346 | 0x7296f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x342, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x342, 4) | inferred |
| 347 | 0x7296f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 348 | 0x7296f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 349 | 0x7296f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 350 | 0x7296fc | (register, 0x5140, 4) = copy((unique, 0x10000a3b, 4)) | (register, 0x5140, 4) | (unique, 0x10000a3b, 4) | inferred |
| 351 | 0x7296fc | (unique, 0x10000a3b, 4) = cast((const, 0x4e6e6b28, 4)) | (unique, 0x10000a3b, 4) | (const, 0x4e6e6b28, 4) | inferred |
| 352 | 0x729700 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 353 | 0x729704 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 354 | 0x729708 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 355 | 0x72970c | (unique, 0x100004fb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 356 | 0x72970c | (unique, 0x100006f3, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 8)) | (unique, 0x100006f3, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8) | inferred |
| 357 | 0x72970c | (unique, 0x100007f3, 8) = ptrsub((unique, 0x100006f3, 8), (const, 0x0, 8)) | (unique, 0x100007f3, 8) | (unique, 0x100006f3, 8), (const, 0x0, 8) | inferred |
| 358 | 0x72970c | (unique, 0x23700, 8) = ptrsub((unique, 0x100007f3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007f3, 8), (const, 0x8, 8) | inferred |
| 359 | 0x72970c | (unique, 0x100009bb, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100009bb, 8) | (register, 0x40a8, 8) | inferred |
| 360 | 0x729710 | (register, 0x40a8, 8) = phi((unique, 0x100009bb, 8), (unique, 0x100009c3, 8)) | (register, 0x40a8, 8) | (unique, 0x100009bb, 8), (unique, 0x100009c3, 8) | inferred |
| 361 | 0x729710 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 362 | 0x729710 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 363 | 0x729710 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 364 | 0x729718 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (register, 0x40b0, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40b0, 4) | inferred |
| 365 | 0x729718 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x360, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x360, 4) | inferred |
| 366 | 0x72971c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x72971c | if ((unique, 0x31600, 1)) goto (ram, 0x729780, 1) |  | (ram, 0x729780, 1), (unique, 0x31600, 1) | inferred |
| 368 | 0x72971c | (unique, 0x1000099b, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000099b, 8) | (register, 0x40a8, 8) | inferred |
| 369 | 0x729720 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 370 | 0x729724 | if ((register, 0x108, 1)) goto (ram, 0x729780, 1) |  | (ram, 0x729780, 1), (register, 0x108, 1) | inferred |
| 371 | 0x729728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x729728 | (unique, 0x1000050b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 373 | 0x729728 | (unique, 0x10000703, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x0, 8)) | (unique, 0x10000703, 8) | (unique, 0x1000050b, 8), (const, 0x0, 8) | inferred |
| 374 | 0x729728 | (unique, 0x10000803, 8) = ptrsub((unique, 0x10000703, 8), (const, 0x0, 8)) | (unique, 0x10000803, 8) | (unique, 0x10000703, 8), (const, 0x0, 8) | inferred |
| 375 | 0x729728 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000803, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000803, 8), (const, 0x18, 8) | inferred |
| 376 | 0x72972c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x72972c | (unique, 0x1000051b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 378 | 0x72972c | (unique, 0x10000713, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x0, 8)) | (unique, 0x10000713, 8) | (unique, 0x1000051b, 8), (const, 0x0, 8) | inferred |
| 379 | 0x72972c | (unique, 0x10000813, 8) = ptrsub((unique, 0x10000713, 8), (const, 0x0, 8)) | (unique, 0x10000813, 8) | (unique, 0x10000713, 8), (const, 0x0, 8) | inferred |
| 380 | 0x72972c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000813, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000813, 8), (const, 0x18, 8) | inferred |
| 381 | 0x729730 | (unique, 0x1000052b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 382 | 0x729730 | (unique, 0x10000723, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x0, 8)) | (unique, 0x10000723, 8) | (unique, 0x1000052b, 8), (const, 0x0, 8) | inferred |
| 383 | 0x729730 | (unique, 0x10000823, 8) = ptrsub((unique, 0x10000723, 8), (const, 0x0, 8)) | (unique, 0x10000823, 8) | (unique, 0x10000723, 8), (const, 0x0, 8) | inferred |
| 384 | 0x729730 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000823, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000823, 8), (const, 0x8, 8) | inferred |
| 385 | 0x729734 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 386 | 0x729738 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 387 | 0x72973c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 388 | 0x729740 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 389 | 0x729740 | (unique, 0x3b500, 8) = phi((unique, 0x1000096b, 8), (unique, 0x10000973, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000096b, 8), (unique, 0x10000973, 8) | inferred |
| 390 | 0x729740 | (unique, 0x1000096b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000096b, 8) | (unique, 0x23700, 8) | inferred |
| 391 | 0x729740 | (unique, 0x10000973, 8) = copy((unique, 0x10000a3f, 8)) | (unique, 0x10000973, 8) | (unique, 0x10000a3f, 8) | inferred |
| 392 | 0x729740 | (unique, 0x10000a3f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a3f, 8) | (unique, 0x23700, 8) | inferred |
| 393 | 0x729744 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 394 | 0x729748 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 395 | 0x729748 | (unique, 0x3b500, 8) = phi((unique, 0x1000095b, 8), (unique, 0x10000963, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000095b, 8), (unique, 0x10000963, 8) | inferred |
| 396 | 0x729748 | (unique, 0x1000095b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000095b, 8) | (unique, 0x23700, 8) | inferred |
| 397 | 0x729748 | (unique, 0x10000963, 8) = copy((unique, 0x10000a47, 8)) | (unique, 0x10000963, 8) | (unique, 0x10000a47, 8) | inferred |
| 398 | 0x729748 | (unique, 0x10000a47, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a47, 8) | (unique, 0x23700, 8) | inferred |
| 399 | 0x72974c | (unique, 0x10000917, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000917, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 400 | 0x72974c | (unique, 0x1000091f, 8) = ptrsub((unique, 0x10000917, 8), (const, 0x0, 8)) | (unique, 0x1000091f, 8) | (unique, 0x10000917, 8), (const, 0x0, 8) | inferred |
| 401 | 0x72974c | (unique, 0x10000927, 8) = ptrsub((unique, 0x1000091f, 8), (const, 0x4, 8)) | (unique, 0x10000927, 8) | (unique, 0x1000091f, 8), (const, 0x4, 8) | inferred |
| 402 | 0x72974c | (unique, 0x1000092f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000092f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 403 | 0x72974c | (unique, 0x10000937, 8) = ptrsub((unique, 0x1000092f, 8), (const, 0x0, 8)) | (unique, 0x10000937, 8) | (unique, 0x1000092f, 8), (const, 0x0, 8) | inferred |
| 404 | 0x72974c | (unique, 0x1000093f, 8) = ptrsub((unique, 0x10000937, 8), (const, 0x8, 8)) | (unique, 0x1000093f, 8) | (unique, 0x10000937, 8), (const, 0x8, 8) | inferred |
| 405 | 0x72974c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000927, 8) | exact |
| 406 | 0x72974c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000093f, 8) | exact |
| 407 | 0x729750 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000a4f, 8) | exact |
| 408 | 0x729750 | (unique, 0x1000055b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 409 | 0x729750 | (unique, 0x10000743, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x0, 8)) | (unique, 0x10000743, 8) | (unique, 0x1000055b, 8), (const, 0x0, 8) | inferred |
| 410 | 0x729750 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000743, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000743, 8), (const, 0x4, 8) | inferred |
| 411 | 0x729750 | (unique, 0x10000a4f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000a4f, 8) | (unique, 0xcb00, 8) | inferred |
| 412 | 0x729754 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000843, 8) | exact |
| 413 | 0x729754 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 414 | 0x729754 | (unique, 0x10000753, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x0, 8)) | (unique, 0x10000753, 8) | (unique, 0x1000056b, 8), (const, 0x0, 8) | inferred |
| 415 | 0x729754 | (unique, 0x10000843, 8) = ptrsub((unique, 0x10000753, 8), (const, 0x0, 8)) | (unique, 0x10000843, 8) | (unique, 0x10000753, 8), (const, 0x0, 8) | inferred |
| 416 | 0x729758 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000084b, 8) | exact |
| 417 | 0x729758 | (unique, 0x10000573, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 418 | 0x729758 | (unique, 0x1000075b, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x0, 8)) | (unique, 0x1000075b, 8) | (unique, 0x10000573, 8), (const, 0x0, 8) | inferred |
| 419 | 0x729758 | (unique, 0x1000084b, 8) = ptrsub((unique, 0x1000075b, 8), (const, 0x0, 8)) | (unique, 0x1000084b, 8) | (unique, 0x1000075b, 8), (const, 0x0, 8) | inferred |
| 420 | 0x72975c | (register, 0x5020, 4) = float_sub((unique, 0x10000a57, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x10000a57, 4), (register, 0x5060, 4) | inferred |
| 421 | 0x72975c | (register, 0x5024, 4) = float_sub((unique, 0x10000a63, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x10000a63, 4), (register, 0x5064, 4) | inferred |
| 422 | 0x72975c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 423 | 0x72975c | (register, 0x5064, 4) = subpiece((unique, 0x10000947, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000947, 8), (const, 0x0, 4) | inferred |
| 424 | 0x72975c | (unique, 0x10000947, 8) = int_right((unique, 0x10000a5b, 8), (const, 0x20, 4)) | (unique, 0x10000947, 8) | (unique, 0x10000a5b, 8), (const, 0x20, 4) | inferred |
| 425 | 0x72975c | (unique, 0x10000a57, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000a57, 4) | (register, 0x5020, 4) | inferred |
| 426 | 0x72975c | (unique, 0x10000a5b, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000a5b, 8) | (register, 0x5060, 8) | inferred |
| 427 | 0x72975c | (unique, 0x10000a63, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000a63, 4) | (register, 0x5024, 4) | inferred |
| 428 | 0x729760 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 429 | 0x729760 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 430 | 0x729764 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 431 | 0x729768 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 432 | 0x729768 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 433 | 0x729770 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 434 | 0x729774 | (register, 0x100, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 435 | 0x729778 | (unique, 0x10000a67, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x10000a67, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 436 | 0x729778 | (register, 0x5140, 4) = cast((unique, 0x10000a67, 4)) | (register, 0x5140, 4) | (unique, 0x10000a67, 4) | inferred |
| 437 | 0x72977c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 438 | 0x72977c | (unique, 0x100009ab, 8) = copy((register, 0x4000, 8)) | (unique, 0x100009ab, 8) | (register, 0x4000, 8) | inferred |
| 439 | 0x72977c | (unique, 0x100009b3, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100009b3, 8) | (register, 0x40a8, 8) | inferred |
| 440 | 0x729780 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 441 | 0x729780 | (register, 0x40a8, 8) = phi((unique, 0x1000099b, 8), (unique, 0x1000099b, 8), (unique, 0x100009ab, 8), (unique, 0x100009b3, 8)) | (register, 0x40a8, 8) | (unique, 0x1000099b, 8), (unique, 0x1000099b, 8), (unique, 0x100009... | inferred |
| 442 | 0x729780 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 443 | 0x729784 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 444 | 0x729788 | if ((register, 0x108, 1)) goto (ram, 0x729710, 1) |  | (ram, 0x729710, 1), (register, 0x108, 1) | inferred |
| 445 | 0x729788 | (unique, 0x100009c3, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100009c3, 8) | (register, 0x40a8, 8) | inferred |
| 446 | 0x729790 | (unique, 0x2800, 1) = float_lessequal((register, 0x5140, 4), (const, 0x42c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5140, 4), (const, 0x42c80000, 4) | inferred |
| 447 | 0x729790 | if ((unique, 0x2800, 1)) goto (ram, 0x729898, 1) |  | (ram, 0x729898, 1), (unique, 0x2800, 1) | inferred |
| 448 | 0x729798 | (register, 0x100, 1) = float_lessequal((const, 0x41800000, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (const, 0x41800000, 4), (register, 0x5140, 4) | inferred |
| 449 | 0x72979c | if ((register, 0x100, 1)) goto (ram, 0x729898, 1) |  | (ram, 0x729898, 1), (register, 0x100, 1) | inferred |
| 450 | 0x7297a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 451 | 0x7297a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41c, 4) | inferred |
| 452 | 0x7297a4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 453 | 0x7297a8 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 454 | 0x7297ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 455 | 0x7297b4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40e00000, 4) | inferred |
| 456 | 0x7297b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 457 | 0x7297bc | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 458 | 0x7297c4 | (ram, 0x32e540, 8)((unique, 0x10000a6b, 8)) |  | (ram, 0x32e540, 8), (unique, 0x10000a6b, 8) | inferred |
| 459 | 0x7297c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x444, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x444, 4) | inferred |
| 460 | 0x7297c4 | (unique, 0x10000a6b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a6b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 461 | 0x7297d0 | (unique, 0x10000763, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x10000763, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 462 | 0x7297d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000763, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000763, 8), (const, 0x18, 8) | inferred |
| 463 | 0x7297dc | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932600, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932600, 8) | inferred |
| 464 | 0x7297ec | (stack, 0xffffffffffffff78, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffff78, 1) | (const, 0x1, 1) | inferred |
| 465 | 0x7297f0 | (stack, 0xffffffffffffff7c, 4) = copy((const, 0x3f000000, 4)) | (stack, 0xffffffffffffff7c, 4) | (const, 0x3f000000, 4) | inferred |
| 466 | 0x7297f4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 467 | 0x7297f4 | if ((unique, 0x31600, 1)) goto (ram, 0x729804, 1) |  | (ram, 0x729804, 1), (unique, 0x31600, 1) | inferred |
| 468 | 0x7297f4 | (unique, 0x100009fb, 8) = copy((unique, 0x10000a73, 8)) | (unique, 0x100009fb, 8) | (unique, 0x10000a73, 8) | inferred |
| 469 | 0x7297f4 | (unique, 0x10000a07, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000a07, 4) | (register, 0x40b8, 4) | inferred |
| 470 | 0x7297f4 | (unique, 0x10000a13, 8) = copy((unique, 0x10000a7b, 8)) | (unique, 0x10000a13, 8) | (unique, 0x10000a7b, 8) | inferred |
| 471 | 0x7297f4 | (unique, 0x10000a73, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a73, 8) | (unique, 0x23700, 8) | inferred |
| 472 | 0x7297f4 | (unique, 0x10000a7b, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000a7b, 8) | (register, 0x40a8, 8) | inferred |
| 473 | 0x729800 | (ram, 0x325aa0, 8)((unique, 0x10000a83, 8), (unique, 0x10000a8b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000a83, 8), (unique, 0x10000a8b, 8) | inferred |
| 474 | 0x729800 | (stack, 0xffffffffffffff58, 8) = indirect((unique, 0x100009fb, 8), (const, 0x46a, 4)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x100009fb, 8), (const, 0x46a, 4) | inferred |
| 475 | 0x729800 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x10000a07, 4), (const, 0x46a, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x10000a07, 4), (const, 0x46a, 4) | inferred |
| 476 | 0x729800 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000a13, 8), (const, 0x46a, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000a13, 8), (const, 0x46a, 4) | inferred |
| 477 | 0x729800 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x46a, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x46a, 4) | inferred |
| 478 | 0x729800 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x46a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x46a, 4) | inferred |
| 479 | 0x729800 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46a, 4) | inferred |
| 480 | 0x729800 | (unique, 0x10000a83, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000a83, 8) | (register, 0x40a8, 8) | inferred |
| 481 | 0x729800 | (unique, 0x10000a8b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a8b, 8) | (unique, 0x23700, 8) | inferred |
| 482 | 0x729804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 483 | 0x729804 | (stack, 0xffffffffffffff58, 8) = phi((unique, 0x100009fb, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x100009fb, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 484 | 0x729804 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x10000a07, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x10000a07, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 485 | 0x729804 | (stack, 0xffffffffffffff70, 8) = phi((unique, 0x10000a13, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000a13, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 486 | 0x729804 | (stack, 0xffffffffffffff78, 1) = phi((stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1) | inferred |
| 487 | 0x729804 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 488 | 0x729804 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 489 | 0x729804 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x538, 8) | inferred |
| 490 | 0x729808 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 491 | 0x729810 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 492 | 0x729814 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000a93, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000a93, 8), ... | inferred |
| 493 | 0x729814 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x47e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x47e, 4) | inferred |
| 494 | 0x729814 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x47e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x47e, 4) | inferred |
| 495 | 0x729814 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x47e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x47e, 4) | inferred |
| 496 | 0x729814 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x47e, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x47e, 4) | inferred |
| 497 | 0x729814 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x47e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x47e, 4) | inferred |
| 498 | 0x729814 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47e, 4) | inferred |
| 499 | 0x729814 | (unique, 0x10000a93, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a93, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x72935c\n0x729390"]
    BB1["Block 1\n0x729394\n0x729398"]
    BB2["Block 2\n0x7293b8\n0x7293c4"]
    BB3["Block 3\n0x72939c\n0x7293b4"]
    BB4["Block 4\n0x7293c8\n0x7293d4"]
    BB5["Block 5\n0x729648\n0x72966c"]
    BB6["Block 6\n0x7293d8\n0x729404"]
    BB7["Block 7\n0x729570\n0x729574"]
    BB8["Block 8\n0x729578\n0x729588"]
    BB9["Block 9\n0x72958c\n0x729590"]
    BB10["Block 10\n0x729594\n0x72959c"]
    BB11["Block 11\n0x7295a0\n0x7295ac"]
    BB12["Block 12\n0x7295b0\n0x7295c4"]
    BB13["Block 13\n0x7295c8\n0x7295cc"]
    BB14["Block 14\n0x7295d0\n0x7295f4"]
    BB15["Block 15\n0x7295f8\n0x72960c"]
    BB16["Block 16\n0x729610\n0x729624"]
    BB17["Block 17\n0x729628\n0x729634"]
    BB18["Block 18\n0x729670\n0x729670"]
    BB19["Block 19\n0x729674\n0x729690"]
    BB20["Block 20\n0x729694\n0x7296f0"]
    BB21["Block 21\n0x7296f4\n0x72970c"]
    BB22["Block 22\n0x729710\n0x72971c"]
    BB23["Block 23\n0x729720\n0x729724"]
    BB24["Block 24\n0x729728\n0x729740"]
    BB25["Block 25\n0x729740\n0x729740"]
    BB26["Block 26\n0x729740\n0x729748"]
    BB27["Block 27\n0x729748\n0x729748"]
    BB28["Block 28\n0x729748\n0x72977c"]
    BB29["Block 29\n0x72977c\n0x72977c"]
    BB30["Block 30\n0x729780\n0x729788"]
    BB31["Block 31\n0x72978c\n0x729790"]
    BB32["Block 32\n0x729794\n0x72979c"]
    BB33["Block 33\n0x7297a0\n0x7297f4"]
    BB34["Block 34\n0x7297f8\n0x729800"]
    BB35["Block 35\n0x729804\n0x729864"]
    BB36["Block 36\n0x729868\n0x72986c"]
    BB37["Block 37\n0x729870\n0x729884"]
    BB38["Block 38\n0x729888\n0x72988c"]
    BB39["Block 39\n0x729890\n0x729894"]
    BB40["Block 40\n0x729648\n0x7298b4"]
    BB41["Block 41\n0x729638\n0x729644"]
    BB42["Block 42\n0x729408\n0x729440"]
    BB43["Block 43\n0x729444\n0x729448"]
    BB44["Block 44\n0x72944c\n0x729450"]
    BB45["Block 45\n0x729454\n0x729460"]
    BB46["Block 46\n0x729464\n0x729468"]
    BB47["Block 47\n0x72946c\n0x729474"]
    BB48["Block 48\n0x729478\n0x729490"]
    BB49["Block 49\n0x729490\n0x729490"]
    BB50["Block 50\n0x729490\n0x729498"]
    BB51["Block 51\n0x729498\n0x729498"]
    BB52["Block 52\n0x729498\n0x7294b0"]
    BB53["Block 53\n0x7294b4\n0x7294d0"]
    BB54["Block 54\n0x7294d4\n0x72955c"]
    BB55["Block 55\n0x729560\n0x729568"]
    BB56["Block 56\n0x729648\n0x72966c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB56
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB42
    BB7 -->|"branch false"| BB56
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB41
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB41
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB41
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB41
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB41
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB41
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB41
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB22
    BB31 -->|"branch false"| BB56
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB56
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB56
    BB41 -->|"branch false"| BB56
    BB41 -->|"branch true"| BB9
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB55
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB55
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB55
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB55
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB55
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72935c | 0x729390 | 0 | 2 |
| 1 | 0x729394 | 0x729398 | 1 | 2 |
| 2 | 0x7293b8 | 0x7293c4 | 1 | 1 |
| 3 | 0x72939c | 0x7293b4 | 1 | 1 |
| 4 | 0x7293c8 | 0x7293d4 | 2 | 2 |
| 5 | 0x729648 | 0x72966c | 1 | 0 |
| 6 | 0x7293d8 | 0x729404 | 2 | 2 |
| 7 | 0x729570 | 0x729574 | 1 | 2 |
| 8 | 0x729578 | 0x729588 | 1 | 1 |
| 9 | 0x72958c | 0x729590 | 2 | 2 |
| 10 | 0x729594 | 0x72959c | 1 | 2 |
| 11 | 0x7295a0 | 0x7295ac | 1 | 2 |
| 12 | 0x7295b0 | 0x7295c4 | 1 | 2 |
| 13 | 0x7295c8 | 0x7295cc | 1 | 2 |
| 14 | 0x7295d0 | 0x7295f4 | 1 | 2 |
| 15 | 0x7295f8 | 0x72960c | 1 | 2 |
| 16 | 0x729610 | 0x729624 | 1 | 2 |
| 17 | 0x729628 | 0x729634 | 1 | 2 |
| 18 | 0x729670 | 0x729670 | 3 | 2 |
| 19 | 0x729674 | 0x729690 | 1 | 2 |
| 20 | 0x729694 | 0x7296f0 | 1 | 1 |
| 21 | 0x7296f4 | 0x72970c | 3 | 1 |
| 22 | 0x729710 | 0x72971c | 2 | 2 |
| 23 | 0x729720 | 0x729724 | 1 | 2 |
| 24 | 0x729728 | 0x729740 | 1 | 2 |
| 25 | 0x729740 | 0x729740 | 1 | 1 |
| 26 | 0x729740 | 0x729748 | 2 | 2 |
| 27 | 0x729748 | 0x729748 | 1 | 1 |
| 28 | 0x729748 | 0x72977c | 2 | 2 |
| 29 | 0x72977c | 0x72977c | 1 | 1 |
| 30 | 0x729780 | 0x729788 | 4 | 2 |
| 31 | 0x72978c | 0x729790 | 1 | 2 |
| 32 | 0x729794 | 0x72979c | 1 | 2 |
| 33 | 0x7297a0 | 0x7297f4 | 1 | 2 |
| 34 | 0x7297f8 | 0x729800 | 1 | 1 |
| 35 | 0x729804 | 0x729864 | 2 | 2 |
| 36 | 0x729868 | 0x72986c | 1 | 1 |
| 37 | 0x729870 | 0x729884 | 2 | 2 |
| 38 | 0x729888 | 0x72988c | 1 | 1 |
| 39 | 0x729890 | 0x729894 | 2 | 1 |
| 40 | 0x729648 | 0x7298b4 | 3 | 0 |
| 41 | 0x729638 | 0x729644 | 7 | 2 |
| 42 | 0x729408 | 0x729440 | 1 | 1 |
| 43 | 0x729444 | 0x729448 | 2 | 2 |
| 44 | 0x72944c | 0x729450 | 1 | 2 |
| 45 | 0x729454 | 0x729460 | 1 | 2 |
| 46 | 0x729464 | 0x729468 | 1 | 2 |
| 47 | 0x72946c | 0x729474 | 1 | 2 |
| 48 | 0x729478 | 0x729490 | 1 | 2 |
| 49 | 0x729490 | 0x729490 | 1 | 1 |
| 50 | 0x729490 | 0x729498 | 2 | 2 |
| 51 | 0x729498 | 0x729498 | 1 | 1 |
| 52 | 0x729498 | 0x7294b0 | 2 | 2 |
| 53 | 0x7294b4 | 0x7294d0 | 1 | 2 |
| 54 | 0x7294d4 | 0x72955c | 1 | 1 |
| 55 | 0x729560 | 0x729568 | 8 | 2 |
| 56 | 0x729648 | 0x72966c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x72935c\n0x729393"]
    BB1["Block 1\n0x729394\n0x72939b"]
    BB2["Block 2\n0x72939c\n0x7293b7"]
    BB3["Block 3\n0x7293b8\n0x7293c7"]
    BB4["Block 4\n0x7293c8\n0x7293d7"]
    BB5["Block 5\n0x7293d8\n0x729407"]
    BB6["Block 6\n0x729408\n0x729443"]
    BB7["Block 7\n0x729444\n0x72944b"]
    BB8["Block 8\n0x72944c\n0x729453"]
    BB9["Block 9\n0x729454\n0x729463"]
    BB10["Block 10\n0x729464\n0x72946b"]
    BB11["Block 11\n0x72946c\n0x729477"]
    BB12["Block 12\n0x729478\n0x7294b3"]
    BB13["Block 13\n0x7294b4\n0x7294d3"]
    BB14["Block 14\n0x7294d4\n0x72955f"]
    BB15["Block 15\n0x729560\n0x72956b"]
    BB16["Block 16\n0x72956c\n0x72956f"]
    BB17["Block 17\n0x729570\n0x729577"]
    BB18["Block 18\n0x729578\n0x72958b"]
    BB19["Block 19\n0x72958c\n0x729593"]
    BB20["Block 20\n0x729594\n0x72959f"]
    BB21["Block 21\n0x7295a0\n0x7295af"]
    BB22["Block 22\n0x7295b0\n0x7295c7"]
    BB23["Block 23\n0x7295c8\n0x7295cf"]
    BB24["Block 24\n0x7295d0\n0x7295f7"]
    BB25["Block 25\n0x7295f8\n0x72960f"]
    BB26["Block 26\n0x729610\n0x729627"]
    BB27["Block 27\n0x729628\n0x729637"]
    BB28["Block 28\n0x729638\n0x729647"]
    BB29["Block 29\n0x729648\n0x72966f"]
    BB30["Block 30\n0x729670\n0x729673"]
    BB31["Block 31\n0x729674\n0x729693"]
    BB32["Block 32\n0x729694\n0x7296f3"]
    BB33["Block 33\n0x7296f4\n0x72970f"]
    BB34["Block 34\n0x729710\n0x72971f"]
    BB35["Block 35\n0x729720\n0x729727"]
    BB36["Block 36\n0x729728\n0x72977f"]
    BB37["Block 37\n0x729780\n0x72978b"]
    BB38["Block 38\n0x72978c\n0x729793"]
    BB39["Block 39\n0x729794\n0x72979f"]
    BB40["Block 40\n0x7297a0\n0x7297f7"]
    BB41["Block 41\n0x7297f8\n0x729803"]
    BB42["Block 42\n0x729804\n0x729867"]
    BB43["Block 43\n0x729868\n0x72986f"]
    BB44["Block 44\n0x729870\n0x729887"]
    BB45["Block 45\n0x729888\n0x72988f"]
    BB46["Block 46\n0x729890\n0x729897"]
    BB47["Block 47\n0x729898\n0x7298b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB29
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB29
    BB17 -->|"CONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB19
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB34
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB47
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB47
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72935c | 0x729393 | 14 |
| 1 | 0x729394 | 0x72939b | 2 |
| 2 | 0x72939c | 0x7293b7 | 7 |
| 3 | 0x7293b8 | 0x7293c7 | 4 |
| 4 | 0x7293c8 | 0x7293d7 | 4 |
| 5 | 0x7293d8 | 0x729407 | 12 |
| 6 | 0x729408 | 0x729443 | 15 |
| 7 | 0x729444 | 0x72944b | 2 |
| 8 | 0x72944c | 0x729453 | 2 |
| 9 | 0x729454 | 0x729463 | 4 |
| 10 | 0x729464 | 0x72946b | 2 |
| 11 | 0x72946c | 0x729477 | 3 |
| 12 | 0x729478 | 0x7294b3 | 15 |
| 13 | 0x7294b4 | 0x7294d3 | 8 |
| 14 | 0x7294d4 | 0x72955f | 35 |
| 15 | 0x729560 | 0x72956b | 3 |
| 16 | 0x72956c | 0x72956f | 1 |
| 17 | 0x729570 | 0x729577 | 2 |
| 18 | 0x729578 | 0x72958b | 5 |
| 19 | 0x72958c | 0x729593 | 2 |
| 20 | 0x729594 | 0x72959f | 3 |
| 21 | 0x7295a0 | 0x7295af | 4 |
| 22 | 0x7295b0 | 0x7295c7 | 6 |
| 23 | 0x7295c8 | 0x7295cf | 2 |
| 24 | 0x7295d0 | 0x7295f7 | 10 |
| 25 | 0x7295f8 | 0x72960f | 6 |
| 26 | 0x729610 | 0x729627 | 6 |
| 27 | 0x729628 | 0x729637 | 4 |
| 28 | 0x729638 | 0x729647 | 4 |
| 29 | 0x729648 | 0x72966f | 10 |
| 30 | 0x729670 | 0x729673 | 1 |
| 31 | 0x729674 | 0x729693 | 8 |
| 32 | 0x729694 | 0x7296f3 | 24 |
| 33 | 0x7296f4 | 0x72970f | 7 |
| 34 | 0x729710 | 0x72971f | 4 |
| 35 | 0x729720 | 0x729727 | 2 |
| 36 | 0x729728 | 0x72977f | 22 |
| 37 | 0x729780 | 0x72978b | 3 |
| 38 | 0x72978c | 0x729793 | 2 |
| 39 | 0x729794 | 0x72979f | 3 |
| 40 | 0x7297a0 | 0x7297f7 | 22 |
| 41 | 0x7297f8 | 0x729803 | 3 |
| 42 | 0x729804 | 0x729867 | 25 |
| 43 | 0x729868 | 0x72986f | 2 |
| 44 | 0x729870 | 0x729887 | 6 |
| 45 | 0x729888 | 0x72988f | 2 |
| 46 | 0x729890 | 0x729897 | 2 |
| 47 | 0x729898 | 0x7298b7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 22 | 23 |
| 23 | 24 |
| 28 | 29 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 9 | 41 |
| 6 | 42 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 52 | 53 |
| 53 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangLeader * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000026b, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x32e540, 8) |
| global_write | addr: (unique, 0x1000038b, 8) |
| global_write | addr: (unique, 0x1000039b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x329410, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003f3, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32d150, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31d530, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31e460, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327b70, 8) |
| call_arg | callee: (ram, 0x32a760, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32eac0, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |

## Call Graph

```mermaid
flowchart LR
    ScanForStuff["ScanForStuff"]
    rand_callee["rand"]
    ScanForStuff -->|"call"| rand_callee
    rand_callee["rand"]
    ScanForStuff -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    ScanForStuff -->|"call"| operator_new_callee
    CEvent_callee["CEvent"]
    ScanForStuff -->|"call"| CEvent_callee
    RegisterReference_callee["RegisterReference"]
    ScanForStuff -->|"call"| RegisterReference_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    ScanForStuff -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    ScanForStuff -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    ScanForStuff -->|"call"| _CEventGroupEvent_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ScanForStuff -->|"call"| GetPedsGroup_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ScanForStuff -->|"call"| FindPlayerPed_callee
    IsMember_callee["IsMember"]
    ScanForStuff -->|"call"| IsMember_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ScanForStuff -->|"call"| FindActiveTaskByType_callee
    None_callee[""]
    ScanForStuff --->|"indirect"| None_callee
    CanJoinGang_callee["CanJoinGang"]
    ScanForStuff -->|"call"| CanJoinGang_callee
    GetGroupId_callee["GetGroupId"]
    ScanForStuff -->|"call"| GetGroupId_callee
    CountMembersExcludingLeader_callee["CountMembersExcludingLeader"]
    ScanForStuff -->|"call"| CountMembersExcludingLeader_callee
    operator_new_callee["operator_new"]
    ScanForStuff -->|"call"| operator_new_callee
    CTaskComplexBeInGroup_callee["CTaskComplexBeInGroup"]
    ScanForStuff -->|"call"| CTaskComplexBeInGroup_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    ScanForStuff -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    ScanForStuff -->|"call"| Add_callee
    AddFollower_callee["AddFollower"]
    ScanForStuff -->|"call"| AddFollower_callee
    Process_callee["Process"]
    ScanForStuff -->|"call"| Process_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    ScanForStuff -->|"call"| _CEventScriptCommand_callee
    GetMember_callee["GetMember"]
    ScanForStuff -->|"call"| GetMember_callee
    None_callee[""]
    ScanForStuff -->|"call"| None_callee
    rand_callee["rand"]
    ScanForStuff -->|"call"| rand_callee
    CEvent_callee["CEvent"]
    ScanForStuff -->|"call"| CEvent_callee
    RegisterReference_callee["RegisterReference"]
    ScanForStuff -->|"call"| RegisterReference_callee
    Add_callee["Add"]
    ScanForStuff -->|"call"| Add_callee
    CEvent_callee["CEvent"]
    ScanForStuff -->|"call"| CEvent_callee
    RegisterReference_callee["RegisterReference"]
    ScanForStuff -->|"call"| RegisterReference_callee
    Add_callee["Add"]
    ScanForStuff -->|"call"| Add_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ScanForStuff -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    ScanForStuff -->|"call"| _CEvent_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ScanForStuff -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    ScanForStuff -->|"call"| _CEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7293d8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7294d4` | No | Yes | rand |
| `operator_new` | `CEvent` | `0x327c00` | `0x7294f8` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x729500` | No | Yes | CEvent |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x729520` | No | Yes | RegisterReference |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x729534` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x729544` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x72955c` | No | Yes | ~CEventGroupEvent |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x7295b4` | No | Yes | GetPedsGroup |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7295d4` | No | Yes | FindPlayerPed |
| `IsMember` | `CPedGroupMembership` | `0x31d530` | `0x7295f0` | No | Yes | IsMember |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x729604` | No | Yes | FindActiveTaskByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72961c` | Yes | No |  |
| `CanJoinGang` | `CTaskComplexWanderGang` | `0x31e460` | `0x72962c` | No | Yes | CanJoinGang |
| `GetGroupId` | `CPedGroups` | `0x327b70` | `0x729678` | No | Yes | GetGroupId |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` | `0x729688` | No | Yes | CountMembersExcludingLeader |
| `operator_new` | `CTask` | `0x32c460` | `0x729698` | No | Yes | operator_new |
| `CTaskComplexBeInGroup` | `CTaskComplexBeInGroup` | `0x32eac0` | `0x7296a8` | No | Yes | CTaskComplexBeInGroup |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x7296bc` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7296d0` | No | Yes | Add |
| `AddFollower` | `CPedGroupMembership` | `0x330a80` | `0x7296e0` | No | Yes | AddFollower |
| `Process` | `CPedGroup` | `0x31a000` | `0x7296e8` | No | Yes | Process |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x7296f0` | No | Yes | ~CEventScriptCommand |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x729718` | No | Yes | GetMember |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x729778` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7297a0` | No | Yes | rand |
| `CEvent` | `CEvent` | `0x32e540` | `0x7297c4` | No | Yes | CEvent |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x729800` | No | Yes | RegisterReference |
| `Add` | `CEventGroup` | `0x3196e0` | `0x729814` | No | Yes | Add |
| `CEvent` | `CEvent` | `0x32e540` | `0x729820` | No | Yes | CEvent |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x729844` | No | Yes | RegisterReference |
| `Add` | `CEventGroup` | `0x3196e0` | `0x729858` | No | Yes | Add |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72986c` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x320800` | `0x729874` | No | Yes | ~CEvent |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72988c` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x320800` | `0x729894` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882348` | — | — | INDIRECTION | No | Yes |
| `0x8f8980` | — | — | DATA | No | Yes |
| `0x9387e8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGangLeader`

```mermaid
classDiagram
    class CTaskComplexGangLeader {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CTaskTimer m_wanderTimer
        CTaskTimer m_scanTimer
        CTaskTimer m_exhaleTimer
        CTaskComplexGangLeader()
        DoGangAttackSpeech()
        ShouldLoadGangAnims()
        CTaskComplexGangLeader()
        virtual ~CTaskComplexGangLeader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938770`
