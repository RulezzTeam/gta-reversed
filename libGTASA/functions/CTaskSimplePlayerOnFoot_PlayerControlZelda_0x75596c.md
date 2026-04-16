# Function: `PlayerControlZelda`

> **Qualified Name:** `CTaskSimplePlayerOnFoot::PlayerControlZelda`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75596c` |
| **Signature** | `void PlayerControlZelda(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed, bool bMoveOnly)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayerOnFoot` |
| **Class** | `CTaskSimplePlayerOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 303 |
| **Body Range** | `0x75596c` .. `0x755e27` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:1434
DWARF DIE: 103a705
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayerControlZelda(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed, bool bMoveOnly)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75596c
 * Qualified namespace: CTaskSimplePlayerOnFoot
 * Class / struct (namespace): CTaskSimplePlayerOnFoot
 * Signature: void PlayerControlZelda(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed, bool bMoveOnly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: GetPedWalkUpDown @ 0x31fc20 | CPad
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: IsPlayerAllowedToGoInThisDirection @ 0x3201c0 | CGameLogic
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetTaskHold @ 0x31f5d0 | CPedIntelligence
 * CALLEE: CantSprintOn @ 0x31de90 | SurfaceInfos_c
 * CALLEE: GetSprint @ 0x321010 | CPad
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: SetRealMoveAnim @ 0x327430 | CPlayerPed
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: CanPedDuck @ 0x324f00 | CTaskSimpleDuck
 * CALLEE: DuckJustDown @ 0x3267b0 | CPad
 * CALLEE: SetTaskDuckSecondary @ 0x3242f0 | CPedIntelligence
 * CALLEE: JumpJustDown @ 0x31eeb0 | CPad
 * CALLEE: GetTarget @ 0x3199e0 | CPad
 * CALLEE: FindTaskByType @ 0x31b9d0 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: PlayIdleAnimations @ 0x754a8c | CTaskSimplePlayerOnFoot
 * CALLEE: TestForClimb @ 0x3314f0 | CTaskSimpleClimb
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexJump @ 0x326860 | CTaskComplexJump
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: GetAnimation @ 0x32f9e0 | CAnimBlendAssocGroup
 * CALLEE: ControlButtonSprint @ 0x3247f0 | CPlayerPed
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPad * | CPad
 * TYPE: int | int
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: CTaskComplexJump * | CTaskComplexJump
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: eMoveState | eMoveState
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPhysical * | CPhysical
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:1434
   DWARF DIE: 103a705
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayerControlZelda(CTaskSimplePlayerOnFoot * this, CPlayerPed *
   pPlayerPed, bool bMoveOnly) */

void __thiscall
CTaskSimplePlayerOnFoot::PlayerControlZelda
          (CTaskSimplePlayerOnFoot *this,CPlayerPed *pPlayerPed,bool bMoveOnly)

{
  AssocGroupId AVar1;
  ushort uVar2;
  CAnimBlendAssocGroup *pCVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool8 bVar7;
  int16 iVar8;
  int iVar9;
  CPad *this_00;
  CWeaponInfo *pCVar10;
  CTaskSimpleHoldEntity *pCVar11;
  CTask *pCVar12;
  CEntity *pCVar13;
  CTaskComplexJump *pCVar14;
  CAnimBlendStaticAssociation *pCVar15;
  eMoveState MoveState;
  CPlayerPedData *pCVar16;
  CPhysical *pCVar17;
  CMatrix *pCVar18;
  CPedIntelligence *pCVar19;
  CAnimBlendHierarchy *pCVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  CVector Dir;
  
                    /* Unresolved local var: float fStickY@[???]
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float moveBlendRatio@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: bool bUsingPhone@[???]
                       Unresolved local var: CTask * pTaskPrimary@[???]
                       Unresolved local var: CAnimBlendAssociation * pSkateLeft@[???]
                       Unresolved local var: CAnimBlendAssociation * pSkateRight@[???] */
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
  pCVar16 = (pPlayerPed->super_CPed).m_pPlayerData;
  (pCVar16->m_vecFightMovement).x = 0.0;
  (pCVar16->m_vecFightMovement).y = 0.0;
  this_00 = CPlayerPed::GetPadFromPlayer(pPlayerPed);
  fVar22 = 0.0;
  fVar23 = 0.0;
  fVar21 = 0.0;
  if ((pPlayerPed->super_CPed).super_CPhysical.m_pAttachToEntity == (CEntity *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector2D vec2DStickVector@[???] */
    iVar8 = CPad::GetPedWalkLeftRight(this_00);
    fVar23 = (float)(int)iVar8;
    iVar8 = CPad::GetPedWalkUpDown(this_00);
    fVar22 = (float)(int)iVar8;
                    /* Begin: inline float Magnitude(CVector2D * this) */
    fVar21 = SQRT(fVar22 * fVar22 + fVar23 * fVar23) / 60.0;
  }
                    /* Begin: inline bool GetPedWalk(CPad * this) */
  bVar4 = false;
  bVar5 = true;
  bVar6 = false;
  if ((this_00->NewState).m_bPedWalk != 0) {
    bVar4 = false;
    bVar5 = false;
    bVar6 = true;
    if (!NAN(fVar21)) {
      bVar4 = fVar21 < 1.0;
      bVar5 = fVar21 == 1.0;
      bVar6 = false;
    }
  }
  fVar24 = 1.0;
  if (bVar5 || bVar4 != bVar6) {
    fVar24 = fVar21;
  }
  if (fVar24 <= 0.0) {
LAB_00755aa0:
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    ((pPlayerPed->super_CPed).m_pPlayerData)->m_moveBlendRatio = 0.0;
  }
  else {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float fStickAngle@[???] */
    fVar21 = CGeneral::GetRadianAngleBetweenPoints(0.0,0.0,-fVar23,fVar22);
    fVar21 = CGeneral::LimitRadianAngle(fVar21 - TheCamera.Orientation);
    (pPlayerPed->super_CPed).m_fDesiredHeading = fVar21;
    fVar22 = sinf(fVar21);
                    /* Begin: inline float Cos(float f) */
    fVar21 = cosf(fVar21);
    Dir.super_RwV3d.y = fVar21;
    Dir.super_RwV3d.x = -fVar22;
    Dir.super_RwV3d.z = 0.0;
    bVar4 = CGameLogic::IsPlayerAllowedToGoInThisDirection(pPlayerPed,Dir,0.0);
    if (!bVar4) goto LAB_00755aa0;
                    /* Begin: lexical_block_4_2 - Disjoint
                       Unresolved local var: float maxAccel@[???]
                       Begin: inline float GetTimeStep(void) */
    pCVar16 = (pPlayerPed->super_CPed).m_pPlayerData;
    fVar21 = pCVar16->m_moveBlendRatio;
    fVar22 = CTimer::ms_fTimeStep * 0.07;
    if (fVar24 - fVar21 <= fVar22) {
      if (-fVar22 <= fVar24 - fVar21) {
        pCVar16->m_moveBlendRatio = fVar24;
      }
      else {
        pCVar16->m_moveBlendRatio = fVar21 - fVar22;
      }
    }
    else {
      pCVar16->m_moveBlendRatio = fVar22 + fVar21;
    }
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  pCVar10 = CWeaponInfo::GetWeaponInfo
                      ((pPlayerPed->super_CPed).m_WeaponSlots
                       [(pPlayerPed->super_CPed).m_nCurrentWeapon].m_eWeaponType,'\x01');
  if ((((*(byte *)((long)&pCVar10->m_nFlags + 1) >> 1 & 1) != 0) ||
      ((pCVar17 = (pPlayerPed->super_CPed).m_pGroundPhysical, pCVar17 != (CPhysical *)0x0 &&
       (((uint)pCVar17->m_nPhysicalFlags & 0xc) == 4)))) ||
     ((pCVar11 = CPedIntelligence::GetTaskHold((pPlayerPed->super_CPed).m_pPedIntelligence,false),
      pCVar11 != (CTaskSimpleHoldEntity *)0x0 &&
      (pCVar11 = CPedIntelligence::GetTaskHold((pPlayerPed->super_CPed).m_pPedIntelligence,false),
      pCVar11->m_pAnim != (CAnimBlendAssociation *)0x0)))) goto LAB_00755b50;
  pCVar3 = CAnimManager::ms_aAnimAssocGroups;
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: CAnimBlendAssocGroup * pAssocGroup@[???] */
  if (((pPlayerPed->super_CPed).m_pPlayerData)->m_bPlayerSprintDisabled == false) {
                    /* Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
    AVar1 = (pPlayerPed->super_CPed).m_motionAnimGroup;
    bVar7 = SurfaceInfos_c::CantSprintOn
                      (&g_surfaceInfos,
                       (uint)(pPlayerPed->super_CPed).super_CPhysical.
                             m_LastMaterialToHaveBeenStandingOn);
    if (bVar7 != '\0') goto LAB_00755b34;
    pCVar15 = CAnimBlendAssocGroup::GetAnimation(pCVar3 + AVar1,1);
    pCVar20 = pCVar15->m_pAnimBlendHierarchy;
    pCVar15 = CAnimBlendAssocGroup::GetAnimation(pCVar3 + AVar1,2);
    if (pCVar20 == pCVar15->m_pAnimBlendHierarchy) goto LAB_00755b34;
    fVar21 = CPlayerPed::ControlButtonSprint(pPlayerPed,SPRINT_ON_FOOT);
    if (fVar21 < 1.0) goto LAB_00755b50;
    MoveState = PEDMOVE_SPRINT;
  }
  else {
LAB_00755b34:
    bVar4 = CPad::GetSprint(this_00,0);
    if (!bVar4) goto LAB_00755b50;
    MoveState = PEDMOVE_RUN;
  }
  CPed::SetMoveState(&pPlayerPed->super_CPed,MoveState);
LAB_00755b50:
  CPlayerPed::SetRealMoveAnim(pPlayerPed);
  RpAnimBlendClumpGetAssociation
            ((RpClump *)(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,0xb);
  RpAnimBlendClumpGetAssociation
            ((RpClump *)(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,0xc);
  bVar4 = CTaskSimpleDuck::CanPedDuck(&pPlayerPed->super_CPed);
  if (((bVar4) && (!bMoveOnly)) &&
     (bVar4 = CPad::DuckJustDown(this_00,&pPlayerPed->super_CPed), bVar4)) {
    CPedIntelligence::SetTaskDuckSecondary((pPlayerPed->super_CPed).m_pPedIntelligence,0);
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if (((((!bMoveOnly) && (((byte)(pPlayerPed->super_CPed).m_nPedFlags.field_0x1 >> 1 & 1) == 0)) &&
       ((pCVar10 = CWeaponInfo::GetWeaponInfo
                             ((pPlayerPed->super_CPed).m_WeaponSlots
                              [(pPlayerPed->super_CPed).m_nCurrentWeapon].m_eWeaponType,'\x01'),
        (*(byte *)((long)&pCVar10->m_nFlags + 1) >> 1 & 1) == 0 &&
        ((bVar4 = CPad::JumpJustDown(this_00), bVar4 &&
         (bVar4 = CPad::GetTarget(this_00,false), !bVar4)))))) &&
      ((pPlayerPed->super_CPed).super_CPhysical.m_pAttachToEntity == (CEntity *)0x0)) &&
     ((uVar2 = TheCamera.Cams[TheCamera.ActiveCam].Mode, 0x33 < uVar2 ||
      ((1L << ((ulong)uVar2 & 0x3f) & 0x8600400000180U) == 0)))) {
    CPlayerPed::ClearWeaponTarget(pPlayerPed);
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar12 = CTaskManager::GetActiveTask
                        (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager);
    if (pCVar12 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      pCVar12 = CTaskManager::GetActiveTask
                          (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager);
      iVar9 = (*pCVar12->_vptr_CTask[5])();
      if (iVar9 != 0xd3) {
        pCVar19 = (pPlayerPed->super_CPed).m_pPedIntelligence;
        pCVar14 = CTask::operator_new(0x20);
        CTaskComplexJump::CTaskComplexJump(pCVar14,0);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
        CTaskManager::SetTask(&pCVar19->m_taskManager,(CTask *)pCVar14,3,false);
      }
    }
  }
                    /* Begin: inline CTask * FindTaskPrimaryByType(CPedIntelligence * this, int
                       iType) */
  pCVar12 = CTaskManager::FindTaskByType
                      (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,3,0x640);
  if (pCVar12 == (CTask *)0x0) {
    bVar4 = false;
  }
  else {
    iVar9 = (*pCVar12->_vptr_CTask[5])();
    bVar4 = iVar9 == 0x640;
  }
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if (((CGame::currArea == AREA_MAIN_MAP) &&
      (bVar5 = CPad::GetSprint(this_00,0), !bVar4 && ((bVar5 ^ 0xffU) & 1) == 0)) &&
     (MobileSettings::settings[0x23].value != 0)) {
    pCVar13 = CTaskSimpleClimb::TestForClimb
                        (&pPlayerPed->super_CPed,&this->m_vecEdge,&this->m_fEdgeHeading,
                         &this->m_nEdgeSurfaceType,true);
    this->m_pClimbEnt = pCVar13;
    if (pCVar13 != (CEntity *)0x0) {
                    /* Begin: lexical_block_26 - Disjoint
                       Unresolved local var: float fPlayerHeading@[???]
                       Begin: inline float GetHeading(CPlaceable * this) */
      pCVar18 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar18 == (CMatrix *)0x0) {
        fVar21 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform
                 .m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar21 = atan2f(-pCVar18->xy,pCVar18->yy);
      }
      fVar22 = this->m_fEdgeHeading;
      if ((fVar22 + -0.75 < fVar21) && (fVar21 < fVar22 + 0.75)) {
        pCVar19 = (pPlayerPed->super_CPed).m_pPedIntelligence;
        pCVar14 = CTask::operator_new(0x20);
        CTaskComplexJump::CTaskComplexJump(pCVar14,0);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
        CTaskManager::SetTask(&pCVar19->m_taskManager,(CTask *)pCVar14,3,false);
      }
    }
  }
  PlayIdleAnimations(this,pPlayerPed);
                    /* Begin: inline void SetFlag(CPedIK * this, uint32 flag) */
  (pPlayerPed->super_CPed).m_ik.m_flags = (pPlayerPed->super_CPed).m_ik.m_flags | 8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75598c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75598c` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75598c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75599c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ad, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x75599c` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x75599c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x75599c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x75599c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x75599c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x75599c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x75599c` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75599c` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x100007a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75599c` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75599c` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0x100007b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75599c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007bd, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x7559a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x7559a0` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7559a0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7559a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7559a0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7559a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7559a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7559a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7559a4` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7559a4` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7559a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7559ac` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x7559b0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x7559b4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x7559b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x7559b8` | **CBRANCH** | `` | `(ram, 0x7559f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7559c0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x7559c0` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7559c0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7559c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7559c0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7559c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7559c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7559c4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x7559cc` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 40 | `0x7559d0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x7559d0` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7559d0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7559d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7559d0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7559d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7559d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7559d4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 48 | `0x7559dc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 49 | `0x7559e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 50 | `0x7559e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 51 | `0x7559e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x7559ec` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 53 | `0x7559f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point division |
| 54 | `0x7559f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x7559f4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7559f4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7559f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7559f4` | **MULTIEQUAL** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7559f4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7559f4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7559f4` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7559f4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7559f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7559f4` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7559f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000295, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7559f8` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 67 | `0x7559fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 68 | `0x755a00` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x755a00` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 70 | `0x755a00` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x755a00` | **CBRANCH** | `` | `(ram, 0x755a04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x755a00` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x755a00` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x755a00` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x755a00` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 76 | `0x755a00` | **CBRANCH** | `` | `(ram, 0x755a04, 1), (unique, 0x1000020b, 1)` | Conditional branch based on boolean condition |
| 77 | `0x755a00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 78 | `0x755a00` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 79 | `0x755a00` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x755a00` | **BOOL_NEGATE** | `(unique, 0x1000020b, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 81 | `0x755a04` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 82 | `0x755a04` | **CBRANCH** | `` | `(ram, 0x755a08, 1), (unique, 0x1000020c, 1)` | Conditional branch based on boolean condition |
| 83 | `0x755a04` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x755a04` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x755a04` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x755a04` | **BOOL_OR** | `(unique, 0x1000020c, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 87 | `0x755a04` | **COPY** | `(unique, 0x100007cd, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 88 | `0x755a04` | **COPY** | `(unique, 0x100007d1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 89 | `0x755a08` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100007cd, 4), (unique, 0x100007d1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x755a0c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 91 | `0x755a0c` | **CBRANCH** | `` | `(ram, 0x755aa0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x755a10` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 93 | `0x755a1c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x50...` | Direct function call |
| 94 | `0x755a1c` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x755a1c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x755a1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x755a1c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x755a1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x755a1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x755a2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbaa24, 4)` | Floating-point subtraction |
| 101 | `0x755a30` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 102 | `0x755a30` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x755a30` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x755a30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x755a30` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x755a30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x755a30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x755a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 109 | `0x755a38` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x755a38` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x755a38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x755a38` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x755a38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x755a38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x755a38` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x755a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ad, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x755a3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 118 | `0x755a3c` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x755a3c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x755a3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x755a3c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x755a3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x755a3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x755a40` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 125 | `0x755a48` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 126 | `0x755a48` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x755a48` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x755a48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x755a48` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x755a48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x755a48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x755a60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (cons...` | Direct function call |
| 133 | `0x755a60` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 134 | `0x755a60` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 135 | `0x755a60` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x755a60` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x755a60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x755a60` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x755a60` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x755a60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x755a60` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x755a60` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 143 | `0x755a60` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 144 | `0x755a64` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 145 | `0x755a64` | **CBRANCH** | `` | `(ram, 0x755aa0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x755a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x755a70` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x755a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x755a80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x755a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x755a84` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 152 | `0x755a88` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 153 | `0x755a90` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 154 | `0x755a90` | **CBRANCH** | `` | `(ram, 0x755d00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x755a94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 156 | `0x755a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 157 | `0x755a98` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x755a98` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x755a98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x755a98` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x755a98` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x755a98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x755a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x755a9c` | **BRANCH** | `` | `(ram, 0x755aa8, 1)` | Unconditional jump to target address |
| 165 | `0x755aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x755aa0` | **MULTIEQUAL** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x755aa0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x755aa0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x755aa0` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x755aa0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x755aa0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x755aa0` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x755aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ed, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x755aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 175 | `0x755aa4` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x755aa4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x755aa4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x755aa4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x755aa4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x755aa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x755aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x755aa8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x755aa8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 184 | `0x755aa8` | **MULTIEQUAL** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x755aa8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x755aa8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x755aa8` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x755aa8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x755aa8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x755aa8` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x755aa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030d, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x755ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x755ab4` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x755ab4` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x1000032d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x755ab4` | **PTRADD** | `(unique, 0x10000355, 8)` | `(unique, 0x10000345, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x755ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x755ab8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 198 | `0x755ab8` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x755ab8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x755ab8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x755ab8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x755ab8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x755ab8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x755abc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 205 | `0x755abc` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x755abc` | **INT_ADD** | `(unique, 0x100007dd, 8)` | `(unique, 0x100007d5, 8), (const, 0x1, 8)` | Integer addition |
| 207 | `0x755abc` | **CAST** | `(unique, 0x100007d5, 8)` | `(unique, 0x10000365, 8)` | Type cast without changing bit representation |
| 208 | `0x755abc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100007dd, 8)` | Type cast without changing bit representation |
| 209 | `0x755ac0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000202, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 210 | `0x755ac0` | **CBRANCH** | `` | `(ram, 0x755b50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x755ac0` | **INT_RIGHT** | `(unique, 0x10000201, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 212 | `0x755ac0` | **INT_AND** | `(unique, 0x10000202, 1)` | `(unique, 0x10000201, 1), (const, 0x1, 1)` | Bitwise AND |
| 213 | `0x755ac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x755ac4` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x755ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000375, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x755ac8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x755ac8` | **CBRANCH** | `` | `(ram, 0x755adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x755acc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x755acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x755ad0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100007e5, 4), (const, 0xc, 4)` | Bitwise AND |
| 221 | `0x755ad0` | **CAST** | `(unique, 0x100007e5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 222 | `0x755ad4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 223 | `0x755ad8` | **CBRANCH** | `` | `(ram, 0x755b50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x755adc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x755adc` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x755adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000395, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x755ae4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 228 | `0x755ae4` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x755ae4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x755ae4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x755ae4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x755ae4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x755ae4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x755ae8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 235 | `0x755ae8` | **CBRANCH** | `` | `(ram, 0x755b00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 236 | `0x755aec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x755aec` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x755aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ad, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x755af4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 240 | `0x755af4` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x755af4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x755af4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x755af4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x755af4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x755af4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x755af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x755af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x755afc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 249 | `0x755afc` | **CBRANCH** | `` | `(ram, 0x755b50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 250 | `0x755b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x755b00` | **MULTIEQUAL** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x755b00` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x755b00` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x755b00` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x755b00` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x755b00` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x755b00` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x755b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cd, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x755b00` | **COPY** | `(unique, 0x100007c5, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 260 | `0x755b04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 261 | `0x755b04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x755b08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 263 | `0x755b08` | **CBRANCH** | `` | `(ram, 0x755b34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 264 | `0x755b18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x755b18` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 266 | `0x755b18` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x755b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ed, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x755b1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 269 | `0x755b1c` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x755b1c` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x755b1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000415, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x755b28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31de90, 8), (unique, 0x10000245, 8), (register, 0x4008, 4)` | Direct function call |
| 273 | `0x755b28` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 274 | `0x755b28` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x755b28` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x755b28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x755b28` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x755b28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x755b28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x755b28` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x755b30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 282 | `0x755b30` | **CBRANCH** | `` | `(ram, 0x755d78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 283 | `0x755b34` | **MULTIEQUAL** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x755b34` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x755b34` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x755b34` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x755b34` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x755b34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x755b3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 290 | `0x755b3c` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x755b3c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x755b3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x755b3c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x755b3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x755b3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x755b40` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 297 | `0x755b40` | **CBRANCH** | `` | `(ram, 0x755b50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 298 | `0x755b44` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 299 | `0x755b48` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x755b48` | **MULTIEQUAL** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x755b48` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x755b48` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x755b48` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x755b48` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x755b48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x755b4c` | **CALL** | `` | `(ram, 0x3313f0, 8), (unique, 0x100007e9, 8), (register, 0x4008, 4)` | Direct function call |
| 307 | `0x755b4c` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x755b4c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x755b4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x755b4c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x755b4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x755b4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x755b4c` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 314 | `0x755b50` | **MULTIEQUAL** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x755b50` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x755b50` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x755b50` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x755b50` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x755b50` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x755b54` | **CALL** | `` | `(ram, 0x327430, 8), (register, 0x4008, 8)` | Direct function call |
| 321 | `0x755b54` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x755b54` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x755b54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x755b54` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x755b54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x755b54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x755b58` | **LOAD** | `(unique, 0x100007f1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 328 | `0x755b58` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x755b58` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x755b58` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x755b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x755b58` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007f1, 8)` | Type cast without changing bit representation |
| 333 | `0x755b60` | **CALL** | `` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xb, 4)` | Direct function call |
| 334 | `0x755b60` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x755b60` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x755b60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x755b60` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x755b60` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x755b60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x755b64` | **LOAD** | `(unique, 0x100007f9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x755b64` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x755b64` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x755b64` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x755b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000485, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x755b64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007f9, 8)` | Type cast without changing bit representation |
| 346 | `0x755b6c` | **CALL** | `` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 347 | `0x755b6c` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x755b6c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x755b6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x755b6c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x755b6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x755b6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x755b74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f00, 8), (unique, 0x10000801, 8)` | Direct function call |
| 354 | `0x755b74` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x755b74` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x755b74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x755b74` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x755b74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x755b74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x755b74` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 361 | `0x755b78` | **CBRANCH** | `` | `(ram, 0x755b9c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 362 | `0x755b7c` | **CBRANCH** | `` | `(ram, 0x755b9c, 1), (unique, 0x10000217, 1)` | Conditional branch based on boolean condition |
| 363 | `0x755b7c` | **BOOL_NEGATE** | `(unique, 0x10000217, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 364 | `0x755b88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3267b0, 8), (register, 0x4000, 8), (unique, 0x10000809, 8)` | Direct function call |
| 365 | `0x755b88` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x755b88` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x755b88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x755b88` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x755b88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x755b88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x755b88` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 372 | `0x755b8c` | **CBRANCH** | `` | `(ram, 0x755b9c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 373 | `0x755b90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x755b90` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x755b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049d, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x755b98` | **CALL** | `` | `(ram, 0x3242f0, 8), (register, 0x4000, 8), (const, 0x0, 2)` | Direct function call |
| 377 | `0x755b98` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x755b98` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x755b98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x755b98` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x755b98` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x755b98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x755b9c` | **CBRANCH** | `` | `(ram, 0x755c28, 1), (unique, 0x10000219, 1)` | Conditional branch based on boolean condition |
| 384 | `0x755b9c` | **BOOL_NEGATE** | `(unique, 0x10000219, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 385 | `0x755b9c` | **MULTIEQUAL** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x755b9c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x755b9c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x755b9c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x755b9c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x755b9c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x755ba0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 392 | `0x755ba0` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x755ba0` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x100004b5, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x755ba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c5, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x755ba4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000206, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 396 | `0x755ba4` | **CBRANCH** | `` | `(ram, 0x755c28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 397 | `0x755ba4` | **INT_RIGHT** | `(unique, 0x10000205, 1)` | `(unique, 0x10000811, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 398 | `0x755ba4` | **INT_AND** | `(unique, 0x10000206, 1)` | `(unique, 0x10000205, 1), (const, 0x1, 1)` | Bitwise AND |
| 399 | `0x755ba4` | **CAST** | `(unique, 0x10000811, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 400 | `0x755ba8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 401 | `0x755ba8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 402 | `0x755ba8` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x755ba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004dd, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x755bb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 405 | `0x755bb4` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x755bb4` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(unique, 0x100004fd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x755bb4` | **PTRADD** | `(unique, 0x10000525, 8)` | `(unique, 0x10000515, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x755bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x755bb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 410 | `0x755bb8` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x755bb8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x755bb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x755bb8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x755bb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x755bb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x755bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 417 | `0x755bbc` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x755bbc` | **INT_ADD** | `(unique, 0x1000081a, 8)` | `(unique, 0x10000812, 8), (const, 0x1, 8)` | Integer addition |
| 419 | `0x755bbc` | **CAST** | `(unique, 0x10000812, 8)` | `(unique, 0x10000535, 8)` | Type cast without changing bit representation |
| 420 | `0x755bbc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000081a, 8)` | Type cast without changing bit representation |
| 421 | `0x755bc0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000208, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 422 | `0x755bc0` | **CBRANCH** | `` | `(ram, 0x755c28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 423 | `0x755bc0` | **INT_RIGHT** | `(unique, 0x10000207, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 424 | `0x755bc0` | **INT_AND** | `(unique, 0x10000208, 1)` | `(unique, 0x10000207, 1), (const, 0x1, 1)` | Bitwise AND |
| 425 | `0x755bc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31eeb0, 8), (register, 0x4000, 8)` | Direct function call |
| 426 | `0x755bc8` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x755bc8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x755bc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x755bc8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x755bc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x755bc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x755bcc` | **CBRANCH** | `` | `(ram, 0x755c28, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 433 | `0x755bd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 434 | `0x755bd8` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x755bd8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x755bd8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x755bd8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x755bd8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x755bd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x755bdc` | **CBRANCH** | `` | `(ram, 0x755c28, 1), (unique, 0x1000021d, 1)` | Conditional branch based on boolean condition |
| 441 | `0x755bdc` | **BOOL_NEGATE** | `(unique, 0x1000021d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 442 | `0x755be0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x755be0` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x755be0` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(unique, 0x10000545, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x755be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000555, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x755be4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 447 | `0x755be4` | **CBRANCH** | `` | `(ram, 0x755c28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 448 | `0x755bf4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 449 | `0x755c00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 450 | `0x755c00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 451 | `0x755c00` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x755c00` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x10000235, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x755c00` | **PTRADD** | `(unique, 0x10000785, 8)` | `(unique, 0x10000775, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x755c00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000785, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x755c08` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x33, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 456 | `0x755c08` | **CBRANCH** | `` | `(ram, 0x755dc0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 457 | `0x755c10` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 458 | `0x755c10` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 459 | `0x755c20` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8600400000180, 8)` | Bitwise AND |
| 460 | `0x755c24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 461 | `0x755c24` | **CBRANCH** | `` | `(ram, 0x755dc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 462 | `0x755c28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 463 | `0x755c28` | **MULTIEQUAL** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x755c28` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x755c28` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x755c28` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x755c28` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x755c28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x755c28` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x755c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000575, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x755c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x755c38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x...` | Direct function call |
| 473 | `0x755c38` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x755c38` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x755c38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x755c38` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x755c38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x755c38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x755c3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 480 | `0x755c3c` | **CBRANCH** | `` | `(ram, 0x755c58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 481 | `0x755c40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000595, 8)` | Load value from memory address |
| 482 | `0x755c40` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x755c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 484 | `0x755c44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x755c48` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 486 | `0x755c48` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x755c48` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x755c48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x755c48` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x755c48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x755c48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x755c4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x640, 4)` | Integer equality comparison (==) |
| 493 | `0x755c54` | **BRANCH** | `` | `(ram, 0x755c5c, 1)` | Unconditional jump to target address |
| 494 | `0x755c58` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 495 | `0x755c5c` | **MULTIEQUAL** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x755c5c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x755c5c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x755c5c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x755c5c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x755c5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x755c5c` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x108, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x755c68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 503 | `0x755c68` | **CBRANCH** | `` | `(ram, 0x755ca0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 504 | `0x755c6c` | **MULTIEQUAL** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x755c6c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x755c6c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x755c6c` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x755c6c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x755c6c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x755c74` | **CALL** | `` | `(ram, 0x754a8c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 511 | `0x755c74` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x755c74` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x755c74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x755c74` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x755c74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x755c74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x755c78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 518 | `0x755c78` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x755c78` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x1000059d, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x755c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ad, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x755c7c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 522 | `0x755c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 523 | `0x755c80` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x755c80` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x755c80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x755c80` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x755c80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x755c80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x755c80` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x755c80` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x100005c5, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x755c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x755c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 533 | `0x755c9c` | **COPY** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4)` | Direct copy/assignment of a value |
| 534 | `0x755c9c` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 535 | `0x755c9c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 536 | `0x755c9c` | **COPY** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4)` | Direct copy/assignment of a value |
| 537 | `0x755c9c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 538 | `0x755c9c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 539 | `0x755ca8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 540 | `0x755ca8` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x755ca8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x755ca8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x755ca8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x755ca8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x755ca8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x755cac` | **INT_XOR** | `(unique, 0x59000, 1)` | `(register, 0x4000, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 547 | `0x755cb0` | **BOOL_AND** | `(unique, 0x30c00, 1)` | `(unique, 0x10000234, 1), (unique, 0x10000233, 1)` | Boolean AND |
| 548 | `0x755cb0` | **CBRANCH** | `` | `(ram, 0x755c6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 549 | `0x755cb0` | **INT_AND** | `(unique, 0x10000231, 1)` | `(unique, 0x59000, 1), (const, 0x1, 1)` | Bitwise AND |
| 550 | `0x755cb0` | **INT_EQUAL** | `(unique, 0x10000233, 1)` | `(unique, 0x10000231, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 551 | `0x755cb0` | **BOOL_NEGATE** | `(unique, 0x10000234, 1)` | `(register, 0x40b0, 1)` | Boolean NOT (logical negation) |
| 552 | `0x755cc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bf0c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 553 | `0x755cc0` | **CBRANCH** | `` | `(ram, 0x755c6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 554 | `0x755cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x755cc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x755ccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x755cdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3314f0, 8), (unique, 0x1000082a, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 558 | `0x755cdc` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x755cdc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x755cdc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x755cdc` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x755cdc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x755cdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x755cdc` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 565 | `0x755ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 566 | `0x755ce0` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x755ce0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x755ce0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x755ce0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x755ce0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x755ce0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x755ce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x755ce4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 574 | `0x755ce4` | **CBRANCH** | `` | `(ram, 0x755c6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 575 | `0x755ce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 576 | `0x755ce8` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x755ce8` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x1000060d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x755ce8` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x1000061d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x755ce8` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x1000062d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x755ce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000063d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x755cec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 582 | `0x755cec` | **CBRANCH** | `` | `(ram, 0x755d20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 583 | `0x755cf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 584 | `0x755cf0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 585 | `0x755cf0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x755cf0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x755cf4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 588 | `0x755cf8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 589 | `0x755cf8` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x755cf8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x755cf8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x755cf8` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x755cf8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x755cf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x755cfc` | **BRANCH** | `` | `(ram, 0x755d24, 1)` | Unconditional jump to target address |
| 596 | `0x755d00` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 597 | `0x755d04` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 598 | `0x755d08` | **CBRANCH** | `` | `(ram, 0x755d18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 599 | `0x755d0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 600 | `0x755d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 601 | `0x755d10` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x755d10` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x755d10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x755d10` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x755d10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x755d10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x755d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x755d14` | **BRANCH** | `` | `(ram, 0x755aa8, 1)` | Unconditional jump to target address |
| 609 | `0x755d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 610 | `0x755d18` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x755d18` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x755d18` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x755d18` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x755d18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x755d18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x755d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x755d1c` | **BRANCH** | `` | `(ram, 0x755aa8, 1)` | Unconditional jump to target address |
| 618 | `0x755d20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 619 | `0x755d20` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x755d20` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x10000675, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x755d20` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x755d20` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x10000695, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x755d20` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x100006a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x755d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x755d24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 626 | `0x755d24` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x755d24` | **MULTIEQUAL** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x755d24` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x755d24` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x755d24` | **MULTIEQUAL** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x755d24` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x755d24` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x755d2c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xbf400000, 4)` | Floating-point addition |
| 634 | `0x755d34` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 635 | `0x755d34` | **CBRANCH** | `` | `(ram, 0x755c6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 636 | `0x755d3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 637 | `0x755d40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 638 | `0x755d44` | **CBRANCH** | `` | `(ram, 0x755c6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 639 | `0x755d48` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 640 | `0x755d48` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x755d48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006cd, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x755d50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 643 | `0x755d50` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x755d50` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x755d50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x755d50` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x755d50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x755d50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x755d5c` | **CALL** | `` | `(ram, 0x326860, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 650 | `0x755d5c` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x755d5c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x755d5c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x755d5c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x755d5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x755d5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x755d60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x755d70` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000832, 8), (c...` | Direct function call |
| 658 | `0x755d70` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x755d70` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x755d70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x755d70` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x755d70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x755d70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x755d70` | **CAST** | `(unique, 0x10000832, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 665 | `0x755d74` | **BRANCH** | `` | `(ram, 0x755c6c, 1)` | Unconditional jump to target address |
| 666 | `0x755d78` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100007c5, 8), (register, 0x40b8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x755d84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f9e0, 8), (unique, 0x24100, 8), (const, 0x1, 4)` | Direct function call |
| 668 | `0x755d84` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x755d84` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x755d84` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x755d84` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x755d84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x755d84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x755d88` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 675 | `0x755d88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x755d94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f9e0, 8), (unique, 0x24100, 8), (const, 0x2, 4)` | Direct function call |
| 677 | `0x755d94` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x755d94` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x755d94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x755d94` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x755d94` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x755d94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x755d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 684 | `0x755d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x755d9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 686 | `0x755da0` | **CBRANCH** | `` | `(ram, 0x755b34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 687 | `0x755dac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3247f0, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 688 | `0x755dac` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x755dac` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x755dac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x755dac` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x755dac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x755dac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x755db0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 695 | `0x755db4` | **CBRANCH** | `` | `(ram, 0x755b50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 696 | `0x755db8` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 697 | `0x755dbc` | **BRANCH** | `` | `(ram, 0x755b48, 1)` | Unconditional jump to target address |
| 698 | `0x755dc4` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4008, 8)` | Direct function call |
| 699 | `0x755dc4` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x755dc4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x755dc4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x755dc4` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x755dc4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x755dc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x755dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 706 | `0x755dc8` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x755dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000705, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x755dcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x755dd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 710 | `0x755dd0` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x755dd0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x755dd0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x755dd0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x755dd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x755dd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x755dd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 717 | `0x755dd4` | **CBRANCH** | `` | `(ram, 0x755c28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 718 | `0x755dd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 719 | `0x755dd8` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x755dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000725, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x755ddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x755de0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 723 | `0x755de0` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x755de0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x755de0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x755de0` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x755de0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x755de0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x755de4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000745, 8)` | Load value from memory address |
| 730 | `0x755de4` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x755de8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 732 | `0x755de8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x755dec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 734 | `0x755dec` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x755dec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x755dec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x755dec` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x755dec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x755dec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x755df0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd3, 4)` | Integer inequality comparison (!=) |
| 741 | `0x755df4` | **CBRANCH** | `` | `(ram, 0x755c28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 742 | `0x755df8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 743 | `0x755df8` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x755df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000074d, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x755e00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 746 | `0x755e00` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x755e00` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x755e00` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x755e00` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x755e00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x755e00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x755e0c` | **CALL** | `` | `(ram, 0x326860, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 753 | `0x755e0c` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x755e0c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x755e0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x755e0c` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x755e0c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x755e0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x755e10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x755e20` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10000822, 8), (c...` | Direct function call |
| 761 | `0x755e20` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x755e20` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x755e20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x755e20` | **INDIRECT** | `(ram, 0xcbaa24, 4)` | `(ram, 0xcbaa24, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x755e20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x755e20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x755e20` | **CAST** | `(unique, 0x10000822, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 768 | `0x755e24` | **BRANCH** | `` | `(ram, 0x755c28, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| INT_XOR | Bitwise exclusive OR |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPlayerPed | (register, 0x4008, 8) | ? | — | 49 | 5618 | 5569 |
| bMoveOnly | (register, 0x4010, 1) | ? | — | 5004 | 5006 | 2 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 545 | 558 | 13 |
| AVar1 | (unique, 0x48f00, 4) | ? | — | 401 | 402 | 1 |
| bVar4 | (register, 0x100, 1) | ? | — | 161 | 1395 | 1234 |
| bVar4 | (register, 0x100, 1) | ? | — | 140 | 1395 | 1255 |
| bVar4 | (register, 0x100, 1) | ? | — | 148 | 1395 | 1247 |
| bVar4 | (register, 0x100, 1) | ? | — | 156 | 1395 | 1239 |
| bVar4 | (register, 0x108, 1) | ? | — | 600 | 5418 | 4818 |
| bVar4 | (register, 0x4000, 1) | ? | — | 263 | 266 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 420 | 423 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 449 | 454 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 463 | 468 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 515 | 520 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 525 | 5010 | 4485 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 5418 | 5419 | 1 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 5418 | 5420 | 2 |
| pCVar3 | (unique, 0x100007c5, 8) | ? | — | 5572 | 5603 | 31 |
| bVar6 | (register, 0x103, 1) | ? | — | 161 | 1581 | 1420 |
| bVar6 | (register, 0x103, 1) | ? | — | 146 | 1581 | 1435 |
| bVar6 | (register, 0x103, 1) | ? | — | 151 | 1581 | 1430 |
| bVar6 | (register, 0x103, 1) | ? | — | 159 | 1581 | 1422 |
| bVar5 | (register, 0x101, 1) | ? | — | 1457 | 4993 | 3536 |
| bVar5 | (register, 0x101, 1) | ? | — | 142 | 1457 | 1315 |
| bVar5 | (register, 0x101, 1) | ? | — | 149 | 1457 | 1308 |
| bVar5 | (register, 0x101, 1) | ? | — | 157 | 1457 | 1300 |
| bVar5 | (register, 0x4000, 1) | ? | — | 677 | 5016 | 4339 |
| iVar8 | (register, 0x4000, 2) | ? | — | 75 | 77 | 2 |
| iVar8 | (register, 0x4000, 2) | ? | — | 86 | 88 | 2 |
| bVar7 | (register, 0x4000, 1) | ? | — | 411 | 414 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 49 | 5433 | 5384 |
| iVar9 | (register, 0x4000, 4) | ? | — | 871 | 877 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 594 | 600 | 6 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 376 | 377 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 384 | 5471 | 5087 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 342 | 5459 | 5117 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 504 | 5517 | 5013 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 720 | 723 | 3 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 851 | 852 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 864 | 5583 | 4719 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 585 | 5529 | 4944 |
| this | (register, 0x4000, 8) | ? | — | 618 | 5543 | 4925 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 920 | 5573 | 4653 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 926 | 5574 | 4648 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 887 | 5617 | 4730 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 808 | 5619 | 4811 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 41 | 5597 | 5556 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 273 | 5556 | 5283 |
| MoveState | (unique, 0x59b00, 4) | ? | — | 959 | 4261 | 3302 |
| MoveState | (register, 0x4008, 4) | ? | — | 431 | 4261 | 3830 |
| MoveState | (register, 0x4008, 4) | ? | — | 4260 | 4261 | 1 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 726 | 5554 | 4828 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 352 | 5464 | 5112 |
| pCVar20 | (register, 0x40c0, 8) | ? | — | 922 | 933 | 11 |
| pCVar19 | (register, 0x40b0, 8) | ? | — | 805 | 5571 | 4766 |
| pCVar19 | (register, 0x40b8, 8) | ? | — | 884 | 5587 | 4703 |
| Dir | (VARIABLE, 0x0, 12) | ? | — | 263 | 1094 | 831 |
| fVar21 | (register, 0x5000, 4) | ? | — | 152 | 5605 | 5453 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2384 | 4182 | 1798 |
| fVar21 | (register, 0x5000, 4) | ? | — | 114 | 4182 | 4068 |
| fVar21 | (register, 0x5000, 4) | ? | — | 209 | 219 | 10 |
| fVar21 | (register, 0x5000, 4) | ? | — | 225 | 242 | 17 |
| fVar21 | (register, 0x5000, 4) | ? | — | 242 | 5601 | 5359 |
| fVar21 | (register, 0x5000, 4) | ? | — | 288 | 981 | 693 |
| fVar21 | (register, 0x5000, 4) | ? | — | 943 | 4325 | 3382 |
| fVar21 | (register, 0x5000, 4) | ? | — | 778 | 4314 | 3536 |
| fVar21 | (register, 0x5000, 4) | ? | — | 747 | 4291 | 3544 |
| fVar21 | (register, 0x5000, 4) | ? | — | 831 | 4291 | 3460 |
| fVar23 | (register, 0x5100, 4) | ? | — | 191 | 4177 | 3986 |
| fVar23 | (register, 0x5100, 4) | ? | — | 3479 | 4177 | 698 |
| fVar23 | (register, 0x5100, 4) | ? | — | 80 | 4177 | 4097 |
| fVar22 | (register, 0x5000, 4) | ? | — | 232 | 233 | 1 |
| fVar22 | (register, 0x5020, 4) | ? | — | 293 | 981 | 688 |
| fVar22 | (register, 0x5020, 4) | ? | — | 750 | 785 | 35 |
| fVar22 | (register, 0x5060, 4) | ? | — | 209 | 3257 | 3048 |
| fVar22 | (register, 0x5060, 4) | ? | — | 54 | 3257 | 3203 |
| fVar22 | (register, 0x5060, 4) | ? | — | 91 | 3257 | 3166 |
| fVar24 | (unique, 0x100007cd, 4) | ? | — | 4207 | 5604 | 1397 |
| fVar24 | (unique, 0x100007d1, 4) | ? | — | 4207 | 5605 | 1398 |
| fVar24 | (register, 0x5160, 4) | ? | — | 189 | 4207 | 4018 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayerPed | CPlayerPed * | 1 |
| bMoveOnly | bool | 1 |
| this | CTaskSimplePlayerOnFoot * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (register, 0x100, 1) | 0x755a04 | INT_NOTEQUAL@0x755a04 |
| bVar4 | (register, 0x40b0, 1) | 0x755c5c | BOOL_NEGATE@0x755cb0 |
| bVar6 | (register, 0x103, 1) | 0x755a04 | INT_NOTEQUAL@0x755a04 |
| bVar5 | (register, 0x101, 1) | 0x755a04 | BOOL_OR@0x755a04 |
| MoveState | (register, 0x4008, 4) | 0x755b48 | CALL@0x755b4c |
| fVar21 | (register, 0x5000, 4) | 0x7559f4 | FLOAT_NAN@0x755a00, FLOAT_LESS@0x755a00, FLOAT_EQUAL@0x755a00, COPY@0x755a04 |
| fVar21 | (register, 0x5000, 4) | 0x755d24 | FLOAT_LESS@0x755d34, FLOAT_LESS@0x755d40 |
| fVar23 | (register, 0x5100, 4) | 0x7559f4 | FLOAT_NEG@0x755a10 |
| fVar22 | (register, 0x5060, 4) | 0x7559f4 | CALL@0x755a1c |
| fVar24 | (register, 0x5160, 4) | 0x755a08 | FLOAT_LESSEQUAL@0x755a0c, FLOAT_SUB@0x755a88, STORE@0x755d18 |

### SSA Def-Use Graph

Nodes: 80 | Edges: 237

## Decompiler AST

Nodes: 1596 | Edges: 1595

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75596c | — |
| block_1 | BlockNode | B1 | 0x7559bc | — |
| block_2 | BlockNode | B2 | 0x7559f4 | — |
| block_3 | BlockNode | B3 | 0x755a00 | — |
| block_4 | BlockNode | B4 | 0x755a00 | — |
| block_5 | BlockNode | B5 | 0x755a04 | — |
| block_6 | BlockNode | B6 | 0x755a04 | — |
| block_7 | BlockNode | B7 | 0x755a08 | — |
| block_8 | BlockNode | B8 | 0x755a10 | — |
| block_9 | BlockNode | B9 | 0x755aa0 | — |
| block_10 | BlockNode | B10 | 0x755a68 | — |
| block_11 | BlockNode | B11 | 0x755d00 | — |
| block_12 | BlockNode | B12 | 0x755d18 | — |
| block_13 | BlockNode | B13 | 0x755d0c | — |
| block_14 | BlockNode | B14 | 0x755a94 | — |
| block_15 | BlockNode | B15 | 0x755aa8 | — |
| block_16 | BlockNode | B16 | 0x755ac4 | — |
| block_17 | BlockNode | B17 | 0x755acc | — |
| block_18 | BlockNode | B18 | 0x755adc | — |
| block_19 | BlockNode | B19 | 0x755aec | — |
| block_20 | BlockNode | B20 | 0x755b00 | — |
| block_21 | BlockNode | B21 | 0x755b0c | — |
| block_22 | BlockNode | B22 | 0x755d78 | — |
| block_23 | BlockNode | B23 | 0x755b34 | — |
| block_24 | BlockNode | B24 | 0x755b44 | — |
| block_25 | BlockNode | B25 | 0x755da4 | — |
| block_26 | BlockNode | B26 | 0x755db8 | — |
| block_27 | BlockNode | B27 | 0x755b48 | — |
| block_28 | BlockNode | B28 | 0x755b50 | — |
| block_29 | BlockNode | B29 | 0x755b7c | — |
| block_30 | BlockNode | B30 | 0x755b80 | — |
| block_31 | BlockNode | B31 | 0x755b90 | — |
| block_32 | BlockNode | B32 | 0x755b9c | — |
| block_33 | BlockNode | B33 | 0x755ba0 | — |
| block_34 | BlockNode | B34 | 0x755ba8 | — |
| block_35 | BlockNode | B35 | 0x755bc4 | — |
| block_36 | BlockNode | B36 | 0x755bd0 | — |
| block_37 | BlockNode | B37 | 0x755be0 | — |
| block_38 | BlockNode | B38 | 0x755be8 | — |
| block_39 | BlockNode | B39 | 0x755c0c | — |
| block_40 | BlockNode | B40 | 0x755dc0 | — |
| block_41 | BlockNode | B41 | 0x755dd8 | — |
| block_42 | BlockNode | B42 | 0x755df8 | — |
| block_43 | BlockNode | B43 | 0x755c28 | — |
| block_44 | BlockNode | B44 | 0x755c58 | — |
| block_45 | BlockNode | B45 | 0x755c40 | — |
| block_46 | BlockNode | B46 | 0x755c5c | — |
| block_47 | BlockNode | B47 | 0x755ca0 | — |
| block_48 | BlockNode | B48 | 0x755cb4 | — |
| block_49 | BlockNode | B49 | 0x755cc4 | — |
| block_50 | BlockNode | B50 | 0x755ce8 | — |
| block_51 | BlockNode | B51 | 0x755d20 | — |
| block_52 | BlockNode | B52 | 0x755cf0 | — |
| block_53 | BlockNode | B53 | 0x755d24 | — |
| block_54 | BlockNode | B54 | 0x755d38 | — |
| block_55 | BlockNode | B55 | 0x755d48 | — |
| block_56 | BlockNode | B56 | 0x755c6c | — |
| stmt_0 | StmtNode | load | 0x75598c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75598c | 1 |
| expr_3 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75598c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024d, 8), (const, 0x540, 8) | — | — |
| stmt_6 | StmtNode | store | 0x75599c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ad, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x75599c | 4 |
| expr_9 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (const, 0x2f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x75599c | 5 |
| expr_11 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x75599c | 6 |
| expr_13 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x75599c | 7 |
| expr_15 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x75599c | 8 |
| expr_17 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x75599c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x75599c | 10 |
| expr_21 | ExprNode | (unique, 0x100007a5, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75599c | 11 |
| expr_23 | ExprNode | (unique, 0x100007ad, 8) (unique, 0x100007a5, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75599c | 12 |
| expr_25 | ExprNode | (unique, 0x100007b5, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75599c | 13 |
| expr_27 | ExprNode | (unique, 0x100007bd, 8) (unique, 0x100007b5, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x75599c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007bd, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | call | 0x7559a0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7559a0 | 16 |
| expr_33 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7559a0 | 17 |
| expr_35 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7559a0 | 18 |
| expr_37 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x31, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7559a0 | 19 |
| expr_39 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x31, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7559a0 | 20 |
| expr_41 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x31, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7559a0 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x31, 4) | — | — |
| stmt_44 | StmtNode | load | 0x7559a4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7559a4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7559a4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7559a4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x150, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7559ac | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7559b0 | 27 |
| expr_55 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7559b4 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7559b8 | 29 |
| expr_59 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7559b8 | 30 |
| expr_61 | ExprNode | None (ram, 0x7559f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_62 | StmtNode | call | 0x7559c0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 2) (ram, 0x321a40, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7559c0 | 32 |
| expr_65 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (const, 0x4b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7559c0 | 33 |
| expr_67 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x4b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7559c0 | 34 |
| expr_69 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7559c0 | 35 |
| expr_71 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7559c0 | 36 |
| expr_73 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7559c0 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7559c4 | 38 |
| expr_77 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x7559cc | 39 |
| expr_79 | ExprNode | (register, 0x5100, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_80 | StmtNode | call | 0x7559d0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 2) (ram, 0x31fc20, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7559d0 | 41 |
| expr_83 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (const, 0x56, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7559d0 | 42 |
| expr_85 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x56, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7559d0 | 43 |
| expr_87 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x56, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7559d0 | 44 |
| expr_89 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x56, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7559d0 | 45 |
| expr_91 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x56, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7559d0 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x56, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7559d4 | 47 |
| expr_95 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x7559dc | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7559e4 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7559e8 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7559e8 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7559ec | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7559f0 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_108 | StmtNode | load | 0x7559f4 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7559f4 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7559f4 | 56 |
| expr_113 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7559f4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7559f4 | 58 |
| expr_117 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7559f4 | 59 |
| expr_119 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7559f4 | 60 |
| expr_121 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7559f4 | 61 |
| expr_123 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7559f4 | 62 |
| expr_125 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7559f4 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7559f4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000295, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7559f4 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000295, 8), (const, 0x2a, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7559f8 | 66 |
| expr_133 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7559fc | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x755a00 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x755a00 | 69 |
| expr_139 | ExprNode | (register, 0x101, 1) (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x755a00 | 70 |
| expr_141 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x755a00 | 71 |
| expr_143 | ExprNode | None (ram, 0x755a04, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x755a00 | 72 |
| expr_145 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x755a00 | 73 |
| expr_147 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x755a00 | 74 |
| expr_149 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x755a00 | 75 |
| expr_151 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x755a00 | 76 |
| expr_153 | ExprNode | None (ram, 0x755a04, 1), (unique, 0x1000020b, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x755a00 | 77 |
| expr_155 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x755a00 | 78 |
| expr_157 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x755a00 | 79 |
| expr_159 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x755a00 | 80 |
| expr_161 | ExprNode | (unique, 0x1000020b, 1) (unique, 0x1b500, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x755a04 | 81 |
| expr_163 | ExprNode | (unique, 0x3f00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x755a04 | 82 |
| expr_165 | ExprNode | None (ram, 0x755a08, 1), (unique, 0x1000020c, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x755a04 | 83 |
| expr_167 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x755a04 | 84 |
| expr_169 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x755a04 | 85 |
| expr_171 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_172 | StmtNode | assignment | 0x755a04 | 86 |
| expr_173 | ExprNode | (unique, 0x1000020c, 1) (register, 0x101, 1), (unique, 0x3f00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x755a04 | 87 |
| expr_175 | ExprNode | (unique, 0x100007cd, 4) (register, 0x5140, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x755a04 | 88 |
| expr_177 | ExprNode | (unique, 0x100007d1, 4) (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x755a08 | 89 |
| expr_179 | ExprNode | (register, 0x5160, 4) (unique, 0x100007cd, 4), (unique, 0x100007d1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x755a0c | 90 |
| expr_181 | ExprNode | (unique, 0x2b00, 1) (register, 0x5160, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x755a0c | 91 |
| expr_183 | ExprNode | None (ram, 0x755aa0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x755a10 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4) | — | — |
| stmt_186 | StmtNode | call | 0x755a1c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (... | — | — |
| stmt_188 | StmtNode | assignment | 0x755a1c | 94 |
| expr_189 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (const, 0xd1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x755a1c | 95 |
| expr_191 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xd1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x755a1c | 96 |
| expr_193 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xd1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x755a1c | 97 |
| expr_195 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xd1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x755a1c | 98 |
| expr_197 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xd1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x755a1c | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x755a2c | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_202 | StmtNode | call | 0x755a30 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x755a30 | 102 |
| expr_205 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (const, 0xe1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x755a30 | 103 |
| expr_207 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xe1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x755a30 | 104 |
| expr_209 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xe1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x755a30 | 105 |
| expr_211 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xe1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x755a30 | 106 |
| expr_213 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x755a30 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe1, 4) | — | — |
| stmt_216 | StmtNode | store | 0x755a38 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x755a38 | 109 |
| expr_219 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (const, 0xe6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x755a38 | 110 |
| expr_221 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xe6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x755a38 | 111 |
| expr_223 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xe6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x755a38 | 112 |
| expr_225 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xe6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x755a38 | 113 |
| expr_227 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x755a38 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x755a38 | 115 |
| expr_231 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x755a38 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ad, 8), (const, 0x6c8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x755a3c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x755a3c | 118 |
| expr_237 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (const, 0xe8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x755a3c | 119 |
| expr_239 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xe8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x755a3c | 120 |
| expr_241 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xe8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x755a3c | 121 |
| expr_243 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xe8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x755a3c | 122 |
| expr_245 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x755a3c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x755a40 | 124 |
| expr_249 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | call | 0x755a48 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x755a48 | 126 |
| expr_253 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (const, 0xf2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x755a48 | 127 |
| expr_255 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xf2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x755a48 | 128 |
| expr_257 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xf2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x755a48 | 129 |
| expr_259 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0xf2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x755a48 | 130 |
| expr_261 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xf2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x755a48 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf2, 4) | — | — |
| stmt_264 | StmtNode | call | 0x755a60 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0... | — | — |
| stmt_266 | StmtNode | assignment | 0x755a60 | 133 |
| expr_267 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x755a60 | 134 |
| expr_269 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x755a60 | 135 |
| expr_271 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (const, 0x107, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x755a60 | 136 |
| expr_273 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x107, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x755a60 | 137 |
| expr_275 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x107, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x755a60 | 138 |
| expr_277 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x107, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x755a60 | 139 |
| expr_279 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x107, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x755a60 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x107, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x755a60 | 141 |
| expr_283 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x755a60 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x755a60 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x755a64 | 144 |
| expr_289 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x755a64 | 145 |
| expr_291 | ExprNode | None (ram, 0x755aa0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_292 | StmtNode | load | 0x755a70 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x755a70 | 147 |
| expr_295 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x755a70 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c5, 8), (const, 0x540, 8) | — | — |
| stmt_298 | StmtNode | load | 0x755a80 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x755a80 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x755a84 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x755a88 | 152 |
| expr_305 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x755a90 | 153 |
| expr_307 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x755a90 | 154 |
| expr_309 | ExprNode | None (ram, 0x755d00, 1), (unique, 0x2b00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x755a94 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | store | 0x755a98 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x755a98 | 157 |
| expr_315 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (const, 0x144, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x755a98 | 158 |
| expr_317 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x144, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x755a98 | 159 |
| expr_319 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x144, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x755a98 | 160 |
| expr_321 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x144, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x755a98 | 161 |
| expr_323 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x144, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x755a98 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x144, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x755a98 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x755a9c | 164 |
| expr_329 | ExprNode | None (ram, 0x755aa8, 1) | — | — |
| stmt_330 | StmtNode | load | 0x755aa0 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x755aa0 | 166 |
| expr_333 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x755aa0 | 167 |
| expr_335 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x755aa0 | 168 |
| expr_337 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x755aa0 | 169 |
| expr_339 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x755aa0 | 170 |
| expr_341 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x755aa0 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x755aa0 | 172 |
| expr_345 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x755aa0 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ed, 8), (const, 0x540, 8) | — | — |
| stmt_348 | StmtNode | store | 0x755aa4 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x755aa4 | 175 |
| expr_351 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (const, 0x3e4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x755aa4 | 176 |
| expr_353 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x3e4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x755aa4 | 177 |
| expr_355 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3e4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x755aa4 | 178 |
| expr_357 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x3e4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x755aa4 | 179 |
| expr_359 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3e4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x755aa4 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3e4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x755aa4 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_364 | StmtNode | load | 0x755aa8 | 182 |
| expr_365 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x755aa8 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x755aa8 | 184 |
| expr_369 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)... | — | — |
| stmt_370 | StmtNode | assignment | 0x755aa8 | 185 |
| expr_371 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)... | — | — |
| stmt_372 | StmtNode | assignment | 0x755aa8 | 186 |
| expr_373 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_374 | StmtNode | assignment | 0x755aa8 | 187 |
| expr_375 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)... | — | — |
| stmt_376 | StmtNode | assignment | 0x755aa8 | 188 |
| expr_377 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_378 | StmtNode | assignment | 0x755aa8 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_380 | StmtNode | assignment | 0x755aa8 | 190 |
| expr_381 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x755aa8 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000030d, 8), (const, 0x8dc, 8) | — | — |
| stmt_384 | StmtNode | load | 0x755ab4 | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x755ab4 | 193 |
| expr_387 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x755ab4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000032d, 8), (const, 0x730, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x755ab4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000355, 8) (unique, 0x10000345, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_392 | StmtNode | assignment | 0x755ab4 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000355, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | call | 0x755ab8 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x755ab8 | 198 |
| expr_397 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (const, 0x156, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x755ab8 | 199 |
| expr_399 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x156, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x755ab8 | 200 |
| expr_401 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x156, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x755ab8 | 201 |
| expr_403 | ExprNode | (ram, 0xcbaa24, 4) (ram, 0xcbaa24, 4), (const, 0x156, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x755ab8 | 202 |
| expr_405 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x156, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x755ab8 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x156, 4) | — | — |
| stmt_408 | StmtNode | load | 0x755abc | 204 |
| expr_409 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x755abc | 205 |
| expr_411 | ExprNode | (unique, 0x10000365, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x755abc | 206 |
| expr_413 | ExprNode | (unique, 0x100007dd, 8) (unique, 0x100007d5, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x755abc | 207 |
| expr_415 | ExprNode | (unique, 0x100007d5, 8) (unique, 0x10000365, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x755abc | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007dd, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x755ac0 | 209 |
| expr_419 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000202, 1), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x755ac0 | 210 |
| expr_421 | ExprNode | None (ram, 0x755b50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x755ac0 | 211 |
| expr_423 | ExprNode | (unique, 0x10000201, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x755ac0 | 212 |
| expr_425 | ExprNode | (unique, 0x10000202, 1) (unique, 0x10000201, 1), (const, 0x1, 1) | — | — |
| stmt_426 | StmtNode | load | 0x755ac4 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x755ac4 | 214 |
| expr_429 | ExprNode | (unique, 0x10000375, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x755ac4 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000375, 8), (const, 0x6d8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x755ac8 | 216 |
| expr_433 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x755ac8 | 217 |
| expr_435 | ExprNode | None (ram, 0x755adc, 1), (unique, 0x31600, 1) | — | — |
| stmt_436 | StmtNode | load | 0x755acc | 218 |
| expr_437 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x755acc | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x755ad0 | 220 |
| expr_441 | ExprNode | (unique, 0x24300, 4) (unique, 0x100007e5, 4), (const, 0xc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75598c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75598c | (unique, 0x1000024d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x75598c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024d, 8), (const, 0x540, 8) | inferred |
| 3 | 0x75599c | *((unique, 0x100007ad, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ad, 8), (const, 0x0, 4) | exact |
| 4 | 0x75599c | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x2f, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x2f, 4) | inferred |
| 5 | 0x75599c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2f, 4) | inferred |
| 6 | 0x75599c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2f, 4) | inferred |
| 7 | 0x75599c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x2f, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x2f, 4) | inferred |
| 8 | 0x75599c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2f, 4) | inferred |
| 9 | 0x75599c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f, 4) | inferred |
| 10 | 0x75599c | (unique, 0x100007a5, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100007a5, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 11 | 0x75599c | (unique, 0x100007ad, 8) = ptrsub((unique, 0x100007a5, 8), (const, 0x0, 8)) | (unique, 0x100007ad, 8) | (unique, 0x100007a5, 8), (const, 0x0, 8) | inferred |
| 12 | 0x75599c | (unique, 0x100007b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100007b5, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 13 | 0x75599c | (unique, 0x100007bd, 8) = ptrsub((unique, 0x100007b5, 8), (const, 0x4, 8)) | (unique, 0x100007bd, 8) | (unique, 0x100007b5, 8), (const, 0x4, 8) | inferred |
| 14 | 0x75599c | *((unique, 0x100007bd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007bd, 8), (const, 0x0, 4) | exact |
| 15 | 0x7559a0 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x7559a0 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x31, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x31, 4) | inferred |
| 17 | 0x7559a0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x31, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x31, 4) | inferred |
| 18 | 0x7559a0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x31, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x31, 4) | inferred |
| 19 | 0x7559a0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x31, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x31, 4) | inferred |
| 20 | 0x7559a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x31, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x31, 4) | inferred |
| 21 | 0x7559a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31, 4) | inferred |
| 22 | 0x7559a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7559a4 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7559a4 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7559a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x150, 8) | inferred |
| 26 | 0x7559ac | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x7559b0 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x7559b4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x7559b8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7559b8 | if ((unique, 0x31400, 1)) goto (ram, 0x7559f4, 1) |  | (ram, 0x7559f4, 1), (unique, 0x31400, 1) | inferred |
| 31 | 0x7559c0 | (register, 0x4000, 2) = (ram, 0x321a40, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x321a40, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x7559c0 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x4b, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x4b, 4) | inferred |
| 33 | 0x7559c0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x4b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x4b, 4) | inferred |
| 34 | 0x7559c0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4b, 4) | inferred |
| 35 | 0x7559c0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x4b, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x4b, 4) | inferred |
| 36 | 0x7559c0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4b, 4) | inferred |
| 37 | 0x7559c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4b, 4) | inferred |
| 38 | 0x7559c4 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 39 | 0x7559cc | (register, 0x5100, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5100, 4) | (unique, 0x7cb00, 4) | inferred |
| 40 | 0x7559d0 | (register, 0x4000, 2) = (ram, 0x31fc20, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31fc20, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x7559d0 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x56, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x56, 4) | inferred |
| 42 | 0x7559d0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x56, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x56, 4) | inferred |
| 43 | 0x7559d0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x56, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x56, 4) | inferred |
| 44 | 0x7559d0 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x56, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x56, 4) | inferred |
| 45 | 0x7559d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x56, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x56, 4) | inferred |
| 46 | 0x7559d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x56, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x56, 4) | inferred |
| 47 | 0x7559d4 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 48 | 0x7559dc | (register, 0x5060, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5060, 4) | (unique, 0x7cb00, 4) | inferred |
| 49 | 0x7559e4 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 50 | 0x7559e8 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 51 | 0x7559e8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x7559ec | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 53 | 0x7559f0 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 54 | 0x7559f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x7559f4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x7559f4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 57 | 0x7559f4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x7559f4 | (ram, 0x9bf0c0, 4) = phi((ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4) | inferred |
| 59 | 0x7559f4 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 60 | 0x7559f4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 61 | 0x7559f4 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 62 | 0x7559f4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 63 | 0x7559f4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 64 | 0x7559f4 | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7559f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000295, 8), (const, 0x2a, 8) | inferred |
| 66 | 0x7559f8 | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 67 | 0x7559fc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 68 | 0x755a00 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x755a00 | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 70 | 0x755a00 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x755a00 | if ((register, 0x108, 1)) goto (ram, 0x755a04, 1) |  | (ram, 0x755a04, 1), (register, 0x108, 1) | inferred |
| 72 | 0x755a00 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x755a00 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x755a00 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 75 | 0x755a00 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 76 | 0x755a00 | if ((unique, 0x1000020b, 1)) goto (ram, 0x755a04, 1) |  | (ram, 0x755a04, 1), (unique, 0x1000020b, 1) | inferred |
| 77 | 0x755a00 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 78 | 0x755a00 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 79 | 0x755a00 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x755a00 | (unique, 0x1000020b, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000020b, 1) | (unique, 0x1b500, 1) | inferred |
| 81 | 0x755a04 | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 82 | 0x755a04 | if ((unique, 0x1000020c, 1)) goto (ram, 0x755a08, 1) |  | (ram, 0x755a08, 1), (unique, 0x1000020c, 1) | inferred |
| 83 | 0x755a04 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 84 | 0x755a04 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 85 | 0x755a04 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 86 | 0x755a04 | (unique, 0x1000020c, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x1000020c, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 87 | 0x755a04 | (unique, 0x100007cd, 4) = copy((register, 0x5140, 4)) | (unique, 0x100007cd, 4) | (register, 0x5140, 4) | inferred |
| 88 | 0x755a04 | (unique, 0x100007d1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007d1, 4) | (register, 0x5000, 4) | inferred |
| 89 | 0x755a08 | (register, 0x5160, 4) = phi((unique, 0x100007cd, 4), (unique, 0x100007d1, 4)) | (register, 0x5160, 4) | (unique, 0x100007cd, 4), (unique, 0x100007d1, 4) | inferred |
| 90 | 0x755a0c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5160, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 91 | 0x755a0c | if ((unique, 0x2b00, 1)) goto (ram, 0x755aa0, 1) |  | (ram, 0x755aa0, 1), (unique, 0x2b00, 1) | inferred |
| 92 | 0x755a10 | (register, 0x5040, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4) | inferred |
| 93 | 0x755a1c | (register, 0x5000, 4) = (ram, 0x328de0, 8)((const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x... | inferred |
| 94 | 0x755a1c | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0xd1, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0xd1, 4) | inferred |
| 95 | 0x755a1c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xd1, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xd1, 4) | inferred |
| 96 | 0x755a1c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xd1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xd1, 4) | inferred |
| 97 | 0x755a1c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xd1, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xd1, 4) | inferred |
| 98 | 0x755a1c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd1, 4) | inferred |
| 99 | 0x755a1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd1, 4) | inferred |
| 100 | 0x755a2c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xcbaa24, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbaa24, 4) | inferred |
| 101 | 0x755a30 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 102 | 0x755a30 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0xe1, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0xe1, 4) | inferred |
| 103 | 0x755a30 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xe1, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xe1, 4) | inferred |
| 104 | 0x755a30 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xe1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xe1, 4) | inferred |
| 105 | 0x755a30 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xe1, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xe1, 4) | inferred |
| 106 | 0x755a30 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe1, 4) | inferred |
| 107 | 0x755a30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe1, 4) | inferred |
| 108 | 0x755a38 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 109 | 0x755a38 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0xe6, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0xe6, 4) | inferred |
| 110 | 0x755a38 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xe6, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xe6, 4) | inferred |
| 111 | 0x755a38 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xe6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xe6, 4) | inferred |
| 112 | 0x755a38 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xe6, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xe6, 4) | inferred |
| 113 | 0x755a38 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe6, 4) | inferred |
| 114 | 0x755a38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe6, 4) | inferred |
| 115 | 0x755a38 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x755a38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ad, 8), (const, 0x6c8, 8) | inferred |
| 117 | 0x755a3c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 118 | 0x755a3c | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0xe8, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0xe8, 4) | inferred |
| 119 | 0x755a3c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xe8, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xe8, 4) | inferred |
| 120 | 0x755a3c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xe8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xe8, 4) | inferred |
| 121 | 0x755a3c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xe8, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xe8, 4) | inferred |
| 122 | 0x755a3c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe8, 4) | inferred |
| 123 | 0x755a3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe8, 4) | inferred |
| 124 | 0x755a40 | (register, 0x5120, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 125 | 0x755a48 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 126 | 0x755a48 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0xf2, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0xf2, 4) | inferred |
| 127 | 0x755a48 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xf2, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xf2, 4) | inferred |
| 128 | 0x755a48 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xf2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xf2, 4) | inferred |
| 129 | 0x755a48 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0xf2, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0xf2, 4) | inferred |
| 130 | 0x755a48 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xf2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xf2, 4) | inferred |
| 131 | 0x755a48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf2, 4) | inferred |
| 132 | 0x755a60 | (register, 0x4000, 1) = (ram, 0x3201c0, 8)((register, 0x4008, 8), (VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x3201c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (co... | inferred |
| 133 | 0x755a60 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 134 | 0x755a60 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x755a60 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x107, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x107, 4) | inferred |
| 136 | 0x755a60 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x107, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x107, 4) | inferred |
| 137 | 0x755a60 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x107, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x107, 4) | inferred |
| 138 | 0x755a60 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x107, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x107, 4) | inferred |
| 139 | 0x755a60 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x107, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x107, 4) | inferred |
| 140 | 0x755a60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x107, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x107, 4) | inferred |
| 141 | 0x755a60 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x755a60 | (register, 0x5020, 4) = copy((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 143 | 0x755a60 | (register, 0x5000, 4) = copy((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 144 | 0x755a64 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 145 | 0x755a64 | if ((unique, 0x30c00, 1)) goto (ram, 0x755aa0, 1) |  | (ram, 0x755aa0, 1), (unique, 0x30c00, 1) | inferred |
| 146 | 0x755a70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x755a70 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 148 | 0x755a70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c5, 8), (const, 0x540, 8) | inferred |
| 149 | 0x755a80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x755a80 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 151 | 0x755a84 | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4) | inferred |
| 152 | 0x755a88 | (register, 0x5040, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x755a90 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 154 | 0x755a90 | if ((unique, 0x2b00, 1)) goto (ram, 0x755d00, 1) |  | (ram, 0x755d00, 1), (unique, 0x2b00, 1) | inferred |
| 155 | 0x755a94 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x755a98 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 157 | 0x755a98 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x144, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x144, 4) | inferred |
| 158 | 0x755a98 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x144, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x144, 4) | inferred |
| 159 | 0x755a98 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x144, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x144, 4) | inferred |
| 160 | 0x755a98 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x144, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x144, 4) | inferred |
| 161 | 0x755a98 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x144, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x144, 4) | inferred |
| 162 | 0x755a98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x144, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x144, 4) | inferred |
| 163 | 0x755a98 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 164 | 0x755a9c | branch((ram, 0x755aa8, 1)) |  | (ram, 0x755aa8, 1) | inferred |
| 165 | 0x755aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x755aa0 | (ram, 0x9bf0c0, 4) = phi((ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4) | inferred |
| 167 | 0x755aa0 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 168 | 0x755aa0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 169 | 0x755aa0 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 170 | 0x755aa0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 171 | 0x755aa0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 172 | 0x755aa0 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 173 | 0x755aa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ed, 8), (const, 0x540, 8) | inferred |
| 174 | 0x755aa4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 175 | 0x755aa4 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x3e4, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x3e4, 4) | inferred |
| 176 | 0x755aa4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x3e4, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x3e4, 4) | inferred |
| 177 | 0x755aa4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3e4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3e4, 4) | inferred |
| 178 | 0x755aa4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x3e4, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x3e4, 4) | inferred |
| 179 | 0x755aa4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3e4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3e4, 4) | inferred |
| 180 | 0x755aa4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e4, 4) | inferred |
| 181 | 0x755aa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 182 | 0x755aa8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x755aa8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 184 | 0x755aa8 | (ram, 0x9bf0c0, 4) = phi((ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0... | inferred |
| 185 | 0x755aa8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 186 | 0x755aa8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 187 | 0x755aa8 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 188 | 0x755aa8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 189 | 0x755aa8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 190 | 0x755aa8 | (unique, 0x1000030d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 191 | 0x755aa8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000030d, 8), (const, 0x8dc, 8) | inferred |
| 192 | 0x755ab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x755ab4 | (unique, 0x1000032d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 194 | 0x755ab4 | (unique, 0x10000345, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x730, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000032d, 8), (const, 0x730, 8) | inferred |
| 195 | 0x755ab4 | (unique, 0x10000355, 8) = ptradd((unique, 0x10000345, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000355, 8) | (unique, 0x10000345, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 196 | 0x755ab4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 197 | 0x755ab8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 198 | 0x755ab8 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x156, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x156, 4) | inferred |
| 199 | 0x755ab8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x156, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x156, 4) | inferred |
| 200 | 0x755ab8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x156, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x156, 4) | inferred |
| 201 | 0x755ab8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x156, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x156, 4) | inferred |
| 202 | 0x755ab8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x156, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x156, 4) | inferred |
| 203 | 0x755ab8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x156, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x156, 4) | inferred |
| 204 | 0x755abc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 205 | 0x755abc | (unique, 0x10000365, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 206 | 0x755abc | (unique, 0x100007dd, 8) = (unique, 0x100007d5, 8) + (const, 0x1, 8) | (unique, 0x100007dd, 8) | (unique, 0x100007d5, 8), (const, 0x1, 8) | exact |
| 207 | 0x755abc | (unique, 0x100007d5, 8) = cast((unique, 0x10000365, 8)) | (unique, 0x100007d5, 8) | (unique, 0x10000365, 8) | inferred |
| 208 | 0x755abc | (unique, 0xbc00, 8) = cast((unique, 0x100007dd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007dd, 8) | inferred |
| 209 | 0x755ac0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000202, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000202, 1), (const, 0x0, 1) | inferred |
| 210 | 0x755ac0 | if ((unique, 0x30c00, 1)) goto (ram, 0x755b50, 1) |  | (ram, 0x755b50, 1), (unique, 0x30c00, 1) | inferred |
| 211 | 0x755ac0 | (unique, 0x10000201, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000201, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 212 | 0x755ac0 | (unique, 0x10000202, 1) = int_and((unique, 0x10000201, 1), (const, 0x1, 1)) | (unique, 0x10000202, 1) | (unique, 0x10000201, 1), (const, 0x1, 1) | inferred |
| 213 | 0x755ac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x755ac4 | (unique, 0x10000375, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 215 | 0x755ac4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000375, 8), (const, 0x6d8, 8) | inferred |
| 216 | 0x755ac8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 217 | 0x755ac8 | if ((unique, 0x31600, 1)) goto (ram, 0x755adc, 1) |  | (ram, 0x755adc, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x755acc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x755acc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 220 | 0x755ad0 | (unique, 0x24300, 4) = int_and((unique, 0x100007e5, 4), (const, 0xc, 4)) | (unique, 0x24300, 4) | (unique, 0x100007e5, 4), (const, 0xc, 4) | inferred |
| 221 | 0x755ad0 | (unique, 0x100007e5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100007e5, 4) | (unique, 0x48f00, 4) | inferred |
| 222 | 0x755ad4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 223 | 0x755ad8 | if ((register, 0x108, 1)) goto (ram, 0x755b50, 1) |  | (ram, 0x755b50, 1), (register, 0x108, 1) | inferred |
| 224 | 0x755adc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x755adc | (unique, 0x10000395, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 226 | 0x755adc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000395, 8), (const, 0x538, 8) | inferred |
| 227 | 0x755ae4 | (register, 0x4000, 8) = (ram, 0x31f5d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 228 | 0x755ae4 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x178, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x178, 4) | inferred |
| 229 | 0x755ae4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x178, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x178, 4) | inferred |
| 230 | 0x755ae4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x178, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x178, 4) | inferred |
| 231 | 0x755ae4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x178, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x178, 4) | inferred |
| 232 | 0x755ae4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x178, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x178, 4) | inferred |
| 233 | 0x755ae4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x178, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x178, 4) | inferred |
| 234 | 0x755ae8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x755ae8 | if ((unique, 0x31600, 1)) goto (ram, 0x755b00, 1) |  | (ram, 0x755b00, 1), (unique, 0x31600, 1) | inferred |
| 236 | 0x755aec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x755aec | (unique, 0x100003ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 238 | 0x755aec | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ad, 8), (const, 0x538, 8) | inferred |
| 239 | 0x755af4 | (register, 0x4000, 8) = (ram, 0x31f5d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 240 | 0x755af4 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x180, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x180, 4) | inferred |
| 241 | 0x755af4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x180, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x180, 4) | inferred |
| 242 | 0x755af4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x180, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x180, 4) | inferred |
| 243 | 0x755af4 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x180, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x180, 4) | inferred |
| 244 | 0x755af4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x180, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x180, 4) | inferred |
| 245 | 0x755af4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x180, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x180, 4) | inferred |
| 246 | 0x755af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x755af8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 248 | 0x755afc | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 249 | 0x755afc | if ((unique, 0x31400, 1)) goto (ram, 0x755b50, 1) |  | (ram, 0x755b50, 1), (unique, 0x31400, 1) | inferred |
| 250 | 0x755b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x755b00 | (ram, 0x9bf0c0, 4) = phi((ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4) | inferred |
| 252 | 0x755b00 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 253 | 0x755b00 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 254 | 0x755b00 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 255 | 0x755b00 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 256 | 0x755b00 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 257 | 0x755b00 | (unique, 0x100003cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 258 | 0x755b00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cd, 8), (const, 0x540, 8) | inferred |
| 259 | 0x755b00 | (unique, 0x100007c5, 8) = copy((ram, 0xca88a8, 8)) | (unique, 0x100007c5, 8) | (ram, 0xca88a8, 8) | inferred |
| 260 | 0x755b04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 261 | 0x755b04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 262 | 0x755b08 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 263 | 0x755b08 | if ((unique, 0x31300, 1)) goto (ram, 0x755b34, 1) |  | (ram, 0x755b34, 1), (unique, 0x31300, 1) | inferred |
| 264 | 0x755b18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x755b18 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 266 | 0x755b18 | (unique, 0x100003ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 267 | 0x755b18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ed, 8), (const, 0x630, 8) | inferred |
| 268 | 0x755b1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 269 | 0x755b1c | (unique, 0x10000405, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 270 | 0x755b1c | (unique, 0x10000415, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x10000405, 8), (const, 0x0, 8) | inferred |
| 271 | 0x755b1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000415, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000415, 8), (const, 0xea, 8) | inferred |
| 272 | 0x755b28 | (register, 0x4000, 1) = (ram, 0x31de90, 8)((unique, 0x10000245, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31de90, 8), (unique, 0x10000245, 8), (register, 0x4008, 4) | inferred |
| 273 | 0x755b28 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 274 | 0x755b28 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x19b, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x19b, 4) | inferred |
| 275 | 0x755b28 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x19b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x19b, 4) | inferred |
| 276 | 0x755b28 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x19b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x19b, 4) | inferred |
| 277 | 0x755b28 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x19b, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x19b, 4) | inferred |
| 278 | 0x755b28 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x19b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x19b, 4) | inferred |
| 279 | 0x755b28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19b, 4) | inferred |
| 280 | 0x755b28 | (unique, 0x10000245, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000245, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 281 | 0x755b30 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 282 | 0x755b30 | if ((unique, 0x31500, 1)) goto (ram, 0x755d78, 1) |  | (ram, 0x755d78, 1), (unique, 0x31500, 1) | inferred |
| 283 | 0x755b34 | (ram, 0x9bf0c0, 4) = phi((ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4) | inferred |
| 284 | 0x755b34 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 285 | 0x755b34 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 286 | 0x755b34 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 287 | 0x755b34 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 288 | 0x755b34 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 289 | 0x755b3c | (register, 0x4000, 1) = (ram, 0x321010, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 290 | 0x755b3c | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x1a4, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x1a4, 4) | inferred |
| 291 | 0x755b3c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1a4, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1a4, 4) | inferred |
| 292 | 0x755b3c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a4, 4) | inferred |
| 293 | 0x755b3c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1a4, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1a4, 4) | inferred |
| 294 | 0x755b3c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1a4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1a4, 4) | inferred |
| 295 | 0x755b3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a4, 4) | inferred |
| 296 | 0x755b40 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 297 | 0x755b40 | if ((unique, 0x30c00, 1)) goto (ram, 0x755b50, 1) |  | (ram, 0x755b50, 1), (unique, 0x30c00, 1) | inferred |
| 298 | 0x755b44 | (register, 0x4008, 4) = copy((const, 0x6, 4)) | (register, 0x4008, 4) | (const, 0x6, 4) | inferred |
| 299 | 0x755b48 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x59b00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x59b00, 4) | inferred |
| 300 | 0x755b48 | (ram, 0x9bf0c0, 4) = phi((ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4) | inferred |
| 301 | 0x755b48 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 302 | 0x755b48 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 303 | 0x755b48 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 304 | 0x755b48 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 305 | 0x755b48 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 306 | 0x755b4c | (ram, 0x3313f0, 8)((unique, 0x100007e9, 8), (register, 0x4008, 4)) |  | (ram, 0x3313f0, 8), (unique, 0x100007e9, 8), (register, 0x4008, 4) | inferred |
| 307 | 0x755b4c | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x1af, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x1af, 4) | inferred |
| 308 | 0x755b4c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1af, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1af, 4) | inferred |
| 309 | 0x755b4c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1af, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1af, 4) | inferred |
| 310 | 0x755b4c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1af, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1af, 4) | inferred |
| 311 | 0x755b4c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1af, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1af, 4) | inferred |
| 312 | 0x755b4c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1af, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1af, 4) | inferred |
| 313 | 0x755b4c | (unique, 0x100007e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100007e9, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 314 | 0x755b50 | (ram, 0x9bf0c0, 4) = phi((ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0... | inferred |
| 315 | 0x755b50 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 316 | 0x755b50 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 317 | 0x755b50 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 318 | 0x755b50 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 319 | 0x755b50 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 320 | 0x755b54 | (ram, 0x327430, 8)((register, 0x4008, 8)) |  | (ram, 0x327430, 8), (register, 0x4008, 8) | inferred |
| 321 | 0x755b54 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x1b2, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x1b2, 4) | inferred |
| 322 | 0x755b54 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1b2, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1b2, 4) | inferred |
| 323 | 0x755b54 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1b2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1b2, 4) | inferred |
| 324 | 0x755b54 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1b2, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1b2, 4) | inferred |
| 325 | 0x755b54 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b2, 4) | inferred |
| 326 | 0x755b54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b2, 4) | inferred |
| 327 | 0x755b58 | (unique, 0x100007f1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007f1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 328 | 0x755b58 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 329 | 0x755b58 | (unique, 0x1000043d, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (unique, 0x1000042d, 8), (const, 0x0, 8) | inferred |
| 330 | 0x755b58 | (unique, 0x1000044d, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0x1000043d, 8), (const, 0x0, 8) | inferred |
| 331 | 0x755b58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044d, 8), (const, 0x20, 8) | inferred |
| 332 | 0x755b58 | (register, 0x4000, 8) = cast((unique, 0x100007f1, 8)) | (register, 0x4000, 8) | (unique, 0x100007f1, 8) | inferred |
| 333 | 0x755b60 | (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xb, 4)) |  | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xb, 4) | inferred |
| 334 | 0x755b60 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x1b7, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x1b7, 4) | inferred |
| 335 | 0x755b60 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1b7, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1b7, 4) | inferred |
| 336 | 0x755b60 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1b7, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1b7, 4) | inferred |
| 337 | 0x755b60 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1b7, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1b7, 4) | inferred |
| 338 | 0x755b60 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b7, 4) | inferred |
| 339 | 0x755b60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b7, 4) | inferred |
| 340 | 0x755b64 | (unique, 0x100007f9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007f9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x755b64 | (unique, 0x10000465, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 342 | 0x755b64 | (unique, 0x10000475, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 343 | 0x755b64 | (unique, 0x10000485, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0x10000475, 8), (const, 0x0, 8) | inferred |
| 344 | 0x755b64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000485, 8), (const, 0x20, 8) | inferred |
| 345 | 0x755b64 | (register, 0x4000, 8) = cast((unique, 0x100007f9, 8)) | (register, 0x4000, 8) | (unique, 0x100007f9, 8) | inferred |
| 346 | 0x755b6c | (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 347 | 0x755b6c | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x1be, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x1be, 4) | inferred |
| 348 | 0x755b6c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1be, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1be, 4) | inferred |
| 349 | 0x755b6c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1be, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1be, 4) | inferred |
| 350 | 0x755b6c | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1be, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1be, 4) | inferred |
| 351 | 0x755b6c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1be, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1be, 4) | inferred |
| 352 | 0x755b6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1be, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1be, 4) | inferred |
| 353 | 0x755b74 | (register, 0x4000, 1) = (ram, 0x324f00, 8)((unique, 0x10000801, 8)) | (register, 0x4000, 1) | (ram, 0x324f00, 8), (unique, 0x10000801, 8) | inferred |
| 354 | 0x755b74 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x1c1, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x1c1, 4) | inferred |
| 355 | 0x755b74 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1c1, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1c1, 4) | inferred |
| 356 | 0x755b74 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1c1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1c1, 4) | inferred |
| 357 | 0x755b74 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1c1, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1c1, 4) | inferred |
| 358 | 0x755b74 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c1, 4) | inferred |
| 359 | 0x755b74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c1, 4) | inferred |
| 360 | 0x755b74 | (unique, 0x10000801, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000801, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 361 | 0x755b78 | if ((register, 0x4000, 1)) goto (ram, 0x755b9c, 1) |  | (ram, 0x755b9c, 1), (register, 0x4000, 1) | inferred |
| 362 | 0x755b7c | if ((unique, 0x10000217, 1)) goto (ram, 0x755b9c, 1) |  | (ram, 0x755b9c, 1), (unique, 0x10000217, 1) | inferred |
| 363 | 0x755b7c | (unique, 0x10000217, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x10000217, 1) | (register, 0x4010, 1) | inferred |
| 364 | 0x755b88 | (register, 0x4000, 1) = (ram, 0x3267b0, 8)((register, 0x4000, 8), (unique, 0x10000809, 8)) | (register, 0x4000, 1) | (ram, 0x3267b0, 8), (register, 0x4000, 8), (unique, 0x10000809, 8) | inferred |
| 365 | 0x755b88 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x1cf, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x1cf, 4) | inferred |
| 366 | 0x755b88 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1cf, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1cf, 4) | inferred |
| 367 | 0x755b88 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1cf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1cf, 4) | inferred |
| 368 | 0x755b88 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1cf, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1cf, 4) | inferred |
| 369 | 0x755b88 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1cf, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1cf, 4) | inferred |
| 370 | 0x755b88 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1cf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1cf, 4) | inferred |
| 371 | 0x755b88 | (unique, 0x10000809, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000809, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 372 | 0x755b8c | if ((register, 0x4000, 1)) goto (ram, 0x755b9c, 1) |  | (ram, 0x755b9c, 1), (register, 0x4000, 1) | inferred |
| 373 | 0x755b90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x755b90 | (unique, 0x1000049d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 375 | 0x755b90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049d, 8), (const, 0x538, 8) | inferred |
| 376 | 0x755b98 | (ram, 0x3242f0, 8)((register, 0x4000, 8), (const, 0x0, 2)) |  | (ram, 0x3242f0, 8), (register, 0x4000, 8), (const, 0x0, 2) | inferred |
| 377 | 0x755b98 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x1da, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x1da, 4) | inferred |
| 378 | 0x755b98 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1da, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1da, 4) | inferred |
| 379 | 0x755b98 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1da, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1da, 4) | inferred |
| 380 | 0x755b98 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1da, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1da, 4) | inferred |
| 381 | 0x755b98 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1da, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1da, 4) | inferred |
| 382 | 0x755b98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1da, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1da, 4) | inferred |
| 383 | 0x755b9c | if ((unique, 0x10000219, 1)) goto (ram, 0x755c28, 1) |  | (ram, 0x755c28, 1), (unique, 0x10000219, 1) | inferred |
| 384 | 0x755b9c | (unique, 0x10000219, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x10000219, 1) | (register, 0x4010, 1) | inferred |
| 385 | 0x755b9c | (ram, 0x9bf0c0, 4) = phi((ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0... | inferred |
| 386 | 0x755b9c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 387 | 0x755b9c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 388 | 0x755b9c | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 389 | 0x755b9c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 390 | 0x755b9c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 391 | 0x755ba0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 392 | 0x755ba0 | (unique, 0x100004b5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 393 | 0x755ba0 | (unique, 0x100004c5, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x584, 8)) | (unique, 0x100004c5, 8) | (unique, 0x100004b5, 8), (const, 0x584, 8) | inferred |
| 394 | 0x755ba0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c5, 8), (const, 0x1, 8) | inferred |
| 395 | 0x755ba4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000206, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000206, 1), (const, 0x0, 1) | inferred |
| 396 | 0x755ba4 | if ((unique, 0x30c00, 1)) goto (ram, 0x755c28, 1) |  | (ram, 0x755c28, 1), (unique, 0x30c00, 1) | inferred |
| 397 | 0x755ba4 | (unique, 0x10000205, 1) = int_right((unique, 0x10000811, 1), (const, 0x1, 4)) | (unique, 0x10000205, 1) | (unique, 0x10000811, 1), (const, 0x1, 4) | inferred |
| 398 | 0x755ba4 | (unique, 0x10000206, 1) = int_and((unique, 0x10000205, 1), (const, 0x1, 1)) | (unique, 0x10000206, 1) | (unique, 0x10000205, 1), (const, 0x1, 1) | inferred |
| 399 | 0x755ba4 | (unique, 0x10000811, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000811, 1) | (unique, 0x4a100, 1) | inferred |
| 400 | 0x755ba8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 401 | 0x755ba8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 402 | 0x755ba8 | (unique, 0x100004dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 403 | 0x755ba8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004dd, 8), (const, 0x8dc, 8) | inferred |
| 404 | 0x755bb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 405 | 0x755bb4 | (unique, 0x100004fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 406 | 0x755bb4 | (unique, 0x10000515, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x730, 8)) | (unique, 0x10000515, 8) | (unique, 0x100004fd, 8), (const, 0x730, 8) | inferred |
| 407 | 0x755bb4 | (unique, 0x10000525, 8) = ptradd((unique, 0x10000515, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000525, 8) | (unique, 0x10000515, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 408 | 0x755bb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000525, 8), (const, 0x0, 8) | inferred |
| 409 | 0x755bb8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 410 | 0x755bb8 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x1f8, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x1f8, 4) | inferred |
| 411 | 0x755bb8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1f8, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1f8, 4) | inferred |
| 412 | 0x755bb8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1f8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1f8, 4) | inferred |
| 413 | 0x755bb8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x1f8, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x1f8, 4) | inferred |
| 414 | 0x755bb8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f8, 4) | inferred |
| 415 | 0x755bb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f8, 4) | inferred |
| 416 | 0x755bbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 417 | 0x755bbc | (unique, 0x10000535, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000535, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 418 | 0x755bbc | (unique, 0x1000081a, 8) = (unique, 0x10000812, 8) + (const, 0x1, 8) | (unique, 0x1000081a, 8) | (unique, 0x10000812, 8), (const, 0x1, 8) | exact |
| 419 | 0x755bbc | (unique, 0x10000812, 8) = cast((unique, 0x10000535, 8)) | (unique, 0x10000812, 8) | (unique, 0x10000535, 8) | inferred |
| 420 | 0x755bbc | (unique, 0xbc00, 8) = cast((unique, 0x1000081a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000081a, 8) | inferred |
| 421 | 0x755bc0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000208, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000208, 1), (const, 0x0, 1) | inferred |
| 422 | 0x755bc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x755c28, 1) |  | (ram, 0x755c28, 1), (unique, 0x30c00, 1) | inferred |
| 423 | 0x755bc0 | (unique, 0x10000207, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000207, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 424 | 0x755bc0 | (unique, 0x10000208, 1) = int_and((unique, 0x10000207, 1), (const, 0x1, 1)) | (unique, 0x10000208, 1) | (unique, 0x10000207, 1), (const, 0x1, 1) | inferred |
| 425 | 0x755bc8 | (register, 0x4000, 1) = (ram, 0x31eeb0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31eeb0, 8), (register, 0x4000, 8) | inferred |
| 426 | 0x755bc8 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x203, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x203, 4) | inferred |
| 427 | 0x755bc8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x203, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x203, 4) | inferred |
| 428 | 0x755bc8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x203, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x203, 4) | inferred |
| 429 | 0x755bc8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x203, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x203, 4) | inferred |
| 430 | 0x755bc8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x203, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x203, 4) | inferred |
| 431 | 0x755bc8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x203, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x203, 4) | inferred |
| 432 | 0x755bcc | if ((register, 0x4000, 1)) goto (ram, 0x755c28, 1) |  | (ram, 0x755c28, 1), (register, 0x4000, 1) | inferred |
| 433 | 0x755bd8 | (register, 0x4000, 1) = (ram, 0x3199e0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 434 | 0x755bd8 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x20d, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x20d, 4) | inferred |
| 435 | 0x755bd8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x20d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x20d, 4) | inferred |
| 436 | 0x755bd8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x20d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x20d, 4) | inferred |
| 437 | 0x755bd8 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x20d, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x20d, 4) | inferred |
| 438 | 0x755bd8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x20d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x20d, 4) | inferred |
| 439 | 0x755bd8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20d, 4) | inferred |
| 440 | 0x755bdc | if ((unique, 0x1000021d, 1)) goto (ram, 0x755c28, 1) |  | (ram, 0x755c28, 1), (unique, 0x1000021d, 1) | inferred |
| 441 | 0x755bdc | (unique, 0x1000021d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000021d, 1) | (register, 0x4000, 1) | inferred |
| 442 | 0x755be0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 443 | 0x755be0 | (unique, 0x10000545, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000545, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 444 | 0x755be0 | (unique, 0x10000555, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (unique, 0x10000545, 8), (const, 0x0, 8) | inferred |
| 445 | 0x755be0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000555, 8), (const, 0x150, 8) | inferred |
| 446 | 0x755be4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 447 | 0x755be4 | if ((unique, 0x31400, 1)) goto (ram, 0x755c28, 1) |  | (ram, 0x755c28, 1), (unique, 0x31400, 1) | inferred |
| 448 | 0x755bf4 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 449 | 0x755c00 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 450 | 0x755c00 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 451 | 0x755c00 | (unique, 0x10000235, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000235, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 452 | 0x755c00 | (unique, 0x10000775, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x178, 8)) | (unique, 0x10000775, 8) | (unique, 0x10000235, 8), (const, 0x178, 8) | inferred |
| 453 | 0x755c00 | (unique, 0x10000785, 8) = ptradd((unique, 0x10000775, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000785, 8) | (unique, 0x10000775, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 454 | 0x755c00 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000785, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000785, 8), (const, 0xe, 8) | inferred |
| 455 | 0x755c08 | (unique, 0x1d00, 1) = int_less((const, 0x33, 2), (unique, 0x4a500, 2)) | (unique, 0x1d00, 1) | (const, 0x33, 2), (unique, 0x4a500, 2) | inferred |
| 456 | 0x755c08 | if ((unique, 0x1d00, 1)) goto (ram, 0x755dc0, 1) |  | (ram, 0x755dc0, 1), (unique, 0x1d00, 1) | inferred |
| 457 | 0x755c10 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 458 | 0x755c10 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 459 | 0x755c20 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x8600400000180, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8600400000180, 8) | inferred |
| 460 | 0x755c24 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 461 | 0x755c24 | if ((unique, 0x31600, 1)) goto (ram, 0x755dc0, 1) |  | (ram, 0x755dc0, 1), (unique, 0x31600, 1) | inferred |
| 462 | 0x755c28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 463 | 0x755c28 | (ram, 0x9bf0c0, 4) = phi((ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4), (ram, 0... | inferred |
| 464 | 0x755c28 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 465 | 0x755c28 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 466 | 0x755c28 | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4), (ram, 0... | inferred |
| 467 | 0x755c28 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 468 | 0x755c28 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 469 | 0x755c28 | (unique, 0x10000575, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000575, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 470 | 0x755c28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000575, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000575, 8), (const, 0x538, 8) | inferred |
| 471 | 0x755c34 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 472 | 0x755c38 | (register, 0x4000, 8) = (ram, 0x31b9d0, 8)((unique, 0x23700, 8), (const, 0x3, 4), (const, 0x640, 4)) | (register, 0x4000, 8) | (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, ... | inferred |
| 473 | 0x755c38 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x249, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x249, 4) | inferred |
| 474 | 0x755c38 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x249, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x249, 4) | inferred |
| 475 | 0x755c38 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x249, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x249, 4) | inferred |
| 476 | 0x755c38 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x249, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x249, 4) | inferred |
| 477 | 0x755c38 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x249, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x249, 4) | inferred |
| 478 | 0x755c38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x249, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x249, 4) | inferred |
| 479 | 0x755c3c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 480 | 0x755c3c | if ((unique, 0x31600, 1)) goto (ram, 0x755c58, 1) |  | (ram, 0x755c58, 1), (unique, 0x31600, 1) | inferred |
| 481 | 0x755c40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000595, 8) | exact |
| 482 | 0x755c40 | (unique, 0x10000595, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 483 | 0x755c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 484 | 0x755c44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 485 | 0x755c48 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 486 | 0x755c48 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x252, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x252, 4) | inferred |
| 487 | 0x755c48 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x252, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x252, 4) | inferred |
| 488 | 0x755c48 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x252, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x252, 4) | inferred |
| 489 | 0x755c48 | (ram, 0xcbaa24, 4) = indirect((ram, 0xcbaa24, 4), (const, 0x252, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (const, 0x252, 4) | inferred |
| 490 | 0x755c48 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x252, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x252, 4) | inferred |
| 491 | 0x755c48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x252, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x252, 4) | inferred |
| 492 | 0x755c4c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x640, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x640, 4) | inferred |
| 493 | 0x755c54 | branch((ram, 0x755c5c, 1)) |  | (ram, 0x755c5c, 1) | inferred |
| 494 | 0x755c58 | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 495 | 0x755c5c | (ram, 0x9bf0c0, 4) = phi((ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (ram, 0x9bf0c0, 4) | inferred |
| 496 | 0x755c5c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 497 | 0x755c5c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 498 | 0x755c5c | (ram, 0xcbaa24, 4) = phi((ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4)) | (ram, 0xcbaa24, 4) | (ram, 0xcbaa24, 4), (ram, 0xcbaa24, 4) | inferred |
| 499 | 0x755c5c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |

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

**Basic Blocks:** 57 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x75596c\n0x7559b8"]
    BB1["Block 1\n0x7559bc\n0x7559f0"]
    BB2["Block 2\n0x7559f4\n0x755a00"]
    BB3["Block 3\n0x755a00\n0x755a00"]
    BB4["Block 4\n0x755a00\n0x755a00"]
    BB5["Block 5\n0x755a04\n0x755a04"]
    BB6["Block 6\n0x755a04\n0x755a04"]
    BB7["Block 7\n0x755a08\n0x755a0c"]
    BB8["Block 8\n0x755a10\n0x755a64"]
    BB9["Block 9\n0x755aa0\n0x755aa4"]
    BB10["Block 10\n0x755a68\n0x755a90"]
    BB11["Block 11\n0x755d00\n0x755d08"]
    BB12["Block 12\n0x755d18\n0x755d1c"]
    BB13["Block 13\n0x755d0c\n0x755d14"]
    BB14["Block 14\n0x755a94\n0x755a9c"]
    BB15["Block 15\n0x755aa8\n0x755ac0"]
    BB16["Block 16\n0x755ac4\n0x755ac8"]
    BB17["Block 17\n0x755acc\n0x755ad8"]
    BB18["Block 18\n0x755adc\n0x755ae8"]
    BB19["Block 19\n0x755aec\n0x755afc"]
    BB20["Block 20\n0x755b00\n0x755b08"]
    BB21["Block 21\n0x755b0c\n0x755b30"]
    BB22["Block 22\n0x755d78\n0x755da0"]
    BB23["Block 23\n0x755b34\n0x755b40"]
    BB24["Block 24\n0x755b44\n0x755b44"]
    BB25["Block 25\n0x755da4\n0x755db4"]
    BB26["Block 26\n0x755db8\n0x755dbc"]
    BB27["Block 27\n0x755b48\n0x755b4c"]
    BB28["Block 28\n0x755b50\n0x755b78"]
    BB29["Block 29\n0x755b7c\n0x755b7c"]
    BB30["Block 30\n0x755b80\n0x755b8c"]
    BB31["Block 31\n0x755b90\n0x755b98"]
    BB32["Block 32\n0x755b9c\n0x755b9c"]
    BB33["Block 33\n0x755ba0\n0x755ba4"]
    BB34["Block 34\n0x755ba8\n0x755bc0"]
    BB35["Block 35\n0x755bc4\n0x755bcc"]
    BB36["Block 36\n0x755bd0\n0x755bdc"]
    BB37["Block 37\n0x755be0\n0x755be4"]
    BB38["Block 38\n0x755be8\n0x755c08"]
    BB39["Block 39\n0x755c0c\n0x755c24"]
    BB40["Block 40\n0x755dc0\n0x755dd4"]
    BB41["Block 41\n0x755dd8\n0x755df4"]
    BB42["Block 42\n0x755df8\n0x755e24"]
    BB43["Block 43\n0x755c28\n0x755c3c"]
    BB44["Block 44\n0x755c58\n0x755c58"]
    BB45["Block 45\n0x755c40\n0x755c54"]
    BB46["Block 46\n0x755c5c\n0x755c68"]
    BB47["Block 47\n0x755ca0\n0x755cb0"]
    BB48["Block 48\n0x755cb4\n0x755cc0"]
    BB49["Block 49\n0x755cc4\n0x755ce4"]
    BB50["Block 50\n0x755ce8\n0x755cec"]
    BB51["Block 51\n0x755d20\n0x755d20"]
    BB52["Block 52\n0x755cf0\n0x755cfc"]
    BB53["Block 53\n0x755d24\n0x755d34"]
    BB54["Block 54\n0x755d38\n0x755d44"]
    BB55["Block 55\n0x755d48\n0x755d74"]
    BB56["Block 56\n0x755c6c\n0x755c9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB28
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB56
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB56
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB56
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB56
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75596c | 0x7559b8 | 0 | 2 |
| 1 | 0x7559bc | 0x7559f0 | 1 | 1 |
| 2 | 0x7559f4 | 0x755a00 | 2 | 2 |
| 3 | 0x755a00 | 0x755a00 | 1 | 2 |
| 4 | 0x755a00 | 0x755a00 | 1 | 1 |
| 5 | 0x755a04 | 0x755a04 | 3 | 2 |
| 6 | 0x755a04 | 0x755a04 | 1 | 1 |
| 7 | 0x755a08 | 0x755a0c | 2 | 2 |
| 8 | 0x755a10 | 0x755a64 | 1 | 2 |
| 9 | 0x755aa0 | 0x755aa4 | 2 | 1 |
| 10 | 0x755a68 | 0x755a90 | 1 | 2 |
| 11 | 0x755d00 | 0x755d08 | 1 | 2 |
| 12 | 0x755d18 | 0x755d1c | 1 | 1 |
| 13 | 0x755d0c | 0x755d14 | 1 | 1 |
| 14 | 0x755a94 | 0x755a9c | 1 | 1 |
| 15 | 0x755aa8 | 0x755ac0 | 4 | 2 |
| 16 | 0x755ac4 | 0x755ac8 | 1 | 2 |
| 17 | 0x755acc | 0x755ad8 | 1 | 2 |
| 18 | 0x755adc | 0x755ae8 | 2 | 2 |
| 19 | 0x755aec | 0x755afc | 1 | 2 |
| 20 | 0x755b00 | 0x755b08 | 2 | 2 |
| 21 | 0x755b0c | 0x755b30 | 1 | 2 |
| 22 | 0x755d78 | 0x755da0 | 1 | 2 |
| 23 | 0x755b34 | 0x755b40 | 3 | 2 |
| 24 | 0x755b44 | 0x755b44 | 1 | 1 |
| 25 | 0x755da4 | 0x755db4 | 1 | 2 |
| 26 | 0x755db8 | 0x755dbc | 1 | 1 |
| 27 | 0x755b48 | 0x755b4c | 2 | 1 |
| 28 | 0x755b50 | 0x755b78 | 6 | 2 |
| 29 | 0x755b7c | 0x755b7c | 1 | 2 |
| 30 | 0x755b80 | 0x755b8c | 1 | 2 |
| 31 | 0x755b90 | 0x755b98 | 1 | 1 |
| 32 | 0x755b9c | 0x755b9c | 4 | 2 |
| 33 | 0x755ba0 | 0x755ba4 | 1 | 2 |
| 34 | 0x755ba8 | 0x755bc0 | 1 | 2 |
| 35 | 0x755bc4 | 0x755bcc | 1 | 2 |
| 36 | 0x755bd0 | 0x755bdc | 1 | 2 |
| 37 | 0x755be0 | 0x755be4 | 1 | 2 |
| 38 | 0x755be8 | 0x755c08 | 1 | 2 |
| 39 | 0x755c0c | 0x755c24 | 1 | 2 |
| 40 | 0x755dc0 | 0x755dd4 | 2 | 2 |
| 41 | 0x755dd8 | 0x755df4 | 1 | 2 |
| 42 | 0x755df8 | 0x755e24 | 1 | 1 |
| 43 | 0x755c28 | 0x755c3c | 10 | 2 |
| 44 | 0x755c58 | 0x755c58 | 1 | 1 |
| 45 | 0x755c40 | 0x755c54 | 1 | 1 |
| 46 | 0x755c5c | 0x755c68 | 2 | 2 |
| 47 | 0x755ca0 | 0x755cb0 | 1 | 2 |
| 48 | 0x755cb4 | 0x755cc0 | 1 | 2 |
| 49 | 0x755cc4 | 0x755ce4 | 1 | 2 |
| 50 | 0x755ce8 | 0x755cec | 1 | 2 |
| 51 | 0x755d20 | 0x755d20 | 1 | 1 |
| 52 | 0x755cf0 | 0x755cfc | 1 | 1 |
| 53 | 0x755d24 | 0x755d34 | 2 | 2 |
| 54 | 0x755d38 | 0x755d44 | 1 | 2 |
| 55 | 0x755d48 | 0x755d74 | 1 | 1 |
| 56 | 0x755c6c | 0x755c9c | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x75596c\n0x7559bb"]
    BB1["Block 1\n0x7559bc\n0x7559f3"]
    BB2["Block 2\n0x7559f4\n0x755a0f"]
    BB3["Block 3\n0x755a10\n0x755a67"]
    BB4["Block 4\n0x755a68\n0x755a93"]
    BB5["Block 5\n0x755a94\n0x755a9f"]
    BB6["Block 6\n0x755aa0\n0x755aa7"]
    BB7["Block 7\n0x755aa8\n0x755ac3"]
    BB8["Block 8\n0x755ac4\n0x755acb"]
    BB9["Block 9\n0x755acc\n0x755adb"]
    BB10["Block 10\n0x755adc\n0x755aeb"]
    BB11["Block 11\n0x755aec\n0x755aff"]
    BB12["Block 12\n0x755b00\n0x755b0b"]
    BB13["Block 13\n0x755b0c\n0x755b33"]
    BB14["Block 14\n0x755b34\n0x755b43"]
    BB15["Block 15\n0x755b44\n0x755b47"]
    BB16["Block 16\n0x755b48\n0x755b4f"]
    BB17["Block 17\n0x755b50\n0x755b7b"]
    BB18["Block 18\n0x755b7c\n0x755b7f"]
    BB19["Block 19\n0x755b80\n0x755b8f"]
    BB20["Block 20\n0x755b90\n0x755b9b"]
    BB21["Block 21\n0x755b9c\n0x755b9f"]
    BB22["Block 22\n0x755ba0\n0x755ba7"]
    BB23["Block 23\n0x755ba8\n0x755bc3"]
    BB24["Block 24\n0x755bc4\n0x755bcf"]
    BB25["Block 25\n0x755bd0\n0x755bdf"]
    BB26["Block 26\n0x755be0\n0x755be7"]
    BB27["Block 27\n0x755be8\n0x755c0b"]
    BB28["Block 28\n0x755c0c\n0x755c27"]
    BB29["Block 29\n0x755c28\n0x755c3f"]
    BB30["Block 30\n0x755c40\n0x755c57"]
    BB31["Block 31\n0x755c58\n0x755c5b"]
    BB32["Block 32\n0x755c5c\n0x755c6b"]
    BB33["Block 33\n0x755c6c\n0x755c9f"]
    BB34["Block 34\n0x755ca0\n0x755cb3"]
    BB35["Block 35\n0x755cb4\n0x755cc3"]
    BB36["Block 36\n0x755cc4\n0x755ce7"]
    BB37["Block 37\n0x755ce8\n0x755cef"]
    BB38["Block 38\n0x755cf0\n0x755cff"]
    BB39["Block 39\n0x755d00\n0x755d0b"]
    BB40["Block 40\n0x755d0c\n0x755d17"]
    BB41["Block 41\n0x755d18\n0x755d1f"]
    BB42["Block 42\n0x755d20\n0x755d23"]
    BB43["Block 43\n0x755d24\n0x755d37"]
    BB44["Block 44\n0x755d38\n0x755d47"]
    BB45["Block 45\n0x755d48\n0x755d77"]
    BB46["Block 46\n0x755d78\n0x755da3"]
    BB47["Block 47\n0x755da4\n0x755db7"]
    BB48["Block 48\n0x755db8\n0x755dbf"]
    BB49["Block 49\n0x755dc0\n0x755dd7"]
    BB50["Block 50\n0x755dd8\n0x755df7"]
    BB51["Block 51\n0x755df8\n0x755e27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB39
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB46
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB49
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB49
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB34 -->|"CONDITIONAL JUMP"| BB33
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB33
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB33
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB43
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB7
    BB41 -->|"UNCONDITIONAL JUMP"| BB7
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB33
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB33
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB33
    BB46 -->|"CONDITIONAL JUMP"| BB14
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB17
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB16
    BB49 -->|"CONDITIONAL JUMP"| BB29
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB29
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75596c | 0x7559bb | 20 |
| 1 | 0x7559bc | 0x7559f3 | 14 |
| 2 | 0x7559f4 | 0x755a0f | 7 |
| 3 | 0x755a10 | 0x755a67 | 22 |
| 4 | 0x755a68 | 0x755a93 | 11 |
| 5 | 0x755a94 | 0x755a9f | 3 |
| 6 | 0x755aa0 | 0x755aa7 | 2 |
| 7 | 0x755aa8 | 0x755ac3 | 7 |
| 8 | 0x755ac4 | 0x755acb | 2 |
| 9 | 0x755acc | 0x755adb | 4 |
| 10 | 0x755adc | 0x755aeb | 4 |
| 11 | 0x755aec | 0x755aff | 5 |
| 12 | 0x755b00 | 0x755b0b | 3 |
| 13 | 0x755b0c | 0x755b33 | 10 |
| 14 | 0x755b34 | 0x755b43 | 4 |
| 15 | 0x755b44 | 0x755b47 | 1 |
| 16 | 0x755b48 | 0x755b4f | 2 |
| 17 | 0x755b50 | 0x755b7b | 11 |
| 18 | 0x755b7c | 0x755b7f | 1 |
| 19 | 0x755b80 | 0x755b8f | 4 |
| 20 | 0x755b90 | 0x755b9b | 3 |
| 21 | 0x755b9c | 0x755b9f | 1 |
| 22 | 0x755ba0 | 0x755ba7 | 2 |
| 23 | 0x755ba8 | 0x755bc3 | 7 |
| 24 | 0x755bc4 | 0x755bcf | 3 |
| 25 | 0x755bd0 | 0x755bdf | 4 |
| 26 | 0x755be0 | 0x755be7 | 2 |
| 27 | 0x755be8 | 0x755c0b | 9 |
| 28 | 0x755c0c | 0x755c27 | 7 |
| 29 | 0x755c28 | 0x755c3f | 6 |
| 30 | 0x755c40 | 0x755c57 | 6 |
| 31 | 0x755c58 | 0x755c5b | 1 |
| 32 | 0x755c5c | 0x755c6b | 4 |
| 33 | 0x755c6c | 0x755c9f | 13 |
| 34 | 0x755ca0 | 0x755cb3 | 5 |
| 35 | 0x755cb4 | 0x755cc3 | 4 |
| 36 | 0x755cc4 | 0x755ce7 | 9 |
| 37 | 0x755ce8 | 0x755cef | 2 |
| 38 | 0x755cf0 | 0x755cff | 4 |
| 39 | 0x755d00 | 0x755d0b | 3 |
| 40 | 0x755d0c | 0x755d17 | 3 |
| 41 | 0x755d18 | 0x755d1f | 2 |
| 42 | 0x755d20 | 0x755d23 | 1 |
| 43 | 0x755d24 | 0x755d37 | 5 |
| 44 | 0x755d38 | 0x755d47 | 4 |
| 45 | 0x755d48 | 0x755d77 | 12 |
| 46 | 0x755d78 | 0x755da3 | 11 |
| 47 | 0x755da4 | 0x755db7 | 5 |
| 48 | 0x755db8 | 0x755dbf | 2 |
| 49 | 0x755dc0 | 0x755dd7 | 6 |
| 50 | 0x755dd8 | 0x755df7 | 8 |
| 51 | 0x755df8 | 0x755e27 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 7 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 20 | 27 |
| 15 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 28 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 32 | 43 |
| 43 | 44 |
| 43 | 45 |
| 43 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 50 | 53 |
| 53 | 54 |
| 54 | 55 |
| 46 | 56 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayerPed | CPlayerPed * |
| parameter | bMoveOnly | bool |
| parameter | this | CTaskSimplePlayerOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100007ad, 8) |
| global_write | addr: (unique, 0x100007bd, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x321a40, 8) |
| call_arg | callee: (ram, 0x31fc20, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x3201c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31f5d0, 8) |
| call_arg | callee: (ram, 0x31f5d0, 8) |
| call_arg | callee: (ram, 0x31de90, 8) |
| call_arg | callee: (ram, 0x321010, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x327430, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x324f00, 8) |
| call_arg | callee: (ram, 0x3267b0, 8) |
| call_arg | callee: (ram, 0x3242f0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31eeb0, 8) |
| call_arg | callee: (ram, 0x3199e0, 8) |
| call_arg | callee: (ram, 0x31b9d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    PlayerControlZelda["PlayerControlZelda"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> PlayerControlZelda
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> PlayerControlZelda
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    PlayerControlZelda -->|"call"| GetPadFromPlayer_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    PlayerControlZelda -->|"call"| GetPedWalkLeftRight_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    PlayerControlZelda -->|"call"| GetPedWalkUpDown_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    PlayerControlZelda -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    PlayerControlZelda -->|"call"| LimitRadianAngle_callee
    sinf_callee["sinf"]
    PlayerControlZelda -->|"call"| sinf_callee
    cosf_callee["cosf"]
    PlayerControlZelda -->|"call"| cosf_callee
    IsPlayerAllowedToGoInThisDirection_callee["IsPlayerAllowedToGoInThisDirection"]
    PlayerControlZelda -->|"call"| IsPlayerAllowedToGoInThisDirection_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    PlayerControlZelda -->|"call"| GetWeaponInfo_callee
    GetTaskHold_callee["GetTaskHold"]
    PlayerControlZelda -->|"call"| GetTaskHold_callee
    GetTaskHold_callee["GetTaskHold"]
    PlayerControlZelda -->|"call"| GetTaskHold_callee
    CantSprintOn_callee["CantSprintOn"]
    PlayerControlZelda -->|"call"| CantSprintOn_callee
    GetSprint_callee["GetSprint"]
    PlayerControlZelda -->|"call"| GetSprint_callee
    SetMoveState_callee["SetMoveState"]
    PlayerControlZelda -->|"call"| SetMoveState_callee
    SetRealMoveAnim_callee["SetRealMoveAnim"]
    PlayerControlZelda -->|"call"| SetRealMoveAnim_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    PlayerControlZelda -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    PlayerControlZelda -->|"call"| RpAnimBlendClumpGetAssociation_callee
    CanPedDuck_callee["CanPedDuck"]
    PlayerControlZelda -->|"call"| CanPedDuck_callee
    DuckJustDown_callee["DuckJustDown"]
    PlayerControlZelda -->|"call"| DuckJustDown_callee
    SetTaskDuckSecondary_callee["SetTaskDuckSecondary"]
    PlayerControlZelda -->|"call"| SetTaskDuckSecondary_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    PlayerControlZelda -->|"call"| GetWeaponInfo_callee
    JumpJustDown_callee["JumpJustDown"]
    PlayerControlZelda -->|"call"| JumpJustDown_callee
    GetTarget_callee["GetTarget"]
    PlayerControlZelda -->|"call"| GetTarget_callee
    FindTaskByType_callee["FindTaskByType"]
    PlayerControlZelda -->|"call"| FindTaskByType_callee
    None_callee[""]
    PlayerControlZelda --->|"indirect"| None_callee
    PlayIdleAnimations_callee["PlayIdleAnimations"]
    PlayerControlZelda -->|"call"| PlayIdleAnimations_callee
    GetSprint_callee["GetSprint"]
    PlayerControlZelda -->|"call"| GetSprint_callee
    TestForClimb_callee["TestForClimb"]
    PlayerControlZelda -->|"call"| TestForClimb_callee
    atan2f_callee["atan2f"]
    PlayerControlZelda -->|"call"| atan2f_callee
    operator_new_callee["operator_new"]
    PlayerControlZelda -->|"call"| operator_new_callee
    CTaskComplexJump_callee["CTaskComplexJump"]
    PlayerControlZelda -->|"call"| CTaskComplexJump_callee
    SetTask_callee["SetTask"]
    PlayerControlZelda -->|"call"| SetTask_callee
    GetAnimation_callee["GetAnimation"]
    PlayerControlZelda -->|"call"| GetAnimation_callee
    GetAnimation_callee["GetAnimation"]
    PlayerControlZelda -->|"call"| GetAnimation_callee
    ControlButtonSprint_callee["ControlButtonSprint"]
    PlayerControlZelda -->|"call"| ControlButtonSprint_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    PlayerControlZelda -->|"call"| ClearWeaponTarget_callee
    GetActiveTask_callee["GetActiveTask"]
    PlayerControlZelda -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    PlayerControlZelda -->|"call"| GetActiveTask_callee
    None_callee[""]
    PlayerControlZelda --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    PlayerControlZelda -->|"call"| operator_new_callee
    CTaskComplexJump_callee["CTaskComplexJump"]
    PlayerControlZelda -->|"call"| CTaskComplexJump_callee
    SetTask_callee["SetTask"]
    PlayerControlZelda -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimplePlayerOnFoot` | `0x755e28` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x3284f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x7559a0` | No | Yes | GetPadFromPlayer |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x7559c0` | No | Yes | GetPedWalkLeftRight |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x7559d0` | No | Yes | GetPedWalkUpDown |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x755a1c` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x755a30` | No | Yes | LimitRadianAngle |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x755a3c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x755a48` | No | Yes | cosf |
| `IsPlayerAllowedToGoInThisDirection` | `CGameLogic` | `0x3201c0` | `0x755a60` | No | Yes | IsPlayerAllowedToGoInThisDirection |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x755ab8` | No | Yes | GetWeaponInfo |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x755ae4` | No | Yes | GetTaskHold |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x755af4` | No | Yes | GetTaskHold |
| `CantSprintOn` | `SurfaceInfos_c` | `0x31de90` | `0x755b28` | No | Yes | CantSprintOn |
| `GetSprint` | `CPad` | `0x321010` | `0x755b3c` | No | Yes | GetSprint |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x755b4c` | No | Yes | SetMoveState |
| `SetRealMoveAnim` | `CPlayerPed` | `0x327430` | `0x755b54` | No | Yes | SetRealMoveAnim |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x755b60` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x755b6c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `CanPedDuck` | `CTaskSimpleDuck` | `0x324f00` | `0x755b74` | No | Yes | CanPedDuck |
| `DuckJustDown` | `CPad` | `0x3267b0` | `0x755b88` | No | Yes | DuckJustDown |
| `SetTaskDuckSecondary` | `CPedIntelligence` | `0x3242f0` | `0x755b98` | No | Yes | SetTaskDuckSecondary |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x755bb8` | No | Yes | GetWeaponInfo |
| `JumpJustDown` | `CPad` | `0x31eeb0` | `0x755bc8` | No | Yes | JumpJustDown |
| `GetTarget` | `CPad` | `0x3199e0` | `0x755bd8` | No | Yes | GetTarget |
| `FindTaskByType` | `CTaskManager` | `0x31b9d0` | `0x755c38` | No | Yes | FindTaskByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x755c48` | Yes | No |  |
| `PlayIdleAnimations` | `CTaskSimplePlayerOnFoot` | `0x754a8c` | `0x755c74` | No | No |  |
| `GetSprint` | `CPad` | `0x321010` | `0x755ca8` | No | Yes | GetSprint |
| `TestForClimb` | `CTaskSimpleClimb` | `0x3314f0` | `0x755cdc` | No | Yes | TestForClimb |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x755cf8` | No | Yes | atan2f |
| `operator_new` | `CTask` | `0x32c460` | `0x755d50` | No | Yes | operator_new |
| `CTaskComplexJump` | `CTaskComplexJump` | `0x326860` | `0x755d5c` | No | Yes | CTaskComplexJump |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x755d70` | No | Yes | SetTask |
| `GetAnimation` | `CAnimBlendAssocGroup` | `0x32f9e0` | `0x755d84` | No | Yes | GetAnimation |
| `GetAnimation` | `CAnimBlendAssocGroup` | `0x32f9e0` | `0x755d94` | No | Yes | GetAnimation |
| `ControlButtonSprint` | `CPlayerPed` | `0x3247f0` | `0x755dac` | No | Yes | ControlButtonSprint |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x755dc4` | No | Yes | ClearWeaponTarget |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x755dd0` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x755de0` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x755dec` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x755e00` | No | Yes | operator_new |
| `CTaskComplexJump` | `CTaskComplexJump` | `0x326860` | `0x755e0c` | No | Yes | CTaskComplexJump |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x755e20` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945328` | — | — | DATA | No | Yes |
| `0x3284fc` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | COMPUTED_CALL | Yes | Yes |
| `0x883c18` | — | — | INDIRECTION | No | Yes |
| `0x8ff1a8` | — | — | DATA | No | Yes |
| `0x755f28` | CTaskSimplePlayerOnFoot::ProcessPed | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePlayerOnFoot`

```mermaid
classDiagram
    class CTaskSimplePlayerOnFoot {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ProcessPlayerWeapon()
        PlayerControlZelda()
        CTaskSimplePlayerOnFoot()
        CTaskSimplePlayerOnFoot()
        virtual ~CTaskSimplePlayerOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aca0`
