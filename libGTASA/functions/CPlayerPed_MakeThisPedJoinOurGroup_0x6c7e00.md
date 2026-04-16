# Function: `MakeThisPedJoinOurGroup`

> **Qualified Name:** `CPlayerPed::MakeThisPedJoinOurGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c7e00` |
| **Signature** | `void MakeThisPedJoinOurGroup(CPlayerPed * this, CPed * pCandidate)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 303 |
| **Body Range** | `0x6c7e00` .. `0x6c82bb` |

## Function Metadata

**Comment:**

PlayerPed.cpp:5080
DWARF DIE: e1e2e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MakeThisPedJoinOurGroup(CPlayerPed * this, CPed * pCandidate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c7e00
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void MakeThisPedJoinOurGroup(CPlayerPed * this, CPed * pCandidate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: IsMember @ 0x31d530 | CPedGroupMembership
 * CALLEE: SetCJMood @ 0x31fa90 | CAEPedSpeechAudioEntity
 * CALLEE: FindMaxNumberOfGroupMembers @ 0x327370 | CStats
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: CountMembersExcludingLeader @ 0x32a760 | CPedGroupMembership
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: RemoveMember @ 0x31e6e0 | CPedGroupMembership
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CTaskComplexBeInGroup @ 0x32eac0 | CTaskComplexBeInGroup
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: AddFollower @ 0x330a80 | CPedGroupMembership
 * CALLEE: Process @ 0x31a000 | CPedGroup
 * CALLEE: GiveWeaponWhenJoiningGang @ 0x330d60 | CPed
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CEventGroupEvent @ 0x329410 | CEventGroupEvent
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: DisplayScriptStatUpdateMessage @ 0x32b080 | CStats
 * CALLEE: SetEntityBlip @ 0x31cde0 | CRadar
 * CALLEE: ChangeBlipScale @ 0x32ce80 | CRadar
 * CALLEE: ChangeBlipColour @ 0x32d820 | CRadar
 * CALLEE: SetBlipFriendly @ 0x31f690 | CRadar
 * CALLEE: ~CEventGroupEvent @ 0x32d150 | CEventGroupEvent
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x320800 | CEvent
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEvent * | CEvent
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTask * | CTask
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CPlayerPed *[3] | CPlayerPed *[3
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:5080
   DWARF DIE: e1e2e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MakeThisPedJoinOurGroup(CPlayerPed * this, CPed * pCandidate) */

void __thiscall CPlayerPed::MakeThisPedJoinOurGroup(CPlayerPed *this,CPed *pCandidate)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int32 nIndex;
  CTask *pCVar5;
  CPedGroup *pCVar6;
  CTaskComplexBeInGroup *this_00;
  CPlayerPed *pCVar7;
  CEvent *this_01;
  float fVar8;
  CEventGroupEvent CStack_98;
  undefined1[16] local_78 [16];
  CPlayerPed *local_68 [3];
  
                    /* Unresolved local var: CTask * pActiveTask@[???] */
  if (((byte)(pCandidate->m_nPedFlags).field_0xd >> 2 & 1) != 0) {
    CPed::Say(&this->super_CPed,0x52,0,1.0,'\0','\0','\0');
    return;
  }
  pCVar5 = CTaskManager::FindActiveTaskByType(&pCandidate->m_pPedIntelligence->m_taskManager,1000);
  if (pCVar5 != (CTask *)0x0) {
    return;
  }
                    /* Begin: inline bool8 IsRecruitCheatActive(void) */
  if ((pCandidate->m_nPedType != 8) &&
     ((CCheat::m_aCheatsActive[0x55] == '\0' && CCheat::m_aCheatsActive[0x54] == '\0') &&
      CCheat::m_aCheatsActive[0x56] == '\0')) {
    return;
  }
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
  bVar2 = CPedGroupMembership::IsMember
                    (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                      m_membership,pCandidate);
  if (bVar2) {
    return;
  }
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: Int32 NumThatCanJoin@[???] */
  CAEPedSpeechAudioEntity::SetCJMood(-1,10000,1,-1,-1);
  CPed::Say(&this->super_CPed,0x7f,0,1.0,'\x01','\0','\0');
  uVar3 = CStats::FindMaxNumberOfGroupMembers();
  bVar1 = ((this->super_CPed).m_pPlayerData)->m_nScriptLimitToGangSize;
  fVar8 = CStats::GetStatValue(0xb5);
  if (fVar8 != 1.0) {
    if ((int)(uint)bVar1 <= (int)uVar3) {
      uVar3 = (uint)bVar1;
    }
    fVar8 = CStats::GetStatValue(0xb5);
    if (fVar8 != 2.0) goto LAB_006c7f78;
  }
  uVar3 = 0;
LAB_006c7f78:
                    /* Begin: inline bool8 IsRecruitCheatActive(void) */
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
  if ((((CCheat::m_aCheatsActive[0x55] == '\0' && CCheat::m_aCheatsActive[0x54] == '\0') &&
        CCheat::m_aCheatsActive[0x56] == '\0') ||
      (iVar4 = CPedGroupMembership::CountMembersExcludingLeader
                         (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                           m_membership), 6 < iVar4)) &&
     ((iVar4 = CPedGroupMembership::CountMembersExcludingLeader
                         (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                           m_membership), (int)uVar3 <= iVar4 ||
      (iVar4 = CPedGroupMembership::CountMembersExcludingLeader
                         (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                           m_membership), (int)uVar3 <= iVar4)))) {
                    /* Begin: lexical_block_6_9
                       Unresolved local var: CEventDontJoinPlayerGroup event@[???] */
    CPed::Say(pCandidate,0x7d,0x9c4,1.0,'\x01','\0','\0');
                    /* Begin: inline void CEventDontJoinPlayerGroup(CEventDontJoinPlayerGroup *
                       this, CPed * pPed) */
    CEvent::CEvent((CEvent *)local_78);
    local_78._0_8_ = &PTR__CEventDontJoinPlayerGroup_00933278;
    local_68[0] = this;
    CEntity::RegisterReference((CEntity *)this,(CEntity **)local_68);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&pCandidate->m_pPedIntelligence->m_eventGroup,(CEvent *)local_78,false);
                    /* Begin: inline void ~CEventDontJoinPlayerGroup(CEventDontJoinPlayerGroup *
                       this) */
    local_78._0_8_ = &PTR__CEventDontJoinPlayerGroup_00933278;
    if (local_68[0] != (CPlayerPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)local_68[0],(CEntity **)local_68);
    }
    CEvent::~CEvent((CEvent *)local_78);
  }
  else {
                    /* Begin: lexical_block_6_8 - Disjoint
                       Unresolved local var: CPedGroup * pCandidatesGroup@[???]
                       Unresolved local var: CEventScriptCommand event@[???]
                       Unresolved local var: CEventNewGangMember * pNewGangMemberEvent@[???]
                       Unresolved local var: CEventGroupEvent groupEvent@[???]
                       Unresolved local var: UInt32 Colour@[???]
                       Unresolved local var: Int32 Blip@[???] */
    pCVar6 = CPedGroups::GetPedsGroup(pCandidate);
    if (pCVar6 != (CPedGroup *)0x0) {
      CPedGroupMembership::RemoveMember(&pCVar6->m_membership,pCandidate);
    }
    this_00 = CTask::operator_new(0x48);
    pCVar7 = FindPlayerPed(-1);
    CTaskComplexBeInGroup::CTaskComplexBeInGroup
              (this_00,((pCVar7->super_CPed).m_pPlayerData)->m_PlayerGroup,false);
    CEventScriptCommand::CEventScriptCommand
              ((CEventScriptCommand *)local_78,3,(CTask *)this_00,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&pCandidate->m_pPedIntelligence->m_eventGroup,(CEvent *)local_78,false);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    CPedGroupMembership::AddFollower
              (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                m_membership,pCandidate);
    CPedGroup::Process(CPedGroups::ms_groups + ((this->super_CPed).m_pPlayerData)->m_PlayerGroup);
    CPed::GiveWeaponWhenJoiningGang(pCandidate);
    this_01 = CEvent::operator_new(0x18);
                    /* Begin: inline void CEventNewGangMember(CEventNewGangMember * this, CPed *
                       pPed) */
    CEvent::CEvent(this_01);
    this_01->_vptr_CEvent = (_func_int **)&PTR__CEventNewGangMember_009331e0;
    this_01[1]._vptr_CEvent = (_func_int **)pCandidate;
    CEntity::RegisterReference((CEntity *)pCandidate,(CEntity **)(this_01 + 1));
    CEventGroupEvent::CEventGroupEvent(&CStack_98,&this->super_CPed,this_01);
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
    CPedGroupIntelligence::AddEvent
              (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                m_intelligence,&CStack_98.super_CEvent);
    *(ulong *)&pCandidate->m_nPedFlags = *(ulong *)&pCandidate->m_nPedFlags & 0xffefffffffffffff;
    CStats::IncrementStat(0xee,1.0);
    CStats::DisplayScriptStatUpdateMessage('\x01',0x150,1.0);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
    iVar4 = (int)((long)pCandidate - (long)CPools::ms_pPedPool->m_aStorage >> 3);
    uVar3 = (uint)gaGangColoursG[1] << 0x10 | (uint)gaGangColoursR[1] << 0x18 |
            (uint)gaGangColoursB[1] << 8 | 0xff;
    nIndex = CRadar::SetEntityBlip
                       (BLIPTYPE_CHAR,
                        (uint)CPools::ms_pPedPool->m_aFlags[iVar4 * 0x39409d09] | iVar4 * 0x409d0900
                        ,uVar3,BLIPDISPLAY_BLIPONLY,(Char *)"CODEPLR");
    CRadar::ChangeBlipScale(nIndex,2);
    CRadar::ChangeBlipColour(nIndex,uVar3);
    CRadar::SetBlipFriendly(nIndex,'\x01');
    *(ulong *)&(pCandidate->m_nPedFlags).field_0x8 =
         *(ulong *)&(pCandidate->m_nPedFlags).field_0x8 | 0x2000;
                    /* Begin: inline void SetMaxSeparation(CPedGroupMembership * this, float
                       fNewSeparationRange) */
    CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].m_membership.
    m_fMaxSeparation = 120.0;
    CPed::Say(pCandidate,0x7e,0x9c4,1.0,'\x01','\0','\0');
    CEventGroupEvent::~CEventGroupEvent(&CStack_98);
    CEventScriptCommand::~CEventScriptCommand((CEventScriptCommand *)local_78);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c7e24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6c7e24` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c7e24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000280, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c7e2c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x6c7e2c` | **CBRANCH** | `` | `(ram, 0x6c7e64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6c7e2c` | **INT_RIGHT** | `(unique, 0x100001bf, 1)` | `(unique, 0x100005aa, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x6c7e2c` | **INT_AND** | `(unique, 0x100001c0, 1)` | `(unique, 0x100001bf, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x6c7e2c` | **CAST** | `(unique, 0x100005aa, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x6c7e30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6c7e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c7e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c7e3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8, 4)` | Direct function call |
| 12 | `0x6c7e3c` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6c7e3c` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6c7e3c` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6c7e3c` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6c7e3c` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6c7e3c` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6c7e3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6c7e40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6c7e40` | **CBRANCH** | `` | `(ram, 0x6c7ea0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6c7e44` | **MULTIEQUAL** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6c7e44` | **MULTIEQUAL** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (ram, 0x98bddb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6c7e44` | **MULTIEQUAL** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (ram, 0x98bde5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6c7e44` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6c7e44` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6c7e44` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6c7e44` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6c7e60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x6c7e60` | **COPY** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1)` | Direct copy/assignment of a value |
| 30 | `0x6c7e60` | **COPY** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1)` | Direct copy/assignment of a value |
| 31 | `0x6c7e60` | **COPY** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1)` | Direct copy/assignment of a value |
| 32 | `0x6c7e60` | **COPY** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1)` | Direct copy/assignment of a value |
| 33 | `0x6c7e60` | **COPY** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1)` | Direct copy/assignment of a value |
| 34 | `0x6c7e60` | **COPY** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1)` | Direct copy/assignment of a value |
| 35 | `0x6c7e60` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 36 | `0x6c7e60` | **COPY** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1)` | Direct copy/assignment of a value |
| 37 | `0x6c7e60` | **COPY** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1)` | Direct copy/assignment of a value |
| 38 | `0x6c7e60` | **COPY** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1)` | Direct copy/assignment of a value |
| 39 | `0x6c7e60` | **COPY** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1)` | Direct copy/assignment of a value |
| 40 | `0x6c7e60` | **COPY** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1)` | Direct copy/assignment of a value |
| 41 | `0x6c7e60` | **COPY** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1)` | Direct copy/assignment of a value |
| 42 | `0x6c7e60` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 43 | `0x6c7e60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x6c7e60` | **COPY** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1)` | Direct copy/assignment of a value |
| 45 | `0x6c7e60` | **COPY** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1)` | Direct copy/assignment of a value |
| 46 | `0x6c7e60` | **COPY** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1)` | Direct copy/assignment of a value |
| 47 | `0x6c7e60` | **COPY** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1)` | Direct copy/assignment of a value |
| 48 | `0x6c7e60` | **COPY** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1)` | Direct copy/assignment of a value |
| 49 | `0x6c7e60` | **COPY** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1)` | Direct copy/assignment of a value |
| 50 | `0x6c7e60` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 51 | `0x6c7e60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x6c7e60` | **COPY** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1)` | Direct copy/assignment of a value |
| 53 | `0x6c7e60` | **COPY** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1)` | Direct copy/assignment of a value |
| 54 | `0x6c7e60` | **COPY** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1)` | Direct copy/assignment of a value |
| 55 | `0x6c7e60` | **COPY** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1)` | Direct copy/assignment of a value |
| 56 | `0x6c7e60` | **COPY** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1)` | Direct copy/assignment of a value |
| 57 | `0x6c7e60` | **COPY** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1)` | Direct copy/assignment of a value |
| 58 | `0x6c7e60` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 59 | `0x6c7e60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x6c7e9c` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x100005ab, 8), (const, 0x52, 2), (const...` | Direct function call |
| 61 | `0x6c7e9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x6c7e9c` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6c7e9c` | **COPY** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1)` | Direct copy/assignment of a value |
| 64 | `0x6c7e9c` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6c7e9c` | **COPY** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1)` | Direct copy/assignment of a value |
| 66 | `0x6c7e9c` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6c7e9c` | **COPY** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1)` | Direct copy/assignment of a value |
| 68 | `0x6c7e9c` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6c7e9c` | **COPY** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1)` | Direct copy/assignment of a value |
| 70 | `0x6c7e9c` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6c7e9c` | **COPY** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1)` | Direct copy/assignment of a value |
| 72 | `0x6c7e9c` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6c7e9c` | **COPY** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1)` | Direct copy/assignment of a value |
| 74 | `0x6c7e9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6c7e9c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 76 | `0x6c7e9c` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x6c7ea0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x6c7ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6c7ea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 80 | `0x6c7ea8` | **CBRANCH** | `` | `(ram, 0x6c7ed0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6c7ecc` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100001e1, 1), (unique, 0x100001e2, 1)` | Boolean AND |
| 82 | `0x6c7ecc` | **CBRANCH** | `` | `(ram, 0x6c7e44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6c7ecc` | **BOOL_AND** | `(unique, 0x100001e1, 1)` | `(unique, 0x100001e5, 1), (unique, 0x100001e6, 1)` | Boolean AND |
| 84 | `0x6c7ecc` | **INT_EQUAL** | `(unique, 0x100001e2, 1)` | `(ram, 0xa76936, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x6c7ecc` | **INT_EQUAL** | `(unique, 0x100001e5, 1)` | `(ram, 0xa76935, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x6c7ecc` | **INT_EQUAL** | `(unique, 0x100001e6, 1)` | `(ram, 0xa76934, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 87 | `0x6c7ed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x6c7ed0` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6c7ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a8, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6c7ee0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x6c7ee0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x6c7ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6c7ef0` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6c7ef0` | **PTRADD** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000210, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6c7ef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6c7ef4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 97 | `0x6c7ef4` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6c7ef4` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6c7ef4` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6c7ef4` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6c7ef4` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6c7ef4` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6c7ef4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6c7ef8` | **CBRANCH** | `` | `(ram, 0x6c7e44, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6c7f10` | **CALL** | `` | `(ram, 0x31fa90, 8), (const, 0xffff, 2), (const, 0x2710, 4), (const, 0...` | Direct function call |
| 106 | `0x6c7f10` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6c7f10` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6c7f10` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6c7f10` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6c7f10` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6c7f10` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6c7f10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6c7f34` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x100005b3, 8), (const, 0x7f, 2), (const...` | Direct function call |
| 114 | `0x6c7f34` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6c7f34` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6c7f34` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6c7f34` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6c7f34` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6c7f34` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6c7f34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6c7f34` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x6c7f38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327370, 8)` | Direct function call |
| 123 | `0x6c7f38` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6c7f38` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6c7f38` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6c7f38` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6c7f38` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6c7f38` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6c7f38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6c7f3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x6c7f3c` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6c7f3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c8, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6c7f48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x6c7f48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6c7f4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb5, 2)` | Direct function call |
| 136 | `0x6c7f4c` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6c7f4c` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6c7f4c` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6c7f4c` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6c7f4c` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6c7f4c` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6c7f4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6c7f50` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 144 | `0x6c7f54` | **CBRANCH** | `` | `(ram, 0x6c7f74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6c7f58` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x6c7f60` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100005bb, 4), (unique, 0x100005bf, 4)` | Signed integer less-than-or-equal (<=) |
| 147 | `0x6c7f60` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6c7f60` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6c7f60` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x6c7f60` | **CAST** | `(unique, 0x100005bb, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 151 | `0x6c7f60` | **CAST** | `(unique, 0x100005bf, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 152 | `0x6c7f64` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb5, 2)` | Direct function call |
| 153 | `0x6c7f64` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6c7f64` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6c7f64` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6c7f64` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6c7f64` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6c7f64` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6c7f64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6c7f6c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point inequality comparison |
| 161 | `0x6c7f70` | **CBRANCH** | `` | `(ram, 0x6c7f78, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 162 | `0x6c7f74` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 163 | `0x6c7f74` | **MULTIEQUAL** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6c7f74` | **MULTIEQUAL** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (ram, 0x98bddb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6c7f74` | **MULTIEQUAL** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (ram, 0x98bde5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6c7f74` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6c7f74` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6c7f74` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6c7f74` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6c7f78` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x3b200, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6c7f78` | **MULTIEQUAL** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6c7f78` | **MULTIEQUAL** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (ram, 0x98bddb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6c7f78` | **MULTIEQUAL** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (ram, 0x98bde5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6c7f78` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6c7f78` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6c7f78` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6c7f78` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6c7f98` | **CBRANCH** | `` | `(ram, 0x6c7fc0, 1), (unique, 0x100001ef, 1)` | Conditional branch based on boolean condition |
| 179 | `0x6c7f98` | **INT_EQUAL** | `(unique, 0x100001e4, 1)` | `(ram, 0xa76936, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 180 | `0x6c7f98` | **INT_EQUAL** | `(unique, 0x100001e7, 1)` | `(ram, 0xa76935, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 181 | `0x6c7f98` | **INT_EQUAL** | `(unique, 0x100001e8, 1)` | `(ram, 0xa76934, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 182 | `0x6c7f98` | **BOOL_AND** | `(unique, 0x100001ef, 1)` | `(unique, 0x100001f0, 1), (unique, 0x100001e4, 1)` | Boolean AND |
| 183 | `0x6c7f98` | **BOOL_AND** | `(unique, 0x100001f0, 1)` | `(unique, 0x100001e7, 1), (unique, 0x100001e8, 1)` | Boolean AND |
| 184 | `0x6c7f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x6c7f9c` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6c7f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e0, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6c7fa4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x6c7fa4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 189 | `0x6c7fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6c7fb0` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6c7fb0` | **PTRADD** | `(unique, 0x100004b0, 8)` | `(unique, 0x10000220, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x6c7fb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6c7fb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 194 | `0x6c7fb4` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6c7fb4` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6c7fb4` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6c7fb4` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6c7fb4` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6c7fb4` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6c7fb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6c7fbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x6, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 202 | `0x6c7fbc` | **CBRANCH** | `` | `(ram, 0x6c8008, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 203 | `0x6c7fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x6c7fc0` | **MULTIEQUAL** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6c7fc0` | **MULTIEQUAL** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (ram, 0x98bddb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6c7fc0` | **MULTIEQUAL** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (ram, 0x98bde5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6c7fc0` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6c7fc0` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6c7fc0` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6c7fc0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6c7fc0` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6c7fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000300, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6c7fc8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x6c7fc8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 215 | `0x6c7fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6c7fd4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6c7fd4` | **PTRADD** | `(unique, 0x100004c0, 8)` | `(unique, 0x10000230, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x6c7fd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6c7fd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 220 | `0x6c7fd8` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6c7fd8` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6c7fd8` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6c7fd8` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6c7fd8` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6c7fd8` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6c7fd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6c7fe0` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x100005c3, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 228 | `0x6c7fe0` | **CBRANCH** | `` | `(ram, 0x6c8238, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 229 | `0x6c7fe0` | **CAST** | `(unique, 0x100005c3, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 230 | `0x6c7fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x6c7fe4` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6c7fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000320, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6c7fec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x6c7fec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 235 | `0x6c7fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6c7ff8` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6c7ff8` | **PTRADD** | `(unique, 0x100004d0, 8)` | `(unique, 0x10000240, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x6c7ff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6c7ffc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 240 | `0x6c7ffc` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6c7ffc` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6c7ffc` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6c7ffc` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6c7ffc` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6c7ffc` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6c7ffc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6c8004` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x100005c7, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 248 | `0x6c8004` | **CBRANCH** | `` | `(ram, 0x6c8238, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 249 | `0x6c8004` | **CAST** | `(unique, 0x100005c7, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 250 | `0x6c8008` | **MULTIEQUAL** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6c8008` | **MULTIEQUAL** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (ram, 0x98bddb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6c8008` | **MULTIEQUAL** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (ram, 0x98bde5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6c8008` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6c8008` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6c8008` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6c8008` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6c800c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6c8010` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 259 | `0x6c8010` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6c8010` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6c8010` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6c8010` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6c8010` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6c8010` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6c8010` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6c8014` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 267 | `0x6c8014` | **CBRANCH** | `` | `(ram, 0x6c8024, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 268 | `0x6c8018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6c8020` | **CALL** | `` | `(ram, 0x31e6e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 270 | `0x6c8020` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6c8020` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6c8020` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6c8020` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6c8020` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6c8020` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6c8020` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6c8024` | **MULTIEQUAL** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6c8024` | **MULTIEQUAL** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (ram, 0x98bddb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6c8024` | **MULTIEQUAL** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (ram, 0x98bde5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6c8024` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6c8024` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6c8024` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6c8024` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6c8028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 285 | `0x6c8028` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6c8028` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6c8028` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6c8028` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6c8028` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6c8028` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6c8028` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6c8034` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 293 | `0x6c8034` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6c8034` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6c8034` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6c8034` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6c8034` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6c8034` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6c8034` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6c8038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x6c8038` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6c8038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000350, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6c8044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x6c8044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6c8048` | **CALL** | `` | `(ram, 0x32eac0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 306 | `0x6c8048` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6c8048` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6c8048` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6c8048` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6c8048` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6c8048` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6c8048` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6c804c` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6c804c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005cb, 8)` | Type cast without changing bit representation |
| 315 | `0x6c805c` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 316 | `0x6c805c` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6c805c` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6c805c` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6c805c` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6c805c` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6c805c` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6c805c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6c805c` | **CAST** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 324 | `0x6c8060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x6c8060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6c8064` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6c8064` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005db, 8)` | Type cast without changing bit representation |
| 328 | `0x6c806c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6c8070` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 330 | `0x6c8070` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6c8070` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6c8070` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6c8070` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6c8070` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6c8070` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6c8070` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6c8074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x6c8074` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6c8074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000388, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x6c8080` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 341 | `0x6c8080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 342 | `0x6c8080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6c808c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6c808c` | **PTRADD** | `(unique, 0x100004e0, 8)` | `(unique, 0x10000250, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x6c808c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6c8090` | **CALL** | `` | `(ram, 0x330a80, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 347 | `0x6c8090` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6c8090` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6c8090` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6c8090` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6c8090` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6c8090` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6c8090` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6c8094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 355 | `0x6c8094` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6c8094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a8, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6c8098` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 358 | `0x6c8098` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 359 | `0x6c8098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6c80a0` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6c80a0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x6c80a4` | **CALL** | `` | `(ram, 0x31a000, 8), (register, 0x4000, 8)` | Direct function call |
| 363 | `0x6c80a4` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6c80a4` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6c80a4` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6c80a4` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6c80a4` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6c80a4` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6c80a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6c80ac` | **CALL** | `` | `(ram, 0x330d60, 8), (register, 0x4008, 8)` | Direct function call |
| 371 | `0x6c80ac` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6c80ac` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6c80ac` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6c80ac` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6c80ac` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6c80ac` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6c80ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6c80b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x18, 8)` | Direct function call |
| 379 | `0x6c80b4` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6c80b4` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6c80b4` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6c80b4` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6c80b4` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6c80b4` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6c80b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6c80bc` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x4000, 8)` | Direct function call |
| 387 | `0x6c80bc` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6c80bc` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6c80bc` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6c80bc` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6c80bc` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6c80bc` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6c80bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6c80d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8), (unique, 0x100005e3, 8)` | Store value to memory address |
| 395 | `0x6c80d4` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6c80d4` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6c80d4` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6c80d4` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6c80d4` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6c80d4` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6c80d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6c80d4` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0x9331e0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6c80d4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x6c80d4` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6c80d4` | **CAST** | `(unique, 0x100005e3, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 406 | `0x6c80d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8), (unique, 0x100005eb, 8)` | Store value to memory address |
| 407 | `0x6c80d8` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6c80d8` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6c80d8` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6c80d8` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6c80d8` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6c80d8` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6c80d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6c80d8` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x6c80d8` | **CAST** | `(unique, 0x100005eb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 416 | `0x6c80dc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100005f3, 8), (unique, 0x100005fb, 8)` | Direct function call |
| 417 | `0x6c80dc` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6c80dc` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6c80dc` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6c80dc` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6c80dc` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6c80dc` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6c80dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6c80dc` | **CAST** | `(unique, 0x100005f3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 425 | `0x6c80dc` | **CAST** | `(unique, 0x100005fb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 426 | `0x6c80e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6c80ec` | **CALL** | `` | `(ram, 0x329410, 8), (unique, 0x23700, 8), (unique, 0x10000603, 8), (r...` | Direct function call |
| 428 | `0x6c80ec` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6c80ec` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6c80ec` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6c80ec` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6c80ec` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6c80ec` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6c80ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6c80ec` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 436 | `0x6c80f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 437 | `0x6c80f0` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6c80f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e8, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x6c80f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x6c80f8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 441 | `0x6c80f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 442 | `0x6c80f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6c8104` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6c8104` | **PTRADD** | `(unique, 0x100004f0, 8)` | `(unique, 0x10000270, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x6c8104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004f0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6c8108` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x1000060b, 8)` | Direct function call |
| 447 | `0x6c8108` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6c8108` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6c8108` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6c8108` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6c8108` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6c8108` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6c8108` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6c8108` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 455 | `0x6c810c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000613, 8)` | Load value from memory address |
| 456 | `0x6c810c` | **CAST** | `(unique, 0x10000613, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 457 | `0x6c811c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffefffffffffffff, 8)` | Bitwise AND |
| 458 | `0x6c8120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061b, 8), (register, 0x4040, 8)` | Store value to memory address |
| 459 | `0x6c8120` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6c8120` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6c8120` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6c8120` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6c8120` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6c8120` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6c8120` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6c8120` | **CAST** | `(unique, 0x1000061b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 467 | `0x6c8124` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xee, 2), (const, 0x3f800000, 4)` | Direct function call |
| 468 | `0x6c8124` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6c8124` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6c8124` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6c8124` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6c8124` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6c8124` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6c8124` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6c8134` | **CALL** | `` | `(ram, 0x32b080, 8), (const, 0x1, 1), (const, 0x150, 4), (const, 0x3f8...` | Direct function call |
| 476 | `0x6c8134` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6c8134` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6c8134` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6c8134` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6c8134` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6c8134` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6c8134` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6c815c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000410, 8)` | Load value from memory address |
| 484 | `0x6c815c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 485 | `0x6c815c` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x6c815c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x6c816c` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x10000623, 8), (unique, 0x1000062b, 8)` | Integer subtraction |
| 488 | `0x6c816c` | **CAST** | `(unique, 0x10000623, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 489 | `0x6c816c` | **CAST** | `(unique, 0x1000062b, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 490 | `0x6c8170` | **INT_SRIGHT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 491 | `0x6c8174` | **INT_MULT** | `(register, 0x4058, 4)` | `(unique, 0x1000019b, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 492 | `0x6c8184` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x10, 4)` | Left bit shift |
| 493 | `0x6c8184` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x98bddb, 1)` | Zero-extend integer to a larger bit-width |
| 494 | `0x6c8188` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 495 | `0x6c8188` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x6c8188` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 497 | `0x6c8188` | **SUBPIECE** | `(unique, 0x1000019b, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 498 | `0x6c8190` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Left bit shift |
| 499 | `0x6c8190` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 500 | `0x6c8190` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98bdd1, 1)` | Zero-extend integer to a larger bit-width |
| 501 | `0x6c8198` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x100001af, 4)` | Bitwise OR |
| 502 | `0x6c8198` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 503 | `0x6c8198` | **INT_MULT** | `(unique, 0x100001af, 4)` | `(unique, 0x1000019b, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 504 | `0x6c819c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4060, 4), (const, 0x8, 4)` | Left bit shift |
| 505 | `0x6c819c` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28400, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 506 | `0x6c819c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(ram, 0x98bde5, 1)` | Zero-extend integer to a larger bit-width |
| 507 | `0x6c81a0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x28800, 4), (const, 0xff, 4)` | Bitwise OR |
| 508 | `0x6c81b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cde0, 8), (const, 0x2, 4), (unique, 0x28400, 4), (unique, 0...` | Direct function call |
| 509 | `0x6c81b4` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6c81b4` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6c81b4` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6c81b4` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6c81b4` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6c81b4` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6c81b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6c81b4` | **COPY** | `(unique, 0x100001f8, 8)` | `(const, 0x85db12, 8)` | Direct copy/assignment of a value |
| 517 | `0x6c81b4` | **CAST** | `(unique, 0x10000633, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 518 | `0x6c81c0` | **CALL** | `` | `(ram, 0x32ce80, 8), (register, 0x4000, 4), (const, 0x2, 4)` | Direct function call |
| 519 | `0x6c81c0` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6c81c0` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6c81c0` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6c81c0` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6c81c0` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6c81c0` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6c81c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6c81cc` | **CALL** | `` | `(ram, 0x32d820, 8), (register, 0x4000, 4), (unique, 0x59b00, 4)` | Direct function call |
| 527 | `0x6c81cc` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6c81cc` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6c81cc` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6c81cc` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6c81cc` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6c81cc` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6c81cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6c81d8` | **CALL** | `` | `(ram, 0x31f690, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 535 | `0x6c81d8` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6c81d8` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6c81d8` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6c81d8` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6c81d8` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6c81d8` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6c81d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6c81dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063b, 8)` | Load value from memory address |
| 543 | `0x6c81dc` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x6c81dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000420, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x6c81dc` | **CAST** | `(unique, 0x1000063b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 546 | `0x6c81ec` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2000, 8)` | Bitwise OR |
| 547 | `0x6c81f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000643, 8), (register, 0x4040, 8)` | Store value to memory address |
| 548 | `0x6c81f0` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6c81f0` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6c81f0` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6c81f0` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6c81f0` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6c81f0` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6c81f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6c81f0` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x6c81f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000430, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x6c81f0` | **CAST** | `(unique, 0x10000643, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 558 | `0x6c81f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 559 | `0x6c81f4` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6c81f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000440, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6c8204` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 562 | `0x6c8204` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 563 | `0x6c8204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x6c821c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42f00000, 4)` | Store value to memory address |
| 565 | `0x6c821c` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6c821c` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6c821c` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6c821c` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6c821c` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6c821c` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6c821c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6c821c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x6c821c` | **PTRADD** | `(unique, 0x10000500, 8)` | `(unique, 0x10000260, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x6c821c` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x10000500, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x6c821c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000508, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x6c8220` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x7e, 2), (const, ...` | Direct function call |
| 577 | `0x6c8220` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6c8220` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6c8220` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6c8220` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6c8220` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6c8220` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6c8220` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6c8224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x6c8228` | **CALL** | `` | `(ram, 0x32d150, 8), (unique, 0x23700, 8)` | Direct function call |
| 586 | `0x6c8228` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6c8228` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6c8228` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6c8228` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6c8228` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6c8228` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6c8228` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6c822c` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x6c822c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000064b, 8)` | Type cast without changing bit representation |
| 595 | `0x6c8230` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 596 | `0x6c8230` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6c8230` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6c8230` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6c8230` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6c8230` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6c8230` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6c8230` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6c8234` | **BRANCH** | `` | `(ram, 0x6c7e44, 1)` | Unconditional jump to target address |
| 604 | `0x6c8238` | **MULTIEQUAL** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x6c8238` | **MULTIEQUAL** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (ram, 0x98bddb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x6c8238` | **MULTIEQUAL** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (ram, 0x98bde5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x6c8238` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x6c8238` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6c8238` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x6c8238` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x6c8254` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x7d, 2), (const, ...` | Direct function call |
| 612 | `0x6c8254` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6c8254` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6c8254` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6c8254` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6c8254` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6c8254` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6c8254` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6c8258` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x6c8258` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000653, 8)` | Type cast without changing bit representation |
| 621 | `0x6c8260` | **CALL** | `` | `(ram, 0x32e540, 8), (unique, 0x23700, 8)` | Direct function call |
| 622 | `0x6c8260` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6c8260` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6c8260` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6c8260` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6c8260` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6c8260` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6c8260` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6c826c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x6c8278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x933278, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x6c8284` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000065b, 8), (unique, 0x10000663, 8)` | Direct function call |
| 632 | `0x6c8284` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x1000058a, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6c8284` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100005a2, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6c8284` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6c8284` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6c8284` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6c8284` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6c8284` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6c8284` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6c8284` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6c8284` | **COPY** | `(unique, 0x1000058a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 642 | `0x6c8284` | **COPY** | `(unique, 0x100005a2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 643 | `0x6c8284` | **CAST** | `(unique, 0x1000065b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 644 | `0x6c8284` | **CAST** | `(unique, 0x10000663, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 645 | `0x6c8288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 646 | `0x6c8288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x6c828c` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x6c828c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000066b, 8)` | Type cast without changing bit representation |
| 649 | `0x6c8294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x6c8298` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 651 | `0x6c8298` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6c8298` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6c8298` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6c8298` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6c8298` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6c8298` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6c8298` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6c8298` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6c8298` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6c82a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 661 | `0x6c82a4` | **CBRANCH** | `` | `(ram, 0x6c82b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 662 | `0x6c82a4` | **COPY** | `(unique, 0x1000059a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 663 | `0x6c82ac` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000673, 8), (unique, 0x1000067b, 8)` | Direct function call |
| 664 | `0x6c82ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000592, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6c82ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6c82ac` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6c82ac` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6c82ac` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6c82ac` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6c82ac` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6c82ac` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6c82ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6c82ac` | **COPY** | `(unique, 0x10000592, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 674 | `0x6c82ac` | **CAST** | `(unique, 0x10000673, 8)` | `(stack, 0xffffffffffffff98, 8)` | Type cast without changing bit representation |
| 675 | `0x6c82ac` | **CAST** | `(unique, 0x1000067b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 676 | `0x6c82b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x1000059a, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x6c82b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x6c82b0` | **MULTIEQUAL** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x6c82b0` | **MULTIEQUAL** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (ram, 0x98bddb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x6c82b0` | **MULTIEQUAL** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (ram, 0x98bde5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x6c82b0` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x6c82b0` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x6c82b0` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x6c82b0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x6c82b0` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x6c82b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000683, 8)` | Type cast without changing bit representation |
| 687 | `0x6c82b4` | **CALL** | `` | `(ram, 0x320800, 8), (unique, 0x23700, 8)` | Direct function call |
| 688 | `0x6c82b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6c82b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6c82b4` | **INDIRECT** | `(ram, 0x98bdd1, 1)` | `(ram, 0x98bdd1, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6c82b4` | **INDIRECT** | `(ram, 0x98bddb, 1)` | `(ram, 0x98bddb, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6c82b4` | **INDIRECT** | `(ram, 0x98bde5, 1)` | `(ram, 0x98bde5, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6c82b4` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6c82b4` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6c82b4` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6c82b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6c82b8` | **BRANCH** | `` | `(ram, 0x6c7e44, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BOOL_AND | Boolean AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 385 | 4133 | 3748 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 389 | 4003 | 3614 |
| this_01 | (register, 0x4000, 8) | ? | — | 469 | 4019 | 3550 |
| fVar8 | (register, 0x5000, 4) | ? | — | 204 | 2879 | 2675 |
| fVar8 | (register, 0x5000, 4) | ? | — | 234 | 2888 | 2654 |
| iVar4 | (unique, 0x1000019b, 4) | ? | — | 579 | 2924 | 2345 |
| iVar4 | (register, 0x4000, 4) | ? | — | 292 | 303 | 11 |
| iVar4 | (register, 0x4000, 4) | ? | — | 321 | 331 | 10 |
| iVar4 | (register, 0x4000, 4) | ? | — | 349 | 359 | 10 |
| nIndex | (register, 0x4000, 4) | ? | — | 662 | 674 | 12 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 57 | 58 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 370 | 4002 | 3632 |
| pCandidate | (register, 0x4008, 8) | ? | — | 154 | 4143 | 3989 |
| local_78 | (unique, 0x1000058a, 8) | ? | — | 2978 | 4121 | 1143 |
| local_78 | (unique, 0x10000592, 8) | ? | — | 2980 | 4122 | 1142 |
| local_78 | (unique, 0x1000059a, 8) | ? | — | 3007 | 4123 | 1116 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2978 | 2979 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2979 | 2979 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2980 | 3007 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2981 | 3007 | 26 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2981 | 2981 | 0 |
| local_68 | (unique, 0x100005a2, 8) | ? | — | 3027 | 4124 | 1097 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3027 | 3028 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 809 | 4153 | 3344 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3029 | 3056 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3030 | 3056 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3030 | 3030 | 0 |
| this | (register, 0x4000, 8) | ? | — | 3982 | 4150 | 168 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 201 | 2213 | 2012 |
| bVar2 | (register, 0x4000, 1) | ? | — | 154 | 159 | 5 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1067 | 2884 | 1817 |
| uVar3 | (unique, 0x59b00, 4) | ? | — | 649 | 670 | 21 |
| uVar3 | (register, 0x4000, 4) | ? | — | 195 | 4129 | 3934 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 2884 | 4131 | 1247 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 2884 | 2885 | 1 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 1067 | 2213 | 1146 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCandidate | CPed * | 1 |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x6c82b0 | INDIRECT@0x6c82b4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c82b0 | INDIRECT@0x6c82b4 |
| uVar3 | (unique, 0x3b200, 4) | 0x6c7f60 | MULTIEQUAL@0x6c7f78 |
| uVar3 | (register, 0x40a8, 4) | 0x6c7f78 | CAST@0x6c7fe0, CAST@0x6c8004 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 112

## Decompiler AST

Nodes: 1422 | Edges: 1421

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c7e00 | — |
| block_1 | BlockNode | B1 | 0x6c7e64 | — |
| block_2 | BlockNode | B2 | 0x6c7e30 | — |
| block_3 | BlockNode | B3 | 0x6c7e44 | — |
| block_4 | BlockNode | B4 | 0x6c7ea0 | — |
| block_5 | BlockNode | B5 | 0x6c7eac | — |
| block_6 | BlockNode | B6 | 0x6c7e44 | — |
| block_7 | BlockNode | B7 | 0x6c7ed0 | — |
| block_8 | BlockNode | B8 | 0x6c7e44 | — |
| block_9 | BlockNode | B9 | 0x6c7efc | — |
| block_10 | BlockNode | B10 | 0x6c7f58 | — |
| block_11 | BlockNode | B11 | 0x6c7f60 | — |
| block_12 | BlockNode | B12 | 0x6c7f60 | — |
| block_13 | BlockNode | B13 | 0x6c7f74 | — |
| block_14 | BlockNode | B14 | 0x6c7f78 | — |
| block_15 | BlockNode | B15 | 0x6c7f9c | — |
| block_16 | BlockNode | B16 | 0x6c7fc0 | — |
| block_17 | BlockNode | B17 | 0x6c7fe4 | — |
| block_18 | BlockNode | B18 | 0x6c8008 | — |
| block_19 | BlockNode | B19 | 0x6c8018 | — |
| block_20 | BlockNode | B20 | 0x6c8024 | — |
| block_21 | BlockNode | B21 | 0x6c8238 | — |
| block_22 | BlockNode | B22 | 0x6c82a8 | — |
| block_23 | BlockNode | B23 | 0x6c82b0 | — |
| block_24 | BlockNode | B24 | 0x6c7e44 | — |
| stmt_0 | StmtNode | load | 0x6c7e24 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c7e24 | 1 |
| expr_3 | ExprNode | (unique, 0x10000280, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c7e24 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000280, 8), (const, 0xd, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c7e2c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001c0, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6c7e2c | 4 |
| expr_9 | ExprNode | None (ram, 0x6c7e64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c7e2c | 5 |
| expr_11 | ExprNode | (unique, 0x100001bf, 1) (unique, 0x100005aa, 1), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c7e2c | 6 |
| expr_13 | ExprNode | (unique, 0x100001c0, 1) (unique, 0x100001bf, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c7e2c | 7 |
| expr_15 | ExprNode | (unique, 0x100005aa, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6c7e30 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c7e30 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c7e38 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6c7e3c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8... | — | — |
| stmt_24 | StmtNode | assignment | 0x6c7e3c | 12 |
| expr_25 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c7e3c | 13 |
| expr_27 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c7e3c | 14 |
| expr_29 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c7e3c | 15 |
| expr_31 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c7e3c | 16 |
| expr_33 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x39, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c7e3c | 17 |
| expr_35 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c7e3c | 18 |
| expr_37 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c7e40 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6c7e40 | 20 |
| expr_41 | ExprNode | None (ram, 0x6c7ea0, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c7e44 | 21 |
| expr_43 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c7e44 | 22 |
| expr_45 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c7e44 | 23 |
| expr_47 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c7e44 | 24 |
| expr_49 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (ram, 0xa76934, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c7e44 | 25 |
| expr_51 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (ram, 0xa76935, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c7e44 | 26 |
| expr_53 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (ram, 0xa76936, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c7e44 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_56 | StmtNode | return | 0x6c7e60 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c7e60 | 29 |
| expr_59 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c7e60 | 30 |
| expr_61 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c7e60 | 31 |
| expr_63 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c7e60 | 32 |
| expr_65 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c7e60 | 33 |
| expr_67 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c7e60 | 34 |
| expr_69 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c7e60 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c7e60 | 36 |
| expr_73 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c7e60 | 37 |
| expr_75 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c7e60 | 38 |
| expr_77 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c7e60 | 39 |
| expr_79 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c7e60 | 40 |
| expr_81 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c7e60 | 41 |
| expr_83 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c7e60 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_86 | StmtNode | return | 0x6c7e60 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c7e60 | 44 |
| expr_89 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c7e60 | 45 |
| expr_91 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c7e60 | 46 |
| expr_93 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c7e60 | 47 |
| expr_95 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c7e60 | 48 |
| expr_97 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c7e60 | 49 |
| expr_99 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c7e60 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_102 | StmtNode | return | 0x6c7e60 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c7e60 | 52 |
| expr_105 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c7e60 | 53 |
| expr_107 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c7e60 | 54 |
| expr_109 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c7e60 | 55 |
| expr_111 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c7e60 | 56 |
| expr_113 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c7e60 | 57 |
| expr_115 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c7e60 | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_118 | StmtNode | return | 0x6c7e60 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6c7e9c | 60 |
| expr_121 | ExprNode | None (ram, 0x325d10, 8), (unique, 0x100005ab, 8), (const, 0x52, 2), (const, 0... | — | — |
| stmt_122 | StmtNode | return | 0x6c7e9c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c7e9c | 62 |
| expr_125 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0x36d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c7e9c | 63 |
| expr_127 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c7e9c | 64 |
| expr_129 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0x36d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c7e9c | 65 |
| expr_131 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c7e9c | 66 |
| expr_133 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0x36d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c7e9c | 67 |
| expr_135 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c7e9c | 68 |
| expr_137 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0x36d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c7e9c | 69 |
| expr_139 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c7e9c | 70 |
| expr_141 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x36d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c7e9c | 71 |
| expr_143 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c7e9c | 72 |
| expr_145 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x36d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c7e9c | 73 |
| expr_147 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c7e9c | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x36d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c7e9c | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c7e9c | 76 |
| expr_153 | ExprNode | (unique, 0x100005ab, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | load | 0x6c7ea0 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c7ea0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c7ea4 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x6c7ea8 | 80 |
| expr_161 | ExprNode | None (ram, 0x6c7ed0, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c7ecc | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (unique, 0x100001e1, 1), (unique, 0x100001e2, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x6c7ecc | 82 |
| expr_165 | ExprNode | None (ram, 0x6c7e44, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c7ecc | 83 |
| expr_167 | ExprNode | (unique, 0x100001e1, 1) (unique, 0x100001e5, 1), (unique, 0x100001e6, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c7ecc | 84 |
| expr_169 | ExprNode | (unique, 0x100001e2, 1) (ram, 0xa76936, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c7ecc | 85 |
| expr_171 | ExprNode | (unique, 0x100001e5, 1) (ram, 0xa76935, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c7ecc | 86 |
| expr_173 | ExprNode | (unique, 0x100001e6, 1) (ram, 0xa76934, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | load | 0x6c7ed0 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c7ed0 | 88 |
| expr_177 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c7ed0 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a8, 8), (const, 0x540, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6c7ee0 | 90 |
| expr_181 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c7ee0 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c7ee0 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c7ef0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000210, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c7ef0 | 94 |
| expr_189 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000210, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x6c7ef0 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a0, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | call | 0x6c7ef4 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_194 | StmtNode | assignment | 0x6c7ef4 | 97 |
| expr_195 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0x9a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c7ef4 | 98 |
| expr_197 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0x9a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c7ef4 | 99 |
| expr_199 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0x9a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c7ef4 | 100 |
| expr_201 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0x9a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c7ef4 | 101 |
| expr_203 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x9a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c7ef4 | 102 |
| expr_205 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x9a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c7ef4 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x9a, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x6c7ef8 | 104 |
| expr_209 | ExprNode | None (ram, 0x6c7e44, 1), (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | call | 0x6c7f10 | 105 |
| expr_211 | ExprNode | None (ram, 0x31fa90, 8), (const, 0xffff, 2), (const, 0x2710, 4), (const, 0x1,... | — | — |
| stmt_212 | StmtNode | assignment | 0x6c7f10 | 106 |
| expr_213 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0xac, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c7f10 | 107 |
| expr_215 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0xac, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c7f10 | 108 |
| expr_217 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0xac, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c7f10 | 109 |
| expr_219 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0xac, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c7f10 | 110 |
| expr_221 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0xac, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c7f10 | 111 |
| expr_223 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0xac, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c7f10 | 112 |
| expr_225 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xac, 4) | — | — |
| stmt_226 | StmtNode | call | 0x6c7f34 | 113 |
| expr_227 | ExprNode | None (ram, 0x325d10, 8), (unique, 0x100005b3, 8), (const, 0x7f, 2), (const, 0... | — | — |
| stmt_228 | StmtNode | assignment | 0x6c7f34 | 114 |
| expr_229 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0xc1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6c7f34 | 115 |
| expr_231 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0xc1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c7f34 | 116 |
| expr_233 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0xc1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c7f34 | 117 |
| expr_235 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0xc1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c7f34 | 118 |
| expr_237 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0xc1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c7f34 | 119 |
| expr_239 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0xc1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c7f34 | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c7f34 | 121 |
| expr_243 | ExprNode | (unique, 0x100005b3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x6c7f38 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (ram, 0x327370, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c7f38 | 123 |
| expr_247 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0xc3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c7f38 | 124 |
| expr_249 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0xc3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c7f38 | 125 |
| expr_251 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0xc3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c7f38 | 126 |
| expr_253 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0xc3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c7f38 | 127 |
| expr_255 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0xc3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c7f38 | 128 |
| expr_257 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0xc3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c7f38 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc3, 4) | — | — |
| stmt_260 | StmtNode | load | 0x6c7f3c | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c7f3c | 131 |
| expr_263 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c7f3c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c8, 8), (const, 0x540, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6c7f48 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c7f48 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x57, 8) | — | — |
| stmt_270 | StmtNode | call | 0x6c7f4c | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xb5, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x6c7f4c | 136 |
| expr_273 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0xcc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c7f4c | 137 |
| expr_275 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0xcc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c7f4c | 138 |
| expr_277 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0xcc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c7f4c | 139 |
| expr_279 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0xcc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c7f4c | 140 |
| expr_281 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0xcc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c7f4c | 141 |
| expr_283 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0xcc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c7f4c | 142 |
| expr_285 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xcc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c7f50 | 143 |
| expr_287 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x6c7f54 | 144 |
| expr_289 | ExprNode | None (ram, 0x6c7f74, 1), (register, 0x101, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c7f58 | 145 |
| expr_291 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c7f60 | 146 |
| expr_293 | ExprNode | (unique, 0x3d00, 1) (unique, 0x100005bb, 4), (unique, 0x100005bf, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x6c7f60 | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c7f60 | 148 |
| expr_297 | ExprNode | (unique, 0x3b200, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c7f60 | 149 |
| expr_299 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6c7f60 | 150 |
| expr_301 | ExprNode | (unique, 0x100005bb, 4) (register, 0x40b0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c7f60 | 151 |
| expr_303 | ExprNode | (unique, 0x100005bf, 4) (register, 0x4000, 4) | — | — |
| stmt_304 | StmtNode | call | 0x6c7f64 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xb5, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x6c7f64 | 153 |
| expr_307 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0xea, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6c7f64 | 154 |
| expr_309 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0xea, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c7f64 | 155 |
| expr_311 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0xea, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6c7f64 | 156 |
| expr_313 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0xea, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6c7f64 | 157 |
| expr_315 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0xea, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6c7f64 | 158 |
| expr_317 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0xea, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c7f64 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xea, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6c7f6c | 160 |
| expr_321 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x6c7f70 | 161 |
| expr_323 | ExprNode | None (ram, 0x6c7f78, 1), (register, 0x101, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c7f74 | 162 |
| expr_325 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c7f74 | 163 |
| expr_327 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x6c7f74 | 164 |
| expr_329 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6c7f74 | 165 |
| expr_331 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c7f74 | 166 |
| expr_333 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (ram, 0xa76934, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c7f74 | 167 |
| expr_335 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (ram, 0xa76935, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6c7f74 | 168 |
| expr_337 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (ram, 0xa76936, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c7f74 | 169 |
| expr_339 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6c7f78 | 170 |
| expr_341 | ExprNode | (register, 0x40a8, 4) (unique, 0x3b200, 4), (register, 0x40a8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6c7f78 | 171 |
| expr_343 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x6c7f78 | 172 |
| expr_345 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x6c7f78 | 173 |
| expr_347 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x6c7f78 | 174 |
| expr_349 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (ram, 0xa76934, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6c7f78 | 175 |
| expr_351 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (ram, 0xa76935, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6c7f78 | 176 |
| expr_353 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (ram, 0xa76936, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6c7f78 | 177 |
| expr_355 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x6c7f98 | 178 |
| expr_357 | ExprNode | None (ram, 0x6c7fc0, 1), (unique, 0x100001ef, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x6c7f98 | 179 |
| expr_359 | ExprNode | (unique, 0x100001e4, 1) (ram, 0xa76936, 1), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6c7f98 | 180 |
| expr_361 | ExprNode | (unique, 0x100001e7, 1) (ram, 0xa76935, 1), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6c7f98 | 181 |
| expr_363 | ExprNode | (unique, 0x100001e8, 1) (ram, 0xa76934, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x6c7f98 | 182 |
| expr_365 | ExprNode | (unique, 0x100001ef, 1) (unique, 0x100001f0, 1), (unique, 0x100001e4, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6c7f98 | 183 |
| expr_367 | ExprNode | (unique, 0x100001f0, 1) (unique, 0x100001e7, 1), (unique, 0x100001e8, 1) | — | — |
| stmt_368 | StmtNode | load | 0x6c7f9c | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6c7f9c | 185 |
| expr_371 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6c7f9c | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e0, 8), (const, 0x540, 8) | — | — |
| stmt_374 | StmtNode | load | 0x6c7fa4 | 187 |
| expr_375 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c7fa4 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6c7fa4 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6c7fb0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000220, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6c7fb0 | 191 |
| expr_383 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x10000220, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_384 | StmtNode | assignment | 0x6c7fb0 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004b0, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | call | 0x6c7fb4 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 4) (ram, 0x32a760, 8), (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6c7fb4 | 194 |
| expr_389 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0x124, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6c7fb4 | 195 |
| expr_391 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0x124, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6c7fb4 | 196 |
| expr_393 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0x124, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6c7fb4 | 197 |
| expr_395 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0x124, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6c7fb4 | 198 |
| expr_397 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x124, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6c7fb4 | 199 |
| expr_399 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x124, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6c7fb4 | 200 |
| expr_401 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x124, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6c7fbc | 201 |
| expr_403 | ExprNode | (unique, 0x2400, 1) (const, 0x6, 4), (register, 0x4000, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x6c7fbc | 202 |
| expr_405 | ExprNode | None (ram, 0x6c8008, 1), (unique, 0x2400, 1) | — | — |
| stmt_406 | StmtNode | load | 0x6c7fc0 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6c7fc0 | 204 |
| expr_409 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6c7fc0 | 205 |
| expr_411 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x6c7fc0 | 206 |
| expr_413 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6c7fc0 | 207 |
| expr_415 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (ram, 0xa76934, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x6c7fc0 | 208 |
| expr_417 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (ram, 0xa76935, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x6c7fc0 | 209 |
| expr_419 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (ram, 0xa76936, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x6c7fc0 | 210 |
| expr_421 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6c7fc0 | 211 |
| expr_423 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6c7fc0 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000300, 8), (const, 0x540, 8) | — | — |
| stmt_426 | StmtNode | load | 0x6c7fc8 | 213 |
| expr_427 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6c7fc8 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6c7fc8 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6c7fd4 | 216 |
| expr_433 | ExprNode | (unique, 0x10000230, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6c7fd4 | 217 |
| expr_435 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x10000230, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_436 | StmtNode | assignment | 0x6c7fd4 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004c0, 8), (const, 0x10, 8) | — | — |
| stmt_438 | StmtNode | call | 0x6c7fd8 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 4) (ram, 0x32a760, 8), (unique, 0x23700, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6c7fd8 | 220 |
| expr_441 | ExprNode | (ram, 0x98bdd1, 1) (ram, 0x98bdd1, 1), (const, 0x141, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6c7fd8 | 221 |
| expr_443 | ExprNode | (ram, 0x98bddb, 1) (ram, 0x98bddb, 1), (const, 0x141, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6c7fd8 | 222 |
| expr_445 | ExprNode | (ram, 0x98bde5, 1) (ram, 0x98bde5, 1), (const, 0x141, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6c7fd8 | 223 |
| expr_447 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0x141, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6c7fd8 | 224 |
| expr_449 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x141, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6c7fd8 | 225 |
| expr_451 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x141, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6c7fd8 | 226 |
| expr_453 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x141, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6c7fe0 | 227 |
| expr_455 | ExprNode | (unique, 0x2200, 1) (unique, 0x100005c3, 4), (register, 0x4000, 4) | — | — |
| stmt_456 | StmtNode | branch | 0x6c7fe0 | 228 |
| expr_457 | ExprNode | None (ram, 0x6c8238, 1), (unique, 0x2200, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x6c7fe0 | 229 |
| expr_459 | ExprNode | (unique, 0x100005c3, 4) (register, 0x40a8, 4) | — | — |
| stmt_460 | StmtNode | load | 0x6c7fe4 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6c7fe4 | 231 |
| expr_463 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x6c7fe4 | 232 |
| expr_465 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000320, 8), (const, 0x540, 8) | — | — |
| stmt_466 | StmtNode | load | 0x6c7fec | 233 |
| expr_467 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6c7fec | 234 |
| expr_469 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6c7fec | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x6c7ff8 | 236 |
| expr_473 | ExprNode | (unique, 0x10000240, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c7e24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6c7e24 | (unique, 0x10000280, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000280, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x6c7e24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000280, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000280, 8), (const, 0xd, 8) | inferred |
| 3 | 0x6c7e2c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001c0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c0, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6c7e2c | if ((unique, 0x30c00, 1)) goto (ram, 0x6c7e64, 1) |  | (ram, 0x6c7e64, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x6c7e2c | (unique, 0x100001bf, 1) = int_right((unique, 0x100005aa, 1), (const, 0x2, 4)) | (unique, 0x100001bf, 1) | (unique, 0x100005aa, 1), (const, 0x2, 4) | inferred |
| 6 | 0x6c7e2c | (unique, 0x100001c0, 1) = int_and((unique, 0x100001bf, 1), (const, 0x1, 1)) | (unique, 0x100001c0, 1) | (unique, 0x100001bf, 1), (const, 0x1, 1) | inferred |
| 7 | 0x6c7e2c | (unique, 0x100005aa, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005aa, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x6c7e30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6c7e30 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 10 | 0x6c7e38 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6c7e3c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x3e8, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8, 4) | inferred |
| 12 | 0x6c7e3c | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x39, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x39, 4) | inferred |
| 13 | 0x6c7e3c | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x39, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x39, 4) | inferred |
| 14 | 0x6c7e3c | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x39, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x39, 4) | inferred |
| 15 | 0x6c7e3c | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x39, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x39, 4) | inferred |
| 16 | 0x6c7e3c | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x39, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x39, 4) | inferred |
| 17 | 0x6c7e3c | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x39, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x39, 4) | inferred |
| 18 | 0x6c7e3c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x39, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x39, 4) | inferred |
| 19 | 0x6c7e40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6c7e40 | if ((unique, 0x31600, 1)) goto (ram, 0x6c7ea0, 1) |  | (ram, 0x6c7ea0, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x6c7e44 | (ram, 0x98bdd1, 1) = phi((ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | inferred |
| 22 | 0x6c7e44 | (ram, 0x98bddb, 1) = phi((ram, 0x98bddb, 1), (ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | inferred |
| 23 | 0x6c7e44 | (ram, 0x98bde5, 1) = phi((ram, 0x98bde5, 1), (ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | inferred |
| 24 | 0x6c7e44 | (ram, 0xa76934, 1) = phi((ram, 0xa76934, 1), (ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (ram, 0xa76934, 1) | inferred |
| 25 | 0x6c7e44 | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1) | inferred |
| 26 | 0x6c7e44 | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1) | inferred |
| 27 | 0x6c7e44 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 28 | 0x6c7e60 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x6c7e60 | (ram, 0x98bdd1, 1) = copy((ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1) | inferred |
| 30 | 0x6c7e60 | (ram, 0x98bddb, 1) = copy((ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1) | inferred |
| 31 | 0x6c7e60 | (ram, 0x98bde5, 1) = copy((ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1) | inferred |
| 32 | 0x6c7e60 | (ram, 0xa76934, 1) = copy((ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1) | inferred |
| 33 | 0x6c7e60 | (ram, 0xa76935, 1) = copy((ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1) | inferred |
| 34 | 0x6c7e60 | (ram, 0xa76936, 1) = copy((ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1) | inferred |
| 35 | 0x6c7e60 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 36 | 0x6c7e60 | (ram, 0x98bdd1, 1) = copy((ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1) | inferred |
| 37 | 0x6c7e60 | (ram, 0x98bddb, 1) = copy((ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1) | inferred |
| 38 | 0x6c7e60 | (ram, 0x98bde5, 1) = copy((ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1) | inferred |
| 39 | 0x6c7e60 | (ram, 0xa76934, 1) = copy((ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1) | inferred |
| 40 | 0x6c7e60 | (ram, 0xa76935, 1) = copy((ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1) | inferred |
| 41 | 0x6c7e60 | (ram, 0xa76936, 1) = copy((ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1) | inferred |
| 42 | 0x6c7e60 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 43 | 0x6c7e60 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x6c7e60 | (ram, 0x98bdd1, 1) = copy((ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1) | inferred |
| 45 | 0x6c7e60 | (ram, 0x98bddb, 1) = copy((ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1) | inferred |
| 46 | 0x6c7e60 | (ram, 0x98bde5, 1) = copy((ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1) | inferred |
| 47 | 0x6c7e60 | (ram, 0xa76934, 1) = copy((ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1) | inferred |
| 48 | 0x6c7e60 | (ram, 0xa76935, 1) = copy((ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1) | inferred |
| 49 | 0x6c7e60 | (ram, 0xa76936, 1) = copy((ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1) | inferred |
| 50 | 0x6c7e60 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 51 | 0x6c7e60 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x6c7e60 | (ram, 0x98bdd1, 1) = copy((ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1) | inferred |
| 53 | 0x6c7e60 | (ram, 0x98bddb, 1) = copy((ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1) | inferred |
| 54 | 0x6c7e60 | (ram, 0x98bde5, 1) = copy((ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1) | inferred |
| 55 | 0x6c7e60 | (ram, 0xa76934, 1) = copy((ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1) | inferred |
| 56 | 0x6c7e60 | (ram, 0xa76935, 1) = copy((ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1) | inferred |
| 57 | 0x6c7e60 | (ram, 0xa76936, 1) = copy((ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1) | inferred |
| 58 | 0x6c7e60 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 59 | 0x6c7e60 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x6c7e9c | (ram, 0x325d10, 8)((unique, 0x100005ab, 8), (const, 0x52, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (unique, 0x100005ab, 8), (const, 0x52, 2), (con... | inferred |
| 61 | 0x6c7e9c | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x6c7e9c | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x36d, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x36d, 4) | inferred |
| 63 | 0x6c7e9c | (ram, 0x98bdd1, 1) = copy((ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1) | inferred |
| 64 | 0x6c7e9c | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x36d, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x36d, 4) | inferred |
| 65 | 0x6c7e9c | (ram, 0x98bddb, 1) = copy((ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1) | inferred |
| 66 | 0x6c7e9c | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x36d, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x36d, 4) | inferred |
| 67 | 0x6c7e9c | (ram, 0x98bde5, 1) = copy((ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1) | inferred |
| 68 | 0x6c7e9c | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x36d, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x36d, 4) | inferred |
| 69 | 0x6c7e9c | (ram, 0xa76934, 1) = copy((ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1) | inferred |
| 70 | 0x6c7e9c | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x36d, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x36d, 4) | inferred |
| 71 | 0x6c7e9c | (ram, 0xa76935, 1) = copy((ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1) | inferred |
| 72 | 0x6c7e9c | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x36d, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x36d, 4) | inferred |
| 73 | 0x6c7e9c | (ram, 0xa76936, 1) = copy((ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1) | inferred |
| 74 | 0x6c7e9c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x36d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x36d, 4) | inferred |
| 75 | 0x6c7e9c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 76 | 0x6c7e9c | (unique, 0x100005ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 77 | 0x6c7ea0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x6c7ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 79 | 0x6c7ea4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 80 | 0x6c7ea8 | if ((register, 0x108, 1)) goto (ram, 0x6c7ed0, 1) |  | (ram, 0x6c7ed0, 1), (register, 0x108, 1) | inferred |
| 81 | 0x6c7ecc | (unique, 0x31500, 1) = bool_and((unique, 0x100001e1, 1), (unique, 0x100001e2, 1)) | (unique, 0x31500, 1) | (unique, 0x100001e1, 1), (unique, 0x100001e2, 1) | inferred |
| 82 | 0x6c7ecc | if ((unique, 0x31500, 1)) goto (ram, 0x6c7e44, 1) |  | (ram, 0x6c7e44, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x6c7ecc | (unique, 0x100001e1, 1) = bool_and((unique, 0x100001e5, 1), (unique, 0x100001e6, 1)) | (unique, 0x100001e1, 1) | (unique, 0x100001e5, 1), (unique, 0x100001e6, 1) | inferred |
| 84 | 0x6c7ecc | (unique, 0x100001e2, 1) = int_equal((ram, 0xa76936, 1), (const, 0x0, 1)) | (unique, 0x100001e2, 1) | (ram, 0xa76936, 1), (const, 0x0, 1) | inferred |
| 85 | 0x6c7ecc | (unique, 0x100001e5, 1) = int_equal((ram, 0xa76935, 1), (const, 0x0, 1)) | (unique, 0x100001e5, 1) | (ram, 0xa76935, 1), (const, 0x0, 1) | inferred |
| 86 | 0x6c7ecc | (unique, 0x100001e6, 1) = int_equal((ram, 0xa76934, 1), (const, 0x0, 1)) | (unique, 0x100001e6, 1) | (ram, 0xa76934, 1), (const, 0x0, 1) | inferred |
| 87 | 0x6c7ed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x6c7ed0 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6c7ed0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a8, 8), (const, 0x540, 8) | inferred |
| 90 | 0x6c7ee0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x6c7ee0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 92 | 0x6c7ee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 93 | 0x6c7ef0 | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 94 | 0x6c7ef0 | (unique, 0x100004a0, 8) = ptradd((unique, 0x10000210, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000210, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 95 | 0x6c7ef0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a0, 8), (const, 0x10, 8) | inferred |
| 96 | 0x6c7ef4 | (register, 0x4000, 1) = (ram, 0x31d530, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 97 | 0x6c7ef4 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x9a, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x9a, 4) | inferred |
| 98 | 0x6c7ef4 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x9a, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x9a, 4) | inferred |
| 99 | 0x6c7ef4 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x9a, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x9a, 4) | inferred |
| 100 | 0x6c7ef4 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x9a, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x9a, 4) | inferred |
| 101 | 0x6c7ef4 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x9a, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x9a, 4) | inferred |
| 102 | 0x6c7ef4 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x9a, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x9a, 4) | inferred |
| 103 | 0x6c7ef4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9a, 4) | inferred |
| 104 | 0x6c7ef8 | if ((register, 0x4000, 1)) goto (ram, 0x6c7e44, 1) |  | (ram, 0x6c7e44, 1), (register, 0x4000, 1) | inferred |
| 105 | 0x6c7f10 | (ram, 0x31fa90, 8)((const, 0xffff, 2), (const, 0x2710, 4), (const, 0x1, 2), (const, 0xffff, 2), (const, 0xffff, 2)) |  | (ram, 0x31fa90, 8), (const, 0xffff, 2), (const, 0x2710, 4), (const,... | inferred |
| 106 | 0x6c7f10 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0xac, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0xac, 4) | inferred |
| 107 | 0x6c7f10 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0xac, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0xac, 4) | inferred |
| 108 | 0x6c7f10 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0xac, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0xac, 4) | inferred |
| 109 | 0x6c7f10 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0xac, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0xac, 4) | inferred |
| 110 | 0x6c7f10 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0xac, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0xac, 4) | inferred |
| 111 | 0x6c7f10 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0xac, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0xac, 4) | inferred |
| 112 | 0x6c7f10 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xac, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xac, 4) | inferred |
| 113 | 0x6c7f34 | (ram, 0x325d10, 8)((unique, 0x100005b3, 8), (const, 0x7f, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (unique, 0x100005b3, 8), (const, 0x7f, 2), (con... | inferred |
| 114 | 0x6c7f34 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0xc1, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0xc1, 4) | inferred |
| 115 | 0x6c7f34 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0xc1, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0xc1, 4) | inferred |
| 116 | 0x6c7f34 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0xc1, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0xc1, 4) | inferred |
| 117 | 0x6c7f34 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0xc1, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0xc1, 4) | inferred |
| 118 | 0x6c7f34 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0xc1, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0xc1, 4) | inferred |
| 119 | 0x6c7f34 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0xc1, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0xc1, 4) | inferred |
| 120 | 0x6c7f34 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc1, 4) | inferred |
| 121 | 0x6c7f34 | (unique, 0x100005b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005b3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 122 | 0x6c7f38 | (register, 0x4000, 4) = (ram, 0x327370, 8)() | (register, 0x4000, 4) | (ram, 0x327370, 8) | inferred |
| 123 | 0x6c7f38 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0xc3, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0xc3, 4) | inferred |
| 124 | 0x6c7f38 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0xc3, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0xc3, 4) | inferred |
| 125 | 0x6c7f38 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0xc3, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0xc3, 4) | inferred |
| 126 | 0x6c7f38 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0xc3, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0xc3, 4) | inferred |
| 127 | 0x6c7f38 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0xc3, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0xc3, 4) | inferred |
| 128 | 0x6c7f38 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0xc3, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0xc3, 4) | inferred |
| 129 | 0x6c7f38 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc3, 4) | inferred |
| 130 | 0x6c7f3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x6c7f3c | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6c7f3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c8, 8), (const, 0x540, 8) | inferred |
| 133 | 0x6c7f48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x6c7f48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x57, 8) | inferred |
| 135 | 0x6c7f4c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xb5, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xb5, 2) | inferred |
| 136 | 0x6c7f4c | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0xcc, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0xcc, 4) | inferred |
| 137 | 0x6c7f4c | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0xcc, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0xcc, 4) | inferred |
| 138 | 0x6c7f4c | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0xcc, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0xcc, 4) | inferred |
| 139 | 0x6c7f4c | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0xcc, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0xcc, 4) | inferred |
| 140 | 0x6c7f4c | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0xcc, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0xcc, 4) | inferred |
| 141 | 0x6c7f4c | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0xcc, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0xcc, 4) | inferred |
| 142 | 0x6c7f4c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xcc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xcc, 4) | inferred |
| 143 | 0x6c7f50 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 144 | 0x6c7f54 | if ((register, 0x101, 1)) goto (ram, 0x6c7f74, 1) |  | (ram, 0x6c7f74, 1), (register, 0x101, 1) | inferred |
| 145 | 0x6c7f58 | (register, 0x40b0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 4) | (unique, 0x4a100, 1) | inferred |
| 146 | 0x6c7f60 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x100005bb, 4), (unique, 0x100005bf, 4)) | (unique, 0x3d00, 1) | (unique, 0x100005bb, 4), (unique, 0x100005bf, 4) | inferred |
| 147 | 0x6c7f60 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 148 | 0x6c7f60 | (unique, 0x3b200, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (unique, 0x3b200, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 149 | 0x6c7f60 | (register, 0x40b0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 4) | (unique, 0x4a100, 1) | inferred |
| 150 | 0x6c7f60 | (unique, 0x100005bb, 4) = cast((register, 0x40b0, 4)) | (unique, 0x100005bb, 4) | (register, 0x40b0, 4) | inferred |
| 151 | 0x6c7f60 | (unique, 0x100005bf, 4) = cast((register, 0x4000, 4)) | (unique, 0x100005bf, 4) | (register, 0x4000, 4) | inferred |
| 152 | 0x6c7f64 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xb5, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xb5, 2) | inferred |
| 153 | 0x6c7f64 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0xea, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0xea, 4) | inferred |
| 154 | 0x6c7f64 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0xea, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0xea, 4) | inferred |
| 155 | 0x6c7f64 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0xea, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0xea, 4) | inferred |
| 156 | 0x6c7f64 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0xea, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0xea, 4) | inferred |
| 157 | 0x6c7f64 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0xea, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0xea, 4) | inferred |
| 158 | 0x6c7f64 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0xea, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0xea, 4) | inferred |
| 159 | 0x6c7f64 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xea, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xea, 4) | inferred |
| 160 | 0x6c7f6c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 161 | 0x6c7f70 | if ((register, 0x101, 1)) goto (ram, 0x6c7f78, 1) |  | (ram, 0x6c7f78, 1), (register, 0x101, 1) | inferred |
| 162 | 0x6c7f74 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 163 | 0x6c7f74 | (ram, 0x98bdd1, 1) = phi((ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | inferred |
| 164 | 0x6c7f74 | (ram, 0x98bddb, 1) = phi((ram, 0x98bddb, 1), (ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | inferred |
| 165 | 0x6c7f74 | (ram, 0x98bde5, 1) = phi((ram, 0x98bde5, 1), (ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | inferred |
| 166 | 0x6c7f74 | (ram, 0xa76934, 1) = phi((ram, 0xa76934, 1), (ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (ram, 0xa76934, 1) | inferred |
| 167 | 0x6c7f74 | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1) | inferred |
| 168 | 0x6c7f74 | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1) | inferred |
| 169 | 0x6c7f74 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 170 | 0x6c7f78 | (register, 0x40a8, 4) = phi((unique, 0x3b200, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x3b200, 4), (register, 0x40a8, 4) | inferred |
| 171 | 0x6c7f78 | (ram, 0x98bdd1, 1) = phi((ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | inferred |
| 172 | 0x6c7f78 | (ram, 0x98bddb, 1) = phi((ram, 0x98bddb, 1), (ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | inferred |
| 173 | 0x6c7f78 | (ram, 0x98bde5, 1) = phi((ram, 0x98bde5, 1), (ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | inferred |
| 174 | 0x6c7f78 | (ram, 0xa76934, 1) = phi((ram, 0xa76934, 1), (ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (ram, 0xa76934, 1) | inferred |
| 175 | 0x6c7f78 | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1) | inferred |
| 176 | 0x6c7f78 | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1) | inferred |
| 177 | 0x6c7f78 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 178 | 0x6c7f98 | if ((unique, 0x100001ef, 1)) goto (ram, 0x6c7fc0, 1) |  | (ram, 0x6c7fc0, 1), (unique, 0x100001ef, 1) | inferred |
| 179 | 0x6c7f98 | (unique, 0x100001e4, 1) = int_equal((ram, 0xa76936, 1), (const, 0x0, 1)) | (unique, 0x100001e4, 1) | (ram, 0xa76936, 1), (const, 0x0, 1) | inferred |
| 180 | 0x6c7f98 | (unique, 0x100001e7, 1) = int_equal((ram, 0xa76935, 1), (const, 0x0, 1)) | (unique, 0x100001e7, 1) | (ram, 0xa76935, 1), (const, 0x0, 1) | inferred |
| 181 | 0x6c7f98 | (unique, 0x100001e8, 1) = int_equal((ram, 0xa76934, 1), (const, 0x0, 1)) | (unique, 0x100001e8, 1) | (ram, 0xa76934, 1), (const, 0x0, 1) | inferred |
| 182 | 0x6c7f98 | (unique, 0x100001ef, 1) = bool_and((unique, 0x100001f0, 1), (unique, 0x100001e4, 1)) | (unique, 0x100001ef, 1) | (unique, 0x100001f0, 1), (unique, 0x100001e4, 1) | inferred |
| 183 | 0x6c7f98 | (unique, 0x100001f0, 1) = bool_and((unique, 0x100001e7, 1), (unique, 0x100001e8, 1)) | (unique, 0x100001f0, 1) | (unique, 0x100001e7, 1), (unique, 0x100001e8, 1) | inferred |
| 184 | 0x6c7f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x6c7f9c | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6c7f9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e0, 8), (const, 0x540, 8) | inferred |
| 187 | 0x6c7fa4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x6c7fa4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 189 | 0x6c7fa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 190 | 0x6c7fb0 | (unique, 0x10000220, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000220, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 191 | 0x6c7fb0 | (unique, 0x100004b0, 8) = ptradd((unique, 0x10000220, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x10000220, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 192 | 0x6c7fb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b0, 8), (const, 0x10, 8) | inferred |
| 193 | 0x6c7fb4 | (register, 0x4000, 4) = (ram, 0x32a760, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a760, 8), (unique, 0x23700, 8) | inferred |
| 194 | 0x6c7fb4 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x124, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x124, 4) | inferred |
| 195 | 0x6c7fb4 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x124, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x124, 4) | inferred |
| 196 | 0x6c7fb4 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x124, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x124, 4) | inferred |
| 197 | 0x6c7fb4 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x124, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x124, 4) | inferred |
| 198 | 0x6c7fb4 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x124, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x124, 4) | inferred |
| 199 | 0x6c7fb4 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x124, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x124, 4) | inferred |
| 200 | 0x6c7fb4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x124, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x124, 4) | inferred |
| 201 | 0x6c7fbc | (unique, 0x2400, 1) = int_sless((const, 0x6, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x6, 4), (register, 0x4000, 4) | inferred |
| 202 | 0x6c7fbc | if ((unique, 0x2400, 1)) goto (ram, 0x6c8008, 1) |  | (ram, 0x6c8008, 1), (unique, 0x2400, 1) | inferred |
| 203 | 0x6c7fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x6c7fc0 | (ram, 0x98bdd1, 1) = phi((ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | inferred |
| 205 | 0x6c7fc0 | (ram, 0x98bddb, 1) = phi((ram, 0x98bddb, 1), (ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | inferred |
| 206 | 0x6c7fc0 | (ram, 0x98bde5, 1) = phi((ram, 0x98bde5, 1), (ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | inferred |
| 207 | 0x6c7fc0 | (ram, 0xa76934, 1) = phi((ram, 0xa76934, 1), (ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (ram, 0xa76934, 1) | inferred |
| 208 | 0x6c7fc0 | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1) | inferred |
| 209 | 0x6c7fc0 | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1) | inferred |
| 210 | 0x6c7fc0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 211 | 0x6c7fc0 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6c7fc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000300, 8), (const, 0x540, 8) | inferred |
| 213 | 0x6c7fc8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x6c7fc8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 215 | 0x6c7fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 216 | 0x6c7fd4 | (unique, 0x10000230, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000230, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 217 | 0x6c7fd4 | (unique, 0x100004c0, 8) = ptradd((unique, 0x10000230, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x10000230, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 218 | 0x6c7fd4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c0, 8), (const, 0x10, 8) | inferred |
| 219 | 0x6c7fd8 | (register, 0x4000, 4) = (ram, 0x32a760, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a760, 8), (unique, 0x23700, 8) | inferred |
| 220 | 0x6c7fd8 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x141, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x141, 4) | inferred |
| 221 | 0x6c7fd8 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x141, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x141, 4) | inferred |
| 222 | 0x6c7fd8 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x141, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x141, 4) | inferred |
| 223 | 0x6c7fd8 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x141, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x141, 4) | inferred |
| 224 | 0x6c7fd8 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x141, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x141, 4) | inferred |
| 225 | 0x6c7fd8 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x141, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x141, 4) | inferred |
| 226 | 0x6c7fd8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x141, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x141, 4) | inferred |
| 227 | 0x6c7fe0 | (unique, 0x2200, 1) = int_slessequal((unique, 0x100005c3, 4), (register, 0x4000, 4)) | (unique, 0x2200, 1) | (unique, 0x100005c3, 4), (register, 0x4000, 4) | inferred |
| 228 | 0x6c7fe0 | if ((unique, 0x2200, 1)) goto (ram, 0x6c8238, 1) |  | (ram, 0x6c8238, 1), (unique, 0x2200, 1) | inferred |
| 229 | 0x6c7fe0 | (unique, 0x100005c3, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100005c3, 4) | (register, 0x40a8, 4) | inferred |
| 230 | 0x6c7fe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x6c7fe4 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x6c7fe4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000320, 8), (const, 0x540, 8) | inferred |
| 233 | 0x6c7fec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x6c7fec | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 235 | 0x6c7fec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 236 | 0x6c7ff8 | (unique, 0x10000240, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000240, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 237 | 0x6c7ff8 | (unique, 0x100004d0, 8) = ptradd((unique, 0x10000240, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x10000240, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 238 | 0x6c7ff8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d0, 8), (const, 0x10, 8) | inferred |
| 239 | 0x6c7ffc | (register, 0x4000, 4) = (ram, 0x32a760, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a760, 8), (unique, 0x23700, 8) | inferred |
| 240 | 0x6c7ffc | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x15d, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x15d, 4) | inferred |
| 241 | 0x6c7ffc | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x15d, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x15d, 4) | inferred |
| 242 | 0x6c7ffc | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x15d, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x15d, 4) | inferred |
| 243 | 0x6c7ffc | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x15d, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x15d, 4) | inferred |
| 244 | 0x6c7ffc | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x15d, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x15d, 4) | inferred |
| 245 | 0x6c7ffc | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x15d, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x15d, 4) | inferred |
| 246 | 0x6c7ffc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x15d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x15d, 4) | inferred |
| 247 | 0x6c8004 | (unique, 0x2200, 1) = int_slessequal((unique, 0x100005c7, 4), (register, 0x4000, 4)) | (unique, 0x2200, 1) | (unique, 0x100005c7, 4), (register, 0x4000, 4) | inferred |
| 248 | 0x6c8004 | if ((unique, 0x2200, 1)) goto (ram, 0x6c8238, 1) |  | (ram, 0x6c8238, 1), (unique, 0x2200, 1) | inferred |
| 249 | 0x6c8004 | (unique, 0x100005c7, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100005c7, 4) | (register, 0x40a8, 4) | inferred |
| 250 | 0x6c8008 | (ram, 0x98bdd1, 1) = phi((ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | inferred |
| 251 | 0x6c8008 | (ram, 0x98bddb, 1) = phi((ram, 0x98bddb, 1), (ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | inferred |
| 252 | 0x6c8008 | (ram, 0x98bde5, 1) = phi((ram, 0x98bde5, 1), (ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | inferred |
| 253 | 0x6c8008 | (ram, 0xa76934, 1) = phi((ram, 0xa76934, 1), (ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (ram, 0xa76934, 1) | inferred |
| 254 | 0x6c8008 | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1) | inferred |
| 255 | 0x6c8008 | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1) | inferred |
| 256 | 0x6c8008 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 257 | 0x6c800c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 258 | 0x6c8010 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 259 | 0x6c8010 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x172, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x172, 4) | inferred |
| 260 | 0x6c8010 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x172, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x172, 4) | inferred |
| 261 | 0x6c8010 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x172, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x172, 4) | inferred |
| 262 | 0x6c8010 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x172, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x172, 4) | inferred |
| 263 | 0x6c8010 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x172, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x172, 4) | inferred |
| 264 | 0x6c8010 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x172, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x172, 4) | inferred |
| 265 | 0x6c8010 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x172, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x172, 4) | inferred |
| 266 | 0x6c8014 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6c8014 | if ((unique, 0x31600, 1)) goto (ram, 0x6c8024, 1) |  | (ram, 0x6c8024, 1), (unique, 0x31600, 1) | inferred |
| 268 | 0x6c8018 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 269 | 0x6c8020 | (ram, 0x31e6e0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31e6e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 270 | 0x6c8020 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x17e, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x17e, 4) | inferred |
| 271 | 0x6c8020 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x17e, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x17e, 4) | inferred |
| 272 | 0x6c8020 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x17e, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x17e, 4) | inferred |
| 273 | 0x6c8020 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x17e, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x17e, 4) | inferred |
| 274 | 0x6c8020 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x17e, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x17e, 4) | inferred |
| 275 | 0x6c8020 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x17e, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x17e, 4) | inferred |
| 276 | 0x6c8020 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x17e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x17e, 4) | inferred |
| 277 | 0x6c8024 | (ram, 0x98bdd1, 1) = phi((ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (ram, 0x98bdd1, 1) | inferred |
| 278 | 0x6c8024 | (ram, 0x98bddb, 1) = phi((ram, 0x98bddb, 1), (ram, 0x98bddb, 1)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (ram, 0x98bddb, 1) | inferred |
| 279 | 0x6c8024 | (ram, 0x98bde5, 1) = phi((ram, 0x98bde5, 1), (ram, 0x98bde5, 1)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (ram, 0x98bde5, 1) | inferred |
| 280 | 0x6c8024 | (ram, 0xa76934, 1) = phi((ram, 0xa76934, 1), (ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (ram, 0xa76934, 1) | inferred |
| 281 | 0x6c8024 | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1) | inferred |
| 282 | 0x6c8024 | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1) | inferred |
| 283 | 0x6c8024 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 284 | 0x6c8028 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 285 | 0x6c8028 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x181, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x181, 4) | inferred |
| 286 | 0x6c8028 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x181, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x181, 4) | inferred |
| 287 | 0x6c8028 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x181, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x181, 4) | inferred |
| 288 | 0x6c8028 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x181, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x181, 4) | inferred |
| 289 | 0x6c8028 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x181, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x181, 4) | inferred |
| 290 | 0x6c8028 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x181, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x181, 4) | inferred |
| 291 | 0x6c8028 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x181, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x181, 4) | inferred |
| 292 | 0x6c8034 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 293 | 0x6c8034 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x185, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x185, 4) | inferred |
| 294 | 0x6c8034 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x185, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x185, 4) | inferred |
| 295 | 0x6c8034 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x185, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x185, 4) | inferred |
| 296 | 0x6c8034 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x185, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x185, 4) | inferred |
| 297 | 0x6c8034 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x185, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x185, 4) | inferred |
| 298 | 0x6c8034 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x185, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x185, 4) | inferred |
| 299 | 0x6c8034 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x185, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x185, 4) | inferred |
| 300 | 0x6c8038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x6c8038 | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x6c8038 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000350, 8), (const, 0x540, 8) | inferred |
| 303 | 0x6c8044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x6c8044 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 305 | 0x6c8048 | (ram, 0x32eac0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x0, 1)) |  | (ram, 0x32eac0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 306 | 0x6c8048 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x18f, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x18f, 4) | inferred |
| 307 | 0x6c8048 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x18f, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x18f, 4) | inferred |
| 308 | 0x6c8048 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x18f, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x18f, 4) | inferred |
| 309 | 0x6c8048 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x18f, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x18f, 4) | inferred |
| 310 | 0x6c8048 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x18f, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x18f, 4) | inferred |
| 311 | 0x6c8048 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x18f, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x18f, 4) | inferred |
| 312 | 0x6c8048 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x18f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x18f, 4) | inferred |
| 313 | 0x6c804c | (unique, 0x100005cb, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x100005cb, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 314 | 0x6c804c | (unique, 0x23700, 8) = cast((unique, 0x100005cb, 8)) | (unique, 0x23700, 8) | (unique, 0x100005cb, 8) | inferred |
| 315 | 0x6c805c | (ram, 0x319b90, 8)((unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x100005d3, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique,... | inferred |
| 316 | 0x6c805c | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x19e, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x19e, 4) | inferred |
| 317 | 0x6c805c | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x19e, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x19e, 4) | inferred |
| 318 | 0x6c805c | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x19e, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x19e, 4) | inferred |
| 319 | 0x6c805c | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x19e, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x19e, 4) | inferred |
| 320 | 0x6c805c | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x19e, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x19e, 4) | inferred |
| 321 | 0x6c805c | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x19e, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x19e, 4) | inferred |
| 322 | 0x6c805c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x19e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x19e, 4) | inferred |
| 323 | 0x6c805c | (unique, 0x100005d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005d3, 8) | (register, 0x4000, 8) | inferred |
| 324 | 0x6c8060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x6c8060 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 326 | 0x6c8064 | (unique, 0x100005db, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x100005db, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 327 | 0x6c8064 | (unique, 0x23700, 8) = cast((unique, 0x100005db, 8)) | (unique, 0x23700, 8) | (unique, 0x100005db, 8) | inferred |
| 328 | 0x6c806c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 329 | 0x6c8070 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 330 | 0x6c8070 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x1b2, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x1b2, 4) | inferred |
| 331 | 0x6c8070 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x1b2, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x1b2, 4) | inferred |
| 332 | 0x6c8070 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x1b2, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x1b2, 4) | inferred |
| 333 | 0x6c8070 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x1b2, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x1b2, 4) | inferred |
| 334 | 0x6c8070 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x1b2, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x1b2, 4) | inferred |
| 335 | 0x6c8070 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x1b2, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x1b2, 4) | inferred |
| 336 | 0x6c8070 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1b2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1b2, 4) | inferred |
| 337 | 0x6c8074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x6c8074 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x6c8074 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000388, 8), (const, 0x540, 8) | inferred |
| 340 | 0x6c8080 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 341 | 0x6c8080 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 342 | 0x6c8080 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 343 | 0x6c808c | (unique, 0x10000250, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000250, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 344 | 0x6c808c | (unique, 0x100004e0, 8) = ptradd((unique, 0x10000250, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x10000250, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 345 | 0x6c808c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e0, 8), (const, 0x10, 8) | inferred |
| 346 | 0x6c8090 | (ram, 0x330a80, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x330a80, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 347 | 0x6c8090 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x1c4, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x1c4, 4) | inferred |
| 348 | 0x6c8090 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x1c4, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x1c4, 4) | inferred |
| 349 | 0x6c8090 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x1c4, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x1c4, 4) | inferred |
| 350 | 0x6c8090 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x1c4, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x1c4, 4) | inferred |
| 351 | 0x6c8090 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x1c4, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x1c4, 4) | inferred |
| 352 | 0x6c8090 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x1c4, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x1c4, 4) | inferred |
| 353 | 0x6c8090 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1c4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1c4, 4) | inferred |
| 354 | 0x6c8094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 355 | 0x6c8094 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 356 | 0x6c8094 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a8, 8), (const, 0x540, 8) | inferred |
| 357 | 0x6c8098 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 358 | 0x6c8098 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 359 | 0x6c8098 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 360 | 0x6c80a0 | (unique, 0x10000208, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000208, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 361 | 0x6c80a0 | (register, 0x4000, 8) = ptradd((unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (register, 0x4000, 8) | (unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 362 | 0x6c80a4 | (ram, 0x31a000, 8)((register, 0x4000, 8)) |  | (ram, 0x31a000, 8), (register, 0x4000, 8) | inferred |
| 363 | 0x6c80a4 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x1cd, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x1cd, 4) | inferred |
| 364 | 0x6c80a4 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x1cd, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x1cd, 4) | inferred |
| 365 | 0x6c80a4 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x1cd, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x1cd, 4) | inferred |
| 366 | 0x6c80a4 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x1cd, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x1cd, 4) | inferred |
| 367 | 0x6c80a4 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x1cd, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x1cd, 4) | inferred |
| 368 | 0x6c80a4 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x1cd, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x1cd, 4) | inferred |
| 369 | 0x6c80a4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1cd, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1cd, 4) | inferred |
| 370 | 0x6c80ac | (ram, 0x330d60, 8)((register, 0x4008, 8)) |  | (ram, 0x330d60, 8), (register, 0x4008, 8) | inferred |
| 371 | 0x6c80ac | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x1d0, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x1d0, 4) | inferred |
| 372 | 0x6c80ac | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x1d0, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x1d0, 4) | inferred |
| 373 | 0x6c80ac | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x1d0, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x1d0, 4) | inferred |
| 374 | 0x6c80ac | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x1d0, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x1d0, 4) | inferred |
| 375 | 0x6c80ac | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x1d0, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x1d0, 4) | inferred |
| 376 | 0x6c80ac | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x1d0, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x1d0, 4) | inferred |
| 377 | 0x6c80ac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1d0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1d0, 4) | inferred |
| 378 | 0x6c80b4 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x18, 8) | inferred |
| 379 | 0x6c80b4 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x1d5, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x1d5, 4) | inferred |
| 380 | 0x6c80b4 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x1d5, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x1d5, 4) | inferred |
| 381 | 0x6c80b4 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x1d5, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x1d5, 4) | inferred |
| 382 | 0x6c80b4 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x1d5, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x1d5, 4) | inferred |
| 383 | 0x6c80b4 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x1d5, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x1d5, 4) | inferred |
| 384 | 0x6c80b4 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x1d5, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x1d5, 4) | inferred |
| 385 | 0x6c80b4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1d5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1d5, 4) | inferred |
| 386 | 0x6c80bc | (ram, 0x32e540, 8)((register, 0x4000, 8)) |  | (ram, 0x32e540, 8), (register, 0x4000, 8) | inferred |
| 387 | 0x6c80bc | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x1d8, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x1d8, 4) | inferred |
| 388 | 0x6c80bc | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x1d8, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x1d8, 4) | inferred |
| 389 | 0x6c80bc | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x1d8, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x1d8, 4) | inferred |
| 390 | 0x6c80bc | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x1d8, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x1d8, 4) | inferred |
| 391 | 0x6c80bc | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x1d8, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x1d8, 4) | inferred |
| 392 | 0x6c80bc | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x1d8, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x1d8, 4) | inferred |
| 393 | 0x6c80bc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1d8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1d8, 4) | inferred |
| 394 | 0x6c80d4 | *((unique, 0x100003d0, 8)) = (unique, 0x100005e3, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d0, 8), (unique, 0x100005e3, 8) | exact |
| 395 | 0x6c80d4 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x1e8, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x1e8, 4) | inferred |
| 396 | 0x6c80d4 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x1e8, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x1e8, 4) | inferred |
| 397 | 0x6c80d4 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x1e8, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x1e8, 4) | inferred |
| 398 | 0x6c80d4 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x1e8, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x1e8, 4) | inferred |
| 399 | 0x6c80d4 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x1e8, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x1e8, 4) | inferred |
| 400 | 0x6c80d4 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x1e8, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x1e8, 4) | inferred |
| 401 | 0x6c80d4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1e8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1e8, 4) | inferred |
| 402 | 0x6c80d4 | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0x9331e0, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0x9331e0, 8) | inferred |
| 403 | 0x6c80d4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 404 | 0x6c80d4 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x6c80d4 | (unique, 0x100005e3, 8) = cast((unique, 0x10000200, 8)) | (unique, 0x100005e3, 8) | (unique, 0x10000200, 8) | inferred |
| 406 | 0x6c80d8 | *((unique, 0x100003d8, 8)) = (unique, 0x100005eb, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d8, 8), (unique, 0x100005eb, 8) | exact |
| 407 | 0x6c80d8 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x1ea, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x1ea, 4) | inferred |
| 408 | 0x6c80d8 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x1ea, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x1ea, 4) | inferred |
| 409 | 0x6c80d8 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x1ea, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x1ea, 4) | inferred |
| 410 | 0x6c80d8 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x1ea, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x1ea, 4) | inferred |
| 411 | 0x6c80d8 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x1ea, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x1ea, 4) | inferred |
| 412 | 0x6c80d8 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x1ea, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x1ea, 4) | inferred |
| 413 | 0x6c80d8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1ea, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1ea, 4) | inferred |
| 414 | 0x6c80d8 | (unique, 0x100003d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 415 | 0x6c80d8 | (unique, 0x100005eb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005eb, 8) | (register, 0x4008, 8) | inferred |
| 416 | 0x6c80dc | (ram, 0x325aa0, 8)((unique, 0x100005f3, 8), (unique, 0x100005fb, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100005f3, 8), (unique, 0x100005fb, 8) | inferred |
| 417 | 0x6c80dc | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x1ec, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x1ec, 4) | inferred |
| 418 | 0x6c80dc | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x1ec, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x1ec, 4) | inferred |
| 419 | 0x6c80dc | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x1ec, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x1ec, 4) | inferred |
| 420 | 0x6c80dc | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x1ec, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x1ec, 4) | inferred |
| 421 | 0x6c80dc | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x1ec, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x1ec, 4) | inferred |
| 422 | 0x6c80dc | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x1ec, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x1ec, 4) | inferred |
| 423 | 0x6c80dc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1ec, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1ec, 4) | inferred |
| 424 | 0x6c80dc | (unique, 0x100005f3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005f3, 8) | (register, 0x4008, 8) | inferred |
| 425 | 0x6c80dc | (unique, 0x100005fb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005fb, 8) | (register, 0x4008, 8) | inferred |
| 426 | 0x6c80e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 427 | 0x6c80ec | (ram, 0x329410, 8)((unique, 0x23700, 8), (unique, 0x10000603, 8), (register, 0x4000, 8)) |  | (ram, 0x329410, 8), (unique, 0x23700, 8), (unique, 0x10000603, 8), ... | inferred |
| 428 | 0x6c80ec | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x1f7, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x1f7, 4) | inferred |
| 429 | 0x6c80ec | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x1f7, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x1f7, 4) | inferred |
| 430 | 0x6c80ec | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x1f7, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x1f7, 4) | inferred |
| 431 | 0x6c80ec | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x1f7, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x1f7, 4) | inferred |
| 432 | 0x6c80ec | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x1f7, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x1f7, 4) | inferred |
| 433 | 0x6c80ec | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x1f7, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x1f7, 4) | inferred |
| 434 | 0x6c80ec | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1f7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1f7, 4) | inferred |
| 435 | 0x6c80ec | (unique, 0x10000603, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000603, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 436 | 0x6c80f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 437 | 0x6c80f0 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x6c80f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e8, 8), (const, 0x540, 8) | inferred |
| 439 | 0x6c80f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 440 | 0x6c80f8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 441 | 0x6c80f8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 442 | 0x6c80f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 443 | 0x6c8104 | (unique, 0x10000270, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000270, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 444 | 0x6c8104 | (unique, 0x100004f0, 8) = ptradd((unique, 0x10000270, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x10000270, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 445 | 0x6c8104 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x100004f0, 8), (const, 0x60, 8) | inferred |
| 446 | 0x6c8108 | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (unique, 0x1000060b, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x1000060b, 8) | inferred |
| 447 | 0x6c8108 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x20e, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x20e, 4) | inferred |
| 448 | 0x6c8108 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x20e, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x20e, 4) | inferred |
| 449 | 0x6c8108 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x20e, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x20e, 4) | inferred |
| 450 | 0x6c8108 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x20e, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x20e, 4) | inferred |
| 451 | 0x6c8108 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x20e, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x20e, 4) | inferred |
| 452 | 0x6c8108 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x20e, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x20e, 4) | inferred |
| 453 | 0x6c8108 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x20e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x20e, 4) | inferred |
| 454 | 0x6c8108 | (unique, 0x1000060b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000060b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 455 | 0x6c810c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000613, 8) | exact |
| 456 | 0x6c810c | (unique, 0x10000613, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000613, 8) | (unique, 0x23700, 8) | inferred |
| 457 | 0x6c811c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffefffffffffffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffefffffffffffff, 8) | inferred |
| 458 | 0x6c8120 | *((unique, 0x1000061b, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000061b, 8), (register, 0x4040, 8) | exact |
| 459 | 0x6c8120 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x21c, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x21c, 4) | inferred |
| 460 | 0x6c8120 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x21c, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x21c, 4) | inferred |
| 461 | 0x6c8120 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x21c, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x21c, 4) | inferred |
| 462 | 0x6c8120 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x21c, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x21c, 4) | inferred |
| 463 | 0x6c8120 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x21c, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x21c, 4) | inferred |
| 464 | 0x6c8120 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x21c, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x21c, 4) | inferred |
| 465 | 0x6c8120 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x21c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x21c, 4) | inferred |
| 466 | 0x6c8120 | (unique, 0x1000061b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000061b, 8) | (unique, 0x23700, 8) | inferred |
| 467 | 0x6c8124 | (ram, 0x324570, 8)((const, 0xee, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xee, 2), (const, 0x3f800000, 4) | inferred |
| 468 | 0x6c8124 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x21e, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x21e, 4) | inferred |
| 469 | 0x6c8124 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x21e, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x21e, 4) | inferred |
| 470 | 0x6c8124 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x21e, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x21e, 4) | inferred |
| 471 | 0x6c8124 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x21e, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x21e, 4) | inferred |
| 472 | 0x6c8124 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x21e, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x21e, 4) | inferred |
| 473 | 0x6c8124 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x21e, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x21e, 4) | inferred |
| 474 | 0x6c8124 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x21e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x21e, 4) | inferred |
| 475 | 0x6c8134 | (ram, 0x32b080, 8)((const, 0x1, 1), (const, 0x150, 4), (const, 0x3f800000, 4)) |  | (ram, 0x32b080, 8), (const, 0x1, 1), (const, 0x150, 4), (const, 0x3... | inferred |
| 476 | 0x6c8134 | (ram, 0x98bdd1, 1) = indirect((ram, 0x98bdd1, 1), (const, 0x225, 4)) | (ram, 0x98bdd1, 1) | (ram, 0x98bdd1, 1), (const, 0x225, 4) | inferred |
| 477 | 0x6c8134 | (ram, 0x98bddb, 1) = indirect((ram, 0x98bddb, 1), (const, 0x225, 4)) | (ram, 0x98bddb, 1) | (ram, 0x98bddb, 1), (const, 0x225, 4) | inferred |
| 478 | 0x6c8134 | (ram, 0x98bde5, 1) = indirect((ram, 0x98bde5, 1), (const, 0x225, 4)) | (ram, 0x98bde5, 1) | (ram, 0x98bde5, 1), (const, 0x225, 4) | inferred |
| 479 | 0x6c8134 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x225, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x225, 4) | inferred |
| 480 | 0x6c8134 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x225, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x225, 4) | inferred |
| 481 | 0x6c8134 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x225, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x225, 4) | inferred |
| 482 | 0x6c8134 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x225, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x225, 4) | inferred |
| 483 | 0x6c815c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000410, 8) | exact |
| 484 | 0x6c815c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 485 | 0x6c815c | (unique, 0x10000410, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 486 | 0x6c815c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 487 | 0x6c816c | (register, 0x4058, 8) = (unique, 0x10000623, 8) - (unique, 0x1000062b, 8) | (register, 0x4058, 8) | (unique, 0x10000623, 8), (unique, 0x1000062b, 8) | exact |
| 488 | 0x6c816c | (unique, 0x10000623, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000623, 8) | (register, 0x4008, 8) | inferred |
| 489 | 0x6c816c | (unique, 0x1000062b, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000062b, 8) | (unique, 0x48400, 8) | inferred |
| 490 | 0x6c8170 | (register, 0x4058, 8) = int_sright((register, 0x4058, 8), (const, 0x3, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x3, 8) | inferred |
| 491 | 0x6c8174 | (register, 0x4058, 4) = int_mult((unique, 0x1000019b, 4), (const, 0x39409d09, 4)) | (register, 0x4058, 4) | (unique, 0x1000019b, 4), (const, 0x39409d09, 4) | inferred |
| 492 | 0x6c8184 | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x10, 4) | inferred |
| 493 | 0x6c8184 | (register, 0x4050, 4) = int_zext((ram, 0x98bddb, 1)) | (register, 0x4050, 4) | (ram, 0x98bddb, 1) | inferred |
| 494 | 0x6c8188 | (unique, 0xb700, 8) = int_sext((register, 0x4058, 4)) | (unique, 0xb700, 8) | (register, 0x4058, 4) | inferred |
| 495 | 0x6c8188 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 496 | 0x6c8188 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 497 | 0x6c8188 | (unique, 0x1000019b, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (unique, 0x1000019b, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 498 | 0x6c8190 | (unique, 0x28200, 4) = int_left((register, 0x4048, 4), (const, 0x18, 4)) | (unique, 0x28200, 4) | (register, 0x4048, 4), (const, 0x18, 4) | inferred |
| 499 | 0x6c8190 | (unique, 0x28400, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7e00\n0x6c7e2c"]
    BB1["Block 1\n0x6c7e64\n0x6c7e9c"]
    BB2["Block 2\n0x6c7e30\n0x6c7e40"]
    BB3["Block 3\n0x6c7e44\n0x6c7e60"]
    BB4["Block 4\n0x6c7ea0\n0x6c7ea8"]
    BB5["Block 5\n0x6c7eac\n0x6c7ecc"]
    BB6["Block 6\n0x6c7e44\n0x6c7e60"]
    BB7["Block 7\n0x6c7ed0\n0x6c7ef8"]
    BB8["Block 8\n0x6c7e44\n0x6c7e60"]
    BB9["Block 9\n0x6c7efc\n0x6c7f54"]
    BB10["Block 10\n0x6c7f58\n0x6c7f60"]
    BB11["Block 11\n0x6c7f60\n0x6c7f60"]
    BB12["Block 12\n0x6c7f60\n0x6c7f70"]
    BB13["Block 13\n0x6c7f74\n0x6c7f74"]
    BB14["Block 14\n0x6c7f78\n0x6c7f98"]
    BB15["Block 15\n0x6c7f9c\n0x6c7fbc"]
    BB16["Block 16\n0x6c7fc0\n0x6c7fe0"]
    BB17["Block 17\n0x6c7fe4\n0x6c8004"]
    BB18["Block 18\n0x6c8008\n0x6c8014"]
    BB19["Block 19\n0x6c8018\n0x6c8020"]
    BB20["Block 20\n0x6c8024\n0x6c8234"]
    BB21["Block 21\n0x6c8238\n0x6c82a4"]
    BB22["Block 22\n0x6c82a8\n0x6c82ac"]
    BB23["Block 23\n0x6c82b0\n0x6c82b8"]
    BB24["Block 24\n0x6c7e44\n0x6c7e60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB24
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB24
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB24
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c7e00 | 0x6c7e2c | 0 | 2 |
| 1 | 0x6c7e64 | 0x6c7e9c | 1 | 0 |
| 2 | 0x6c7e30 | 0x6c7e40 | 1 | 2 |
| 3 | 0x6c7e44 | 0x6c7e60 | 1 | 0 |
| 4 | 0x6c7ea0 | 0x6c7ea8 | 1 | 2 |
| 5 | 0x6c7eac | 0x6c7ecc | 1 | 2 |
| 6 | 0x6c7e44 | 0x6c7e60 | 1 | 0 |
| 7 | 0x6c7ed0 | 0x6c7ef8 | 2 | 2 |
| 8 | 0x6c7e44 | 0x6c7e60 | 1 | 0 |
| 9 | 0x6c7efc | 0x6c7f54 | 1 | 2 |
| 10 | 0x6c7f58 | 0x6c7f60 | 1 | 2 |
| 11 | 0x6c7f60 | 0x6c7f60 | 1 | 1 |
| 12 | 0x6c7f60 | 0x6c7f70 | 2 | 2 |
| 13 | 0x6c7f74 | 0x6c7f74 | 2 | 1 |
| 14 | 0x6c7f78 | 0x6c7f98 | 2 | 2 |
| 15 | 0x6c7f9c | 0x6c7fbc | 1 | 2 |
| 16 | 0x6c7fc0 | 0x6c7fe0 | 2 | 2 |
| 17 | 0x6c7fe4 | 0x6c8004 | 1 | 2 |
| 18 | 0x6c8008 | 0x6c8014 | 2 | 2 |
| 19 | 0x6c8018 | 0x6c8020 | 1 | 1 |
| 20 | 0x6c8024 | 0x6c8234 | 2 | 1 |
| 21 | 0x6c8238 | 0x6c82a4 | 2 | 2 |
| 22 | 0x6c82a8 | 0x6c82ac | 1 | 1 |
| 23 | 0x6c82b0 | 0x6c82b8 | 2 | 1 |
| 24 | 0x6c7e44 | 0x6c7e60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7e00\n0x6c7e2f"]
    BB1["Block 1\n0x6c7e30\n0x6c7e43"]
    BB2["Block 2\n0x6c7e44\n0x6c7e63"]
    BB3["Block 3\n0x6c7e64\n0x6c7e9f"]
    BB4["Block 4\n0x6c7ea0\n0x6c7eab"]
    BB5["Block 5\n0x6c7eac\n0x6c7ecf"]
    BB6["Block 6\n0x6c7ed0\n0x6c7efb"]
    BB7["Block 7\n0x6c7efc\n0x6c7f57"]
    BB8["Block 8\n0x6c7f58\n0x6c7f73"]
    BB9["Block 9\n0x6c7f74\n0x6c7f77"]
    BB10["Block 10\n0x6c7f78\n0x6c7f9b"]
    BB11["Block 11\n0x6c7f9c\n0x6c7fbf"]
    BB12["Block 12\n0x6c7fc0\n0x6c7fe3"]
    BB13["Block 13\n0x6c7fe4\n0x6c8007"]
    BB14["Block 14\n0x6c8008\n0x6c8017"]
    BB15["Block 15\n0x6c8018\n0x6c8023"]
    BB16["Block 16\n0x6c8024\n0x6c8237"]
    BB17["Block 17\n0x6c8238\n0x6c82a7"]
    BB18["Block 18\n0x6c82a8\n0x6c82af"]
    BB19["Block 19\n0x6c82b0\n0x6c82bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB2
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c7e00 | 0x6c7e2f | 12 |
| 1 | 0x6c7e30 | 0x6c7e43 | 5 |
| 2 | 0x6c7e44 | 0x6c7e63 | 8 |
| 3 | 0x6c7e64 | 0x6c7e9f | 15 |
| 4 | 0x6c7ea0 | 0x6c7eab | 3 |
| 5 | 0x6c7eac | 0x6c7ecf | 9 |
| 6 | 0x6c7ed0 | 0x6c7efb | 11 |
| 7 | 0x6c7efc | 0x6c7f57 | 23 |
| 8 | 0x6c7f58 | 0x6c7f73 | 7 |
| 9 | 0x6c7f74 | 0x6c7f77 | 1 |
| 10 | 0x6c7f78 | 0x6c7f9b | 9 |
| 11 | 0x6c7f9c | 0x6c7fbf | 9 |
| 12 | 0x6c7fc0 | 0x6c7fe3 | 9 |
| 13 | 0x6c7fe4 | 0x6c8007 | 9 |
| 14 | 0x6c8008 | 0x6c8017 | 4 |
| 15 | 0x6c8018 | 0x6c8023 | 3 |
| 16 | 0x6c8024 | 0x6c8237 | 133 |
| 17 | 0x6c8238 | 0x6c82a7 | 28 |
| 18 | 0x6c82a8 | 0x6c82af | 2 |
| 19 | 0x6c82b0 | 0x6c82bb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 7 |
| 7 | 9 |
| 9 | 10 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |
| 16 | 21 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCandidate | CPed * |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d530, 8) |
| call_arg | callee: (ram, 0x31fa90, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x327370, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a760, 8) |
| call_arg | callee: (ram, 0x32a760, 8) |
| call_arg | callee: (ram, 0x32a760, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x31e6e0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32eac0, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x330a80, 8) |
| call_arg | callee: (ram, 0x31a000, 8) |
| call_arg | callee: (ram, 0x330d60, 8) |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x32e540, 8) |
| global_write | addr: (unique, 0x100003d0, 8) |
| global_write | addr: (unique, 0x100003d8, 8) |

## Call Graph

```mermaid
flowchart LR
    MakeThisPedJoinOurGroup["MakeThisPedJoinOurGroup"]
    ProcessGroupBehaviour_caller["ProcessGroupBehaviour"]
    ProcessGroupBehaviour_caller --> MakeThisPedJoinOurGroup
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    MakeThisPedJoinOurGroup -->|"call"| FindActiveTaskByType_callee
    Say_callee["Say"]
    MakeThisPedJoinOurGroup -->|"call"| Say_callee
    IsMember_callee["IsMember"]
    MakeThisPedJoinOurGroup -->|"call"| IsMember_callee
    SetCJMood_callee["SetCJMood"]
    MakeThisPedJoinOurGroup -->|"call"| SetCJMood_callee
    Say_callee["Say"]
    MakeThisPedJoinOurGroup -->|"call"| Say_callee
    FindMaxNumberOfGroupMembers_callee["FindMaxNumberOfGroupMembers"]
    MakeThisPedJoinOurGroup -->|"call"| FindMaxNumberOfGroupMembers_callee
    GetStatValue_callee["GetStatValue"]
    MakeThisPedJoinOurGroup -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    MakeThisPedJoinOurGroup -->|"call"| GetStatValue_callee
    CountMembersExcludingLeader_callee["CountMembersExcludingLeader"]
    MakeThisPedJoinOurGroup -->|"call"| CountMembersExcludingLeader_callee
    CountMembersExcludingLeader_callee["CountMembersExcludingLeader"]
    MakeThisPedJoinOurGroup -->|"call"| CountMembersExcludingLeader_callee
    CountMembersExcludingLeader_callee["CountMembersExcludingLeader"]
    MakeThisPedJoinOurGroup -->|"call"| CountMembersExcludingLeader_callee
    GetPedsGroup_callee["GetPedsGroup"]
    MakeThisPedJoinOurGroup -->|"call"| GetPedsGroup_callee
    RemoveMember_callee["RemoveMember"]
    MakeThisPedJoinOurGroup -->|"call"| RemoveMember_callee
    operator_new_callee["operator_new"]
    MakeThisPedJoinOurGroup -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    MakeThisPedJoinOurGroup -->|"call"| FindPlayerPed_callee
    CTaskComplexBeInGroup_callee["CTaskComplexBeInGroup"]
    MakeThisPedJoinOurGroup -->|"call"| CTaskComplexBeInGroup_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    MakeThisPedJoinOurGroup -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    MakeThisPedJoinOurGroup -->|"call"| Add_callee
    AddFollower_callee["AddFollower"]
    MakeThisPedJoinOurGroup -->|"call"| AddFollower_callee
    Process_callee["Process"]
    MakeThisPedJoinOurGroup -->|"call"| Process_callee
    GiveWeaponWhenJoiningGang_callee["GiveWeaponWhenJoiningGang"]
    MakeThisPedJoinOurGroup -->|"call"| GiveWeaponWhenJoiningGang_callee
    operator_new_callee["operator_new"]
    MakeThisPedJoinOurGroup -->|"call"| operator_new_callee
    CEvent_callee["CEvent"]
    MakeThisPedJoinOurGroup -->|"call"| CEvent_callee
    RegisterReference_callee["RegisterReference"]
    MakeThisPedJoinOurGroup -->|"call"| RegisterReference_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    MakeThisPedJoinOurGroup -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    MakeThisPedJoinOurGroup -->|"call"| AddEvent_callee
    IncrementStat_callee["IncrementStat"]
    MakeThisPedJoinOurGroup -->|"call"| IncrementStat_callee
    DisplayScriptStatUpdateMessage_callee["DisplayScriptStatUpdateMessage"]
    MakeThisPedJoinOurGroup -->|"call"| DisplayScriptStatUpdateMessage_callee
    SetEntityBlip_callee["SetEntityBlip"]
    MakeThisPedJoinOurGroup -->|"call"| SetEntityBlip_callee
    ChangeBlipScale_callee["ChangeBlipScale"]
    MakeThisPedJoinOurGroup -->|"call"| ChangeBlipScale_callee
    ChangeBlipColour_callee["ChangeBlipColour"]
    MakeThisPedJoinOurGroup -->|"call"| ChangeBlipColour_callee
    SetBlipFriendly_callee["SetBlipFriendly"]
    MakeThisPedJoinOurGroup -->|"call"| SetBlipFriendly_callee
    Say_callee["Say"]
    MakeThisPedJoinOurGroup -->|"call"| Say_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    MakeThisPedJoinOurGroup -->|"call"| _CEventGroupEvent_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    MakeThisPedJoinOurGroup -->|"call"| _CEventScriptCommand_callee
    Say_callee["Say"]
    MakeThisPedJoinOurGroup -->|"call"| Say_callee
    CEvent_callee["CEvent"]
    MakeThisPedJoinOurGroup -->|"call"| CEvent_callee
    RegisterReference_callee["RegisterReference"]
    MakeThisPedJoinOurGroup -->|"call"| RegisterReference_callee
    Add_callee["Add"]
    MakeThisPedJoinOurGroup -->|"call"| Add_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    MakeThisPedJoinOurGroup -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    MakeThisPedJoinOurGroup -->|"call"| _CEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessGroupBehaviour` | `CPlayerPed` | `0x6c3c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6c7e3c` | No | Yes | FindActiveTaskByType |
| `Say` | `CPed` | `0x325d10` | `0x6c7e9c` | No | Yes | Say |
| `IsMember` | `CPedGroupMembership` | `0x31d530` | `0x6c7ef4` | No | Yes | IsMember |
| `SetCJMood` | `CAEPedSpeechAudioEntity` | `0x31fa90` | `0x6c7f10` | No | Yes | SetCJMood |
| `Say` | `CPed` | `0x325d10` | `0x6c7f34` | No | Yes | Say |
| `FindMaxNumberOfGroupMembers` | `CStats` | `0x327370` | `0x6c7f38` | No | Yes | FindMaxNumberOfGroupMembers |
| `GetStatValue` | `CStats` | `0x32a930` | `0x6c7f4c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x6c7f64` | No | Yes | GetStatValue |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` | `0x6c7fb4` | No | Yes | CountMembersExcludingLeader |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` | `0x6c7fd8` | No | Yes | CountMembersExcludingLeader |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` | `0x6c7ffc` | No | Yes | CountMembersExcludingLeader |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6c8010` | No | Yes | GetPedsGroup |
| `RemoveMember` | `CPedGroupMembership` | `0x31e6e0` | `0x6c8020` | No | Yes | RemoveMember |
| `operator_new` | `CTask` | `0x32c460` | `0x6c8028` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6c8034` | No | Yes | FindPlayerPed |
| `CTaskComplexBeInGroup` | `CTaskComplexBeInGroup` | `0x32eac0` | `0x6c8048` | No | Yes | CTaskComplexBeInGroup |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x6c805c` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6c8070` | No | Yes | Add |
| `AddFollower` | `CPedGroupMembership` | `0x330a80` | `0x6c8090` | No | Yes | AddFollower |
| `Process` | `CPedGroup` | `0x31a000` | `0x6c80a4` | No | Yes | Process |
| `GiveWeaponWhenJoiningGang` | `CPed` | `0x330d60` | `0x6c80ac` | No | Yes | GiveWeaponWhenJoiningGang |
| `operator_new` | `CEvent` | `0x327c00` | `0x6c80b4` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x6c80bc` | No | Yes | CEvent |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6c80dc` | No | Yes | RegisterReference |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x6c80ec` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x6c8108` | No | Yes | AddEvent |
| `IncrementStat` | `CStats` | `0x324570` | `0x6c8124` | No | Yes | IncrementStat |
| `DisplayScriptStatUpdateMessage` | `CStats` | `0x32b080` | `0x6c8134` | No | Yes | DisplayScriptStatUpdateMessage |
| `SetEntityBlip` | `CRadar` | `0x31cde0` | `0x6c81b4` | No | Yes | SetEntityBlip |
| `ChangeBlipScale` | `CRadar` | `0x32ce80` | `0x6c81c0` | No | Yes | ChangeBlipScale |
| `ChangeBlipColour` | `CRadar` | `0x32d820` | `0x6c81cc` | No | Yes | ChangeBlipColour |
| `SetBlipFriendly` | `CRadar` | `0x31f690` | `0x6c81d8` | No | Yes | SetBlipFriendly |
| `Say` | `CPed` | `0x325d10` | `0x6c8220` | No | Yes | Say |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x6c8228` | No | Yes | ~CEventGroupEvent |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x6c8230` | No | Yes | ~CEventScriptCommand |
| `Say` | `CPed` | `0x325d10` | `0x6c8254` | No | Yes | Say |
| `CEvent` | `CEvent` | `0x32e540` | `0x6c8260` | No | Yes | CEvent |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6c8284` | No | Yes | RegisterReference |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6c8298` | No | Yes | Add |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6c82ac` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x320800` | `0x6c82b4` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e1b0` | — | — | INDIRECTION | No | Yes |
| `0x8e7ea0` | — | — | DATA | No | Yes |
| `0x6c3e74` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
