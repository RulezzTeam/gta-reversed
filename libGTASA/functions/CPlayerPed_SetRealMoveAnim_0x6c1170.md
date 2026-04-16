# Function: `SetRealMoveAnim`

> **Qualified Name:** `CPlayerPed::SetRealMoveAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c1170` |
| **Signature** | `void SetRealMoveAnim(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 753 |
| **Body Range** | `0x6c1170` .. `0x6c1d33` |

## Function Metadata

**Comment:**

PlayerPed.cpp:1299
DWARF DIE: e03731
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetRealMoveAnim(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c1170
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void SetRealMoveAnim(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RestoreHeadingRate @ 0x328f50 | CPed
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: AddAnimation @ 0x319800 | CAnimManager
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetForceCameraBehindPlayer @ 0x31e7a0 | CPad
 * CALLEE: AimWeaponLeftRight @ 0x327f20 | CPad
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: GetTaskThrow @ 0x329020 | CPedIntelligence
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: UpdateStatsWhenSprinting @ 0x31b630 | CStats
 * CALLEE: UpdateStatsWhenRunning @ 0x32f560 | CStats
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: GetDefaultPlayerMotionGroup @ 0x32b480 | CClothes
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: RwV3d * | RwV3d
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 * TYPE: eMoveState | eMoveState
 * TYPE: AnimationId | AnimationId
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CEntity * | CEntity
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CPad * | CPad
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CTaskSimpleThrowProjectile * | CTaskSimpleThrowProjectile
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:1299
   DWARF DIE: e03731
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetRealMoveAnim(CPlayerPed * this) */

void __thiscall CPlayerPed::SetRealMoveAnim(CPlayerPed *this)

{
  CPedFlags *pCVar1;
  RwV3d *pRVar2;
  int iVar3;
  ushort uVar4;
  bool bVar5;
  int32 iVar6;
  AssocGroupId AVar7;
  CAnimBlendAssociation *this_00;
  CAnimBlendAssociation *this_01;
  CAnimBlendAssociation *pCVar8;
  CAnimBlendAssociation *pCVar9;
  CAnimBlendAssociation *pCVar10;
  CAnimBlendAssociation *pCVar11;
  CAnimBlendAssociation *pCVar12;
  CAnimBlendAssociation *pCVar13;
  CAnimBlendAssociation *pCVar14;
  CPad *pCVar15;
  CTaskSimpleFight *pCVar16;
  CTaskSimpleUseGun *pCVar17;
  CTaskSimpleDuck *pCVar18;
  CTaskSimpleThrowProjectile *pCVar19;
  CTaskSimpleJetPack *pCVar20;
  CEntity *pCVar21;
  eMoveState MoveState;
  AnimationId animId;
  CMatrix *pCVar22;
  CPlayerPedData *pCVar23;
  AssocGroupId groupId;
  float fVar24;
  float fVar25;
  CAnimBlendAssociation *local_68;
  
                    /* Unresolved local var: float PLAYER_TURN_ON_SPOT_ANIM_SPEED_MULT@[???]
                       Unresolved local var: CAnimBlendAssociation * pWalk@[???]
                       Unresolved local var: CAnimBlendAssociation * pRun@[???]
                       Unresolved local var: CAnimBlendAssociation * pSprint@[???]
                       Unresolved local var: CAnimBlendAssociation * pStartWalk@[???]
                       Unresolved local var: CAnimBlendAssociation * pIdle@[???]
                       Unresolved local var: CAnimBlendAssociation * pRunStop1@[???]
                       Unresolved local var: CAnimBlendAssociation * pRunStop2@[???]
                       Unresolved local var: CAnimBlendAssociation * pLeft@[???]
                       Unresolved local var: CAnimBlendAssociation * pRight@[???]
                       Unresolved local var: CAnimBlendAssociation * pIdleTired@[???] */
  this_00 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,0);
  local_68 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,1);
  this_01 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,2);
  pCVar8 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,5);
  pCVar9 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,3);
  pCVar10 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,6);
  pCVar11 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,7);
  pCVar12 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,0x89)
  ;
  pCVar13 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,0x8a)
  ;
  pCVar14 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,10);
  if (((this->super_CPed).m_nPedFlags.field_0x4 & 1) != 0) {
    if (this_00 != (CAnimBlendAssociation *)0x0) {
      CAnimBlendAssociation::SetCurrentTime(this_00,0.0);
    }
    if (local_68 != (CAnimBlendAssociation *)0x0) {
      CAnimBlendAssociation::SetCurrentTime(local_68,0.0);
    }
    pCVar1 = &(this->super_CPed).m_nPedFlags;
    if (this_01 != (CAnimBlendAssociation *)0x0) {
      CAnimBlendAssociation::SetCurrentTime(this_01,0.0);
    }
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfffffffeffffffff;
  }
                    /* Begin: inline bool IsFlagSet(CAnimBlendAssociation * this, uint32 flag) */
  if ((pCVar10 == (CAnimBlendAssociation *)0x0) || ((pCVar10->m_bitsFlag & 1) == 0)) {
    if ((pCVar11 == (CAnimBlendAssociation *)0x0) || ((pCVar11->m_bitsFlag & 1) == 0)) {
      if ((pCVar10 == (CAnimBlendAssociation *)0x0) || (pCVar10->m_fBlendDelta < 0.0)) {
        if ((pCVar11 == (CAnimBlendAssociation *)0x0) || (pCVar11->m_fBlendDelta < 0.0)) {
          if ((this_01 == (CAnimBlendAssociation *)0x0) &&
             (((this->super_CPed).m_pPlayerData)->m_moveBlendRatio == 0.0)) {
                    /* Begin: inline CPad * GetPadFromPlayer(CPlayerPed * this) */
            iVar3 = (this->super_CPed).m_nPedType;
            if (iVar3 == 1) {
              iVar6 = 1;
LAB_006c15d4:
              pCVar15 = CPad::GetPad(iVar6);
              bVar5 = CPad::GetForceCameraBehindPlayer(pCVar15);
              if (!bVar5) goto LAB_006c16cc;
LAB_006c15f0:
                    /* Begin: inline CPad * GetPadFromPlayer(CPlayerPed * this) */
              iVar3 = (this->super_CPed).m_nPedType;
              if (iVar3 == 1) {
                iVar6 = 1;
LAB_006c1670:
                pCVar15 = CPad::GetPad(iVar6);
              }
              else {
                if (iVar3 == 0) {
                  iVar6 = 0;
                  goto LAB_006c1670;
                }
                pCVar15 = (CPad *)0x0;
              }
              fVar24 = CPad::AimWeaponLeftRight(pCVar15,(CPed *)0x0,(bool *)0x0);
              if ((fVar24 == 0.0) || (TheCamera.Cams[TheCamera.ActiveCam].Mode != 4))
              goto LAB_006c16cc;
                    /* Begin: inline CPad * GetPadFromPlayer(CPlayerPed * this) */
              iVar3 = (this->super_CPed).m_nPedType;
              if (iVar3 == 1) {
                iVar6 = 1;
LAB_006c1a60:
                pCVar15 = CPad::GetPad(iVar6);
              }
              else {
                if (iVar3 == 0) {
                  iVar6 = 0;
                  goto LAB_006c1a60;
                }
                pCVar15 = (CPad *)0x0;
              }
              fVar24 = CPad::AimWeaponLeftRight(pCVar15,(CPed *)0x0,(bool *)0x0);
              if (0.0 <= fVar24) {
                    /* Begin: inline float GetBlendAmount(CAnimBlendAssociation * this) */
                if (((pCVar13 == (CAnimBlendAssociation *)0x0) || (pCVar13->m_fBlendDelta < 0.0)) ||
                   ((pCVar12 = pCVar13, pCVar13->m_fBlendDelta == 0.0 &&
                    (pCVar13->m_fBlendAmount < 1.0)))) {
                  pCVar12 = CAnimManager::BlendAnimation
                                      ((RpClump *)
                                       (this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                                       ANIM_STD_PED,ANIM_STD_TURN_R,16.0);
                }
                    /* Begin: inline CPad * GetPadFromPlayer(CPlayerPed * this) */
                iVar3 = (this->super_CPed).m_nPedType;
                if (iVar3 == 1) {
                  iVar6 = 1;
                }
                else {
                  if (iVar3 != 0) {
                    pCVar15 = (CPad *)0x0;
                    goto LAB_006c1c1c;
                  }
                  iVar6 = 0;
                }
                pCVar15 = CPad::GetPad(iVar6);
              }
              else {
                    /* Begin: inline float GetBlendAmount(CAnimBlendAssociation * this) */
                if (((pCVar12 == (CAnimBlendAssociation *)0x0) || (pCVar12->m_fBlendDelta < 0.0)) ||
                   ((pCVar12->m_fBlendDelta == 0.0 && (pCVar12->m_fBlendAmount < 1.0)))) {
                  pCVar12 = CAnimManager::BlendAnimation
                                      ((RpClump *)
                                       (this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                                       ANIM_STD_PED,ANIM_STD_TURN_L,16.0);
                }
                    /* Begin: inline CPad * GetPadFromPlayer(CPlayerPed * this) */
                iVar3 = (this->super_CPed).m_nPedType;
                if (iVar3 == 1) {
                  pCVar15 = CPad::GetPad(1);
                }
                else if (iVar3 == 0) {
                  pCVar15 = CPad::GetPad(0);
                }
                else {
                  pCVar15 = (CPad *)0x0;
                }
              }
LAB_006c1c1c:
              fVar24 = CPad::AimWeaponLeftRight(pCVar15,(CPed *)0x0,(bool *)0x0);
                    /* Begin: inline float Abs(float f) */
              pCVar12->m_fSpeed = ABS(fVar24) * 0.0078125;
              if ((pCVar9 != (CAnimBlendAssociation *)0x0) && (pCVar9->m_fBlendAmount <= 0.01)) {
                (*pCVar9->_vptr_CAnimBlendAssociation[1])(pCVar9);
              }
            }
            else {
              if (iVar3 == 0) {
                iVar6 = 0;
                goto LAB_006c15d4;
              }
              bVar5 = CPad::GetForceCameraBehindPlayer((CPad *)0x0);
              if (bVar5) goto LAB_006c15f0;
LAB_006c16cc:
              if (pCVar9 == (CAnimBlendAssociation *)0x0) {
                CAnimManager::BlendAnimation
                          ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                           (this->super_CPed).m_motionAnimGroup,ANIM_STD_IDLE,4.0);
              }
            }
            if (((((0.0 <= ((this->super_CPed).m_pPlayerData)->m_fSprintEnergy) ||
                  (pCVar16 = CPedIntelligence::GetTaskFighting
                                       ((this->super_CPed).m_pPedIntelligence),
                  pCVar16 != (CTaskSimpleFight *)0x0)) ||
                 (pCVar17 = CPedIntelligence::GetTaskUseGun((this->super_CPed).m_pPedIntelligence),
                 pCVar17 != (CTaskSimpleUseGun *)0x0)) ||
                ((pCVar18 = CPedIntelligence::GetTaskDuck
                                      ((this->super_CPed).m_pPedIntelligence,true),
                 pCVar18 != (CTaskSimpleDuck *)0x0 ||
                 (pCVar19 = CPedIntelligence::GetTaskThrow((this->super_CPed).m_pPedIntelligence),
                 pCVar19 != (CTaskSimpleThrowProjectile *)0x0)))) ||
               (pCVar20 = CPedIntelligence::GetTaskJetPack((this->super_CPed).m_pPedIntelligence),
               pCVar20 != (CTaskSimpleJetPack *)0x0)) {
LAB_006c1774:
              if (((pCVar14 != (CAnimBlendAssociation *)0x0) && (0.0 < pCVar14->m_fBlendAmount)) &&
                 (0.0 <= pCVar14->m_fBlendDelta)) {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
                pCVar14->m_fBlendDelta = -2.0;
                pCVar14->m_bitsFlag = pCVar14->m_bitsFlag & 0xfffe;
              }
            }
            else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar22 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
              pRVar2 = (RwV3d *)&(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                                 m_transform;
              if (pCVar22 != (CMatrix *)0x0) {
                pRVar2 = (RwV3d *)&pCVar22->tx;
              }
              pCVar21 = CWorld::TestSphereAgainstWorld
                                  ((CVector)*pRVar2,0.5,(CEntity *)0x0,true,false,false,false,false,
                                   false);
              if (pCVar21 != (CEntity *)0x0) goto LAB_006c1774;
              if (pCVar14 == (CAnimBlendAssociation *)0x0) {
                AVar7 = CClothes::GetDefaultPlayerMotionGroup();
                groupId = ANIM_PLAYER_FAT_TIRED_PED;
                if (AVar7 != ANIM_PLAYER_FAT_PED) {
                  groupId = ANIM_STD_PED;
                }
                pCVar11 = CAnimManager::BlendAnimation
                                    ((RpClump *)
                                     (this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                                     groupId,ANIM_STD_IDLE_TIRED,4.0);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
                pCVar11->m_bitsFlag = pCVar11->m_bitsFlag | 1;
              }
            }
            CPed::SetMoveState(&this->super_CPed,PEDMOVE_STILL);
            this_01 = (CAnimBlendAssociation *)0x0;
            goto LAB_006c1898;
          }
          if (pCVar9 != (CAnimBlendAssociation *)0x0) {
            if (pCVar8 == (CAnimBlendAssociation *)0x0) {
              pCVar8 = CAnimManager::AddAnimation
                                 ((RpClump *)
                                  (this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                                  (this->super_CPed).m_motionAnimGroup,ANIM_STD_STARTWALK);
            }
            else {
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
              pCVar8->m_fBlendAmount = 1.0;
              pCVar8->m_fBlendDelta = 0.0;
            }
            if (this_00 != (CAnimBlendAssociation *)0x0) {
              CAnimBlendAssociation::SetCurrentTime(this_00,0.0);
            }
            if (local_68 != (CAnimBlendAssociation *)0x0) {
              CAnimBlendAssociation::SetCurrentTime(local_68,0.0);
            }
            (*pCVar9->_vptr_CAnimBlendAssociation[1])(pCVar9);
            if (pCVar14 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
              pCVar14->m_fBlendDelta = -4.0;
            }
            if (this_01 != (CAnimBlendAssociation *)0x0) {
              (*this_01->_vptr_CAnimBlendAssociation[1])(this_01);
            }
            CPed::SetMoveState(&this->super_CPed,PEDMOVE_WALK);
            this_01 = (CAnimBlendAssociation *)0x0;
          }
          if (pCVar10 != (CAnimBlendAssociation *)0x0) {
            (*pCVar10->_vptr_CAnimBlendAssociation[1])(pCVar10);
            CPed::RestoreHeadingRate(&this->super_CPed);
          }
          if (pCVar11 != (CAnimBlendAssociation *)0x0) {
            (*pCVar11->_vptr_CAnimBlendAssociation[1])(pCVar11);
            CPed::RestoreHeadingRate(&this->super_CPed);
          }
          if (pCVar12 != (CAnimBlendAssociation *)0x0) {
            (*pCVar12->_vptr_CAnimBlendAssociation[1])(pCVar12);
          }
          if (pCVar13 != (CAnimBlendAssociation *)0x0) {
            (*pCVar13->_vptr_CAnimBlendAssociation[1])(pCVar13);
          }
          if (this_00 == (CAnimBlendAssociation *)0x0) {
            this_00 = CAnimManager::AddAnimation
                                ((RpClump *)
                                 (this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                                 (this->super_CPed).m_motionAnimGroup,ANIM_STD_WALK);
            this_00->m_fBlendAmount = 0.0;
            if (local_68 == (CAnimBlendAssociation *)0x0) goto LAB_006c1544;
LAB_006c1454:
            if (pCVar8 == (CAnimBlendAssociation *)0x0) goto LAB_006c1560;
LAB_006c1458:
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
            if (((pCVar8->m_bitsFlag & 1) == 0) ||
               (pCVar8->m_pAnimBlendHierarchy->m_fTotalTime <=
                pCVar8->m_fCurrentTime + pCVar8->m_fTimeStep)) {
              (*pCVar8->_vptr_CAnimBlendAssociation[1])(pCVar8);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
              this_00->m_bitsFlag = this_00->m_bitsFlag | 1;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
              local_68->m_bitsFlag = local_68->m_bitsFlag | 1;
              goto LAB_006c1560;
            }
                    /* Begin: inline eMoveState GetMoveState(CPed * this) */
            if ((this->super_CPed).m_eMoveState == PEDMOVE_SPRINT) {
              bVar5 = true;
              CPed::SetMoveState(&this->super_CPed,PEDMOVE_STILL);
              goto joined_r0x006c149c;
            }
            bVar5 = true;
            if (this_01 != (CAnimBlendAssociation *)0x0) goto LAB_006c1570;
LAB_006c17fc:
            if (bVar5) {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
              this_00->m_bitsFlag = this_00->m_bitsFlag & 0xfffe;
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
              local_68->m_bitsFlag = local_68->m_bitsFlag & 0xfffe;
              this_00->m_fBlendAmount = 0.0;
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
              local_68->m_fBlendAmount = 0.0;
              goto LAB_006c1898;
            }
            if ((this->super_CPed).m_eMoveState == PEDMOVE_SPRINT) {
              if (this_01 == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline float GetBlendAmount(CAnimBlendAssociation * this) */
                fVar24 = local_68->m_fBlendAmount;
                if (fVar24 < 1.0) {
                  bVar5 = false;
                  if ((this_00->m_fBlendAmount == 0.0) && (bVar5 = false, !NAN(fVar24))) {
                    bVar5 = fVar24 == 0.0;
                  }
                  if (bVar5) {
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
                    this_00->m_fBlendAmount = 1.0;
                  }
                    /* Begin: inline float GetBlendDelta(CAnimBlendAssociation * this) */
                  fVar24 = local_68->m_fBlendDelta;
                  if (fVar24 <= 0.0) {
                    local_68 = CAnimManager::BlendAnimation
                                         ((RpClump *)
                                          (this->super_CPed).super_CPhysical.super_CEntity.
                                          m_pRwObject,(this->super_CPed).m_motionAnimGroup,
                                          ANIM_STD_RUN,4.0);
                    fVar24 = local_68->m_fBlendDelta;
                  }
                  this_01 = (CAnimBlendAssociation *)0x0;
                  ((this->super_CPed).m_pPlayerData)->m_moveBlendRatio = fVar24 + 1.0;
                  goto LAB_006c1898;
                }
                this_01 = CAnimManager::BlendAnimation
                                    ((RpClump *)
                                     (this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                                     (this->super_CPed).m_motionAnimGroup,ANIM_STD_RUNFAST,2.0);
                if (this_01 == (CAnimBlendAssociation *)0x0) goto LAB_006c1898;
              }
              else if (this_01->m_fBlendDelta < 0.0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
                this_01->m_fBlendDelta = 2.0;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
                local_68->m_fBlendDelta = -2.0;
                CStats::UpdateStatsWhenSprinting();
                goto LAB_006c1898;
              }
              CStats::UpdateStatsWhenSprinting();
              goto LAB_006c1898;
            }
            fVar24 = ((this->super_CPed).m_pPlayerData)->m_moveBlendRatio;
            if (fVar24 < 1.0) {
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
              this_00->m_fBlendAmount = 1.0;
              local_68->m_fBlendAmount = 0.0;
              this_00->m_fBlendDelta = 0.0;
              local_68->m_fBlendDelta = 0.0;
              goto LAB_006c188c;
            }
            if (2.0 <= fVar24) {
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
              this_00->m_fBlendAmount = 0.0;
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
              local_68->m_fBlendAmount = 1.0;
              this_00->m_fBlendDelta = 0.0;
              local_68->m_fBlendDelta = 0.0;
              CPed::SetMoveState(&this->super_CPed,PEDMOVE_RUN);
              CStats::UpdateStatsWhenRunning();
              goto LAB_006c1898;
            }
            this_00->m_fBlendAmount = 2.0 - fVar24;
            local_68->m_fBlendAmount = ((this->super_CPed).m_pPlayerData)->m_moveBlendRatio + -1.0;
            this_00->m_fBlendDelta = 0.0;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
            local_68->m_fBlendDelta = 0.0;
LAB_006c15c8:
            MoveState = PEDMOVE_RUN;
          }
          else {
            if (local_68 != (CAnimBlendAssociation *)0x0) goto LAB_006c1454;
LAB_006c1544:
            local_68 = CAnimManager::AddAnimation
                                 ((RpClump *)
                                  (this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                                  (this->super_CPed).m_motionAnimGroup,ANIM_STD_RUN);
            local_68->m_fBlendAmount = 0.0;
            if (pCVar8 != (CAnimBlendAssociation *)0x0) goto LAB_006c1458;
LAB_006c1560:
            bVar5 = false;
            pCVar8 = (CAnimBlendAssociation *)0x0;
joined_r0x006c149c:
            if (this_01 == (CAnimBlendAssociation *)0x0) goto LAB_006c17fc;
LAB_006c1570:
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
            if (((this->super_CPed).m_eMoveState == PEDMOVE_SPRINT) &&
               (0.4 <= ((this->super_CPed).m_pPlayerData)->m_moveBlendRatio)) goto LAB_006c17fc;
            if (this_01->m_fBlendAmount == 0.0) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
              this_01->m_fBlendDelta = -1000.0;
              this_01->m_bitsFlag = this_01->m_bitsFlag | 4;
            }
            else {
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
                    /* Begin: inline float GetBlendDelta(CAnimBlendAssociation * this) */
              fVar24 = ((this->super_CPed).m_pPlayerData)->m_moveBlendRatio;
              if ((0.8 <= this_01->m_fBlendAmount) || (0.0 <= this_01->m_fBlendDelta)) {
                if (0.4 <= fVar24) {
                  if (0.0 <= this_01->m_fBlendDelta) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
                    this_01->m_fBlendDelta = -1.0;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
                    this_01->m_bitsFlag = this_01->m_bitsFlag | 4;
                    local_68->m_fBlendDelta = 1.0;
                  }
                }
                else {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
                    /* Begin: inline float GetCurrentTime(CAnimBlendAssociation * this) */
                  if (0.5 <= this_01->m_fCurrentTime / this_01->m_pAnimBlendHierarchy->m_fTotalTime)
                  {
                    animId = ANIM_STD_RUNSTOP2;
                  }
                  else {
                    animId = ANIM_STD_RUNSTOP1;
                  }
                  pCVar11 = CAnimManager::AddAnimation
                                      ((RpClump *)
                                       (this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                                       ANIM_STD_PED,animId);
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
                  pCVar11->m_fBlendAmount = 1.0;
                  CAnimBlendAssociation::SetDeleteCallback(pCVar11,CPed::RestoreHeadingRateCB,this);
                  (this->super_CPed).m_fHeadingChangeRate = 0.0;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
                  this_01->m_fBlendDelta = -1000.0;
                  this_01->m_bitsFlag = this_01->m_bitsFlag | 4;
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
                  this_00->m_bitsFlag = this_00->m_bitsFlag & 0xfffe;
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
                  local_68->m_bitsFlag = local_68->m_bitsFlag & 0xfffe;
                  this_00->m_fBlendAmount = 0.0;
                  local_68->m_fBlendAmount = 0.0;
                  this_00->m_fBlendDelta = 0.0;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
                  local_68->m_fBlendDelta = 0.0;
                }
              }
              else if (fVar24 < 1.0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
                this_01->m_fBlendDelta = -8.0;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
                local_68->m_fBlendDelta = 8.0;
              }
            }
            if (1.0 < ((this->super_CPed).m_pPlayerData)->m_moveBlendRatio) goto LAB_006c15c8;
LAB_006c188c:
            MoveState = PEDMOVE_WALK;
          }
          CPed::SetMoveState(&this->super_CPed,MoveState);
          goto LAB_006c1898;
        }
        if (pCVar10 != (CAnimBlendAssociation *)0x0) goto LAB_006c14a8;
      }
      else {
LAB_006c14a8:
        pCVar11 = pCVar10;
      }
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
      pCVar11->m_bitsFlag = pCVar11->m_bitsFlag | 4;
      pCVar11->m_fBlendAmount = 1.0;
      pCVar11->m_fBlendDelta = -8.0;
      CPed::RestoreHeadingRate(&this->super_CPed);
      if (pCVar9 == (CAnimBlendAssociation *)0x0) {
        pCVar9 = CAnimManager::BlendAnimation
                           ((RpClump *)(this->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                            (this->super_CPed).m_motionAnimGroup,ANIM_STD_IDLE,8.0);
      }
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
      pCVar9->m_fBlendAmount = 0.0;
      pCVar9->m_fBlendDelta = 8.0;
      goto LAB_006c1898;
    }
    CPed::SetMoveState(&this->super_CPed,PEDMOVE_RUN);
    if (pCVar10 == (CAnimBlendAssociation *)0x0) goto LAB_006c1898;
    uVar4 = pCVar10->m_bitsFlag;
  }
  else {
    CPed::SetMoveState(&this->super_CPed,PEDMOVE_RUN);
                    /* Begin: inline bool IsFlagSet(CAnimBlendAssociation * this, uint32 flag) */
    uVar4 = pCVar10->m_bitsFlag;
  }
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
  if (((uVar4 & 1) == 0) && (pCVar10->m_fCurrentTime < pCVar10->m_pAnimBlendHierarchy->m_fTotalTime)
     ) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar10->m_bitsFlag = uVar4 | 1;
  }
LAB_006c1898:
  pCVar23 = (this->super_CPed).m_pPlayerData;
  if ((*(ushort *)&pCVar23->field_0x48 >> 1 & 1) == 0) {
    if (this_01 == (CAnimBlendAssociation *)0x0) {
      return;
    }
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    if ((pCVar23->m_AdrenalineEndTime < CTimer::m_snTimeInMilliseconds) &&
       (CCheat::m_aCheatsActive[0x4f] == '\0')) {
      *(ushort *)&pCVar23->field_0x48 = *(ushort *)&pCVar23->field_0x48 & 0xfffd;
      CTimer::ms_fTimeScale = 1.0;
      if (pCVar8 != (CAnimBlendAssociation *)0x0) {
        pCVar8->m_fSpeed = 1.0;
      }
      if (this_00 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
        this_00->m_fSpeed = 1.0;
      }
      if (local_68 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
        local_68->m_fSpeed = 1.0;
      }
      if (this_01 == (CAnimBlendAssociation *)0x0) {
        return;
      }
      fVar24 = 1.0;
    }
    else {
      CTimer::ms_fTimeScale = 0.33333334;
      if (pCVar8 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
        pCVar8->m_fSpeed = 2.0;
      }
      if (this_00 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
        this_00->m_fSpeed = 2.0;
      }
      if (local_68 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
        local_68->m_fSpeed = 2.0;
      }
      if (this_01 == (CAnimBlendAssociation *)0x0) {
        return;
      }
      fVar24 = 2.0;
    }
    this_01->m_fSpeed = fVar24;
  }
  if (TheCamera.Cams[TheCamera.ActiveCam].Mode == 0xf) {
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
    this_01->m_fSpeed = 0.7;
  }
  else {
                    /* Begin: inline float GetButtonSprintResults(CPlayerPed * this, eSprintType
                       nSprintType) */
    fVar24 = ((this->super_CPed).m_pPlayerData)->m_fSprintControlCounter;
    if (fVar24 <= PLAYER_SPRINT_THRESHOLD) {
      fVar25 = 1.0;
      if (fVar24 <= 0.0) {
        fVar25 = 0.0;
      }
    }
    else {
      fVar24 = fVar24 / PLAYER_SPRINT_THRESHOLD + -1.0;
                    /* Begin: inline float Max(float v1, float v2) */
      if (fVar24 <= 0.0) {
        fVar24 = 0.0;
      }
      fVar25 = PLAYER_SPRINT_SET[0].fResultMult * fVar24 + 1.0;
    }
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar25 <= 1.0) {
      fVar25 = 1.0;
    }
    this_01->m_fSpeed = fVar25;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c1198` | **LOAD** | `(unique, 0x100011c9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c1198` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c1198` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c1198` | **PTRSUB** | `(unique, 0x10000ed7, 8)` | `(unique, 0x10000beb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c1198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ed7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c1198` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100011c9, 8)` | Type cast without changing bit representation |
| 6 | `0x6c11a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 7 | `0x6c11a0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6c11a0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6c11a0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6c11a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6c11a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6c11a0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6c11a4` | **LOAD** | `(unique, 0x100011d1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6c11a4` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c11a4` | **PTRSUB** | `(unique, 0x10000bfb, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6c11a4` | **PTRSUB** | `(unique, 0x10000ee7, 8)` | `(unique, 0x10000bfb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c11a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ee7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6c11a4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100011d1, 8)` | Type cast without changing bit representation |
| 19 | `0x6c11b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x1, 4)` | Direct function call |
| 20 | `0x6c11b4` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6c11b4` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6c11b4` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6c11b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6c11b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6c11b4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6c11b8` | **LOAD** | `(unique, 0x100011d9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6c11b8` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6c11b8` | **PTRSUB** | `(unique, 0x10000c0b, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6c11b8` | **PTRSUB** | `(unique, 0x10000ef7, 8)` | `(unique, 0x10000c0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c11b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ef7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6c11b8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100011d9, 8)` | Type cast without changing bit representation |
| 32 | `0x6c11c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2, 4)` | Direct function call |
| 33 | `0x6c11c8` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6c11c8` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6c11c8` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6c11c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6c11c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6c11c8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6c11cc` | **LOAD** | `(unique, 0x100011e1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6c11cc` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6c11cc` | **PTRSUB** | `(unique, 0x10000c1b, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6c11cc` | **PTRSUB** | `(unique, 0x10000f07, 8)` | `(unique, 0x10000c1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6c11cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f07, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6c11cc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100011e1, 8)` | Type cast without changing bit representation |
| 45 | `0x6c11dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x5, 4)` | Direct function call |
| 46 | `0x6c11dc` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6c11dc` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6c11dc` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6c11dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6c11dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6c11dc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6c11e0` | **LOAD** | `(unique, 0x100011e9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6c11e0` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6c11e0` | **PTRSUB** | `(unique, 0x10000c2b, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6c11e0` | **PTRSUB** | `(unique, 0x10000f17, 8)` | `(unique, 0x10000c2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6c11e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f17, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6c11e0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100011e9, 8)` | Type cast without changing bit representation |
| 58 | `0x6c11f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x3, 4)` | Direct function call |
| 59 | `0x6c11f0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6c11f0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6c11f0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6c11f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6c11f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6c11f0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6c11f4` | **LOAD** | `(unique, 0x100011f1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6c11f4` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6c11f4` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6c11f4` | **PTRSUB** | `(unique, 0x10000f27, 8)` | `(unique, 0x10000c3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6c11f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f27, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6c11f4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100011f1, 8)` | Type cast without changing bit representation |
| 71 | `0x6c1204` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x6, 4)` | Direct function call |
| 72 | `0x6c1204` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6c1204` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6c1204` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6c1204` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6c1204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6c1204` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6c1208` | **LOAD** | `(unique, 0x100011f9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x6c1208` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6c1208` | **PTRSUB** | `(unique, 0x10000c4b, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6c1208` | **PTRSUB** | `(unique, 0x10000f37, 8)` | `(unique, 0x10000c4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6c1208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f37, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6c1208` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100011f9, 8)` | Type cast without changing bit representation |
| 84 | `0x6c1218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x7, 4)` | Direct function call |
| 85 | `0x6c1218` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6c1218` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6c1218` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6c1218` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6c1218` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6c1218` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6c121c` | **LOAD** | `(unique, 0x10001201, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x6c121c` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6c121c` | **PTRSUB** | `(unique, 0x10000c5b, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6c121c` | **PTRSUB** | `(unique, 0x10000f47, 8)` | `(unique, 0x10000c5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6c121c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f47, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6c121c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001201, 8)` | Type cast without changing bit representation |
| 97 | `0x6c122c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x89, 4)` | Direct function call |
| 98 | `0x6c122c` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6c122c` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6c122c` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6c122c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6c122c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6c122c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6c1230` | **LOAD** | `(unique, 0x10001209, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x6c1230` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6c1230` | **PTRSUB** | `(unique, 0x10000c6b, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6c1230` | **PTRSUB** | `(unique, 0x10000f57, 8)` | `(unique, 0x10000c6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6c1230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f57, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6c1230` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001209, 8)` | Type cast without changing bit representation |
| 110 | `0x6c1240` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x8a, 4)` | Direct function call |
| 111 | `0x6c1240` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6c1240` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6c1240` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6c1240` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6c1240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6c1240` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6c1244` | **LOAD** | `(unique, 0x10001211, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x6c1244` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6c1244` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6c1244` | **PTRSUB** | `(unique, 0x10000f67, 8)` | `(unique, 0x10000c7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6c1244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f67, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6c1244` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001211, 8)` | Type cast without changing bit representation |
| 123 | `0x6c1254` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xa, 4)` | Direct function call |
| 124 | `0x6c1254` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6c1254` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6c1254` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6c1254` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6c1254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6c1254` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6c1258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x6c1258` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6c1258` | **PTRSUB** | `(unique, 0x10000c8b, 8)` | `(unique, 0x100004c8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6c1258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6c1260` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000362, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 135 | `0x6c1260` | **CBRANCH** | `` | `(ram, 0x6c12a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6c1260` | **INT_AND** | `(unique, 0x10000362, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 137 | `0x6c126c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x6c126c` | **CBRANCH** | `` | `(ram, 0x6c1278, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6c1274` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 140 | `0x6c1274` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6c1274` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6c1274` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6c1274` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6c1274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6c1274` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6c1278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x6c1278` | **CBRANCH** | `` | `(ram, 0x6c1288, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6c1278` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6c1278` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6c1278` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6c1278` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6c1278` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6c1278` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6c1284` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 155 | `0x6c1284` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6c1284` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6c1284` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6c1284` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6c1284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6c1284` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6c1288` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6c1288` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6c1288` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6c1288` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6c1288` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6c1288` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6c1288` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6c1288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6c128c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x6c128c` | **CBRANCH** | `` | `(ram, 0x6c129c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6c1298` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 172 | `0x6c1298` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6c1298` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6c1298` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6c1298` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6c1298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6c1298` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6c129c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001219, 8)` | Load value from memory address |
| 179 | `0x6c129c` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6c129c` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6c129c` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6c129c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6c129c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6c129c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6c129c` | **CAST** | `(unique, 0x10001219, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 186 | `0x6c12a0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffeffffffff, 8)` | Bitwise AND |
| 187 | `0x6c12a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001221, 8), (register, 0x4040, 8)` | Store value to memory address |
| 188 | `0x6c12a4` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6c12a4` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6c12a4` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6c12a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6c12a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6c12a4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6c12a4` | **CAST** | `(unique, 0x10001221, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 195 | `0x6c12a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 196 | `0x6c12a8` | **CBRANCH** | `` | `(ram, 0x6c12b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6c12a8` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6c12a8` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6c12a8` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6c12a8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6c12a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6c12a8` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6c12b0` | **LOAD** | `(unique, 0x10001163, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 204 | `0x6c12b0` | **PTRSUB** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6c12b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000363, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 206 | `0x6c12b4` | **CBRANCH** | `` | `(ram, 0x6c1318, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6c12b4` | **INT_AND** | `(unique, 0x10000363, 1)` | `(unique, 0x10001163, 2), (const, 0x1, 2)` | Bitwise AND |
| 208 | `0x6c12b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 209 | `0x6c12b8` | **CBRANCH** | `` | `(ram, 0x6c12c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 210 | `0x6c12bc` | **LOAD** | `(unique, 0x10001165, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x6c12bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6c12c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000364, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 213 | `0x6c12c0` | **CBRANCH** | `` | `(ram, 0x6c1330, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6c12c0` | **INT_AND** | `(unique, 0x10000364, 1)` | `(unique, 0x10001165, 2), (const, 0x1, 2)` | Bitwise AND |
| 215 | `0x6c12cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 216 | `0x6c12cc` | **CBRANCH** | `` | `(ram, 0x6c12dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6c12d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x6c12d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6c12d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 220 | `0x6c12d8` | **CBRANCH** | `` | `(ram, 0x6c14a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 221 | `0x6c12dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 222 | `0x6c12dc` | **CBRANCH** | `` | `(ram, 0x6c12ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6c12e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x6c12e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6c12e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 226 | `0x6c12e8` | **CBRANCH** | `` | `(ram, 0x6c14a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6c12ec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 228 | `0x6c12ec` | **CBRANCH** | `` | `(ram, 0x6c1374, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 229 | `0x6c12f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x6c12f0` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6c12f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000508, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6c12f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x6c12f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6c12f8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 235 | `0x6c12fc` | **CBRANCH** | `` | `(ram, 0x6c1374, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 236 | `0x6c1300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x6c1300` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6c1300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000520, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6c1304` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 240 | `0x6c1308` | **CBRANCH** | `` | `(ram, 0x6c15d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x6c130c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 242 | `0x6c130c` | **CBRANCH** | `` | `(ram, 0x6c15e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6c1310` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x6c1314` | **BRANCH** | `` | `(ram, 0x6c15d4, 1)` | Unconditional jump to target address |
| 245 | `0x6c1320` | **CALL** | `` | `(ram, 0x3313f0, 8), (unique, 0x100012e5, 8), (const, 0x6, 4)` | Direct function call |
| 246 | `0x6c1320` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6c1320` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6c1320` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6c1320` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6c1320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6c1320` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6c1320` | **PTRSUB** | `(unique, 0x100012e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x6c1324` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 254 | `0x6c1338` | **CALL** | `` | `(ram, 0x3313f0, 8), (unique, 0x100012dd, 8), (const, 0x6, 4)` | Direct function call |
| 255 | `0x6c1338` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6c1338` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6c1338` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6c1338` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6c1338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6c1338` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6c1338` | **PTRSUB** | `(unique, 0x100012dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x6c133c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 263 | `0x6c133c` | **CBRANCH** | `` | `(ram, 0x6c1368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 264 | `0x6c1340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6c1344` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 266 | `0x6c1348` | **INT_EQUAL** | `(unique, 0x10000bb2, 1)` | `(unique, 0x10000be2, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 267 | `0x6c1348` | **CBRANCH** | `` | `(ram, 0x6c1368, 1), (unique, 0x10000bb2, 1)` | Conditional branch based on boolean condition |
| 268 | `0x6c1348` | **INT_AND** | `(unique, 0x10000be2, 2)` | `(unique, 0x10000bb0, 2), (const, 0x1, 2)` | Bitwise AND |
| 269 | `0x6c1348` | **MULTIEQUAL** | `(unique, 0x10000bb0, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x6c1348` | **MULTIEQUAL** | `(unique, 0x10000bb3, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x6c1348` | **MULTIEQUAL** | `(unique, 0x10000bb7, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6c1348` | **MULTIEQUAL** | `(unique, 0x10000bbb, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x6c1348` | **MULTIEQUAL** | `(unique, 0x10000bbc, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x6c1348` | **MULTIEQUAL** | `(unique, 0x10000bbd, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6c1348` | **MULTIEQUAL** | `(unique, 0x10000bc1, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6c134c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x6c134c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6c134c` | **PTRSUB** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6c1350` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 280 | `0x6c1350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6c1354` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 282 | `0x6c1354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6c1358` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 284 | `0x6c135c` | **CBRANCH** | `` | `(ram, 0x6c1368, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 285 | `0x6c1360` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000bb0, 2), (const, 0x1, 2)` | Bitwise OR |
| 286 | `0x6c1364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 287 | `0x6c1364` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(unique, 0x10000bb3, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6c1364` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(unique, 0x10000bb7, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6c1364` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(unique, 0x10000bbb, 1), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6c1364` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000bbc, 1), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6c1364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000bbd, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6c1364` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(unique, 0x10000bc1, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6c1374` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x6c1374` | **CBRANCH** | `` | `(ram, 0x6c13e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 295 | `0x6c1378` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 296 | `0x6c1378` | **CBRANCH** | `` | `(ram, 0x6c1608, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 297 | `0x6c1380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001167, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 298 | `0x6c1380` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6c1380` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6c1380` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6c1380` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6c1380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6c1380` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6c1380` | **PTRSUB** | `(unique, 0x10001167, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6c1380` | **PTRSUB** | `(unique, 0x1000116f, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6c1380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000116f, 8), (const, 0x0, 4)` | Store value to memory address |
| 307 | `0x6c1390` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 308 | `0x6c1390` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(unique, 0x10000bce, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6c1390` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(unique, 0x10000bd2, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6c1390` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(unique, 0x10000bd6, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6c1390` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000bd7, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6c1390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000bd8, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6c1390` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(unique, 0x10000bdc, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6c1394` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(unique, 0x10000bce, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6c1394` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(unique, 0x10000bd2, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6c1394` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(unique, 0x10000bd6, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6c1394` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000bd7, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6c1394` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000bd8, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6c1394` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(unique, 0x10000bdc, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6c1398` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 321 | `0x6c1398` | **CBRANCH** | `` | `(ram, 0x6c13a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 322 | `0x6c13a0` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 323 | `0x6c13a0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6c13a0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6c13a0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6c13a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6c13a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6c13a0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6c13a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000560, 8)` | Load value from memory address |
| 330 | `0x6c13a4` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6c13a4` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6c13a4` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6c13a4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6c13a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6c13a4` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6c13a4` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6c13ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x6c13ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x6c13b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 340 | `0x6c13b0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6c13b0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6c13b0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6c13b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6c13b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6c13b0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6c13b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 347 | `0x6c13b8` | **CBRANCH** | `` | `(ram, 0x6c13c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 348 | `0x6c13c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 349 | `0x6c13c0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6c13c0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6c13c0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6c13c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6c13c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6c13c0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6c13c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6c13c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 357 | `0x6c13c4` | **CBRANCH** | `` | `(ram, 0x6c13d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 358 | `0x6c13c4` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6c13c4` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6c13c4` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6c13c4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6c13c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6c13c4` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6c13c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000570, 8)` | Load value from memory address |
| 365 | `0x6c13c8` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6c13d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x6c13d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x6c13d4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 369 | `0x6c13d4` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6c13d4` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6c13d4` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6c13d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6c13d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6c13d4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6c13d8` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6c13d8` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6c13d8` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6c13d8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x6c13d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6c13d8` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x6c13e0` | **CALL** | `` | `(ram, 0x3313f0, 8), (unique, 0x10001275, 8), (const, 0x4, 4)` | Direct function call |
| 382 | `0x6c13e0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6c13e0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6c13e0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6c13e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6c13e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6c13e0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6c13e0` | **PTRSUB** | `(unique, 0x10001275, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 389 | `0x6c13e4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 390 | `0x6c13e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 391 | `0x6c13e8` | **CBRANCH** | `` | `(ram, 0x6c1404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 392 | `0x6c13e8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x10000bc6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x6c13e8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x6c13e8` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x6c13e8` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x6c13e8` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x6c13e8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x6c13e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x6c13e8` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6c13ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000578, 8)` | Load value from memory address |
| 401 | `0x6c13ec` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6c13f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x6c13f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x6c13f8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 405 | `0x6c13f8` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6c13f8` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6c13f8` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6c13f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6c13f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6c13f8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6c1400` | **CALL** | `` | `(ram, 0x328f50, 8), (unique, 0x1000127d, 8)` | Direct function call |
| 412 | `0x6c1400` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6c1400` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6c1400` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6c1400` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6c1400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6c1400` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6c1400` | **PTRSUB** | `(unique, 0x1000127d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 419 | `0x6c1404` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 420 | `0x6c1404` | **CBRANCH** | `` | `(ram, 0x6c1420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 421 | `0x6c1404` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6c1404` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6c1404` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6c1404` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6c1404` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6c1404` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6c1408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000580, 8)` | Load value from memory address |
| 428 | `0x6c1408` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6c1410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x6c1410` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x6c1414` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 432 | `0x6c1414` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6c1414` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6c1414` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6c1414` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6c1414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6c1414` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6c141c` | **CALL** | `` | `(ram, 0x328f50, 8), (unique, 0x10001285, 8)` | Direct function call |
| 439 | `0x6c141c` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6c141c` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6c141c` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6c141c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6c141c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6c141c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6c141c` | **PTRSUB** | `(unique, 0x10001285, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 446 | `0x6c1420` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 447 | `0x6c1420` | **CBRANCH** | `` | `(ram, 0x6c1434, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 448 | `0x6c1420` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x6c1420` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6c1420` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6c1420` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6c1420` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6c1420` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x6c1424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000588, 8)` | Load value from memory address |
| 455 | `0x6c1424` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x6c142c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x6c142c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x6c1430` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 459 | `0x6c1430` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6c1430` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6c1430` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6c1430` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6c1430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6c1430` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6c1434` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 466 | `0x6c1434` | **CBRANCH** | `` | `(ram, 0x6c1448, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 467 | `0x6c1434` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x6c1434` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x6c1434` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x6c1434` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x6c1434` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x6c1434` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x6c1438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000590, 8)` | Load value from memory address |
| 474 | `0x6c1438` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x6c1440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 476 | `0x6c1440` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x6c1444` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 478 | `0x6c1444` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6c1444` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6c1444` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6c1444` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6c1444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6c1444` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6c1448` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 485 | `0x6c1448` | **CBRANCH** | `` | `(ram, 0x6c1524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 486 | `0x6c1448` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6c1448` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6c1448` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6c1448` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6c1448` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x6c1448` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x6c1450` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 493 | `0x6c1450` | **CBRANCH** | `` | `(ram, 0x6c1544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 494 | `0x6c1454` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 495 | `0x6c1454` | **CBRANCH** | `` | `(ram, 0x6c1560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 496 | `0x6c1454` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6c1454` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x6c1454` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6c1454` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x6c1454` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x6c1454` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x6c1454` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x6c1458` | **LOAD** | `(unique, 0x10001177, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 504 | `0x6c1458` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x6c1458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x6c1458` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x6c1458` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x6c1458` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x6c1458` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x6c1458` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x6c1458` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x6c1458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6c145c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000369, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 514 | `0x6c145c` | **CBRANCH** | `` | `(ram, 0x6c14f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 515 | `0x6c145c` | **INT_AND** | `(unique, 0x10000369, 1)` | `(unique, 0x10001177, 2), (const, 0x1, 2)` | Bitwise AND |
| 516 | `0x6c1460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 517 | `0x6c1460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x6c1464` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 519 | `0x6c1464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x6c1468` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 521 | `0x6c1468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x6c146c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 523 | `0x6c146c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x6c1470` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 525 | `0x6c1474` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 526 | `0x6c1478` | **CBRANCH** | `` | `(ram, 0x6c14f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 527 | `0x6c147c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 528 | `0x6c147c` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x6c147c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c0, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x6c1484` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 531 | `0x6c1488` | **CBRANCH** | `` | `(ram, 0x6c17f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 532 | `0x6c1494` | **COPY** | `(unique, 0x100003cd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 533 | `0x6c1498` | **CALL** | `` | `(ram, 0x3313f0, 8), (unique, 0x1000129d, 8), (const, 0x1, 4)` | Direct function call |
| 534 | `0x6c1498` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6c1498` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6c1498` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6c1498` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6c1498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6c1498` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6c1498` | **PTRSUB** | `(unique, 0x1000129d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 541 | `0x6c149c` | **INT_EQUAL** | `(unique, 0x1000104f, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 542 | `0x6c149c` | **CBRANCH** | `` | `(ram, 0x6c1570, 1), (unique, 0x1000104f, 1)` | Conditional branch based on boolean condition |
| 543 | `0x6c149c` | **MULTIEQUAL** | `(unique, 0x10001050, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x6c149c` | **MULTIEQUAL** | `(unique, 0x10001058, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x6c149c` | **MULTIEQUAL** | `(unique, 0x10001060, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x6c149c` | **MULTIEQUAL** | `(unique, 0x10001068, 1)` | `(unique, 0x100003cd, 1), (unique, 0x100003ca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x6c149c` | **MULTIEQUAL** | `(unique, 0x10001069, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x6c149c` | **MULTIEQUAL** | `(unique, 0x1000106d, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x6c149c` | **MULTIEQUAL** | `(unique, 0x10001071, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x6c149c` | **MULTIEQUAL** | `(unique, 0x10001072, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x6c149c` | **MULTIEQUAL** | `(unique, 0x10001073, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x6c149c` | **MULTIEQUAL** | `(unique, 0x10001077, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x6c14a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 554 | `0x6c14a4` | **CBRANCH** | `` | `(ram, 0x6c14ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 555 | `0x6c14a4` | **COPY** | `(unique, 0x100011a9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 556 | `0x6c14a8` | **COPY** | `(unique, 0x100011b1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 557 | `0x6c14ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 558 | `0x6c14ac` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100011a9, 8), (unique, 0x100011b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x6c14ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6c14bc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 561 | `0x6c14c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 562 | `0x6c14c0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6c14c0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6c14c0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6c14c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6c14c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6c14c0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6c14c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x6c14c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001179, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 570 | `0x6c14c4` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6c14c4` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6c14c4` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6c14c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6c14c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6c14c4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6c14c4` | **PTRSUB** | `(unique, 0x10001179, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x6c14c4` | **PTRSUB** | `(unique, 0x10001181, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x6c14c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001181, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 579 | `0x6c14c8` | **CALL** | `` | `(ram, 0x328f50, 8), (unique, 0x100012cd, 8)` | Direct function call |
| 580 | `0x6c14c8` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6c14c8` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6c14c8` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6c14c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6c14c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6c14c8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6c14c8` | **PTRSUB** | `(unique, 0x100012cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 587 | `0x6c14cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 588 | `0x6c14cc` | **CBRANCH** | `` | `(ram, 0x6c14e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 589 | `0x6c14d0` | **LOAD** | `(unique, 0x100012d5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 590 | `0x6c14d0` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x6c14d0` | **PTRSUB** | `(unique, 0x10000ceb, 8)` | `(unique, 0x100005e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x6c14d0` | **PTRSUB** | `(unique, 0x10000f7f, 8)` | `(unique, 0x10000ceb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x6c14d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f7f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x6c14d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100012d5, 8)` | Type cast without changing bit representation |
| 595 | `0x6c14d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 596 | `0x6c14d4` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x6c14d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f8, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x6c14e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 599 | `0x6c14e0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6c14e0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6c14e0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6c14e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6c14e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6c14e0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6c14e8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x6c14e8` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x6c14e8` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x6c14e8` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6c14e8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x6c14e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x6c14e8` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x6c14ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001189, 8), (const, 0x0, 4)` | Store value to memory address |
| 613 | `0x6c14ec` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6c14ec` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6c14ec` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6c14ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6c14ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6c14ec` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6c14ec` | **PTRSUB** | `(unique, 0x10001189, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x6c14ec` | **PTRSUB** | `(unique, 0x10001191, 8)` | `(register, 0x40c8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x6c14ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001191, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 622 | `0x6c14f0` | **BRANCH** | `` | `(ram, 0x6c1898, 1)` | Unconditional jump to target address |
| 623 | `0x6c14f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000610, 8)` | Load value from memory address |
| 624 | `0x6c14f4` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6c14fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 626 | `0x6c14fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x6c1500` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 628 | `0x6c1500` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6c1500` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6c1500` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6c1500` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6c1500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6c1500` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6c1504` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 635 | `0x6c1504` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x6c1508` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 637 | `0x6c150c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 638 | `0x6c150c` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6c150c` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6c150c` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6c150c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6c150c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6c150c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6c150c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x6c1514` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 646 | `0x6c1514` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x6c1518` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 648 | `0x6c151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 649 | `0x6c151c` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6c151c` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6c151c` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6c151c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6c151c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6c151c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6c151c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x6c1520` | **BRANCH** | `` | `(ram, 0x6c1560, 1)` | Unconditional jump to target address |
| 657 | `0x6c1524` | **LOAD** | `(unique, 0x1000128d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 658 | `0x6c1524` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x6c1524` | **PTRSUB** | `(unique, 0x10000d0b, 8)` | `(unique, 0x10000638, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x6c1524` | **PTRSUB** | `(unique, 0x10000f8f, 8)` | `(unique, 0x10000d0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x6c1524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f8f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x6c1524` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000128d, 8)` | Type cast without changing bit representation |
| 663 | `0x6c1528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 664 | `0x6c1528` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x6c1528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000648, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x6c1530` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 667 | `0x6c1530` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6c1530` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6c1530` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6c1530` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6c1530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6c1530` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6c1538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 674 | `0x6c1538` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6c1538` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6c1538` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6c1538` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6c1538` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6c1538` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6c1538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x6c1540` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 682 | `0x6c1540` | **CBRANCH** | `` | `(ram, 0x6c1454, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 683 | `0x6c1544` | **LOAD** | `(unique, 0x10001295, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 684 | `0x6c1544` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x6c1544` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x6c1544` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x6c1544` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x6c1544` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x6c1544` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x6c1544` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x6c1544` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x6c1544` | **PTRSUB** | `(unique, 0x10000d23, 8)` | `(unique, 0x10000660, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x6c1544` | **PTRSUB** | `(unique, 0x10000f9f, 8)` | `(unique, 0x10000d23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x6c1544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f9f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x6c1544` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001295, 8)` | Type cast without changing bit representation |
| 696 | `0x6c1548` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 697 | `0x6c1548` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x6c1548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000670, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x6c1550` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 700 | `0x6c1550` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6c1550` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6c1550` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x89d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6c1550` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x89d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6c1550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6c1550` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6c1558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 707 | `0x6c1558` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6c1558` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6c1558` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6c1558` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6c1558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6c1558` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6c1558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x6c155c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 715 | `0x6c155c` | **CBRANCH** | `` | `(ram, 0x6c1458, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 716 | `0x6c1560` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x6c1560` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffff98, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x6c1560` | **COPY** | `(unique, 0x100003ca, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 719 | `0x6c1560` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x6c1560` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x6c1560` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x6c1560` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x6c1560` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x6c1560` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x6c1564` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 726 | `0x6c1570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 727 | `0x6c1570` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10001050, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x6c1570` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10001058, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x6c1570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10001060, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x6c1570` | **MULTIEQUAL** | `(unique, 0x100003cc, 1)` | `(unique, 0x10001068, 1), (unique, 0x100003cb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x6c1570` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(unique, 0x10001069, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x6c1570` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(unique, 0x1000106d, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x6c1570` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(unique, 0x10001071, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x6c1570` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001072, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x6c1570` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001073, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x6c1570` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(unique, 0x10001077, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x6c1570` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x6c1570` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000688, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x6c1574` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 740 | `0x6c1578` | **CBRANCH** | `` | `(ram, 0x6c1594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 741 | `0x6c157c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 742 | `0x6c157c` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x6c157c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000698, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x6c1588` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 745 | `0x6c1588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x6c158c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ecccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 747 | `0x6c1590` | **CBRANCH** | `` | `(ram, 0x6c17fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 748 | `0x6c1594` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 749 | `0x6c1594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x6c1598` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 751 | `0x6c159c` | **CBRANCH** | `` | `(ram, 0x6c1624, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 752 | `0x6c15a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 753 | `0x6c15a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x6c15a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 755 | `0x6c15a8` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6c15a8` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x6c15a8` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x6c15a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x6c15a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6c15a8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6c15a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x6c15ac` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 763 | `0x6c15b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 764 | `0x6c15b0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6c15b0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6c15b0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6c15b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6c15b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6c15b0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x6c15b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x6c15b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 772 | `0x6c15b4` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x6c15b4` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x6c15b4` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x6c15b4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x6c15b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x6c15b4` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x6c15b4` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x6c15b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d0, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x6c15bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 781 | `0x6c15bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x6c15c4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 783 | `0x6c15c4` | **CBRANCH** | `` | `(ram, 0x6c188c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 784 | `0x6c15c8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x6c15c8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x6c15c8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 787 | `0x6c15c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x6c15c8` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x6c15c8` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x6c15c8` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x6c15c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x6c15c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x6c15c8` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x6c15cc` | **BRANCH** | `` | `(ram, 0x6c1890, 1)` | Unconditional jump to target address |
| 795 | `0x6c15d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 796 | `0x6c15d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 797 | `0x6c15d4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x6c15d4` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x6c15d4` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6c15d4` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x6c15d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6c15d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x6c15d4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x6c15d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e7a0, 8), (register, 0x4000, 8)` | Direct function call |
| 805 | `0x6c15d8` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x6c15d8` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x6c15d8` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x6c15d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6c15d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6c15d8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6c15dc` | **CBRANCH** | `` | `(ram, 0x6c15f0, 1), (unique, 0x100003ae, 1)` | Conditional branch based on boolean condition |
| 812 | `0x6c15dc` | **BOOL_NEGATE** | `(unique, 0x100003ae, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 813 | `0x6c15e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e7a0, 8), (const, 0x0, 8)` | Direct function call |
| 814 | `0x6c15e8` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x6c15e8` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x6c15e8` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x6c15e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x6c15e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x6c15e8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x6c15ec` | **CBRANCH** | `` | `(ram, 0x6c16cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 821 | `0x6c15f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 822 | `0x6c15f0` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x6c15f0` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x6c15f0` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x6c15f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x6c15f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x6c15f0` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x6c15f0` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x6c15f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e8, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x6c15f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 831 | `0x6c15f8` | **CBRANCH** | `` | `(ram, 0x6c166c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 832 | `0x6c15fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 833 | `0x6c15fc` | **CBRANCH** | `` | `(ram, 0x6c1678, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 834 | `0x6c1600` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 835 | `0x6c1604` | **BRANCH** | `` | `(ram, 0x6c1670, 1)` | Unconditional jump to target address |
| 836 | `0x6c1608` | **LOAD** | `(unique, 0x1000126d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 837 | `0x6c1608` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x6c1608` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(unique, 0x100006f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x6c1608` | **PTRSUB** | `(unique, 0x10000faf, 8)` | `(unique, 0x10000d5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x6c1608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000faf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x6c1608` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000126d, 8)` | Type cast without changing bit representation |
| 842 | `0x6c160c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 843 | `0x6c160c` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x6c160c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000708, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x6c1614` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 846 | `0x6c1614` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6c1614` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6c1614` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6c1614` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6c1614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6c1614` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x6c161c` | **INT_NOTEQUAL** | `(unique, 0x10000bc5, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 853 | `0x6c161c` | **CBRANCH** | `` | `(ram, 0x6c1388, 1), (unique, 0x10000bc5, 1)` | Conditional branch based on boolean condition |
| 854 | `0x6c161c` | **MULTIEQUAL** | `(unique, 0x10000bc6, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x6c161c` | **MULTIEQUAL** | `(unique, 0x10000bce, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x6c161c` | **MULTIEQUAL** | `(unique, 0x10000bd2, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x6c161c` | **MULTIEQUAL** | `(unique, 0x10000bd6, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x6c161c` | **MULTIEQUAL** | `(unique, 0x10000bd7, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x6c161c` | **MULTIEQUAL** | `(unique, 0x10000bd8, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x6c161c` | **MULTIEQUAL** | `(unique, 0x10000bdc, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x6c1624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 862 | `0x6c1624` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x6c1624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000718, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x6c1630` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 865 | `0x6c1630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x6c1634` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 867 | `0x6c1634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x6c1638` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f4ccccd, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 869 | `0x6c163c` | **CBRANCH** | `` | `(ram, 0x6c17bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 870 | `0x6c1640` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 871 | `0x6c1644` | **CBRANCH** | `` | `(ram, 0x6c17bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 872 | `0x6c164c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 873 | `0x6c1650` | **CBRANCH** | `` | `(ram, 0x6c15b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 874 | `0x6c1658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 875 | `0x6c1658` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x6c1658` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x6c1658` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6c1658` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x6c1658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6c1658` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6c1658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x6c1664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 883 | `0x6c1664` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6c1664` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6c1664` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x6c1664` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x6c1664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6c1664` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x6c1664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x6c1668` | **BRANCH** | `` | `(ram, 0x6c15b4, 1)` | Unconditional jump to target address |
| 891 | `0x6c166c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 892 | `0x6c1670` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 893 | `0x6c1670` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x6c1670` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x6c1670` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x6c1670` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x6c1670` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x6c1670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x6c1670` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x6c1674` | **BRANCH** | `` | `(ram, 0x6c167c, 1)` | Unconditional jump to target address |
| 901 | `0x6c1678` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 902 | `0x6c167c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x6c167c` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x6c167c` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x6c167c` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x6c167c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x6c167c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x6c167c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x6c1684` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x327f20, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 910 | `0x6c1684` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x6c1684` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x6c1684` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x6c1684` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x6c1684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x6c1684` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6c1688` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 917 | `0x6c168c` | **CBRANCH** | `` | `(ram, 0x6c16cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 918 | `0x6c169c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 919 | `0x6c16a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 920 | `0x6c16a8` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x6c16a8` | **PTRSUB** | `(unique, 0x10000b88, 8)` | `(unique, 0x10000408, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x6c16a8` | **PTRADD** | `(unique, 0x10000d7b, 8)` | `(unique, 0x10000b88, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 923 | `0x6c16a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d7b, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x6c16ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 925 | `0x6c16b0` | **CBRANCH** | `` | `(ram, 0x6c16cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 926 | `0x6c16b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 927 | `0x6c16b4` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x6c16b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000750, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x6c16b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 930 | `0x6c16bc` | **CBRANCH** | `` | `(ram, 0x6c1a5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 931 | `0x6c16c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 932 | `0x6c16c0` | **CBRANCH** | `` | `(ram, 0x6c1a68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 933 | `0x6c16c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 934 | `0x6c16c8` | **BRANCH** | `` | `(ram, 0x6c1a60, 1)` | Unconditional jump to target address |
| 935 | `0x6c16cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 936 | `0x6c16cc` | **CBRANCH** | `` | `(ram, 0x6c16e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 937 | `0x6c16cc` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x6c16cc` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x6c16cc` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x6c16cc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x6c16cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x6c16cc` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x6c16d0` | **LOAD** | `(unique, 0x10001239, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 944 | `0x6c16d0` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x6c16d0` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x6c16d0` | **PTRSUB** | `(unique, 0x10000fbf, 8)` | `(unique, 0x10000d93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x6c16d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fbf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x6c16d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001239, 8)` | Type cast without changing bit representation |
| 949 | `0x6c16d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 950 | `0x6c16d4` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x6c16d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000770, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x6c16e0` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 953 | `0x6c16e0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x6c16e0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x6c16e0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x6c16e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x6c16e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x6c16e0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x6c16e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 960 | `0x6c16e4` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x6c16e4` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x6c16e4` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x6c16e4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x6c16e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x6c16e4` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x6c16e4` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x6c16e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000780, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x6c16e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 969 | `0x6c16e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x6c16ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 971 | `0x6c16f0` | **CBRANCH** | `` | `(ram, 0x6c1774, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 972 | `0x6c16f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 973 | `0x6c16f4` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x6c16f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000798, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x6c16f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 976 | `0x6c16f8` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x6c16f8` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x6c16f8` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x6c16f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x6c16f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x6c16f8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x6c16fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 983 | `0x6c16fc` | **CBRANCH** | `` | `(ram, 0x6c1774, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 984 | `0x6c1700` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 985 | `0x6c1700` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x6c1700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x6c1704` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 988 | `0x6c1704` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x6c1704` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x6c1704` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x6c1704` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x6c1704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x6c1704` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x6c1708` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 995 | `0x6c1708` | **CBRANCH** | `` | `(ram, 0x6c1774, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 996 | `0x6c170c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 997 | `0x6c170c` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x6c170c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x6c1714` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 1000 | `0x6c1714` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x6c1714` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x6c1714` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x6c1714` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x6c1714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x6c1714` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x6c1718` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1007 | `0x6c1718` | **CBRANCH** | `` | `(ram, 0x6c1774, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1008 | `0x6c171c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1009 | `0x6c171c` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x6c171c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x6c1720` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329020, 8), (register, 0x4000, 8)` | Direct function call |
| 1012 | `0x6c1720` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x6c1720` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x6c1720` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x6c1720` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x6c1720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x6c1720` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x6c1724` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1019 | `0x6c1724` | **CBRANCH** | `` | `(ram, 0x6c1774, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1020 | `0x6c1728` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1021 | `0x6c1728` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x6c1728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x6c172c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1024 | `0x6c172c` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x6c172c` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x6c172c` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x6c172c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x6c172c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x6c172c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x6c1730` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1031 | `0x6c1730` | **CBRANCH** | `` | `(ram, 0x6c1774, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1032 | `0x6c1734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1033 | `0x6c1734` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x6c1734` | **PTRSUB** | `(unique, 0x10000ddb, 8)` | `(unique, 0x100007e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x6c1734` | **PTRSUB** | `(unique, 0x10000fcf, 8)` | `(unique, 0x10000ddb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x6c1734` | **PTRSUB** | `(unique, 0x100010f3, 8)` | `(unique, 0x10000fcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x6c1734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x6c1738` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x6c1738` | **PTRSUB** | `(unique, 0x10000deb, 8)` | `(unique, 0x100007f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x6c1738` | **PTRSUB** | `(unique, 0x10000fdf, 8)` | `(unique, 0x10000deb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x6c1738` | **PTRSUB** | `(unique, 0x10001103, 8)` | `(unique, 0x10000fdf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x6c1738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001103, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x6c1744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x6c1748` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1045 | `0x6c174c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x6c174c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001199, 8), (unique, 0x100011a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x6c174c` | **COPY** | `(unique, 0x10001199, 8)` | `(unique, 0x10001241, 8)` | Direct copy/assignment of a value |
| 1048 | `0x6c174c` | **COPY** | `(unique, 0x100011a1, 8)` | `(unique, 0x10001249, 8)` | Direct copy/assignment of a value |
| 1049 | `0x6c174c` | **CAST** | `(unique, 0x10001241, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1050 | `0x6c174c` | **CAST** | `(unique, 0x10001249, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1051 | `0x6c1754` | **LOAD** | `(unique, 0x1000036a, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1052 | `0x6c176c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (unique, 0x10001251, 12), (const, 0x3f000000, 4),...` | Direct function call |
| 1053 | `0x6c176c` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x6c176c` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x6c176c` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x6c176c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x6c176c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x6c176c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x6c176c` | **CAST** | `(unique, 0x10001251, 12)` | `(unique, 0x1000036a, 12)` | Type cast without changing bit representation |
| 1060 | `0x6c1770` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1061 | `0x6c1770` | **CBRANCH** | `` | `(ram, 0x6c1cf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x6c1774` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x6c1774` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x6c1774` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x6c1774` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x6c1774` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x6c1774` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x6c1778` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1069 | `0x6c1778` | **CBRANCH** | `` | `(ram, 0x6c17a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1070 | `0x6c177c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1071 | `0x6c177c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x6c1784` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1073 | `0x6c1784` | **CBRANCH** | `` | `(ram, 0x6c17a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1074 | `0x6c1788` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1075 | `0x6c1788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x6c178c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1077 | `0x6c1790` | **CBRANCH** | `` | `(ram, 0x6c17a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1078 | `0x6c1794` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1079 | `0x6c1794` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x6c179c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4)` | Store value to memory address |
| 1081 | `0x6c179c` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x6c179c` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x6c179c` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x6c179c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x6c179c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x6c179c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x6c179c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x6c17a0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1089 | `0x6c17a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 1090 | `0x6c17a4` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x6c17a4` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x6c17a4` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x6c17a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x6c17a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x6c17a4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x6c17a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x6c17a8` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x6c17a8` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x6c17a8` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x6c17a8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x6c17a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x6c17a8` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x6c17b0` | **CALL** | `` | `(ram, 0x3313f0, 8), (unique, 0x10001265, 8), (const, 0x1, 4)` | Direct function call |
| 1104 | `0x6c17b0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x6c17b0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x6c17b0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x6c17b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x6c17b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x6c17b0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x6c17b0` | **PTRSUB** | `(unique, 0x10001265, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1111 | `0x6c17b4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1112 | `0x6c17b8` | **BRANCH** | `` | `(ram, 0x6c1898, 1)` | Unconditional jump to target address |
| 1113 | `0x6c17c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ecccccd, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1114 | `0x6c17c8` | **CBRANCH** | `` | `(ram, 0x6c1b9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1115 | `0x6c17cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1116 | `0x6c17cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x6c17d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1118 | `0x6c17d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x6c17d4` | **LOAD** | `(unique, 0x100012bd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1120 | `0x6c17d4` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x6c17d4` | **PTRSUB** | `(unique, 0x10000dfb, 8)` | `(unique, 0x10000848, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x6c17d4` | **PTRSUB** | `(unique, 0x10000fef, 8)` | `(unique, 0x10000dfb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x6c17d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fef, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x6c17d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100012bd, 8)` | Type cast without changing bit representation |
| 1125 | `0x6c17d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1126 | `0x6c17d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x6c17dc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1128 | `0x6c17e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1129 | `0x6c17e8` | **CBRANCH** | `` | `(ram, 0x6c1c8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1130 | `0x6c17ec` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 1131 | `0x6c17f0` | **BRANCH** | `` | `(ram, 0x6c1c90, 1)` | Unconditional jump to target address |
| 1132 | `0x6c17f4` | **COPY** | `(unique, 0x100003cb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1133 | `0x6c17f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1134 | `0x6c17f8` | **CBRANCH** | `` | `(ram, 0x6c1570, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1135 | `0x6c17fc` | **CBRANCH** | `` | `(ram, 0x6c1828, 1), (unique, 0x100003c8, 1)` | Conditional branch based on boolean condition |
| 1136 | `0x6c17fc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x10001050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x6c17fc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8), (unique, 0x10001058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x6c17fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x6c17fc` | **MULTIEQUAL** | `(unique, 0x100003c8, 1)` | `(unique, 0x100003cc, 1), (unique, 0x100003cb, 1), (unique, 0x10001068...` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x6c17fc` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (unique, 0x10001069, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x6c17fc` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (unique, 0x1000106d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x6c17fc` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (unique, 0x10001071, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x6c17fc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (unique, 0x10001072, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x6c17fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10001073, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x6c17fc` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (unique, 0x10001077, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x6c17fc` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x6c17fc` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000860, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x6c1800` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1149 | `0x6c1800` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x6c1804` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1151 | `0x6c1808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 1152 | `0x6c1808` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x6c1808` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x6c1808` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x6c1808` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x6c1808` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x6c1808` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x6c1808` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x6c1810` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1160 | `0x6c1810` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x6c1814` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1162 | `0x6c1818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 1163 | `0x6c1818` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x6c1818` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x6c1818` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x6c1818` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x6c1818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x6c1818` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x6c1818` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x6c181c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1171 | `0x6c181c` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x6c181c` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x6c181c` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x6c181c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x6c181c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x6c181c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x6c181c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x6c1820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1179 | `0x6c1820` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x6c1820` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x6c1820` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x6c1820` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x6c1820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x6c1820` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x6c1820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x6c1824` | **BRANCH** | `` | `(ram, 0x6c1898, 1)` | Unconditional jump to target address |
| 1187 | `0x6c1828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1188 | `0x6c182c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 1189 | `0x6c1830` | **CBRANCH** | `` | `(ram, 0x6c1860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1190 | `0x6c1834` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1191 | `0x6c1834` | **CBRANCH** | `` | `(ram, 0x6c1b2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1192 | `0x6c1838` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1193 | `0x6c1838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x6c183c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1195 | `0x6c1840` | **CBRANCH** | `` | `(ram, 0x6c1c84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1196 | `0x6c1848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 1197 | `0x6c1848` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x6c1848` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x6c1848` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x6c1848` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x6c1848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x6c1848` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x6c1848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x6c1854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4)` | Store value to memory address |
| 1205 | `0x6c1854` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x6c1854` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x6c1854` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x6c1854` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x6c1854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x6c1854` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x6c1854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x6c1858` | **CALL** | `` | `(ram, 0x31b630, 8)` | Direct function call |
| 1213 | `0x6c1858` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x6c1858` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x6c1858` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x6c1858` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x6c1858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x6c1858` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x6c185c` | **BRANCH** | `` | `(ram, 0x6c1898, 1)` | Unconditional jump to target address |
| 1220 | `0x6c1860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1221 | `0x6c1860` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x6c1860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b8, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x6c1868` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1224 | `0x6c1868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x6c186c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1226 | `0x6c1870` | **CBRANCH** | `` | `(ram, 0x6c1a24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1227 | `0x6c1878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1228 | `0x6c1878` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x6c1878` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x6c1878` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x6c1878` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x6c1878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x6c1878` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x6c1878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x6c1880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1236 | `0x6c1880` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x6c1880` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x6c1880` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x6c1880` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x6c1880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x6c1880` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x6c1880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x6c1884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1244 | `0x6c1884` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x6c1884` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x6c1884` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x6c1884` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x6c1884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x6c1884` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x6c1884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x6c1888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1252 | `0x6c1888` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x6c1888` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x6c1888` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x6c1888` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x6c1888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x6c1888` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x6c1888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x6c188c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x6c188c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x6c188c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1262 | `0x6c188c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x6c188c` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x6c188c` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x6c188c` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x6c188c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x6c188c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x6c188c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x6c1890` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x6c1890` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x6c1890` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x6c1890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x6c1890` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x6c1890` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x6c1890` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x6c1890` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x6c1890` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x6c1890` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x6c1894` | **CALL** | `` | `(ram, 0x3313f0, 8), (unique, 0x100012c5, 8), (register, 0x4008, 4)` | Direct function call |
| 1280 | `0x6c1894` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x6c1894` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x6c1894` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x6c1894` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x6c1894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x6c1894` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x6c1894` | **PTRSUB** | `(unique, 0x100012c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1287 | `0x6c1898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1288 | `0x6c1898` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x6c1898` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x6c1898` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (register, 0x40e0, 8), (register, 0x40e0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x6c1898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x6c1898` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x6c1898` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x6c1898` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x6c1898` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x6c1898` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x6c1898` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x6c1898` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x6c1898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f0, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x6c189c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100012ed, 8)` | Load value from memory address |
| 1301 | `0x6c189c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x6c189c` | **CAST** | `(unique, 0x100012ed, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1303 | `0x6c18a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000378, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1304 | `0x6c18a0` | **CBRANCH** | `` | `(ram, 0x6c18ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x6c18a0` | **INT_RIGHT** | `(unique, 0x10000376, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1306 | `0x6c18a0` | **INT_AND** | `(unique, 0x10000378, 2)` | `(unique, 0x10000376, 2), (const, 0x1, 2)` | Bitwise AND |
| 1307 | `0x6c18a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1308 | `0x6c18a4` | **CBRANCH** | `` | `(ram, 0x6c1968, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1309 | `0x6c18b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1310 | `0x6c18b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x6c18c0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 1312 | `0x6c18c0` | **CBRANCH** | `` | `(ram, 0x6c1920, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1313 | `0x6c18d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa7692f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1314 | `0x6c18d0` | **CBRANCH** | `` | `(ram, 0x6c1920, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1315 | `0x6c18e4` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xfffd, 2)` | Bitwise AND |
| 1316 | `0x6c18e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012f5, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1317 | `0x6c18e8` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x6c18e8` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x6c18e8` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x6c18e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x6c18e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x6c18e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x6c18e8` | **CAST** | `(unique, 0x100012f5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1324 | `0x6c18ec` | **COPY** | `(ram, 0xcdc578, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1325 | `0x6c18f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1326 | `0x6c18f0` | **CBRANCH** | `` | `(ram, 0x6c18f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1327 | `0x6c18f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1328 | `0x6c18f4` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x6c18f4` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x6c18f4` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x6c18f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x6c18f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x6c18f4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x6c18f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x6c18f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1336 | `0x6c18f8` | **CBRANCH** | `` | `(ram, 0x6c1904, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1337 | `0x6c18f8` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x6c18f8` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x6c18f8` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x6c18f8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x6c18f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x6c18f8` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x6c1900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1344 | `0x6c1900` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x6c1900` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x6c1900` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x6c1900` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x6c1900` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x6c1900` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x6c1900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x6c1904` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x6c1904` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x6c1904` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x6c1904` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x6c1904` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x6c1904` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x6c1908` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1358 | `0x6c1908` | **CBRANCH** | `` | `(ram, 0x6c1914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1359 | `0x6c1910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1360 | `0x6c1910` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x6c1910` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x6c1910` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x6c1910` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x6c1910` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x6c1910` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x6c1910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x6c1914` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1368 | `0x6c1914` | **CBRANCH** | `` | `(ram, 0x6c1a00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1369 | `0x6c1914` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x6c1914` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x6c1914` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x6c1914` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x6c1914` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x6c1914` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x6c1918` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1376 | `0x6c191c` | **BRANCH** | `` | `(ram, 0x6c1964, 1)` | Unconditional jump to target address |
| 1377 | `0x6c1930` | **COPY** | `(ram, 0xcdc578, 4)` | `(const, 0x3eaaaaab, 4)` | Direct copy/assignment of a value |
| 1378 | `0x6c1934` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1379 | `0x6c1934` | **CBRANCH** | `` | `(ram, 0x6c1940, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1380 | `0x6c193c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 1381 | `0x6c193c` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x6c193c` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x6c193c` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x6c193c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x6c193c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x6c193c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x6c193c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x6c1940` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1389 | `0x6c1940` | **CBRANCH** | `` | `(ram, 0x6c194c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1390 | `0x6c1940` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x6c1940` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x6c1940` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x6c1940` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x6c1940` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x6c1940` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x6c1948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 1397 | `0x6c1948` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x6c1948` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x6c1948` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x6c1948` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x6c1948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x6c1948` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x6c1948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x6c194c` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x6c194c` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x6c194c` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x6c194c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x6c194c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x6c194c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x6c1950` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1411 | `0x6c1950` | **CBRANCH** | `` | `(ram, 0x6c195c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1412 | `0x6c1958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 1413 | `0x6c1958` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x6c1958` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x6c1958` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x6c1958` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x6c1958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x6c1958` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x6c1958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x6c195c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1421 | `0x6c195c` | **CBRANCH** | `` | `(ram, 0x6c1a00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1422 | `0x6c195c` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x6c195c` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x6c195c` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x6c195c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x6c195c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x6c195c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x6c1960` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 1429 | `0x6c1964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1430 | `0x6c1964` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x6c1964` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x6c1964` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x6c1964` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x6c1964` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x6c1964` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x6c1964` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x6c1964` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x6c1964` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x6c1964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x6c1964` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x6c1964` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x6c1964` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x6c1964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x6c1968` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x6c1968` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x6c1968` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x6c1968` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x6c1968` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x6c1968` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x6c1974` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 1451 | `0x6c1980` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1452 | `0x6c1980` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x6c1980` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(unique, 0x10000418, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x6c1980` | **PTRADD** | `(unique, 0x10000e23, 8)` | `(unique, 0x10000ba0, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1455 | `0x6c1980` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000e23, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x6c1984` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Integer equality comparison (==) |
| 1457 | `0x6c1988` | **CBRANCH** | `` | `(ram, 0x6c199c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1458 | `0x6c1994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f333333, 4)` | Store value to memory address |
| 1459 | `0x6c1994` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x6c1994` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x6c1994` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x6c1994` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x6c1994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x6c1994` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x6c1994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x6c1998` | **BRANCH** | `` | `(ram, 0x6c1a00, 1)` | Unconditional jump to target address |
| 1467 | `0x6c19a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1468 | `0x6c19a0` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x6c19a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000960, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x6c19a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1471 | `0x6c19a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x6c19b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (ram, 0x98c3d8, 4)` | Floating-point less-than-or-equal |
| 1473 | `0x6c19b4` | **CBRANCH** | `` | `(ram, 0x6c19e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1474 | `0x6c19c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98c3d8, 4)` | Floating-point division |
| 1475 | `0x6c19c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1476 | `0x6c19d4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1477 | `0x6c19d4` | **CBRANCH** | `` | `(ram, 0x6c19d8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1478 | `0x6c19d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1479 | `0x6c19d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x6c19dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x98c3f8, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1481 | `0x6c19dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1482 | `0x6c19e0` | **BRANCH** | `` | `(ram, 0x6c19f4, 1)` | Unconditional jump to target address |
| 1483 | `0x6c19f0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1484 | `0x6c19f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1485 | `0x6c19f0` | **CBRANCH** | `` | `(ram, 0x6c19f4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1486 | `0x6c19f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1487 | `0x6c19f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x6c19f8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1489 | `0x6c19f8` | **CBRANCH** | `` | `(ram, 0x6c19fc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1490 | `0x6c19f8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1491 | `0x6c19fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1492 | `0x6c19fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x6c19fc` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x6c19fc` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x6c19fc` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x6c19fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x6c19fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x6c19fc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x6c19fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x6c1a00` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x6c1a00` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x6c1a00` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x6c1a00` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x6c1a00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x6c1a00` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x6c1a20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1507 | `0x6c1a20` | **COPY** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4)` | Direct copy/assignment of a value |
| 1508 | `0x6c1a20` | **COPY** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4)` | Direct copy/assignment of a value |
| 1509 | `0x6c1a20` | **COPY** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1)` | Direct copy/assignment of a value |
| 1510 | `0x6c1a20` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1511 | `0x6c1a20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1512 | `0x6c1a20` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 1513 | `0x6c1a20` | **COPY** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4)` | Direct copy/assignment of a value |
| 1514 | `0x6c1a20` | **COPY** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4)` | Direct copy/assignment of a value |
| 1515 | `0x6c1a20` | **COPY** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1)` | Direct copy/assignment of a value |
| 1516 | `0x6c1a20` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1517 | `0x6c1a20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1518 | `0x6c1a20` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 1519 | `0x6c1a20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1520 | `0x6c1a20` | **COPY** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4)` | Direct copy/assignment of a value |
| 1521 | `0x6c1a20` | **COPY** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4)` | Direct copy/assignment of a value |
| 1522 | `0x6c1a20` | **COPY** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1)` | Direct copy/assignment of a value |
| 1523 | `0x6c1a20` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1524 | `0x6c1a20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1525 | `0x6c1a20` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 1526 | `0x6c1a20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1527 | `0x6c1a20` | **COPY** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4)` | Direct copy/assignment of a value |
| 1528 | `0x6c1a20` | **COPY** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4)` | Direct copy/assignment of a value |
| 1529 | `0x6c1a20` | **COPY** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1)` | Direct copy/assignment of a value |
| 1530 | `0x6c1a20` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1531 | `0x6c1a20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1532 | `0x6c1a20` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 1533 | `0x6c1a20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1534 | `0x6c1a28` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1535 | `0x6c1a2c` | **CBRANCH** | `` | `(ram, 0x6c1bc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1536 | `0x6c1a30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1537 | `0x6c1a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1538 | `0x6c1a34` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x6c1a34` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x6c1a34` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x6c1a34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x6c1a34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x6c1a34` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x6c1a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x6c1a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1546 | `0x6c1a38` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x6c1a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000988, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x6c1a40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1549 | `0x6c1a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x6c1a48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1551 | `0x6c1a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1552 | `0x6c1a4c` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x6c1a4c` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x6c1a4c` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x6c1a4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x6c1a4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x6c1a4c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x6c1a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x6c1a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1560 | `0x6c1a50` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x6c1a50` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x6c1a50` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x6c1a50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x6c1a50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x6c1a50` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x6c1a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x6c1a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1568 | `0x6c1a54` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x6c1a54` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x6c1a54` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x6c1a54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x6c1a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x6c1a54` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x6c1a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x6c1a58` | **BRANCH** | `` | `(ram, 0x6c15c8, 1)` | Unconditional jump to target address |
| 1576 | `0x6c1a5c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1577 | `0x6c1a60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 1578 | `0x6c1a60` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x6c1a60` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x6c1a60` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x6c1a60` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x6c1a60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x6c1a60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x6c1a60` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x6c1a64` | **BRANCH** | `` | `(ram, 0x6c1a6c, 1)` | Unconditional jump to target address |
| 1586 | `0x6c1a68` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1587 | `0x6c1a6c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x6c1a6c` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x6c1a6c` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x6c1a6c` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x6c1a6c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x6c1a6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x6c1a6c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x6c1a74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x327f20, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 1595 | `0x6c1a74` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x6c1a74` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x6c1a74` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x6c1a74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x6c1a74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x6c1a74` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x6c1a78` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1602 | `0x6c1a7c` | **CBRANCH** | `` | `(ram, 0x6c1ad8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1603 | `0x6c1a80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1604 | `0x6c1a80` | **CBRANCH** | `` | `(ram, 0x6c1aa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1605 | `0x6c1a84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1606 | `0x6c1a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x6c1a88` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1608 | `0x6c1a88` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1609 | `0x6c1a8c` | **CBRANCH** | `` | `(ram, 0x6c1aa4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1610 | `0x6c1a90` | **CBRANCH** | `` | `(ram, 0x6c1abc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1611 | `0x6c1a94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1612 | `0x6c1a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x6c1a9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1614 | `0x6c1aa0` | **CBRANCH** | `` | `(ram, 0x6c1abc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1615 | `0x6c1aa4` | **LOAD** | `(unique, 0x10001231, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1616 | `0x6c1aa4` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x6c1aa4` | **PTRSUB** | `(unique, 0x10000e43, 8)` | `(unique, 0x100009c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x6c1aa4` | **PTRSUB** | `(unique, 0x10000fff, 8)` | `(unique, 0x10000e43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x6c1aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fff, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x6c1aa4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001231, 8)` | Type cast without changing bit representation |
| 1621 | `0x6c1ab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1622 | `0x6c1ab4` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x6c1ab4` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x6c1ab4` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x6c1ab4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x6c1ab4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x6c1ab4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x6c1abc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1629 | `0x6c1abc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x6c1abc` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x6c1abc` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x6c1abc` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x6c1abc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x6c1abc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x6c1abc` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x6c1abc` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x6c1abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009d8, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x6c1ac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1639 | `0x6c1ac4` | **CBRANCH** | `` | `(ram, 0x6c1bf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1640 | `0x6c1ac8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1641 | `0x6c1ac8` | **CBRANCH** | `` | `(ram, 0x6c1c00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1642 | `0x6c1ad0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1643 | `0x6c1ad0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x6c1ad0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x6c1ad0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x6c1ad0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x6c1ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x6c1ad0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x6c1ad4` | **BRANCH** | `` | `(ram, 0x6c1c1c, 1)` | Unconditional jump to target address |
| 1650 | `0x6c1ad8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1651 | `0x6c1ad8` | **CBRANCH** | `` | `(ram, 0x6c1afc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1652 | `0x6c1adc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1653 | `0x6c1adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x6c1ae0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1655 | `0x6c1ae0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1656 | `0x6c1ae4` | **CBRANCH** | `` | `(ram, 0x6c1afc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1657 | `0x6c1ae8` | **CBRANCH** | `` | `(ram, 0x6c1b14, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1658 | `0x6c1ae8` | **COPY** | `(unique, 0x100011b9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1659 | `0x6c1aec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1660 | `0x6c1aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x6c1af4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1662 | `0x6c1af8` | **CBRANCH** | `` | `(ram, 0x6c1b14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1663 | `0x6c1afc` | **LOAD** | `(unique, 0x10001229, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1664 | `0x6c1afc` | **PTRSUB** | `(unique, 0x100009f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x6c1afc` | **PTRSUB** | `(unique, 0x10000e5b, 8)` | `(unique, 0x100009f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x6c1afc` | **PTRSUB** | `(unique, 0x1000100f, 8)` | `(unique, 0x10000e5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1667 | `0x6c1afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000100f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x6c1afc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001229, 8)` | Type cast without changing bit representation |
| 1669 | `0x6c1b0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1670 | `0x6c1b0c` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x6c1b0c` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x6c1b0c` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x6c1b0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x6c1b0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x6c1b0c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x6c1b14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1677 | `0x6c1b14` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100011b9, 8), (unique, 0x100011b9, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x6c1b14` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x6c1b14` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x6c1b14` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x6c1b14` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x6c1b14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x6c1b14` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x6c1b14` | **PTRSUB** | `(unique, 0x10000a08, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x6c1b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a08, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x6c1b18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1687 | `0x6c1b1c` | **CBRANCH** | `` | `(ram, 0x6c1c08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1688 | `0x6c1b20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1689 | `0x6c1b20` | **CBRANCH** | `` | `(ram, 0x6c1c14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1690 | `0x6c1b24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1691 | `0x6c1b28` | **BRANCH** | `` | `(ram, 0x6c1c0c, 1)` | Unconditional jump to target address |
| 1692 | `0x6c1b34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1693 | `0x6c1b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1694 | `0x6c1b38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1695 | `0x6c1b3c` | **CBRANCH** | `` | `(ram, 0x6c1c68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1696 | `0x6c1b40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1697 | `0x6c1b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x6c1b44` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1699 | `0x6c1b4c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1700 | `0x6c1b4c` | **CBRANCH** | `` | `(ram, 0x6c1b50, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1701 | `0x6c1b4c` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1702 | `0x6c1b4c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 1703 | `0x6c1b4c` | **CBRANCH** | `` | `(ram, 0x6c1b50, 1), (unique, 0x100003f2, 1)` | Conditional branch based on boolean condition |
| 1704 | `0x6c1b4c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1705 | `0x6c1b4c` | **BOOL_NEGATE** | `(unique, 0x100003f2, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 1706 | `0x6c1b50` | **CBRANCH** | `` | `(ram, 0x6c1b5c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1707 | `0x6c1b50` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x6c1b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1709 | `0x6c1b58` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x6c1b58` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x6c1b58` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x6c1b58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x6c1b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x6c1b58` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x6c1b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x6c1b5c` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x6c1b5c` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x6c1b5c` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x6c1b5c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x6c1b5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x6c1b5c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x6c1b60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1723 | `0x6c1b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x6c1b68` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1725 | `0x6c1b68` | **CBRANCH** | `` | `(ram, 0x6c1b88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1726 | `0x6c1b6c` | **LOAD** | `(unique, 0x100012b5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1727 | `0x6c1b6c` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x6c1b6c` | **PTRSUB** | `(unique, 0x10000e73, 8)` | `(unique, 0x10000a38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x6c1b6c` | **PTRSUB** | `(unique, 0x1000101f, 8)` | `(unique, 0x10000e73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x6c1b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000101f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x6c1b6c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100012b5, 8)` | Type cast without changing bit representation |
| 1732 | `0x6c1b70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1733 | `0x6c1b70` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x6c1b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a48, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 1735 | `0x6c1b7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 1736 | `0x6c1b7c` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x6c1b7c` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x6c1b7c` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x6c1b7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x6c1b7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x6c1b7c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x6c1b84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1743 | `0x6c1b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1744 | `0x6c1b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1745 | `0x6c1b88` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x6c1b88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x6c1b88` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x6c1b88` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x6c1b88` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x6c1b88` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x6c1b88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x6c1b88` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x6c1b88` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1754 | `0x6c1b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a60, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x6c1b8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1756 | `0x6c1b90` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1757 | `0x6c1b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1758 | `0x6c1b94` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x6c1b94` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x6c1b94` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x6c1b94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x6c1b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x6c1b94` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x6c1b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x6c1b98` | **BRANCH** | `` | `(ram, 0x6c1898, 1)` | Unconditional jump to target address |
| 1766 | `0x6c1b9c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1767 | `0x6c1ba0` | **CBRANCH** | `` | `(ram, 0x6c15b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1768 | `0x6c1ba4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1769 | `0x6c1ba4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x6c1bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 1771 | `0x6c1bac` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x6c1bac` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x6c1bac` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x6c1bac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x6c1bac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x6c1bac` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x6c1bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x6c1bb4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 1779 | `0x6c1bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 1780 | `0x6c1bb8` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x6c1bb8` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x6c1bb8` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x6c1bb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x6c1bb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x6c1bb8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x6c1bb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1787 | `0x6c1bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1788 | `0x6c1bc0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x6c1bc0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x6c1bc0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x6c1bc0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x6c1bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x6c1bc0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x6c1bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x6c1bc4` | **BRANCH** | `` | `(ram, 0x6c15b4, 1)` | Unconditional jump to target address |
| 1796 | `0x6c1bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1797 | `0x6c1bc8` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x6c1bc8` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x6c1bc8` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x6c1bc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x6c1bc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x6c1bc8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x6c1bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x6c1bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1805 | `0x6c1bdc` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x6c1bdc` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x6c1bdc` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x6c1bdc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x6c1bdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x6c1bdc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x6c1bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1812 | `0x6c1be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1813 | `0x6c1be0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x6c1be0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x6c1be0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x6c1be0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x6c1be0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x6c1be0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x6c1be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x6c1be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1821 | `0x6c1be4` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x6c1be4` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x6c1be4` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x6c1be4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x6c1be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x6c1be4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x6c1be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1828 | `0x6c1be8` | **CALL** | `` | `(ram, 0x3313f0, 8), (unique, 0x100012a5, 8), (const, 0x6, 4)` | Direct function call |
| 1829 | `0x6c1be8` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x6c1be8` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x6c1be8` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x6c1be8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x6c1be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x6c1be8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x6c1be8` | **PTRSUB** | `(unique, 0x100012a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1836 | `0x6c1bec` | **CALL** | `` | `(ram, 0x32f560, 8)` | Direct function call |
| 1837 | `0x6c1bec` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x6c1bec` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x6c1bec` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x6c1bec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x6c1bec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x6c1bec` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x6c1bf0` | **BRANCH** | `` | `(ram, 0x6c1898, 1)` | Unconditional jump to target address |
| 1844 | `0x6c1bf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 1845 | `0x6c1bf8` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x6c1bf8` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x6c1bf8` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x6c1bf8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x6c1bf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x6c1bf8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x6c1bfc` | **BRANCH** | `` | `(ram, 0x6c1c1c, 1)` | Unconditional jump to target address |
| 1852 | `0x6c1c00` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1853 | `0x6c1c04` | **BRANCH** | `` | `(ram, 0x6c1c1c, 1)` | Unconditional jump to target address |
| 1854 | `0x6c1c08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1855 | `0x6c1c0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 1856 | `0x6c1c0c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x6c1c0c` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x6c1c0c` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x6c1c0c` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x6c1c0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x6c1c0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x6c1c0c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x6c1c10` | **BRANCH** | `` | `(ram, 0x6c1c18, 1)` | Unconditional jump to target address |
| 1864 | `0x6c1c14` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1865 | `0x6c1c1c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x6c1c1c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x6c1c1c` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x6c1c1c` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x6c1c1c` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa7692f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x6c1c1c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x6c1c1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x6c1c1c` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xcdc578, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x6c1c24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x327f20, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 1874 | `0x6c1c24` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x6c1c24` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x6c1c24` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x6c1c24` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x6c1c24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x6c1c24` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x6c1c30` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1881 | `0x6c1c34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1882 | `0x6c1c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1883 | `0x6c1c38` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x6c1c38` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x6c1c38` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x6c1c38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x6c1c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x6c1c38` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x6c1c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x6c1c3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1891 | `0x6c1c3c` | **CBRANCH** | `` | `(ram, 0x6c16e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1892 | `0x6c1c44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1893 | `0x6c1c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x6c1c50` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 1895 | `0x6c1c50` | **CBRANCH** | `` | `(ram, 0x6c16e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1896 | `0x6c1c54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ac8, 8)` | Load value from memory address |
| 1897 | `0x6c1c54` | **PTRSUB** | `(unique, 0x10000ac8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1898 | `0x6c1c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1899 | `0x6c1c5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1900 | `0x6c1c60` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1901 | `0x6c1c60` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x6c1c60` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x6c1c60` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x6c1c60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x6c1c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x6c1c60` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x6c1c64` | **BRANCH** | `` | `(ram, 0x6c16e4, 1)` | Unconditional jump to target address |
| 1908 | `0x6c1c68` | **LOAD** | `(unique, 0x100012ad, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1909 | `0x6c1c68` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x6c1c68` | **PTRSUB** | `(unique, 0x10000e9b, 8)` | `(unique, 0x10000ad0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x6c1c68` | **PTRSUB** | `(unique, 0x1000102f, 8)` | `(unique, 0x10000e9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x6c1c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000102f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x6c1c68` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100012ad, 8)` | Type cast without changing bit representation |
| 1914 | `0x6c1c6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1915 | `0x6c1c6c` | **PTRSUB** | `(unique, 0x10000ae0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x6c1c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae0, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x6c1c78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 1918 | `0x6c1c78` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x6c1c78` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x6c1c78` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x6c1c78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x6c1c78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x6c1c78` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x6c1c80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1925 | `0x6c1c80` | **CBRANCH** | `` | `(ram, 0x6c1898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1926 | `0x6c1c84` | **CALL** | `` | `(ram, 0x31b630, 8)` | Direct function call |
| 1927 | `0x6c1c84` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x6c1c84` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x6c1c84` | **MULTIEQUAL** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x6c1c84` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x6c1c84` | **MULTIEQUAL** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x6c1c84` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x6c1c84` | **MULTIEQUAL** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (ram, 0xa7692f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x6c1c84` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x6c1c84` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x6c1c84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x6c1c84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x6c1c84` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x6c1c84` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x6c1c88` | **BRANCH** | `` | `(ram, 0x6c1898, 1)` | Unconditional jump to target address |
| 1941 | `0x6c1c8c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 1942 | `0x6c1c90` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x6c1c94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 1944 | `0x6c1c94` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x6c1c94` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x6c1c94` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x6c1c94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x6c1c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x6c1c94` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x6c1c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1951 | `0x6c1c9c` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x6c1c9c` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x6c1c9c` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x6c1c9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x6c1c9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x6c1c9c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x6c1c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1958 | `0x6c1cac` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000400, 8), (...` | Direct function call |
| 1959 | `0x6c1cac` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x6c1cac` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x6c1cac` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x6c1cac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x6c1cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x6c1cac` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x6c1cac` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(const, 0x0, 8), (const, 0x69e474, 8)` | Pointer subtraction or struct field offset access |
| 1966 | `0x6c1cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1967 | `0x6c1cb0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x6c1cb0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x6c1cb0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x6c1cb0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x6c1cb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x6c1cb0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x6c1cb0` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1974 | `0x6c1cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000af8, 8), (const, 0x6cc, 8)` | Pointer subtraction or struct field offset access |
| 1975 | `0x6c1cb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1976 | `0x6c1cb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1977 | `0x6c1cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 1978 | `0x6c1cbc` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x6c1cbc` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x6c1cbc` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x6c1cbc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x6c1cbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x6c1cbc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x6c1cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x6c1cc0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 1986 | `0x6c1cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 1987 | `0x6c1cc4` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x6c1cc4` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x6c1cc4` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x6c1cc4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x6c1cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x6c1cc4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x6c1cc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1994 | `0x6c1cc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1995 | `0x6c1cc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1996 | `0x6c1ccc` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1997 | `0x6c1cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 1998 | `0x6c1cd0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x6c1cd0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x6c1cd0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x6c1cd0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x6c1cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x6c1cd0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x6c1cd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40e0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 2005 | `0x6c1cd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2006 | `0x6c1cd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 2007 | `0x6c1cdc` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 2008 | `0x6c1ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 2009 | `0x6c1ce0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x6c1ce0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x6c1ce0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x6c1ce0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x6c1ce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x6c1ce0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x6c1ce0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 2016 | `0x6c1ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2017 | `0x6c1ce4` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x6c1ce4` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x6c1ce4` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x83c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x6c1ce4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x83c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x6c1ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x6c1ce4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x6c1ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2024 | `0x6c1ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2025 | `0x6c1ce8` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x6c1ce8` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x6c1ce8` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x6c1ce8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x6c1ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x6c1ce8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x6c1ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2032 | `0x6c1cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2033 | `0x6c1cec` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x6c1cec` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x6c1cec` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x6c1cec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x6c1cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x6c1cec` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x6c1cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x6c1cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2041 | `0x6c1cf0` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x6c1cf0` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x6c1cf0` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x6c1cf0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x6c1cf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x6c1cf0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x6c1cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x6c1cf4` | **BRANCH** | `` | `(ram, 0x6c15b4, 1)` | Unconditional jump to target address |
| 2049 | `0x6c1cfc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2050 | `0x6c1cfc` | **CBRANCH** | `` | `(ram, 0x6c17a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2051 | `0x6c1d00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b480, 8)` | Direct function call |
| 2052 | `0x6c1d00` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x6c1d00` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x6c1d00` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x6c1d00` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x6c1d00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x6c1d00` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x6c1d04` | **LOAD** | `(unique, 0x1000125d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2059 | `0x6c1d04` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2060 | `0x6c1d04` | **PTRSUB** | `(unique, 0x10000ebb, 8)` | `(unique, 0x10000b60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x6c1d04` | **PTRSUB** | `(unique, 0x1000103f, 8)` | `(unique, 0x10000ebb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x6c1d04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000103f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2063 | `0x6c1d04` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000125d, 8)` | Type cast without changing bit representation |
| 2064 | `0x6c1d08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 2065 | `0x6c1d10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2066 | `0x6c1d10` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2067 | `0x6c1d10` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x6c1d10` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4c, 4)` | Direct copy/assignment of a value |
| 2069 | `0x6c1d20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (unique, 0x3b200, 4), (con...` | Direct function call |
| 2070 | `0x6c1d20` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x6c1d20` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x6c1d20` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x6c1d20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x6c1d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x6c1d20` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x6c1d24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2077 | `0x6c1d24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 2078 | `0x6c1d28` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 2079 | `0x6c1d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 2080 | `0x6c1d2c` | **INDIRECT** | `(ram, 0x98c3d8, 4)` | `(ram, 0x98c3d8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x6c1d2c` | **INDIRECT** | `(ram, 0x98c3f8, 4)` | `(ram, 0x98c3f8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x6c1d2c` | **INDIRECT** | `(ram, 0xa7692f, 1)` | `(ram, 0xa7692f, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x6c1d2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x6c1d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x6c1d2c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x6c1d2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x6c1d30` | **BRANCH** | `` | `(ram, 0x6c17a8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_ABS | Floating-point absolute value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 11961 | 12209 | 248 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 2300 | 11913 | 9613 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 2350 | 11913 | 9563 |
| uVar4 | (unique, 0x10000bb0, 2) | ? | — | 2335 | 11913 | 9578 |
| bVar5 | (unique, 0x100003c8, 1) | ? | — | 1447 | 10531 | 9084 |
| bVar5 | (unique, 0x100003ca, 1) | ? | — | 10533 | 12094 | 1561 |
| bVar5 | (unique, 0x100003cb, 1) | ? | — | 10531 | 10535 | 4 |
| bVar5 | (unique, 0x100003cc, 1) | ? | — | 10531 | 10535 | 4 |
| bVar5 | (unique, 0x100003cd, 1) | ? | — | 10536 | 12094 | 1558 |
| bVar5 | (unique, 0x10001068, 1) | ? | — | 10531 | 12094 | 1563 |
| bVar5 | (register, 0x101, 1) | ? | — | 1602 | 3562 | 1960 |
| bVar5 | (register, 0x101, 1) | ? | — | 1583 | 3562 | 1979 |
| bVar5 | (register, 0x101, 1) | ? | — | 1590 | 3562 | 1972 |
| bVar5 | (register, 0x101, 1) | ? | — | 1598 | 3562 | 1964 |
| bVar5 | (register, 0x4000, 1) | ? | — | 296 | 10505 | 10209 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1246 | 1251 | 5 |
| local_68 | (unique, 0x10001060, 8) | ? | — | 9160 | 12093 | 2933 |
| local_68 | (register, 0x4000, 8) | ? | — | 1645 | 11870 | 10225 |
| local_68 | (register, 0x4000, 8) | ? | — | 59 | 9169 | 9110 |
| local_68 | (register, 0x4000, 8) | ? | — | 2205 | 11747 | 9542 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9160 | 12093 | 2933 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9165 | 12093 | 2928 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9160 | 11902 | 2742 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9162 | 9166 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9149 | 11881 | 2732 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9163 | 9166 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9150 | 9166 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 798 | 11835 | 11037 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9149 | 9150 | 1 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 3086 | 8864 | 5778 |
| pRVar2 | (unique, 0x10001199, 8) | ? | — | 3086 | 12192 | 9106 |
| pRVar2 | (unique, 0x100011a1, 8) | ? | — | 3086 | 12193 | 9107 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 275 | 288 | 13 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 891 | 904 | 13 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 955 | 968 | 13 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 1216 | 1229 | 13 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 1061 | 1074 | 13 |
| this | (register, 0x4000, 8) | ? | — | 2073 | 12233 | 10160 |
| fVar25 | (register, 0x5000, 4) | ? | — | 702 | 6032 | 5330 |
| fVar25 | (register, 0x5000, 4) | ? | — | 694 | 6032 | 5338 |
| fVar25 | (register, 0x5000, 4) | ? | — | 682 | 6031 | 5349 |
| fVar25 | (register, 0x5000, 4) | ? | — | 731 | 6031 | 5300 |
| fVar25 | (register, 0x5000, 4) | ? | — | 737 | 6031 | 5294 |
| fVar25 | (register, 0x5000, 4) | ? | — | 696 | 6032 | 5336 |
| MoveState | (register, 0x4008, 4) | ? | — | 1727 | 8597 | 6870 |
| MoveState | (register, 0x4008, 4) | ? | — | 8597 | 8598 | 1 |
| MoveState | (register, 0x4008, 4) | ? | — | 8596 | 8597 | 1 |
| animId | (register, 0x4010, 4) | ? | — | 2062 | 8669 | 6607 |
| animId | (register, 0x4010, 4) | ? | — | 8668 | 8669 | 1 |
| animId | (register, 0x4010, 4) | ? | — | 8669 | 8670 | 1 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 371 | 372 | 1 |
| pCVar21 | (register, 0x4000, 8) | ? | — | 439 | 440 | 1 |
| groupId | (unique, 0x3b200, 4) | ? | — | 880 | 3083 | 2203 |
| groupId | (unique, 0x3b200, 4) | ? | — | 870 | 3083 | 2213 |
| groupId | (register, 0x4048, 4) | ? | — | 3083 | 5385 | 2302 |
| fVar24 | (register, 0x5000, 4) | ? | — | 915 | 8618 | 7703 |
| fVar24 | (register, 0x5000, 4) | ? | — | 979 | 8732 | 7753 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1084 | 1092 | 8 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1689 | 8728 | 7039 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1535 | 8779 | 7244 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1656 | 5994 | 4338 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1611 | 5994 | 4383 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1649 | 5994 | 4345 |
| fVar24 | (register, 0x5000, 4) | ? | — | 814 | 6026 | 5212 |
| fVar24 | (register, 0x5000, 4) | ? | — | 807 | 6026 | 5219 |
| fVar24 | (register, 0x5000, 4) | ? | — | 843 | 6026 | 5183 |
| fVar24 | (register, 0x5000, 4) | ? | — | 608 | 729 | 121 |
| fVar24 | (register, 0x5000, 4) | ? | — | 681 | 6034 | 5353 |
| fVar24 | (register, 0x5000, 4) | ? | — | 647 | 6034 | 5387 |
| fVar24 | (register, 0x5000, 4) | ? | — | 671 | 6034 | 5363 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1932 | 8661 | 6729 |
| pCVar22 | (register, 0x4040, 8) | ? | — | 375 | 11796 | 11421 |
| pCVar23 | (register, 0x4040, 8) | ? | — | 509 | 11829 | 11320 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 122 | 11801 | 11679 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 294 | 296 | 2 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 915 | 4472 | 3557 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 910 | 4472 | 3562 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1242 | 4472 | 3230 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 979 | 4465 | 3486 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 974 | 4465 | 3491 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1240 | 4465 | 3225 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1084 | 4454 | 3370 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1079 | 4454 | 3375 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1144 | 4454 | 3310 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1148 | 4454 | 3306 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1235 | 4454 | 3219 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1238 | 4454 | 3216 |
| pCVar12 | (unique, 0x100011b9, 8) | ? | — | 5872 | 12196 | 6324 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 108 | 11851 | 11743 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1058 | 5869 | 4811 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1213 | 5872 | 4659 |
| pCVar12 | (register, 0x40d0, 8) | ? | — | 5868 | 11882 | 6014 |
| pCVar12 | (register, 0x40d0, 8) | ? | — | 5868 | 5869 | 1 |
| pCVar12 | (register, 0x40d8, 8) | ? | — | 5868 | 5872 | 4 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 115 | 12196 | 12081 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 359 | 360 | 1 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 365 | 366 | 1 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 346 | 347 | 1 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 352 | 353 | 1 |
| this_00 | (unique, 0x10001058, 8) | ? | — | 5880 | 12092 | 6212 |
| this_00 | (register, 0x4000, 8) | ? | — | 52 | 5882 | 5830 |
| this_00 | (register, 0x4000, 8) | ? | — | 2221 | 11742 | 9521 |
| this_00 | (register, 0x40e0, 8) | ? | — | 5884 | 5885 | 1 |
| this_00 | (register, 0x40e0, 8) | ? | — | 5883 | 5885 | 2 |
| this_00 | (register, 0x40e0, 8) | ? | — | 789 | 11834 | 11045 |
| this_00 | (register, 0x40e0, 8) | ? | — | 5881 | 11880 | 5999 |
| this_00 | (register, 0x40e0, 8) | ? | — | 5880 | 11901 | 6021 |
| this_00 | (register, 0x40e0, 8) | ? | — | 5879 | 12092 | 6213 |
| this_00 | (register, 0x40e0, 8) | ? | — | 5878 | 12092 | 6214 |
| this_00 | (register, 0x40e0, 8) | ? | — | 5877 | 5879 | 2 |
| this_00 | (register, 0x40e0, 8) | ? | — | 5876 | 5879 | 3 |
| this_00 | (register, 0x40e0, 8) | ? | — | 5882 | 5885 | 3 |
| this_01 | (register, 0x4000, 8) | ? | — | 1677 | 5857 | 4180 |
| this_01 | (register, 0x4000, 8) | ? | — | 67 | 11713 | 11646 |
| this_01 | (register, 0x40b8, 8) | ? | — | 518 | 11842 | 11324 |
| this_01 | (register, 0x40b8, 8) | ? | — | 506 | 5856 | 5350 |
| this_01 | (register, 0x40b8, 8) | ? | — | 1443 | 11894 | 10451 |
| this_01 | (register, 0x40b8, 8) | ? | — | 5856 | 5857 | 1 |
| this_01 | (register, 0x40b8, 8) | ? | — | 1661 | 5856 | 4195 |
| this_01 | (register, 0x40b8, 8) | ? | — | 1314 | 5858 | 4544 |
| iVar6 | (register, 0x4000, 4) | ? | — | 294 | 8519 | 8225 |
| iVar6 | (register, 0x4000, 4) | ? | — | 8518 | 8519 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 8519 | 8520 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 910 | 8602 | 7692 |
| iVar6 | (register, 0x4000, 4) | ? | — | 8601 | 8602 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 8602 | 8603 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 974 | 8625 | 7651 |
| iVar6 | (register, 0x4000, 4) | ? | — | 8624 | 8625 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 8625 | 8626 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1235 | 8775 | 7540 |
| iVar6 | (register, 0x4000, 4) | ? | — | 8774 | 8775 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 8775 | 8776 | 1 |
| AVar7 | (register, 0x4000, 4) | ? | — | 853 | 861 | 8 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 92 | 12195 | 12103 |
| pCVar11 | (unique, 0x100011a9, 8) | ? | — | 5855 | 12194 | 6339 |
| pCVar11 | (unique, 0x100011b1, 8) | ? | — | 5855 | 12195 | 6340 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 101 | 12194 | 12093 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 880 | 11906 | 11026 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2062 | 11889 | 9827 |
| pCVar11 | (register, 0x40b0, 8) | ? | — | 5855 | 12187 | 6332 |
| pCVar8 | (unique, 0x10000bc6, 8) | ? | — | 5848 | 11922 | 6074 |
| pCVar8 | (unique, 0x10001050, 8) | ? | — | 5840 | 12091 | 6251 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 74 | 12184 | 12110 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 2237 | 11922 | 9685 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 5844 | 5845 | 1 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 5843 | 5845 | 2 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 785 | 11833 | 11048 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 5841 | 5844 | 3 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 5840 | 5844 | 4 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 1367 | 12091 | 10724 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 5842 | 5845 | 3 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 2188 | 12091 | 9903 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 83 | 11884 | 11801 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 2278 | 5866 | 3588 |
| pCVar9 | (register, 0x40c8, 8) | ? | — | 5866 | 12190 | 6324 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x10000bb0, 2) | 0x6c1348 | INT_AND@0x6c1348, INT_OR@0x6c1360 |
| bVar5 | (unique, 0x100003c8, 1) | 0x6c17fc | CBRANCH@0x6c17fc |
| bVar5 | (unique, 0x100003cc, 1) | 0x6c1570 | MULTIEQUAL@0x6c17fc |
| bVar5 | (unique, 0x10001068, 1) | 0x6c149c | MULTIEQUAL@0x6c1570, MULTIEQUAL@0x6c17fc |
| bVar5 | (register, 0x101, 1) | 0x6c1b50 | CBRANCH@0x6c1b50 |
| local_68 | (unique, 0x10001060, 8) | 0x6c149c | MULTIEQUAL@0x6c1570, MULTIEQUAL@0x6c17fc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c1458 | PTRSUB@0x6c1514, PTRSUB@0x6c151c, MULTIEQUAL@0x6c1560, MULTIEQUAL@0x6c149c, MULTIEQUAL@... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c1560 | MULTIEQUAL@0x6c149c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c1570 | MULTIEQUAL@0x6c17fc, PTRSUB@0x6c1bc0, PTRSUB@0x6c1cd8, PTRSUB@0x6c1ce0, PTRSUB@0x6c1ce8... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c15c8 | MULTIEQUAL@0x6c1890 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c17fc | PTRSUB@0x6c1880, PTRSUB@0x6c1888, PTRSUB@0x6c1a4c, PTRSUB@0x6c1a54, PTRSUB@0x6c1bdc, PT... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c188c | MULTIEQUAL@0x6c1890 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c1890 | MULTIEQUAL@0x6c1898 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c1898 | INT_NOTEQUAL@0x6c1950, PTRSUB@0x6c1958, INT_NOTEQUAL@0x6c1908, PTRSUB@0x6c1910 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6c1b88 | MULTIEQUAL@0x6c1898 |
| pRVar2 | (unique, 0x3b500, 8) | 0x6c174c | LOAD@0x6c1754 |
| fVar25 | (register, 0x5000, 4) | 0x6c19fc | STORE@0x6c19fc |
| fVar25 | (register, 0x5000, 4) | 0x6c19f4 | FLOAT_LESSEQUAL@0x6c19f8, MULTIEQUAL@0x6c19fc |
| MoveState | (register, 0x4008, 4) | 0x6c1890 | CALL@0x6c1894 |
| animId | (register, 0x4010, 4) | 0x6c1c90 | CALL@0x6c1c94 |
| groupId | (unique, 0x3b200, 4) | 0x6c1d10 | CALL@0x6c1d20 |
| fVar24 | (register, 0x5000, 4) | 0x6c1b88 | FLOAT_ADD@0x6c1b8c |
| fVar24 | (register, 0x5000, 4) | 0x6c1964 | STORE@0x6c1964 |
| fVar24 | (register, 0x5000, 4) | 0x6c19d8 | FLOAT_MULT@0x6c19dc |
| pCVar15 | (register, 0x4000, 8) | 0x6c167c | CALL@0x6c1684 |
| pCVar15 | (register, 0x4000, 8) | 0x6c1a6c | CALL@0x6c1a74 |
| pCVar15 | (register, 0x4000, 8) | 0x6c1c1c | CALL@0x6c1c24 |
| pCVar12 | (register, 0x40d0, 8) | 0x6c1c1c | PTRSUB@0x6c1c38 |
| pCVar12 | (register, 0x40d0, 8) | 0x6c1abc | MULTIEQUAL@0x6c1c1c, MULTIEQUAL@0x6c1c1c, MULTIEQUAL@0x6c1c1c |
| pCVar12 | (register, 0x40d8, 8) | 0x6c1b14 | MULTIEQUAL@0x6c1c1c, MULTIEQUAL@0x6c1c1c |
| this_00 | (unique, 0x10001058, 8) | 0x6c149c | MULTIEQUAL@0x6c1570, MULTIEQUAL@0x6c17fc |
| this_00 | (register, 0x40e0, 8) | 0x6c188c | MULTIEQUAL@0x6c1890 |
| this_00 | (register, 0x40e0, 8) | 0x6c15c8 | MULTIEQUAL@0x6c1890 |
| this_00 | (register, 0x40e0, 8) | 0x6c1898 | INT_NOTEQUAL@0x6c1940, PTRSUB@0x6c1948, INT_NOTEQUAL@0x6c18f8, PTRSUB@0x6c1900 |
| this_00 | (register, 0x40e0, 8) | 0x6c17fc | PTRSUB@0x6c1878, PTRSUB@0x6c1884, PTRSUB@0x6c1a34, PTRSUB@0x6c1a50, PTRSUB@0x6c1bc8, PT... |
| this_00 | (register, 0x40e0, 8) | 0x6c1570 | MULTIEQUAL@0x6c17fc, PTRSUB@0x6c1cc8, PTRSUB@0x6c1cd0, PTRSUB@0x6c1ce4, PTRSUB@0x6c1cec... |
| this_00 | (register, 0x40e0, 8) | 0x6c1560 | MULTIEQUAL@0x6c149c |
| this_00 | (register, 0x40e0, 8) | 0x6c1458 | PTRSUB@0x6c1504, PTRSUB@0x6c150c, MULTIEQUAL@0x6c1560, MULTIEQUAL@0x6c149c, MULTIEQUAL@... |
| this_00 | (register, 0x40e0, 8) | 0x6c1454 | MULTIEQUAL@0x6c1458, MULTIEQUAL@0x6c1560 |
| this_00 | (register, 0x40e0, 8) | 0x6c1544 | MULTIEQUAL@0x6c1458, MULTIEQUAL@0x6c1560 |
| this_00 | (register, 0x40e0, 8) | 0x6c1890 | MULTIEQUAL@0x6c1898 |
| this_01 | (register, 0x40b8, 8) | 0x6c1898 | INT_EQUAL@0x6c195c, INT_EQUAL@0x6c1914, PTRSUB@0x6c1964, INT_EQUAL@0x6c18a4, PTRSUB@0x6... |
| this_01 | (register, 0x40b8, 8) | 0x6c13e8 | INT_NOTEQUAL@0x6c17f8, INT_EQUAL@0x6c149c, INT_EQUAL@0x6c1834, PTRSUB@0x6c1838, MULTIEQ... |
| this_01 | (register, 0x40b8, 8) | 0x6c1c84 | MULTIEQUAL@0x6c1898 |
| iVar6 | (register, 0x4000, 4) | 0x6c15d4 | CALL@0x6c15d4 |
| iVar6 | (register, 0x4000, 4) | 0x6c1670 | CALL@0x6c1670 |
| iVar6 | (register, 0x4000, 4) | 0x6c1a60 | CALL@0x6c1a60 |
| iVar6 | (register, 0x4000, 4) | 0x6c1c0c | CALL@0x6c1c0c |
| pCVar11 | (register, 0x40b0, 8) | 0x6c14ac | PTRSUB@0x6c14ac, PTRSUB@0x6c14c0, PTRSUB@0x6c14c4, PTRSUB@0x6c14c4 |
| pCVar8 | (unique, 0x10000bc6, 8) | 0x6c161c | MULTIEQUAL@0x6c13e8 |
| pCVar8 | (unique, 0x10001050, 8) | 0x6c149c | MULTIEQUAL@0x6c1570, MULTIEQUAL@0x6c17fc |
| pCVar8 | (register, 0x40a8, 8) | 0x6c188c | MULTIEQUAL@0x6c1890 |
| pCVar8 | (register, 0x40a8, 8) | 0x6c15c8 | MULTIEQUAL@0x6c1890 |
| pCVar8 | (register, 0x40a8, 8) | 0x6c1898 | INT_NOTEQUAL@0x6c1934, PTRSUB@0x6c193c, INT_NOTEQUAL@0x6c18f0, PTRSUB@0x6c18f4 |
| pCVar8 | (register, 0x40a8, 8) | 0x6c17fc | MULTIEQUAL@0x6c188c, MULTIEQUAL@0x6c15c8, MULTIEQUAL@0x6c1898, MULTIEQUAL@0x6c1898, MUL... |
| pCVar8 | (register, 0x40a8, 8) | 0x6c1570 | MULTIEQUAL@0x6c17fc, MULTIEQUAL@0x6c188c, MULTIEQUAL@0x6c15c8 |
| pCVar8 | (register, 0x40a8, 8) | 0x6c13e8 | INT_NOTEQUAL@0x6c155c, INT_EQUAL@0x6c1454, PTRSUB@0x6c1458, PTRSUB@0x6c1460, PTRSUB@0x6... |
| pCVar8 | (register, 0x40a8, 8) | 0x6c1890 | MULTIEQUAL@0x6c1898 |
| pCVar9 | (register, 0x40c8, 8) | 0x6c14e8 | PTRSUB@0x6c14ec, PTRSUB@0x6c14ec |

### SSA Def-Use Graph

Nodes: 155 | Edges: 632

## Decompiler AST

Nodes: 4382 | Edges: 4381

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c1170 | — |
| block_1 | BlockNode | B1 | 0x6c1264 | — |
| block_2 | BlockNode | B2 | 0x6c1270 | — |
| block_3 | BlockNode | B3 | 0x6c1278 | — |
| block_4 | BlockNode | B4 | 0x6c127c | — |
| block_5 | BlockNode | B5 | 0x6c1288 | — |
| block_6 | BlockNode | B6 | 0x6c1290 | — |
| block_7 | BlockNode | B7 | 0x6c129c | — |
| block_8 | BlockNode | B8 | 0x6c12a8 | — |
| block_9 | BlockNode | B9 | 0x6c12ac | — |
| block_10 | BlockNode | B10 | 0x6c12b8 | — |
| block_11 | BlockNode | B11 | 0x6c12bc | — |
| block_12 | BlockNode | B12 | 0x6c12c4 | — |
| block_13 | BlockNode | B13 | 0x6c12d0 | — |
| block_14 | BlockNode | B14 | 0x6c12dc | — |
| block_15 | BlockNode | B15 | 0x6c12e0 | — |
| block_16 | BlockNode | B16 | 0x6c12ec | — |
| block_17 | BlockNode | B17 | 0x6c12f0 | — |
| block_18 | BlockNode | B18 | 0x6c1300 | — |
| block_19 | BlockNode | B19 | 0x6c15d0 | — |
| block_20 | BlockNode | B20 | 0x6c130c | — |
| block_21 | BlockNode | B21 | 0x6c1310 | — |
| block_22 | BlockNode | B22 | 0x6c15d4 | — |
| block_23 | BlockNode | B23 | 0x6c15e4 | — |
| block_24 | BlockNode | B24 | 0x6c15f0 | — |
| block_25 | BlockNode | B25 | 0x6c166c | — |
| block_26 | BlockNode | B26 | 0x6c15fc | — |
| block_27 | BlockNode | B27 | 0x6c1600 | — |
| block_28 | BlockNode | B28 | 0x6c1670 | — |
| block_29 | BlockNode | B29 | 0x6c1678 | — |
| block_30 | BlockNode | B30 | 0x6c167c | — |
| block_31 | BlockNode | B31 | 0x6c1690 | — |
| block_32 | BlockNode | B32 | 0x6c16b4 | — |
| block_33 | BlockNode | B33 | 0x6c1a5c | — |
| block_34 | BlockNode | B34 | 0x6c16c0 | — |
| block_35 | BlockNode | B35 | 0x6c16c4 | — |
| block_36 | BlockNode | B36 | 0x6c1a60 | — |
| block_37 | BlockNode | B37 | 0x6c1a68 | — |
| block_38 | BlockNode | B38 | 0x6c1a6c | — |
| block_39 | BlockNode | B39 | 0x6c1ad8 | — |
| block_40 | BlockNode | B40 | 0x6c1adc | — |
| block_41 | BlockNode | B41 | 0x6c1ae8 | — |
| block_42 | BlockNode | B42 | 0x6c1aec | — |
| block_43 | BlockNode | B43 | 0x6c1afc | — |
| block_44 | BlockNode | B44 | 0x6c1b14 | — |
| block_45 | BlockNode | B45 | 0x6c1c08 | — |
| block_46 | BlockNode | B46 | 0x6c1b20 | — |
| block_47 | BlockNode | B47 | 0x6c1c14 | — |
| block_48 | BlockNode | B48 | 0x6c1b24 | — |
| block_49 | BlockNode | B49 | 0x6c1c0c | — |
| block_50 | BlockNode | B50 | 0x6c1a80 | — |
| block_51 | BlockNode | B51 | 0x6c1a84 | — |
| block_52 | BlockNode | B52 | 0x6c1a90 | — |
| block_53 | BlockNode | B53 | 0x6c1a94 | — |
| block_54 | BlockNode | B54 | 0x6c1aa4 | — |
| block_55 | BlockNode | B55 | 0x6c1abc | — |
| block_56 | BlockNode | B56 | 0x6c1bf4 | — |
| block_57 | BlockNode | B57 | 0x6c1ac8 | — |
| block_58 | BlockNode | B58 | 0x6c1c00 | — |
| block_59 | BlockNode | B59 | 0x6c1acc | — |
| block_60 | BlockNode | B60 | 0x6c1c1c | — |
| block_61 | BlockNode | B61 | 0x6c1c40 | — |
| block_62 | BlockNode | B62 | 0x6c1c54 | — |
| block_63 | BlockNode | B63 | 0x6c16cc | — |
| block_64 | BlockNode | B64 | 0x6c16d0 | — |
| block_65 | BlockNode | B65 | 0x6c16e4 | — |
| block_66 | BlockNode | B66 | 0x6c16f4 | — |
| block_67 | BlockNode | B67 | 0x6c1700 | — |
| block_68 | BlockNode | B68 | 0x6c170c | — |
| block_69 | BlockNode | B69 | 0x6c171c | — |
| block_70 | BlockNode | B70 | 0x6c1728 | — |
| block_71 | BlockNode | B71 | 0x6c1734 | — |
| block_72 | BlockNode | B72 | 0x6c174c | — |
| block_73 | BlockNode | B73 | 0x6c174c | — |
| block_74 | BlockNode | B74 | 0x6c1774 | — |
| block_75 | BlockNode | B75 | 0x6c177c | — |
| block_76 | BlockNode | B76 | 0x6c1788 | — |
| block_77 | BlockNode | B77 | 0x6c1794 | — |
| block_78 | BlockNode | B78 | 0x6c1cf8 | — |
| block_79 | BlockNode | B79 | 0x6c1d00 | — |
| block_80 | BlockNode | B80 | 0x6c1d10 | — |
| block_81 | BlockNode | B81 | 0x6c1d10 | — |
| block_82 | BlockNode | B82 | 0x6c17a8 | — |
| block_83 | BlockNode | B83 | 0x6c1374 | — |
| block_84 | BlockNode | B84 | 0x6c1378 | — |
| block_85 | BlockNode | B85 | 0x6c1608 | — |
| block_86 | BlockNode | B86 | 0x6c137c | — |
| block_87 | BlockNode | B87 | 0x6c161c | — |
| block_88 | BlockNode | B88 | 0x6c1388 | — |
| block_89 | BlockNode | B89 | 0x6c1394 | — |
| block_90 | BlockNode | B90 | 0x6c139c | — |
| block_91 | BlockNode | B91 | 0x6c13a4 | — |
| block_92 | BlockNode | B92 | 0x6c13bc | — |
| block_93 | BlockNode | B93 | 0x6c13c4 | — |
| block_94 | BlockNode | B94 | 0x6c13c8 | — |
| block_95 | BlockNode | B95 | 0x6c13d8 | — |
| block_96 | BlockNode | B96 | 0x6c13e8 | — |
| block_97 | BlockNode | B97 | 0x6c13ec | — |
| block_98 | BlockNode | B98 | 0x6c1404 | — |
| block_99 | BlockNode | B99 | 0x6c1408 | — |
| block_100 | BlockNode | B100 | 0x6c1420 | — |
| block_101 | BlockNode | B101 | 0x6c1424 | — |
| block_102 | BlockNode | B102 | 0x6c1434 | — |
| block_103 | BlockNode | B103 | 0x6c1438 | — |
| block_104 | BlockNode | B104 | 0x6c1448 | — |
| block_105 | BlockNode | B105 | 0x6c1524 | — |
| block_106 | BlockNode | B106 | 0x6c144c | — |
| block_107 | BlockNode | B107 | 0x6c1544 | — |
| block_108 | BlockNode | B108 | 0x6c1454 | — |
| block_109 | BlockNode | B109 | 0x6c1458 | — |
| block_110 | BlockNode | B110 | 0x6c1460 | — |
| block_111 | BlockNode | B111 | 0x6c14f4 | — |
| block_112 | BlockNode | B112 | 0x6c147c | — |
| block_113 | BlockNode | B113 | 0x6c148c | — |
| block_114 | BlockNode | B114 | 0x6c17f4 | — |
| block_115 | BlockNode | B115 | 0x6c1560 | — |
| block_116 | BlockNode | B116 | 0x6c149c | — |
| block_117 | BlockNode | B117 | 0x6c1570 | — |
| block_118 | BlockNode | B118 | 0x6c157c | — |
| block_119 | BlockNode | B119 | 0x6c17fc | — |
| block_120 | BlockNode | B120 | 0x6c1828 | — |
| block_121 | BlockNode | B121 | 0x6c1860 | — |
| block_122 | BlockNode | B122 | 0x6c1874 | — |
| block_123 | BlockNode | B123 | 0x6c1a24 | — |
| block_124 | BlockNode | B124 | 0x6c1a30 | — |
| block_125 | BlockNode | B125 | 0x6c1bc8 | — |
| block_126 | BlockNode | B126 | 0x6c1834 | — |
| block_127 | BlockNode | B127 | 0x6c1b2c | — |
| block_128 | BlockNode | B128 | 0x6c1c68 | — |
| block_129 | BlockNode | B129 | 0x6c1b40 | — |
| block_130 | BlockNode | B130 | 0x6c1b4c | — |
| block_131 | BlockNode | B131 | 0x6c1b4c | — |
| block_132 | BlockNode | B132 | 0x6c1b50 | — |
| block_133 | BlockNode | B133 | 0x6c1b54 | — |
| block_134 | BlockNode | B134 | 0x6c1b5c | — |
| block_135 | BlockNode | B135 | 0x6c1b6c | — |
| block_136 | BlockNode | B136 | 0x6c1b88 | — |
| block_137 | BlockNode | B137 | 0x6c1838 | — |
| block_138 | BlockNode | B138 | 0x6c1c84 | — |
| block_139 | BlockNode | B139 | 0x6c1844 | — |
| block_140 | BlockNode | B140 | 0x6c1800 | — |
| block_141 | BlockNode | B141 | 0x6c1594 | — |
| block_142 | BlockNode | B142 | 0x6c1624 | — |
| block_143 | BlockNode | B143 | 0x6c1640 | — |
| block_144 | BlockNode | B144 | 0x6c17bc | — |
| block_145 | BlockNode | B145 | 0x6c1b9c | — |
| block_146 | BlockNode | B146 | 0x6c1ba4 | — |
| block_147 | BlockNode | B147 | 0x6c17cc | — |
| block_148 | BlockNode | B148 | 0x6c1c8c | — |
| block_149 | BlockNode | B149 | 0x6c17ec | — |
| block_150 | BlockNode | B150 | 0x6c1c90 | — |
| block_151 | BlockNode | B151 | 0x6c1648 | — |
| block_152 | BlockNode | B152 | 0x6c1654 | — |
| block_153 | BlockNode | B153 | 0x6c15a0 | — |
| block_154 | BlockNode | B154 | 0x6c15b4 | — |
| block_155 | BlockNode | B155 | 0x6c188c | — |
| block_156 | BlockNode | B156 | 0x6c15c8 | — |
| block_157 | BlockNode | B157 | 0x6c1890 | — |
| block_158 | BlockNode | B158 | 0x6c14a4 | — |
| block_159 | BlockNode | B159 | 0x6c14a8 | — |
| block_160 | BlockNode | B160 | 0x6c14ac | — |
| block_161 | BlockNode | B161 | 0x6c14d0 | — |
| block_162 | BlockNode | B162 | 0x6c14e8 | — |
| block_163 | BlockNode | B163 | 0x6c1330 | — |
| block_164 | BlockNode | B164 | 0x6c1340 | — |
| block_165 | BlockNode | B165 | 0x6c1318 | — |
| block_166 | BlockNode | B166 | 0x6c1348 | — |
| block_167 | BlockNode | B167 | 0x6c134c | — |
| block_168 | BlockNode | B168 | 0x6c1360 | — |
| block_169 | BlockNode | B169 | 0x6c1898 | — |
| block_170 | BlockNode | B170 | 0x6c18ac | — |
| block_171 | BlockNode | B171 | 0x6c18c4 | — |
| block_172 | BlockNode | B172 | 0x6c1920 | — |
| block_173 | BlockNode | B173 | 0x6c1938 | — |
| block_174 | BlockNode | B174 | 0x6c1940 | — |
| block_175 | BlockNode | B175 | 0x6c1944 | — |
| block_176 | BlockNode | B176 | 0x6c194c | — |
| block_177 | BlockNode | B177 | 0x6c1954 | — |
| block_178 | BlockNode | B178 | 0x6c195c | — |
| block_179 | BlockNode | B179 | 0x6c1a00 | — |
| block_180 | BlockNode | B180 | 0x6c1960 | — |
| block_181 | BlockNode | B181 | 0x6c18d4 | — |
| block_182 | BlockNode | B182 | 0x6c18f4 | — |
| block_183 | BlockNode | B183 | 0x6c18f8 | — |
| block_184 | BlockNode | B184 | 0x6c18fc | — |
| block_185 | BlockNode | B185 | 0x6c1904 | — |
| block_186 | BlockNode | B186 | 0x6c190c | — |
| block_187 | BlockNode | B187 | 0x6c1914 | — |
| block_188 | BlockNode | B188 | 0x6c1a00 | — |
| block_189 | BlockNode | B189 | 0x6c1918 | — |
| block_190 | BlockNode | B190 | 0x6c1964 | — |
| block_191 | BlockNode | B191 | 0x6c18a4 | — |
| block_192 | BlockNode | B192 | 0x6c1a00 | — |
| block_193 | BlockNode | B193 | 0x6c1968 | — |
| block_194 | BlockNode | B194 | 0x6c199c | — |
| block_195 | BlockNode | B195 | 0x6c19e4 | — |
| block_196 | BlockNode | B196 | 0x6c19f0 | — |
| block_197 | BlockNode | B197 | 0x6c19b8 | — |
| block_198 | BlockNode | B198 | 0x6c19d4 | — |
| block_199 | BlockNode | B199 | 0x6c19d8 | — |
| block_200 | BlockNode | B200 | 0x6c19f4 | — |
| block_201 | BlockNode | B201 | 0x6c19f8 | — |
| block_202 | BlockNode | B202 | 0x6c19fc | — |
| block_203 | BlockNode | B203 | 0x6c198c | — |
| block_204 | BlockNode | B204 | 0x6c1a00 | — |
| stmt_0 | StmtNode | load | 0x6c1198 | 0 |
| expr_1 | ExprNode | (unique, 0x100011c9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c1198 | 1 |
| expr_3 | ExprNode | (unique, 0x10000428, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c1198 | 2 |
| expr_5 | ExprNode | (unique, 0x10000beb, 8) (unique, 0x10000428, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c1198 | 3 |
| expr_7 | ExprNode | (unique, 0x10000ed7, 8) (unique, 0x10000beb, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c1198 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ed7, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c1198 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x100011c9, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6c11a0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c11a0 | 7 |
| expr_15 | ExprNode | (ram, 0x98c3d8, 4) (ram, 0x98c3d8, 4), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c11a0 | 8 |
| expr_17 | ExprNode | (ram, 0x98c3f8, 4) (ram, 0x98c3f8, 4), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c11a0 | 9 |
| expr_19 | ExprNode | (ram, 0xa7692f, 1) (ram, 0xa7692f, 1), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c11a0 | 10 |
| expr_21 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c11a0 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c11a0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | load | 0x6c11a4 | 13 |
| expr_27 | ExprNode | (unique, 0x100011d1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c11a4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000438, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c11a4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000bfb, 8) (unique, 0x10000438, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c11a4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000ee7, 8) (unique, 0x10000bfb, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c11a4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ee7, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c11a4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x100011d1, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6c11b4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c11b4 | 20 |
| expr_41 | ExprNode | (ram, 0x98c3d8, 4) (ram, 0x98c3d8, 4), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c11b4 | 21 |
| expr_43 | ExprNode | (ram, 0x98c3f8, 4) (ram, 0x98c3f8, 4), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c11b4 | 22 |
| expr_45 | ExprNode | (ram, 0xa7692f, 1) (ram, 0xa7692f, 1), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c11b4 | 23 |
| expr_47 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c11b4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c11b4 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | load | 0x6c11b8 | 26 |
| expr_53 | ExprNode | (unique, 0x100011d9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c11b8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000448, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c11b8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000c0b, 8) (unique, 0x10000448, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c11b8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000ef7, 8) (unique, 0x10000c0b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c11b8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ef7, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c11b8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x100011d9, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6c11c8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c11c8 | 33 |
| expr_67 | ExprNode | (ram, 0x98c3d8, 4) (ram, 0x98c3d8, 4), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c11c8 | 34 |
| expr_69 | ExprNode | (ram, 0x98c3f8, 4) (ram, 0x98c3f8, 4), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c11c8 | 35 |
| expr_71 | ExprNode | (ram, 0xa7692f, 1) (ram, 0xa7692f, 1), (const, 0x43, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c11c8 | 36 |
| expr_73 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x43, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c11c8 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c11c8 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x43, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6c11cc | 39 |
| expr_79 | ExprNode | (unique, 0x100011e1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c11cc | 40 |
| expr_81 | ExprNode | (unique, 0x10000458, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c11cc | 41 |
| expr_83 | ExprNode | (unique, 0x10000c1b, 8) (unique, 0x10000458, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c11cc | 42 |
| expr_85 | ExprNode | (unique, 0x10000f07, 8) (unique, 0x10000c1b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c11cc | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f07, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c11cc | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x100011e1, 8) | — | — |
| stmt_90 | StmtNode | call | 0x6c11dc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c11dc | 46 |
| expr_93 | ExprNode | (ram, 0x98c3d8, 4) (ram, 0x98c3d8, 4), (const, 0x4a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c11dc | 47 |
| expr_95 | ExprNode | (ram, 0x98c3f8, 4) (ram, 0x98c3f8, 4), (const, 0x4a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c11dc | 48 |
| expr_97 | ExprNode | (ram, 0xa7692f, 1) (ram, 0xa7692f, 1), (const, 0x4a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c11dc | 49 |
| expr_99 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c11dc | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c11dc | 51 |
| expr_103 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x4a, 4) | — | — |
| stmt_104 | StmtNode | load | 0x6c11e0 | 52 |
| expr_105 | ExprNode | (unique, 0x100011e9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c11e0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000468, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c11e0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000c2b, 8) (unique, 0x10000468, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c11e0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000f17, 8) (unique, 0x10000c2b, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c11e0 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f17, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c11e0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x100011e9, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6c11f0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c11f0 | 59 |
| expr_119 | ExprNode | (ram, 0x98c3d8, 4) (ram, 0x98c3d8, 4), (const, 0x53, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c11f0 | 60 |
| expr_121 | ExprNode | (ram, 0x98c3f8, 4) (ram, 0x98c3f8, 4), (const, 0x53, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c11f0 | 61 |
| expr_123 | ExprNode | (ram, 0xa7692f, 1) (ram, 0xa7692f, 1), (const, 0x53, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c11f0 | 62 |
| expr_125 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x53, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c11f0 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c11f0 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x53, 4) | — | — |
| stmt_130 | StmtNode | load | 0x6c11f4 | 65 |
| expr_131 | ExprNode | (unique, 0x100011f1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c11f4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000478, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c11f4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000c3b, 8) (unique, 0x10000478, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c11f4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000f27, 8) (unique, 0x10000c3b, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c11f4 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f27, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c11f4 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (unique, 0x100011f1, 8) | — | — |
| stmt_142 | StmtNode | call | 0x6c1204 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x6, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c1204 | 72 |
| expr_145 | ExprNode | (ram, 0x98c3d8, 4) (ram, 0x98c3d8, 4), (const, 0x5c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c1204 | 73 |
| expr_147 | ExprNode | (ram, 0x98c3f8, 4) (ram, 0x98c3f8, 4), (const, 0x5c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c1204 | 74 |
| expr_149 | ExprNode | (ram, 0xa7692f, 1) (ram, 0xa7692f, 1), (const, 0x5c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c1204 | 75 |
| expr_151 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x5c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c1204 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c1204 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x5c, 4) | — | — |
| stmt_156 | StmtNode | load | 0x6c1208 | 78 |
| expr_157 | ExprNode | (unique, 0x100011f9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c1208 | 79 |
| expr_159 | ExprNode | (unique, 0x10000488, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c1208 | 80 |
| expr_161 | ExprNode | (unique, 0x10000c4b, 8) (unique, 0x10000488, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c1208 | 81 |
| expr_163 | ExprNode | (unique, 0x10000f37, 8) (unique, 0x10000c4b, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c1208 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f37, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c1208 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x100011f9, 8) | — | — |
| stmt_168 | StmtNode | call | 0x6c1218 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c1218 | 85 |
| expr_171 | ExprNode | (ram, 0x98c3d8, 4) (ram, 0x98c3d8, 4), (const, 0x65, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c1218 | 86 |
| expr_173 | ExprNode | (ram, 0x98c3f8, 4) (ram, 0x98c3f8, 4), (const, 0x65, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c1218 | 87 |
| expr_175 | ExprNode | (ram, 0xa7692f, 1) (ram, 0xa7692f, 1), (const, 0x65, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c1218 | 88 |
| expr_177 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x65, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c1218 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c1218 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x65, 4) | — | — |
| stmt_182 | StmtNode | load | 0x6c121c | 91 |
| expr_183 | ExprNode | (unique, 0x10001201, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c121c | 92 |
| expr_185 | ExprNode | (unique, 0x10000498, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c121c | 93 |
| expr_187 | ExprNode | (unique, 0x10000c5b, 8) (unique, 0x10000498, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c121c | 94 |
| expr_189 | ExprNode | (unique, 0x10000f47, 8) (unique, 0x10000c5b, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c121c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f47, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c121c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x10001201, 8) | — | — |
| stmt_194 | StmtNode | call | 0x6c122c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x89... | — | — |
| stmt_196 | StmtNode | assignment | 0x6c122c | 98 |
| expr_197 | ExprNode | (ram, 0x98c3d8, 4) (ram, 0x98c3d8, 4), (const, 0x6c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c122c | 99 |
| expr_199 | ExprNode | (ram, 0x98c3f8, 4) (ram, 0x98c3f8, 4), (const, 0x6c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c122c | 100 |
| expr_201 | ExprNode | (ram, 0xa7692f, 1) (ram, 0xa7692f, 1), (const, 0x6c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c122c | 101 |
| expr_203 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c122c | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c122c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x6c, 4) | — | — |
| stmt_208 | StmtNode | load | 0x6c1230 | 104 |
| expr_209 | ExprNode | (unique, 0x10001209, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c1230 | 105 |
| expr_211 | ExprNode | (unique, 0x100004a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c1230 | 106 |
| expr_213 | ExprNode | (unique, 0x10000c6b, 8) (unique, 0x100004a8, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c1230 | 107 |
| expr_215 | ExprNode | (unique, 0x10000f57, 8) (unique, 0x10000c6b, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c1230 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f57, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c1230 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (unique, 0x10001209, 8) | — | — |
| stmt_220 | StmtNode | call | 0x6c1240 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x8a... | — | — |
| stmt_222 | StmtNode | assignment | 0x6c1240 | 111 |
| expr_223 | ExprNode | (ram, 0x98c3d8, 4) (ram, 0x98c3d8, 4), (const, 0x73, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c1240 | 112 |
| expr_225 | ExprNode | (ram, 0x98c3f8, 4) (ram, 0x98c3f8, 4), (const, 0x73, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c1240 | 113 |
| expr_227 | ExprNode | (ram, 0xa7692f, 1) (ram, 0xa7692f, 1), (const, 0x73, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c1240 | 114 |
| expr_229 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x73, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6c1240 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c1240 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x73, 4) | — | — |
| stmt_234 | StmtNode | load | 0x6c1244 | 117 |
| expr_235 | ExprNode | (unique, 0x10001211, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c1244 | 118 |
| expr_237 | ExprNode | (unique, 0x100004b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c1244 | 119 |
| expr_239 | ExprNode | (unique, 0x10000c7b, 8) (unique, 0x100004b8, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c1244 | 120 |
| expr_241 | ExprNode | (unique, 0x10000f67, 8) (unique, 0x10000c7b, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c1244 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f67, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c1244 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x10001211, 8) | — | — |
| stmt_246 | StmtNode | call | 0x6c1254 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xa, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c1254 | 124 |
| expr_249 | ExprNode | (ram, 0x98c3d8, 4) (ram, 0x98c3d8, 4), (const, 0x7a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c1254 | 125 |
| expr_251 | ExprNode | (ram, 0x98c3f8, 4) (ram, 0x98c3f8, 4), (const, 0x7a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c1254 | 126 |
| expr_253 | ExprNode | (ram, 0xa7692f, 1) (ram, 0xa7692f, 1), (const, 0x7a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c1254 | 127 |
| expr_255 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c1254 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c1254 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x7a, 4) | — | — |
| stmt_260 | StmtNode | load | 0x6c1258 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c1258 | 131 |
| expr_263 | ExprNode | (unique, 0x100004c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c1258 | 132 |
| expr_265 | ExprNode | (unique, 0x10000c8b, 8) (unique, 0x100004c8, 8), (const, 0x584, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c1258 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000c8b, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c1260 | 134 |
| expr_269 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000362, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x6c1260 | 135 |
| expr_271 | ExprNode | None (ram, 0x6c12a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6c1260 | 136 |
| expr_273 | ExprNode | (unique, 0x10000362, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c126c | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x6c126c | 138 |
| expr_277 | ExprNode | None (ram, 0x6c1278, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | call | 0x6c1274 | 139 |
| expr_279 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c1274 | 140 |
| expr_281 | ExprNode | (ram, 0x98c3d8, 4) (ram, 0x98c3d8, 4), (const, 0x91, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c1274 | 141 |
| expr_283 | ExprNode | (ram, 0x98c3f8, 4) (ram, 0x98c3f8, 4), (const, 0x91, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c1274 | 142 |
| expr_285 | ExprNode | (ram, 0xa7692f, 1) (ram, 0xa7692f, 1), (const, 0x91, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c1274 | 143 |
| expr_287 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x91, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c1274 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c1274 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x91, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c1278 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c1198 | (unique, 0x100011c9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100011c9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c1198 | (unique, 0x10000428, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c1198 | (unique, 0x10000beb, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x10000beb, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6c1198 | (unique, 0x10000ed7, 8) = ptrsub((unique, 0x10000beb, 8), (const, 0x0, 8)) | (unique, 0x10000ed7, 8) | (unique, 0x10000beb, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6c1198 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ed7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ed7, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6c1198 | (register, 0x4000, 8) = cast((unique, 0x100011c9, 8)) | (register, 0x4000, 8) | (unique, 0x100011c9, 8) | inferred |
| 6 | 0x6c11a0 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x6c11a0 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x34, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x34, 4) | inferred |
| 8 | 0x6c11a0 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x34, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x34, 4) | inferred |
| 9 | 0x6c11a0 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x34, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x34, 4) | inferred |
| 10 | 0x6c11a0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x34, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x34, 4) | inferred |
| 11 | 0x6c11a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 12 | 0x6c11a0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x34, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x34, 4) | inferred |
| 13 | 0x6c11a4 | (unique, 0x100011d1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100011d1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6c11a4 | (unique, 0x10000438, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6c11a4 | (unique, 0x10000bfb, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x10000bfb, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6c11a4 | (unique, 0x10000ee7, 8) = ptrsub((unique, 0x10000bfb, 8), (const, 0x0, 8)) | (unique, 0x10000ee7, 8) | (unique, 0x10000bfb, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6c11a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ee7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ee7, 8), (const, 0x20, 8) | inferred |
| 18 | 0x6c11a4 | (register, 0x4040, 8) = cast((unique, 0x100011d1, 8)) | (register, 0x4040, 8) | (unique, 0x100011d1, 8) | inferred |
| 19 | 0x6c11b4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x1, 4) | inferred |
| 20 | 0x6c11b4 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x3b, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x3b, 4) | inferred |
| 21 | 0x6c11b4 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x3b, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x3b, 4) | inferred |
| 22 | 0x6c11b4 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x3b, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x3b, 4) | inferred |
| 23 | 0x6c11b4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3b, 4) | inferred |
| 24 | 0x6c11b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 25 | 0x6c11b4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x3b, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x3b, 4) | inferred |
| 26 | 0x6c11b8 | (unique, 0x100011d9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100011d9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6c11b8 | (unique, 0x10000448, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6c11b8 | (unique, 0x10000c0b, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 8)) | (unique, 0x10000c0b, 8) | (unique, 0x10000448, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6c11b8 | (unique, 0x10000ef7, 8) = ptrsub((unique, 0x10000c0b, 8), (const, 0x0, 8)) | (unique, 0x10000ef7, 8) | (unique, 0x10000c0b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6c11b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ef7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ef7, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6c11b8 | (register, 0x4040, 8) = cast((unique, 0x100011d9, 8)) | (register, 0x4040, 8) | (unique, 0x100011d9, 8) | inferred |
| 32 | 0x6c11c8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2, 4) | inferred |
| 33 | 0x6c11c8 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x43, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x43, 4) | inferred |
| 34 | 0x6c11c8 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x43, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x43, 4) | inferred |
| 35 | 0x6c11c8 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x43, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x43, 4) | inferred |
| 36 | 0x6c11c8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x43, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x43, 4) | inferred |
| 37 | 0x6c11c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 38 | 0x6c11c8 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x43, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x43, 4) | inferred |
| 39 | 0x6c11cc | (unique, 0x100011e1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100011e1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6c11cc | (unique, 0x10000458, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6c11cc | (unique, 0x10000c1b, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x10000c1b, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6c11cc | (unique, 0x10000f07, 8) = ptrsub((unique, 0x10000c1b, 8), (const, 0x0, 8)) | (unique, 0x10000f07, 8) | (unique, 0x10000c1b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6c11cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000f07, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f07, 8), (const, 0x20, 8) | inferred |
| 44 | 0x6c11cc | (register, 0x4040, 8) = cast((unique, 0x100011e1, 8)) | (register, 0x4040, 8) | (unique, 0x100011e1, 8) | inferred |
| 45 | 0x6c11dc | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x5, 4) | inferred |
| 46 | 0x6c11dc | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x4a, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x4a, 4) | inferred |
| 47 | 0x6c11dc | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x4a, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x4a, 4) | inferred |
| 48 | 0x6c11dc | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x4a, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x4a, 4) | inferred |
| 49 | 0x6c11dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4a, 4) | inferred |
| 50 | 0x6c11dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 51 | 0x6c11dc | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x4a, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x4a, 4) | inferred |
| 52 | 0x6c11e0 | (unique, 0x100011e9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100011e9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6c11e0 | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6c11e0 | (unique, 0x10000c2b, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x10000c2b, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6c11e0 | (unique, 0x10000f17, 8) = ptrsub((unique, 0x10000c2b, 8), (const, 0x0, 8)) | (unique, 0x10000f17, 8) | (unique, 0x10000c2b, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6c11e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000f17, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f17, 8), (const, 0x20, 8) | inferred |
| 57 | 0x6c11e0 | (register, 0x4040, 8) = cast((unique, 0x100011e9, 8)) | (register, 0x4040, 8) | (unique, 0x100011e9, 8) | inferred |
| 58 | 0x6c11f0 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x3, 4) | inferred |
| 59 | 0x6c11f0 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x53, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x53, 4) | inferred |
| 60 | 0x6c11f0 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x53, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x53, 4) | inferred |
| 61 | 0x6c11f0 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x53, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x53, 4) | inferred |
| 62 | 0x6c11f0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x53, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x53, 4) | inferred |
| 63 | 0x6c11f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 64 | 0x6c11f0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x53, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x53, 4) | inferred |
| 65 | 0x6c11f4 | (unique, 0x100011f1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100011f1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6c11f4 | (unique, 0x10000478, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6c11f4 | (unique, 0x10000c3b, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x10000c3b, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6c11f4 | (unique, 0x10000f27, 8) = ptrsub((unique, 0x10000c3b, 8), (const, 0x0, 8)) | (unique, 0x10000f27, 8) | (unique, 0x10000c3b, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6c11f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000f27, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f27, 8), (const, 0x20, 8) | inferred |
| 70 | 0x6c11f4 | (register, 0x4040, 8) = cast((unique, 0x100011f1, 8)) | (register, 0x4040, 8) | (unique, 0x100011f1, 8) | inferred |
| 71 | 0x6c1204 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x6, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x6, 4) | inferred |
| 72 | 0x6c1204 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x5c, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x5c, 4) | inferred |
| 73 | 0x6c1204 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x5c, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x5c, 4) | inferred |
| 74 | 0x6c1204 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x5c, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x5c, 4) | inferred |
| 75 | 0x6c1204 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x5c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x5c, 4) | inferred |
| 76 | 0x6c1204 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 77 | 0x6c1204 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x5c, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x5c, 4) | inferred |
| 78 | 0x6c1208 | (unique, 0x100011f9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100011f9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x6c1208 | (unique, 0x10000488, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6c1208 | (unique, 0x10000c4b, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x10000c4b, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6c1208 | (unique, 0x10000f37, 8) = ptrsub((unique, 0x10000c4b, 8), (const, 0x0, 8)) | (unique, 0x10000f37, 8) | (unique, 0x10000c4b, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6c1208 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000f37, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f37, 8), (const, 0x20, 8) | inferred |
| 83 | 0x6c1208 | (register, 0x4040, 8) = cast((unique, 0x100011f9, 8)) | (register, 0x4040, 8) | (unique, 0x100011f9, 8) | inferred |
| 84 | 0x6c1218 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x7, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x7, 4) | inferred |
| 85 | 0x6c1218 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x65, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x65, 4) | inferred |
| 86 | 0x6c1218 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x65, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x65, 4) | inferred |
| 87 | 0x6c1218 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x65, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x65, 4) | inferred |
| 88 | 0x6c1218 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x65, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x65, 4) | inferred |
| 89 | 0x6c1218 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 90 | 0x6c1218 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x65, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x65, 4) | inferred |
| 91 | 0x6c121c | (unique, 0x10001201, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001201, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x6c121c | (unique, 0x10000498, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6c121c | (unique, 0x10000c5b, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x0, 8)) | (unique, 0x10000c5b, 8) | (unique, 0x10000498, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6c121c | (unique, 0x10000f47, 8) = ptrsub((unique, 0x10000c5b, 8), (const, 0x0, 8)) | (unique, 0x10000f47, 8) | (unique, 0x10000c5b, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6c121c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000f47, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f47, 8), (const, 0x20, 8) | inferred |
| 96 | 0x6c121c | (register, 0x4040, 8) = cast((unique, 0x10001201, 8)) | (register, 0x4040, 8) | (unique, 0x10001201, 8) | inferred |
| 97 | 0x6c122c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x89, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x89, 4) | inferred |
| 98 | 0x6c122c | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x6c, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x6c, 4) | inferred |
| 99 | 0x6c122c | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x6c, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x6c, 4) | inferred |
| 100 | 0x6c122c | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x6c, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x6c, 4) | inferred |
| 101 | 0x6c122c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6c, 4) | inferred |
| 102 | 0x6c122c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 103 | 0x6c122c | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x6c, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x6c, 4) | inferred |
| 104 | 0x6c1230 | (unique, 0x10001209, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001209, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x6c1230 | (unique, 0x100004a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6c1230 | (unique, 0x10000c6b, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 8)) | (unique, 0x10000c6b, 8) | (unique, 0x100004a8, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6c1230 | (unique, 0x10000f57, 8) = ptrsub((unique, 0x10000c6b, 8), (const, 0x0, 8)) | (unique, 0x10000f57, 8) | (unique, 0x10000c6b, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6c1230 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000f57, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f57, 8), (const, 0x20, 8) | inferred |
| 109 | 0x6c1230 | (register, 0x4040, 8) = cast((unique, 0x10001209, 8)) | (register, 0x4040, 8) | (unique, 0x10001209, 8) | inferred |
| 110 | 0x6c1240 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x8a, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x8a, 4) | inferred |
| 111 | 0x6c1240 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x73, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x73, 4) | inferred |
| 112 | 0x6c1240 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x73, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x73, 4) | inferred |
| 113 | 0x6c1240 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x73, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x73, 4) | inferred |
| 114 | 0x6c1240 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x73, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x73, 4) | inferred |
| 115 | 0x6c1240 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 116 | 0x6c1240 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x73, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x73, 4) | inferred |
| 117 | 0x6c1244 | (unique, 0x10001211, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001211, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x6c1244 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6c1244 | (unique, 0x10000c7b, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 8)) | (unique, 0x10000c7b, 8) | (unique, 0x100004b8, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6c1244 | (unique, 0x10000f67, 8) = ptrsub((unique, 0x10000c7b, 8), (const, 0x0, 8)) | (unique, 0x10000f67, 8) | (unique, 0x10000c7b, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6c1244 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000f67, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f67, 8), (const, 0x20, 8) | inferred |
| 122 | 0x6c1244 | (register, 0x4040, 8) = cast((unique, 0x10001211, 8)) | (register, 0x4040, 8) | (unique, 0x10001211, 8) | inferred |
| 123 | 0x6c1254 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0xa, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xa, 4) | inferred |
| 124 | 0x6c1254 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x7a, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x7a, 4) | inferred |
| 125 | 0x6c1254 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x7a, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x7a, 4) | inferred |
| 126 | 0x6c1254 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x7a, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x7a, 4) | inferred |
| 127 | 0x6c1254 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7a, 4) | inferred |
| 128 | 0x6c1254 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 129 | 0x6c1254 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x7a, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x7a, 4) | inferred |
| 130 | 0x6c1258 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x6c1258 | (unique, 0x100004c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6c1258 | (unique, 0x10000c8b, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x584, 8)) | (unique, 0x10000c8b, 8) | (unique, 0x100004c8, 8), (const, 0x584, 8) | inferred |
| 133 | 0x6c1258 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000c8b, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c8b, 8), (const, 0x4, 8) | inferred |
| 134 | 0x6c1260 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000362, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000362, 1), (const, 0x0, 1) | inferred |
| 135 | 0x6c1260 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c12a8, 1) |  | (ram, 0x6c12a8, 1), (unique, 0x30c00, 1) | inferred |
| 136 | 0x6c1260 | (unique, 0x10000362, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000362, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 137 | 0x6c126c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6c126c | if ((unique, 0x31600, 1)) goto (ram, 0x6c1278, 1) |  | (ram, 0x6c1278, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x6c1274 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 140 | 0x6c1274 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x91, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x91, 4) | inferred |
| 141 | 0x6c1274 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x91, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x91, 4) | inferred |
| 142 | 0x6c1274 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x91, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x91, 4) | inferred |
| 143 | 0x6c1274 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x91, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x91, 4) | inferred |
| 144 | 0x6c1274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 145 | 0x6c1274 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x91, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x91, 4) | inferred |
| 146 | 0x6c1278 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6c1278 | if ((unique, 0x31600, 1)) goto (ram, 0x6c1288, 1) |  | (ram, 0x6c1288, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x6c1278 | (ram, 0x98c3d8, 4) = phi((ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4) | inferred |
| 149 | 0x6c1278 | (ram, 0x98c3f8, 4) = phi((ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4) | inferred |
| 150 | 0x6c1278 | (ram, 0xa7692f, 1) = phi((ram, 0xa7692f, 1), (ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (ram, 0xa7692f, 1) | inferred |
| 151 | 0x6c1278 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 152 | 0x6c1278 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 153 | 0x6c1278 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 154 | 0x6c1284 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 155 | 0x6c1284 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x9c, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x9c, 4) | inferred |
| 156 | 0x6c1284 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x9c, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x9c, 4) | inferred |
| 157 | 0x6c1284 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x9c, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x9c, 4) | inferred |
| 158 | 0x6c1284 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x9c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x9c, 4) | inferred |
| 159 | 0x6c1284 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 160 | 0x6c1284 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x9c, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x9c, 4) | inferred |
| 161 | 0x6c1288 | (ram, 0x98c3d8, 4) = phi((ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4) | inferred |
| 162 | 0x6c1288 | (ram, 0x98c3f8, 4) = phi((ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4) | inferred |
| 163 | 0x6c1288 | (ram, 0xa7692f, 1) = phi((ram, 0xa7692f, 1), (ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (ram, 0xa7692f, 1) | inferred |
| 164 | 0x6c1288 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 165 | 0x6c1288 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 166 | 0x6c1288 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 167 | 0x6c1288 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6c1288 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d8, 8), (const, 0x584, 8) | inferred |
| 169 | 0x6c128c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6c128c | if ((unique, 0x31600, 1)) goto (ram, 0x6c129c, 1) |  | (ram, 0x6c129c, 1), (unique, 0x31600, 1) | inferred |
| 171 | 0x6c1298 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 172 | 0x6c1298 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0xae, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0xae, 4) | inferred |
| 173 | 0x6c1298 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0xae, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0xae, 4) | inferred |
| 174 | 0x6c1298 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0xae, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0xae, 4) | inferred |
| 175 | 0x6c1298 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xae, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xae, 4) | inferred |
| 176 | 0x6c1298 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 177 | 0x6c1298 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0xae, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0xae, 4) | inferred |
| 178 | 0x6c129c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001219, 8) | exact |
| 179 | 0x6c129c | (ram, 0x98c3d8, 4) = phi((ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4) | inferred |
| 180 | 0x6c129c | (ram, 0x98c3f8, 4) = phi((ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4) | inferred |
| 181 | 0x6c129c | (ram, 0xa7692f, 1) = phi((ram, 0xa7692f, 1), (ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (ram, 0xa7692f, 1) | inferred |
| 182 | 0x6c129c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 183 | 0x6c129c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 184 | 0x6c129c | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 185 | 0x6c129c | (unique, 0x10001219, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001219, 8) | (unique, 0x23700, 8) | inferred |
| 186 | 0x6c12a0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffeffffffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffeffffffff, 8) | inferred |
| 187 | 0x6c12a4 | *((unique, 0x10001221, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10001221, 8), (register, 0x4040, 8) | exact |
| 188 | 0x6c12a4 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0xb3, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0xb3, 4) | inferred |
| 189 | 0x6c12a4 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0xb3, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0xb3, 4) | inferred |
| 190 | 0x6c12a4 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0xb3, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0xb3, 4) | inferred |
| 191 | 0x6c12a4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb3, 4) | inferred |
| 192 | 0x6c12a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 193 | 0x6c12a4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0xb3, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0xb3, 4) | inferred |
| 194 | 0x6c12a4 | (unique, 0x10001221, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001221, 8) | (unique, 0x23700, 8) | inferred |
| 195 | 0x6c12a8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6c12a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6c12b8, 1) |  | (ram, 0x6c12b8, 1), (unique, 0x31600, 1) | inferred |
| 197 | 0x6c12a8 | (ram, 0x98c3d8, 4) = phi((ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4) | inferred |
| 198 | 0x6c12a8 | (ram, 0x98c3f8, 4) = phi((ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4) | inferred |
| 199 | 0x6c12a8 | (ram, 0xa7692f, 1) = phi((ram, 0xa7692f, 1), (ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (ram, 0xa7692f, 1) | inferred |
| 200 | 0x6c12a8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 201 | 0x6c12a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 202 | 0x6c12a8 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 203 | 0x6c12b0 | (unique, 0x10001163, 2) = *((const, 0x1b1, 4)) | (unique, 0x10001163, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 204 | 0x6c12b0 | (register, 0x40e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (register, 0x40e0, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 205 | 0x6c12b4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000363, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000363, 1), (const, 0x0, 2) | inferred |
| 206 | 0x6c12b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c1318, 1) |  | (ram, 0x6c1318, 1), (unique, 0x30c00, 1) | inferred |
| 207 | 0x6c12b4 | (unique, 0x10000363, 1) = int_and((unique, 0x10001163, 2), (const, 0x1, 2)) | (unique, 0x10000363, 1) | (unique, 0x10001163, 2), (const, 0x1, 2) | inferred |
| 208 | 0x6c12b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6c12b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6c12c4, 1) |  | (ram, 0x6c12c4, 1), (unique, 0x31600, 1) | inferred |
| 210 | 0x6c12bc | (unique, 0x10001165, 2) = *((const, 0x1b1, 4)) | (unique, 0x10001165, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x6c12bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 212 | 0x6c12c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000364, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000364, 1), (const, 0x0, 2) | inferred |
| 213 | 0x6c12c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c1330, 1) |  | (ram, 0x6c1330, 1), (unique, 0x30c00, 1) | inferred |
| 214 | 0x6c12c0 | (unique, 0x10000364, 1) = int_and((unique, 0x10001165, 2), (const, 0x1, 2)) | (unique, 0x10000364, 1) | (unique, 0x10001165, 2), (const, 0x1, 2) | inferred |
| 215 | 0x6c12cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6c12cc | if ((unique, 0x31600, 1)) goto (ram, 0x6c12dc, 1) |  | (ram, 0x6c12dc, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x6c12d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x6c12d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 219 | 0x6c12d4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 220 | 0x6c12d8 | if ((register, 0x100, 1)) goto (ram, 0x6c14a8, 1) |  | (ram, 0x6c14a8, 1), (register, 0x100, 1) | inferred |
| 221 | 0x6c12dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x6c12dc | if ((unique, 0x31600, 1)) goto (ram, 0x6c12ec, 1) |  | (ram, 0x6c12ec, 1), (unique, 0x31600, 1) | inferred |
| 223 | 0x6c12e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x6c12e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 225 | 0x6c12e4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 226 | 0x6c12e8 | if ((register, 0x100, 1)) goto (ram, 0x6c14a4, 1) |  | (ram, 0x6c14a4, 1), (register, 0x100, 1) | inferred |
| 227 | 0x6c12ec | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6c12ec | if ((unique, 0x31400, 1)) goto (ram, 0x6c1374, 1) |  | (ram, 0x6c1374, 1), (unique, 0x31400, 1) | inferred |
| 229 | 0x6c12f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x6c12f0 | (unique, 0x10000508, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6c12f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000508, 8), (const, 0x540, 8) | inferred |
| 232 | 0x6c12f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x6c12f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 234 | 0x6c12f8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 235 | 0x6c12fc | if ((register, 0x101, 1)) goto (ram, 0x6c1374, 1) |  | (ram, 0x6c1374, 1), (register, 0x101, 1) | inferred |
| 236 | 0x6c1300 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x6c1300 | (unique, 0x10000520, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6c1300 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x10000520, 8), (const, 0x720, 8) | inferred |
| 239 | 0x6c1304 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 240 | 0x6c1308 | if ((register, 0x108, 1)) goto (ram, 0x6c15d0, 1) |  | (ram, 0x6c15d0, 1), (register, 0x108, 1) | inferred |
| 241 | 0x6c130c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 242 | 0x6c130c | if ((unique, 0x31300, 1)) goto (ram, 0x6c15e4, 1) |  | (ram, 0x6c15e4, 1), (unique, 0x31300, 1) | inferred |
| 243 | 0x6c1310 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 244 | 0x6c1314 | branch((ram, 0x6c15d4, 1)) |  | (ram, 0x6c15d4, 1) | inferred |
| 245 | 0x6c1320 | (ram, 0x3313f0, 8)((unique, 0x100012e5, 8), (const, 0x6, 4)) |  | (ram, 0x3313f0, 8), (unique, 0x100012e5, 8), (const, 0x6, 4) | inferred |
| 246 | 0x6c1320 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x92c, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x92c, 4) | inferred |
| 247 | 0x6c1320 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x92c, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x92c, 4) | inferred |
| 248 | 0x6c1320 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x92c, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x92c, 4) | inferred |
| 249 | 0x6c1320 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x92c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x92c, 4) | inferred |
| 250 | 0x6c1320 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92c, 4) | inferred |
| 251 | 0x6c1320 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x92c, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x92c, 4) | inferred |
| 252 | 0x6c1320 | (unique, 0x100012e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100012e5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 253 | 0x6c1324 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 254 | 0x6c1338 | (ram, 0x3313f0, 8)((unique, 0x100012dd, 8), (const, 0x6, 4)) |  | (ram, 0x3313f0, 8), (unique, 0x100012dd, 8), (const, 0x6, 4) | inferred |
| 255 | 0x6c1338 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x8f1, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x8f1, 4) | inferred |
| 256 | 0x6c1338 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x8f1, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x8f1, 4) | inferred |
| 257 | 0x6c1338 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x8f1, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x8f1, 4) | inferred |
| 258 | 0x6c1338 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x8f1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x8f1, 4) | inferred |
| 259 | 0x6c1338 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f1, 4) | inferred |
| 260 | 0x6c1338 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x8f1, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x8f1, 4) | inferred |
| 261 | 0x6c1338 | (unique, 0x100012dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100012dd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 262 | 0x6c133c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x6c133c | if ((unique, 0x31600, 1)) goto (ram, 0x6c1368, 1) |  | (ram, 0x6c1368, 1), (unique, 0x31600, 1) | inferred |
| 264 | 0x6c1340 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 265 | 0x6c1344 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 266 | 0x6c1348 | (unique, 0x10000bb2, 1) = int_equal((unique, 0x10000be2, 2), (const, 0x0, 2)) | (unique, 0x10000bb2, 1) | (unique, 0x10000be2, 2), (const, 0x0, 2) | inferred |
| 267 | 0x6c1348 | if ((unique, 0x10000bb2, 1)) goto (ram, 0x6c1368, 1) |  | (ram, 0x6c1368, 1), (unique, 0x10000bb2, 1) | inferred |
| 268 | 0x6c1348 | (unique, 0x10000be2, 2) = int_and((unique, 0x10000bb0, 2), (const, 0x1, 2)) | (unique, 0x10000be2, 2) | (unique, 0x10000bb0, 2), (const, 0x1, 2) | inferred |
| 269 | 0x6c1348 | (unique, 0x10000bb0, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x10000bb0, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 270 | 0x6c1348 | (unique, 0x10000bb3, 4) = phi((ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)) | (unique, 0x10000bb3, 4) | (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4) | inferred |
| 271 | 0x6c1348 | (unique, 0x10000bb7, 4) = phi((ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)) | (unique, 0x10000bb7, 4) | (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4) | inferred |
| 272 | 0x6c1348 | (unique, 0x10000bbb, 1) = phi((ram, 0xa7692f, 1), (ram, 0xa7692f, 1)) | (unique, 0x10000bbb, 1) | (ram, 0xa7692f, 1), (ram, 0xa7692f, 1) | inferred |
| 273 | 0x6c1348 | (unique, 0x10000bbc, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (unique, 0x10000bbc, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 274 | 0x6c1348 | (unique, 0x10000bbd, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000bbd, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 275 | 0x6c1348 | (unique, 0x10000bc1, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (unique, 0x10000bc1, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 276 | 0x6c134c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x6c134c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 278 | 0x6c134c | (register, 0x40e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (register, 0x40e0, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 279 | 0x6c1350 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 280 | 0x6c1350 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 281 | 0x6c1354 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 282 | 0x6c1354 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 283 | 0x6c1358 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 284 | 0x6c135c | if ((register, 0x100, 1)) goto (ram, 0x6c1368, 1) |  | (ram, 0x6c1368, 1), (register, 0x100, 1) | inferred |
| 285 | 0x6c1360 | (unique, 0x74a00, 2) = int_or((unique, 0x10000bb0, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000bb0, 2), (const, 0x1, 2) | inferred |
| 286 | 0x6c1364 | *((register, 0x40e0, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x40e0, 8), (unique, 0x74a00, 2) | exact |
| 287 | 0x6c1364 | (ram, 0x98c3d8, 4) = indirect((unique, 0x10000bb3, 4), (const, 0x923, 4)) | (ram, 0x98c3d8, 4) | (unique, 0x10000bb3, 4), (const, 0x923, 4) | inferred |
| 288 | 0x6c1364 | (ram, 0x98c3f8, 4) = indirect((unique, 0x10000bb7, 4), (const, 0x923, 4)) | (ram, 0x98c3f8, 4) | (unique, 0x10000bb7, 4), (const, 0x923, 4) | inferred |
| 289 | 0x6c1364 | (ram, 0xa7692f, 1) = indirect((unique, 0x10000bbb, 1), (const, 0x923, 4)) | (ram, 0xa7692f, 1) | (unique, 0x10000bbb, 1), (const, 0x923, 4) | inferred |
| 290 | 0x6c1364 | (ram, 0xcba92f, 1) = indirect((unique, 0x10000bbc, 1), (const, 0x923, 4)) | (ram, 0xcba92f, 1) | (unique, 0x10000bbc, 1), (const, 0x923, 4) | inferred |
| 291 | 0x6c1364 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000bbd, 4), (const, 0x923, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000bbd, 4), (const, 0x923, 4) | inferred |
| 292 | 0x6c1364 | (ram, 0xcdc578, 4) = indirect((unique, 0x10000bc1, 4), (const, 0x923, 4)) | (ram, 0xcdc578, 4) | (unique, 0x10000bc1, 4), (const, 0x923, 4) | inferred |
| 293 | 0x6c1374 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x6c1374 | if ((unique, 0x31600, 1)) goto (ram, 0x6c13e8, 1) |  | (ram, 0x6c13e8, 1), (unique, 0x31600, 1) | inferred |
| 295 | 0x6c1378 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x6c1378 | if ((unique, 0x31600, 1)) goto (ram, 0x6c1608, 1) |  | (ram, 0x6c1608, 1), (unique, 0x31600, 1) | inferred |
| 297 | 0x6c1380 | *((unique, 0x10001167, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001167, 8), (const, 0x3f800000, 4) | exact |
| 298 | 0x6c1380 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x4ed, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x4ed, 4) | inferred |
| 299 | 0x6c1380 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x4ed, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x4ed, 4) | inferred |
| 300 | 0x6c1380 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x4ed, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x4ed, 4) | inferred |
| 301 | 0x6c1380 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4ed, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4ed, 4) | inferred |
| 302 | 0x6c1380 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4ed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4ed, 4) | inferred |
| 303 | 0x6c1380 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x4ed, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x4ed, 4) | inferred |
| 304 | 0x6c1380 | (unique, 0x10001167, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10001167, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 305 | 0x6c1380 | (unique, 0x1000116f, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000116f, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 306 | 0x6c1380 | *((unique, 0x1000116f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000116f, 8), (const, 0x0, 4) | exact |
| 307 | 0x6c1390 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 308 | 0x6c1390 | (ram, 0x98c3d8, 4) = indirect((unique, 0x10000bce, 4), (const, 0x4f8, 4)) | (ram, 0x98c3d8, 4) | (unique, 0x10000bce, 4), (const, 0x4f8, 4) | inferred |
| 309 | 0x6c1390 | (ram, 0x98c3f8, 4) = indirect((unique, 0x10000bd2, 4), (const, 0x4f8, 4)) | (ram, 0x98c3f8, 4) | (unique, 0x10000bd2, 4), (const, 0x4f8, 4) | inferred |
| 310 | 0x6c1390 | (ram, 0xa7692f, 1) = indirect((unique, 0x10000bd6, 1), (const, 0x4f8, 4)) | (ram, 0xa7692f, 1) | (unique, 0x10000bd6, 1), (const, 0x4f8, 4) | inferred |
| 311 | 0x6c1390 | (ram, 0xcba92f, 1) = indirect((unique, 0x10000bd7, 1), (const, 0x4f8, 4)) | (ram, 0xcba92f, 1) | (unique, 0x10000bd7, 1), (const, 0x4f8, 4) | inferred |
| 312 | 0x6c1390 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000bd8, 4), (const, 0x4f8, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000bd8, 4), (const, 0x4f8, 4) | inferred |
| 313 | 0x6c1390 | (ram, 0xcdc578, 4) = indirect((unique, 0x10000bdc, 4), (const, 0x4f8, 4)) | (ram, 0xcdc578, 4) | (unique, 0x10000bdc, 4), (const, 0x4f8, 4) | inferred |
| 314 | 0x6c1394 | (ram, 0x98c3d8, 4) = phi((unique, 0x10000bce, 4), (ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (unique, 0x10000bce, 4), (ram, 0x98c3d8, 4) | inferred |
| 315 | 0x6c1394 | (ram, 0x98c3f8, 4) = phi((unique, 0x10000bd2, 4), (ram, 0x98c3f8, 4)) | (ram, 0x98c3f8, 4) | (unique, 0x10000bd2, 4), (ram, 0x98c3f8, 4) | inferred |
| 316 | 0x6c1394 | (ram, 0xa7692f, 1) = phi((unique, 0x10000bd6, 1), (ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (unique, 0x10000bd6, 1), (ram, 0xa7692f, 1) | inferred |
| 317 | 0x6c1394 | (ram, 0xcba92f, 1) = phi((unique, 0x10000bd7, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (unique, 0x10000bd7, 1), (ram, 0xcba92f, 1) | inferred |
| 318 | 0x6c1394 | (ram, 0xcdc558, 4) = phi((unique, 0x10000bd8, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000bd8, 4), (ram, 0xcdc558, 4) | inferred |
| 319 | 0x6c1394 | (ram, 0xcdc578, 4) = phi((unique, 0x10000bdc, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (unique, 0x10000bdc, 4), (ram, 0xcdc578, 4) | inferred |
| 320 | 0x6c1398 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x6c1398 | if ((unique, 0x31600, 1)) goto (ram, 0x6c13a4, 1) |  | (ram, 0x6c13a4, 1), (unique, 0x31600, 1) | inferred |
| 322 | 0x6c13a0 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 323 | 0x6c13a0 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x504, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x504, 4) | inferred |
| 324 | 0x6c13a0 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x504, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x504, 4) | inferred |
| 325 | 0x6c13a0 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x504, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x504, 4) | inferred |
| 326 | 0x6c13a0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x504, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x504, 4) | inferred |
| 327 | 0x6c13a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x504, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x504, 4) | inferred |
| 328 | 0x6c13a0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x504, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x504, 4) | inferred |
| 329 | 0x6c13a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000560, 8) | exact |
| 330 | 0x6c13a4 | (ram, 0x98c3d8, 4) = phi((ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4) | inferred |
| 331 | 0x6c13a4 | (ram, 0x98c3f8, 4) = phi((ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4) | inferred |
| 332 | 0x6c13a4 | (ram, 0xa7692f, 1) = phi((ram, 0xa7692f, 1), (ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (ram, 0xa7692f, 1) | inferred |
| 333 | 0x6c13a4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 334 | 0x6c13a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 335 | 0x6c13a4 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 336 | 0x6c13a4 | (unique, 0x10000560, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x6c13ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x6c13ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 339 | 0x6c13b0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 340 | 0x6c13b0 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x50c, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x50c, 4) | inferred |
| 341 | 0x6c13b0 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x50c, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x50c, 4) | inferred |
| 342 | 0x6c13b0 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x50c, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x50c, 4) | inferred |
| 343 | 0x6c13b0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x50c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x50c, 4) | inferred |
| 344 | 0x6c13b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50c, 4) | inferred |
| 345 | 0x6c13b0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x50c, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x50c, 4) | inferred |
| 346 | 0x6c13b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x6c13b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6c13c4, 1) |  | (ram, 0x6c13c4, 1), (unique, 0x31600, 1) | inferred |
| 348 | 0x6c13c0 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 349 | 0x6c13c0 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x513, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x513, 4) | inferred |
| 350 | 0x6c13c0 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x513, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x513, 4) | inferred |
| 351 | 0x6c13c0 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x513, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x513, 4) | inferred |
| 352 | 0x6c13c0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x513, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x513, 4) | inferred |
| 353 | 0x6c13c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x513, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x513, 4) | inferred |
| 354 | 0x6c13c0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x513, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x513, 4) | inferred |
| 355 | 0x6c13c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 356 | 0x6c13c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x6c13c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6c13d8, 1) |  | (ram, 0x6c13d8, 1), (unique, 0x31600, 1) | inferred |
| 358 | 0x6c13c4 | (ram, 0x98c3d8, 4) = phi((ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4) | inferred |
| 359 | 0x6c13c4 | (ram, 0x98c3f8, 4) = phi((ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4) | inferred |
| 360 | 0x6c13c4 | (ram, 0xa7692f, 1) = phi((ram, 0xa7692f, 1), (ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (ram, 0xa7692f, 1) | inferred |
| 361 | 0x6c13c4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 362 | 0x6c13c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 363 | 0x6c13c4 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 364 | 0x6c13c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000570, 8) | exact |
| 365 | 0x6c13c8 | (unique, 0x10000570, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x6c13d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x6c13d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 368 | 0x6c13d4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 369 | 0x6c13d4 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x51d, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x51d, 4) | inferred |
| 370 | 0x6c13d4 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x51d, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x51d, 4) | inferred |
| 371 | 0x6c13d4 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x51d, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x51d, 4) | inferred |
| 372 | 0x6c13d4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x51d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x51d, 4) | inferred |
| 373 | 0x6c13d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51d, 4) | inferred |
| 374 | 0x6c13d4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x51d, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x51d, 4) | inferred |
| 375 | 0x6c13d8 | (ram, 0x98c3d8, 4) = phi((ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4) | inferred |
| 376 | 0x6c13d8 | (ram, 0x98c3f8, 4) = phi((ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4) | inferred |
| 377 | 0x6c13d8 | (ram, 0xa7692f, 1) = phi((ram, 0xa7692f, 1), (ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (ram, 0xa7692f, 1) | inferred |
| 378 | 0x6c13d8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 379 | 0x6c13d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 380 | 0x6c13d8 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 381 | 0x6c13e0 | (ram, 0x3313f0, 8)((unique, 0x10001275, 8), (const, 0x4, 4)) |  | (ram, 0x3313f0, 8), (unique, 0x10001275, 8), (const, 0x4, 4) | inferred |
| 382 | 0x6c13e0 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x521, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x521, 4) | inferred |
| 383 | 0x6c13e0 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x521, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x521, 4) | inferred |
| 384 | 0x6c13e0 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x521, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x521, 4) | inferred |
| 385 | 0x6c13e0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x521, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x521, 4) | inferred |
| 386 | 0x6c13e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x521, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x521, 4) | inferred |
| 387 | 0x6c13e0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x521, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x521, 4) | inferred |
| 388 | 0x6c13e0 | (unique, 0x10001275, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001275, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 389 | 0x6c13e4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 390 | 0x6c13e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x6c13e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6c1404, 1) |  | (ram, 0x6c1404, 1), (unique, 0x31600, 1) | inferred |
| 392 | 0x6c13e8 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (unique, 0x10000bc6, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (unique, 0x10000bc6, 8) | inferred |
| 393 | 0x6c13e8 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 394 | 0x6c13e8 | (ram, 0x98c3d8, 4) = phi((ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4) | inferred |
| 395 | 0x6c13e8 | (ram, 0x98c3f8, 4) = phi((ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4) | inferred |
| 396 | 0x6c13e8 | (ram, 0xa7692f, 1) = phi((ram, 0xa7692f, 1), (ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (ram, 0xa7692f, 1) | inferred |
| 397 | 0x6c13e8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 398 | 0x6c13e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 399 | 0x6c13e8 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 400 | 0x6c13ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000578, 8) | exact |
| 401 | 0x6c13ec | (unique, 0x10000578, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 402 | 0x6c13f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x6c13f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 404 | 0x6c13f8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 405 | 0x6c13f8 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x52c, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x52c, 4) | inferred |
| 406 | 0x6c13f8 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x52c, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x52c, 4) | inferred |
| 407 | 0x6c13f8 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x52c, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x52c, 4) | inferred |
| 408 | 0x6c13f8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x52c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x52c, 4) | inferred |
| 409 | 0x6c13f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52c, 4) | inferred |
| 410 | 0x6c13f8 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x52c, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x52c, 4) | inferred |
| 411 | 0x6c1400 | (ram, 0x328f50, 8)((unique, 0x1000127d, 8)) |  | (ram, 0x328f50, 8), (unique, 0x1000127d, 8) | inferred |
| 412 | 0x6c1400 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x52f, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x52f, 4) | inferred |
| 413 | 0x6c1400 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x52f, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x52f, 4) | inferred |
| 414 | 0x6c1400 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x52f, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x52f, 4) | inferred |
| 415 | 0x6c1400 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x52f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x52f, 4) | inferred |
| 416 | 0x6c1400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52f, 4) | inferred |
| 417 | 0x6c1400 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x52f, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x52f, 4) | inferred |
| 418 | 0x6c1400 | (unique, 0x1000127d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000127d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 419 | 0x6c1404 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 420 | 0x6c1404 | if ((unique, 0x31600, 1)) goto (ram, 0x6c1420, 1) |  | (ram, 0x6c1420, 1), (unique, 0x31600, 1) | inferred |
| 421 | 0x6c1404 | (ram, 0x98c3d8, 4) = phi((ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4) | inferred |
| 422 | 0x6c1404 | (ram, 0x98c3f8, 4) = phi((ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4) | inferred |
| 423 | 0x6c1404 | (ram, 0xa7692f, 1) = phi((ram, 0xa7692f, 1), (ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (ram, 0xa7692f, 1) | inferred |
| 424 | 0x6c1404 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 425 | 0x6c1404 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 426 | 0x6c1404 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 427 | 0x6c1408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000580, 8) | exact |
| 428 | 0x6c1408 | (unique, 0x10000580, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 429 | 0x6c1410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x6c1410 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 431 | 0x6c1414 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 432 | 0x6c1414 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x539, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x539, 4) | inferred |
| 433 | 0x6c1414 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x539, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x539, 4) | inferred |
| 434 | 0x6c1414 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x539, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x539, 4) | inferred |
| 435 | 0x6c1414 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x539, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x539, 4) | inferred |
| 436 | 0x6c1414 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x539, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x539, 4) | inferred |
| 437 | 0x6c1414 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x539, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x539, 4) | inferred |
| 438 | 0x6c141c | (ram, 0x328f50, 8)((unique, 0x10001285, 8)) |  | (ram, 0x328f50, 8), (unique, 0x10001285, 8) | inferred |
| 439 | 0x6c141c | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x53c, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x53c, 4) | inferred |
| 440 | 0x6c141c | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x53c, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x53c, 4) | inferred |
| 441 | 0x6c141c | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x53c, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x53c, 4) | inferred |
| 442 | 0x6c141c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x53c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x53c, 4) | inferred |
| 443 | 0x6c141c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53c, 4) | inferred |
| 444 | 0x6c141c | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x53c, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x53c, 4) | inferred |
| 445 | 0x6c141c | (unique, 0x10001285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001285, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 446 | 0x6c1420 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 447 | 0x6c1420 | if ((unique, 0x31600, 1)) goto (ram, 0x6c1434, 1) |  | (ram, 0x6c1434, 1), (unique, 0x31600, 1) | inferred |
| 448 | 0x6c1420 | (ram, 0x98c3d8, 4) = phi((ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4) | inferred |
| 449 | 0x6c1420 | (ram, 0x98c3f8, 4) = phi((ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4) | inferred |
| 450 | 0x6c1420 | (ram, 0xa7692f, 1) = phi((ram, 0xa7692f, 1), (ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (ram, 0xa7692f, 1) | inferred |
| 451 | 0x6c1420 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 452 | 0x6c1420 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 453 | 0x6c1420 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 454 | 0x6c1424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000588, 8) | exact |
| 455 | 0x6c1424 | (unique, 0x10000588, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 456 | 0x6c142c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 457 | 0x6c142c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 458 | 0x6c1430 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 459 | 0x6c1430 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x546, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x546, 4) | inferred |
| 460 | 0x6c1430 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x546, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x546, 4) | inferred |
| 461 | 0x6c1430 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x546, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x546, 4) | inferred |
| 462 | 0x6c1430 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x546, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x546, 4) | inferred |
| 463 | 0x6c1430 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x546, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x546, 4) | inferred |
| 464 | 0x6c1430 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x546, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x546, 4) | inferred |
| 465 | 0x6c1434 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 466 | 0x6c1434 | if ((unique, 0x31600, 1)) goto (ram, 0x6c1448, 1) |  | (ram, 0x6c1448, 1), (unique, 0x31600, 1) | inferred |
| 467 | 0x6c1434 | (ram, 0x98c3d8, 4) = phi((ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4) | inferred |
| 468 | 0x6c1434 | (ram, 0x98c3f8, 4) = phi((ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4) | inferred |
| 469 | 0x6c1434 | (ram, 0xa7692f, 1) = phi((ram, 0xa7692f, 1), (ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (ram, 0xa7692f, 1) | inferred |
| 470 | 0x6c1434 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 471 | 0x6c1434 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 472 | 0x6c1434 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 473 | 0x6c1438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000590, 8) | exact |
| 474 | 0x6c1438 | (unique, 0x10000590, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x6c1440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 476 | 0x6c1440 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 477 | 0x6c1444 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 478 | 0x6c1444 | (ram, 0x98c3d8, 4) = indirect((ram, 0x98c3d8, 4), (const, 0x550, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (const, 0x550, 4) | inferred |
| 479 | 0x6c1444 | (ram, 0x98c3f8, 4) = indirect((ram, 0x98c3f8, 4), (const, 0x550, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (const, 0x550, 4) | inferred |
| 480 | 0x6c1444 | (ram, 0xa7692f, 1) = indirect((ram, 0xa7692f, 1), (const, 0x550, 4)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (const, 0x550, 4) | inferred |
| 481 | 0x6c1444 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x550, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x550, 4) | inferred |
| 482 | 0x6c1444 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x550, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x550, 4) | inferred |
| 483 | 0x6c1444 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x550, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x550, 4) | inferred |
| 484 | 0x6c1448 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x6c1448 | if ((unique, 0x31600, 1)) goto (ram, 0x6c1524, 1) |  | (ram, 0x6c1524, 1), (unique, 0x31600, 1) | inferred |
| 486 | 0x6c1448 | (ram, 0x98c3d8, 4) = phi((ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4) | inferred |
| 487 | 0x6c1448 | (ram, 0x98c3f8, 4) = phi((ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4) | inferred |
| 488 | 0x6c1448 | (ram, 0xa7692f, 1) = phi((ram, 0xa7692f, 1), (ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (ram, 0xa7692f, 1) | inferred |
| 489 | 0x6c1448 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 490 | 0x6c1448 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 491 | 0x6c1448 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 492 | 0x6c1450 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x6c1450 | if ((unique, 0x31600, 1)) goto (ram, 0x6c1544, 1) |  | (ram, 0x6c1544, 1), (unique, 0x31600, 1) | inferred |
| 494 | 0x6c1454 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 495 | 0x6c1454 | if ((unique, 0x31600, 1)) goto (ram, 0x6c1560, 1) |  | (ram, 0x6c1560, 1), (unique, 0x31600, 1) | inferred |
| 496 | 0x6c1454 | (register, 0x40e0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40e0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 497 | 0x6c1454 | (ram, 0x98c3d8, 4) = phi((ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4)) | (ram, 0x98c3d8, 4) | (ram, 0x98c3d8, 4), (ram, 0x98c3d8, 4) | inferred |
| 498 | 0x6c1454 | (ram, 0x98c3f8, 4) = phi((ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4)) | (ram, 0x98c3f8, 4) | (ram, 0x98c3f8, 4), (ram, 0x98c3f8, 4) | inferred |
| 499 | 0x6c1454 | (ram, 0xa7692f, 1) = phi((ram, 0xa7692f, 1), (ram, 0xa7692f, 1)) | (ram, 0xa7692f, 1) | (ram, 0xa7692f, 1), (ram, 0xa7692f, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 205 | **Edges:** 318

```mermaid
flowchart TD
    BB0["Block 0\n0x6c1170\n0x6c1260"]
    BB1["Block 1\n0x6c1264\n0x6c126c"]
    BB2["Block 2\n0x6c1270\n0x6c1274"]
    BB3["Block 3\n0x6c1278\n0x6c1278"]
    BB4["Block 4\n0x6c127c\n0x6c1284"]
    BB5["Block 5\n0x6c1288\n0x6c128c"]
    BB6["Block 6\n0x6c1290\n0x6c1298"]
    BB7["Block 7\n0x6c129c\n0x6c12a4"]
    BB8["Block 8\n0x6c12a8\n0x6c12a8"]
    BB9["Block 9\n0x6c12ac\n0x6c12b4"]
    BB10["Block 10\n0x6c12b8\n0x6c12b8"]
    BB11["Block 11\n0x6c12bc\n0x6c12c0"]
    BB12["Block 12\n0x6c12c4\n0x6c12cc"]
    BB13["Block 13\n0x6c12d0\n0x6c12d8"]
    BB14["Block 14\n0x6c12dc\n0x6c12dc"]
    BB15["Block 15\n0x6c12e0\n0x6c12e8"]
    BB16["Block 16\n0x6c12ec\n0x6c12ec"]
    BB17["Block 17\n0x6c12f0\n0x6c12fc"]
    BB18["Block 18\n0x6c1300\n0x6c1308"]
    BB19["Block 19\n0x6c15d0\n0x6c15d0"]
    BB20["Block 20\n0x6c130c\n0x6c130c"]
    BB21["Block 21\n0x6c1310\n0x6c1314"]
    BB22["Block 22\n0x6c15d4\n0x6c15dc"]
    BB23["Block 23\n0x6c15e4\n0x6c15ec"]
    BB24["Block 24\n0x6c15f0\n0x6c15f8"]
    BB25["Block 25\n0x6c166c\n0x6c166c"]
    BB26["Block 26\n0x6c15fc\n0x6c15fc"]
    BB27["Block 27\n0x6c1600\n0x6c1604"]
    BB28["Block 28\n0x6c1670\n0x6c1674"]
    BB29["Block 29\n0x6c1678\n0x6c1678"]
    BB30["Block 30\n0x6c167c\n0x6c168c"]
    BB31["Block 31\n0x6c1690\n0x6c16b0"]
    BB32["Block 32\n0x6c16b4\n0x6c16bc"]
    BB33["Block 33\n0x6c1a5c\n0x6c1a5c"]
    BB34["Block 34\n0x6c16c0\n0x6c16c0"]
    BB35["Block 35\n0x6c16c4\n0x6c16c8"]
    BB36["Block 36\n0x6c1a60\n0x6c1a64"]
    BB37["Block 37\n0x6c1a68\n0x6c1a68"]
    BB38["Block 38\n0x6c1a6c\n0x6c1a7c"]
    BB39["Block 39\n0x6c1ad8\n0x6c1ad8"]
    BB40["Block 40\n0x6c1adc\n0x6c1ae4"]
    BB41["Block 41\n0x6c1ae8\n0x6c1ae8"]
    BB42["Block 42\n0x6c1aec\n0x6c1af8"]
    BB43["Block 43\n0x6c1afc\n0x6c1b10"]
    BB44["Block 44\n0x6c1b14\n0x6c1b1c"]
    BB45["Block 45\n0x6c1c08\n0x6c1c08"]
    BB46["Block 46\n0x6c1b20\n0x6c1b20"]
    BB47["Block 47\n0x6c1c14\n0x6c1c14"]
    BB48["Block 48\n0x6c1b24\n0x6c1b28"]
    BB49["Block 49\n0x6c1c0c\n0x6c1c10"]
    BB50["Block 50\n0x6c1a80\n0x6c1a80"]
    BB51["Block 51\n0x6c1a84\n0x6c1a8c"]
    BB52["Block 52\n0x6c1a90\n0x6c1a90"]
    BB53["Block 53\n0x6c1a94\n0x6c1aa0"]
    BB54["Block 54\n0x6c1aa4\n0x6c1ab8"]
    BB55["Block 55\n0x6c1abc\n0x6c1ac4"]
    BB56["Block 56\n0x6c1bf4\n0x6c1bfc"]
    BB57["Block 57\n0x6c1ac8\n0x6c1ac8"]
    BB58["Block 58\n0x6c1c00\n0x6c1c04"]
    BB59["Block 59\n0x6c1acc\n0x6c1ad4"]
    BB60["Block 60\n0x6c1c1c\n0x6c1c3c"]
    BB61["Block 61\n0x6c1c40\n0x6c1c50"]
    BB62["Block 62\n0x6c1c54\n0x6c1c64"]
    BB63["Block 63\n0x6c16cc\n0x6c16cc"]
    BB64["Block 64\n0x6c16d0\n0x6c16e0"]
    BB65["Block 65\n0x6c16e4\n0x6c16f0"]
    BB66["Block 66\n0x6c16f4\n0x6c16fc"]
    BB67["Block 67\n0x6c1700\n0x6c1708"]
    BB68["Block 68\n0x6c170c\n0x6c1718"]
    BB69["Block 69\n0x6c171c\n0x6c1724"]
    BB70["Block 70\n0x6c1728\n0x6c1730"]
    BB71["Block 71\n0x6c1734\n0x6c174c"]
    BB72["Block 72\n0x6c174c\n0x6c174c"]
    BB73["Block 73\n0x6c174c\n0x6c1770"]
    BB74["Block 74\n0x6c1774\n0x6c1778"]
    BB75["Block 75\n0x6c177c\n0x6c1784"]
    BB76["Block 76\n0x6c1788\n0x6c1790"]
    BB77["Block 77\n0x6c1794\n0x6c17a4"]
    BB78["Block 78\n0x6c1cf8\n0x6c1cfc"]
    BB79["Block 79\n0x6c1d00\n0x6c1d10"]
    BB80["Block 80\n0x6c1d10\n0x6c1d10"]
    BB81["Block 81\n0x6c1d10\n0x6c1d30"]
    BB82["Block 82\n0x6c17a8\n0x6c17b8"]
    BB83["Block 83\n0x6c1374\n0x6c1374"]
    BB84["Block 84\n0x6c1378\n0x6c1378"]
    BB85["Block 85\n0x6c1608\n0x6c161c"]
    BB86["Block 86\n0x6c137c\n0x6c1384"]
    BB87["Block 87\n0x6c161c\n0x6c161c"]
    BB88["Block 88\n0x6c1388\n0x6c1390"]
    BB89["Block 89\n0x6c1394\n0x6c1398"]
    BB90["Block 90\n0x6c139c\n0x6c13a0"]
    BB91["Block 91\n0x6c13a4\n0x6c13b8"]
    BB92["Block 92\n0x6c13bc\n0x6c13c0"]
    BB93["Block 93\n0x6c13c4\n0x6c13c4"]
    BB94["Block 94\n0x6c13c8\n0x6c13d4"]
    BB95["Block 95\n0x6c13d8\n0x6c13e4"]
    BB96["Block 96\n0x6c13e8\n0x6c13e8"]
    BB97["Block 97\n0x6c13ec\n0x6c1400"]
    BB98["Block 98\n0x6c1404\n0x6c1404"]
    BB99["Block 99\n0x6c1408\n0x6c141c"]
    BB100["Block 100\n0x6c1420\n0x6c1420"]
    BB101["Block 101\n0x6c1424\n0x6c1430"]
    BB102["Block 102\n0x6c1434\n0x6c1434"]
    BB103["Block 103\n0x6c1438\n0x6c1444"]
    BB104["Block 104\n0x6c1448\n0x6c1448"]
    BB105["Block 105\n0x6c1524\n0x6c1540"]
    BB106["Block 106\n0x6c144c\n0x6c1450"]
    BB107["Block 107\n0x6c1544\n0x6c155c"]
    BB108["Block 108\n0x6c1454\n0x6c1454"]
    BB109["Block 109\n0x6c1458\n0x6c145c"]
    BB110["Block 110\n0x6c1460\n0x6c1478"]
    BB111["Block 111\n0x6c14f4\n0x6c1520"]
    BB112["Block 112\n0x6c147c\n0x6c1488"]
    BB113["Block 113\n0x6c148c\n0x6c149c"]
    BB114["Block 114\n0x6c17f4\n0x6c17f8"]
    BB115["Block 115\n0x6c1560\n0x6c156c"]
    BB116["Block 116\n0x6c149c\n0x6c149c"]
    BB117["Block 117\n0x6c1570\n0x6c1578"]
    BB118["Block 118\n0x6c157c\n0x6c1590"]
    BB119["Block 119\n0x6c17fc\n0x6c17fc"]
    BB120["Block 120\n0x6c1828\n0x6c1830"]
    BB121["Block 121\n0x6c1860\n0x6c1870"]
    BB122["Block 122\n0x6c1874\n0x6c1888"]
    BB123["Block 123\n0x6c1a24\n0x6c1a2c"]
    BB124["Block 124\n0x6c1a30\n0x6c1a58"]
    BB125["Block 125\n0x6c1bc8\n0x6c1bf0"]
    BB126["Block 126\n0x6c1834\n0x6c1834"]
    BB127["Block 127\n0x6c1b2c\n0x6c1b3c"]
    BB128["Block 128\n0x6c1c68\n0x6c1c80"]
    BB129["Block 129\n0x6c1b40\n0x6c1b4c"]
    BB130["Block 130\n0x6c1b4c\n0x6c1b4c"]
    BB131["Block 131\n0x6c1b4c\n0x6c1b4c"]
    BB132["Block 132\n0x6c1b50\n0x6c1b50"]
    BB133["Block 133\n0x6c1b54\n0x6c1b58"]
    BB134["Block 134\n0x6c1b5c\n0x6c1b68"]
    BB135["Block 135\n0x6c1b6c\n0x6c1b84"]
    BB136["Block 136\n0x6c1b88\n0x6c1b98"]
    BB137["Block 137\n0x6c1838\n0x6c1840"]
    BB138["Block 138\n0x6c1c84\n0x6c1c88"]
    BB139["Block 139\n0x6c1844\n0x6c185c"]
    BB140["Block 140\n0x6c1800\n0x6c1824"]
    BB141["Block 141\n0x6c1594\n0x6c159c"]
    BB142["Block 142\n0x6c1624\n0x6c163c"]
    BB143["Block 143\n0x6c1640\n0x6c1644"]
    BB144["Block 144\n0x6c17bc\n0x6c17c8"]
    BB145["Block 145\n0x6c1b9c\n0x6c1ba0"]
    BB146["Block 146\n0x6c1ba4\n0x6c1bc4"]
    BB147["Block 147\n0x6c17cc\n0x6c17e8"]
    BB148["Block 148\n0x6c1c8c\n0x6c1c8c"]
    BB149["Block 149\n0x6c17ec\n0x6c17f0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB83
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB83
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB63
    BB23 -->|"branch false"| BB63
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB63
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB63
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB50
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB49
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB60
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB60
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB54
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB54
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB60
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB65
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB65
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB65
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB74
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB74
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB74
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB74
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB74
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB74
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB78
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB82
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB82
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB82
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB82
    BB78 -->|"branch false"| BB82
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
    BB83 -->|"branch false"| BB96
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB108
    BB105 -->|"branch true"| BB107
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB108
    BB107 -->|"branch false"| BB115
    BB107 -->|"branch true"| BB109
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB115
    BB109 -->|"branch false"| BB110
    BB109 -->|"branch true"| BB111
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB115
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB116
    BB114 -->|"branch false"| BB119
    BB114 -->|"branch true"| BB117
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB119
    BB117 -->|"branch false"| BB141
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB141
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB120
    BB119 -->|"branch true"| BB140
    BB120 -->|"branch false"| BB121
    BB120 -->|"branch true"| BB126
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB125
    BB126 -->|"branch false"| BB137
    BB126 -->|"branch true"| BB127
    BB127 -->|"branch false"| BB128
    BB127 -->|"branch true"| BB129
    BB128 -->|"branch false"| BB138
    BB129 -->|"branch false"| BB132
    BB129 -->|"branch true"| BB131
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB133
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB135
    BB135 -->|"fallthrough"| BB136
    BB137 -->|"branch false"| BB138
    BB137 -->|"branch true"| BB139
    BB141 -->|"branch false"| BB142
    BB142 -->|"branch false"| BB143
    BB142 -->|"branch true"| BB144
    BB143 -->|"branch true"| BB144
    BB144 -->|"branch false"| BB147
    BB144 -->|"branch true"| BB145
    BB145 -->|"branch true"| BB146
    BB147 -->|"branch false"| BB149
    BB147 -->|"branch true"| BB148
    MORE["... 55 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c1170 | 0x6c1260 | 0 | 2 |
| 1 | 0x6c1264 | 0x6c126c | 1 | 2 |
| 2 | 0x6c1270 | 0x6c1274 | 1 | 1 |
| 3 | 0x6c1278 | 0x6c1278 | 2 | 2 |
| 4 | 0x6c127c | 0x6c1284 | 1 | 1 |
| 5 | 0x6c1288 | 0x6c128c | 2 | 2 |
| 6 | 0x6c1290 | 0x6c1298 | 1 | 1 |
| 7 | 0x6c129c | 0x6c12a4 | 2 | 1 |
| 8 | 0x6c12a8 | 0x6c12a8 | 2 | 2 |
| 9 | 0x6c12ac | 0x6c12b4 | 1 | 2 |
| 10 | 0x6c12b8 | 0x6c12b8 | 2 | 2 |
| 11 | 0x6c12bc | 0x6c12c0 | 1 | 2 |
| 12 | 0x6c12c4 | 0x6c12cc | 2 | 2 |
| 13 | 0x6c12d0 | 0x6c12d8 | 1 | 2 |
| 14 | 0x6c12dc | 0x6c12dc | 2 | 2 |
| 15 | 0x6c12e0 | 0x6c12e8 | 1 | 2 |
| 16 | 0x6c12ec | 0x6c12ec | 2 | 2 |
| 17 | 0x6c12f0 | 0x6c12fc | 1 | 2 |
| 18 | 0x6c1300 | 0x6c1308 | 1 | 2 |
| 19 | 0x6c15d0 | 0x6c15d0 | 1 | 1 |
| 20 | 0x6c130c | 0x6c130c | 1 | 2 |
| 21 | 0x6c1310 | 0x6c1314 | 1 | 1 |
| 22 | 0x6c15d4 | 0x6c15dc | 2 | 2 |
| 23 | 0x6c15e4 | 0x6c15ec | 1 | 2 |
| 24 | 0x6c15f0 | 0x6c15f8 | 2 | 2 |
| 25 | 0x6c166c | 0x6c166c | 1 | 1 |
| 26 | 0x6c15fc | 0x6c15fc | 1 | 2 |
| 27 | 0x6c1600 | 0x6c1604 | 1 | 1 |
| 28 | 0x6c1670 | 0x6c1674 | 2 | 1 |
| 29 | 0x6c1678 | 0x6c1678 | 1 | 1 |
| 30 | 0x6c167c | 0x6c168c | 2 | 2 |
| 31 | 0x6c1690 | 0x6c16b0 | 1 | 2 |
| 32 | 0x6c16b4 | 0x6c16bc | 1 | 2 |
| 33 | 0x6c1a5c | 0x6c1a5c | 1 | 1 |
| 34 | 0x6c16c0 | 0x6c16c0 | 1 | 2 |
| 35 | 0x6c16c4 | 0x6c16c8 | 1 | 1 |
| 36 | 0x6c1a60 | 0x6c1a64 | 2 | 1 |
| 37 | 0x6c1a68 | 0x6c1a68 | 1 | 1 |
| 38 | 0x6c1a6c | 0x6c1a7c | 2 | 2 |
| 39 | 0x6c1ad8 | 0x6c1ad8 | 1 | 2 |
| 40 | 0x6c1adc | 0x6c1ae4 | 1 | 2 |
| 41 | 0x6c1ae8 | 0x6c1ae8 | 1 | 2 |
| 42 | 0x6c1aec | 0x6c1af8 | 1 | 2 |
| 43 | 0x6c1afc | 0x6c1b10 | 3 | 1 |
| 44 | 0x6c1b14 | 0x6c1b1c | 3 | 2 |
| 45 | 0x6c1c08 | 0x6c1c08 | 1 | 1 |
| 46 | 0x6c1b20 | 0x6c1b20 | 1 | 2 |
| 47 | 0x6c1c14 | 0x6c1c14 | 1 | 1 |
| 48 | 0x6c1b24 | 0x6c1b28 | 1 | 1 |
| 49 | 0x6c1c0c | 0x6c1c10 | 2 | 1 |
| 50 | 0x6c1a80 | 0x6c1a80 | 1 | 2 |
| 51 | 0x6c1a84 | 0x6c1a8c | 1 | 2 |
| 52 | 0x6c1a90 | 0x6c1a90 | 1 | 2 |
| 53 | 0x6c1a94 | 0x6c1aa0 | 1 | 2 |
| 54 | 0x6c1aa4 | 0x6c1ab8 | 3 | 1 |
| 55 | 0x6c1abc | 0x6c1ac4 | 3 | 2 |
| 56 | 0x6c1bf4 | 0x6c1bfc | 1 | 1 |
| 57 | 0x6c1ac8 | 0x6c1ac8 | 1 | 2 |
| 58 | 0x6c1c00 | 0x6c1c04 | 1 | 1 |
| 59 | 0x6c1acc | 0x6c1ad4 | 1 | 1 |
| 60 | 0x6c1c1c | 0x6c1c3c | 5 | 2 |
| 61 | 0x6c1c40 | 0x6c1c50 | 1 | 2 |
| 62 | 0x6c1c54 | 0x6c1c64 | 1 | 1 |
| 63 | 0x6c16cc | 0x6c16cc | 4 | 2 |
| 64 | 0x6c16d0 | 0x6c16e0 | 1 | 1 |
| 65 | 0x6c16e4 | 0x6c16f0 | 5 | 2 |
| 66 | 0x6c16f4 | 0x6c16fc | 1 | 2 |
| 67 | 0x6c1700 | 0x6c1708 | 1 | 2 |
| 68 | 0x6c170c | 0x6c1718 | 1 | 2 |
| 69 | 0x6c171c | 0x6c1724 | 1 | 2 |
| 70 | 0x6c1728 | 0x6c1730 | 1 | 2 |
| 71 | 0x6c1734 | 0x6c174c | 1 | 2 |
| 72 | 0x6c174c | 0x6c174c | 1 | 1 |
| 73 | 0x6c174c | 0x6c1770 | 2 | 2 |
| 74 | 0x6c1774 | 0x6c1778 | 7 | 2 |
| 75 | 0x6c177c | 0x6c1784 | 1 | 2 |
| 76 | 0x6c1788 | 0x6c1790 | 1 | 2 |
| 77 | 0x6c1794 | 0x6c17a4 | 1 | 1 |
| 78 | 0x6c1cf8 | 0x6c1cfc | 1 | 2 |
| 79 | 0x6c1d00 | 0x6c1d10 | 1 | 2 |
| 80 | 0x6c1d10 | 0x6c1d10 | 1 | 1 |
| 81 | 0x6c1d10 | 0x6c1d30 | 2 | 1 |
| 82 | 0x6c17a8 | 0x6c17b8 | 6 | 1 |
| 83 | 0x6c1374 | 0x6c1374 | 2 | 2 |
| 84 | 0x6c1378 | 0x6c1378 | 1 | 2 |
| 85 | 0x6c1608 | 0x6c161c | 1 | 1 |
| 86 | 0x6c137c | 0x6c1384 | 1 | 1 |
| 87 | 0x6c161c | 0x6c161c | 2 | 2 |
| 88 | 0x6c1388 | 0x6c1390 | 1 | 1 |
| 89 | 0x6c1394 | 0x6c1398 | 2 | 2 |
| 90 | 0x6c139c | 0x6c13a0 | 1 | 1 |
| 91 | 0x6c13a4 | 0x6c13b8 | 2 | 2 |
| 92 | 0x6c13bc | 0x6c13c0 | 1 | 1 |
| 93 | 0x6c13c4 | 0x6c13c4 | 2 | 2 |
| 94 | 0x6c13c8 | 0x6c13d4 | 1 | 1 |
| 95 | 0x6c13d8 | 0x6c13e4 | 2 | 1 |
| 96 | 0x6c13e8 | 0x6c13e8 | 2 | 2 |
| 97 | 0x6c13ec | 0x6c1400 | 1 | 1 |
| 98 | 0x6c1404 | 0x6c1404 | 2 | 2 |
| 99 | 0x6c1408 | 0x6c141c | 1 | 1 |
| 100 | 0x6c1420 | 0x6c1420 | 2 | 2 |
| 101 | 0x6c1424 | 0x6c1430 | 1 | 1 |
| 102 | 0x6c1434 | 0x6c1434 | 2 | 2 |
| 103 | 0x6c1438 | 0x6c1444 | 1 | 1 |
| 104 | 0x6c1448 | 0x6c1448 | 2 | 2 |
| 105 | 0x6c1524 | 0x6c1540 | 1 | 2 |
| 106 | 0x6c144c | 0x6c1450 | 1 | 2 |
| 107 | 0x6c1544 | 0x6c155c | 2 | 2 |
| 108 | 0x6c1454 | 0x6c1454 | 2 | 2 |
| 109 | 0x6c1458 | 0x6c145c | 2 | 2 |
| 110 | 0x6c1460 | 0x6c1478 | 1 | 2 |
| 111 | 0x6c14f4 | 0x6c1520 | 2 | 1 |
| 112 | 0x6c147c | 0x6c1488 | 1 | 2 |
| 113 | 0x6c148c | 0x6c149c | 1 | 1 |
| 114 | 0x6c17f4 | 0x6c17f8 | 1 | 2 |
| 115 | 0x6c1560 | 0x6c156c | 3 | 1 |
| 116 | 0x6c149c | 0x6c149c | 2 | 2 |
| 117 | 0x6c1570 | 0x6c1578 | 2 | 2 |
| 118 | 0x6c157c | 0x6c1590 | 1 | 2 |
| 119 | 0x6c17fc | 0x6c17fc | 3 | 2 |
| 120 | 0x6c1828 | 0x6c1830 | 1 | 2 |
| 121 | 0x6c1860 | 0x6c1870 | 1 | 2 |
| 122 | 0x6c1874 | 0x6c1888 | 1 | 1 |
| 123 | 0x6c1a24 | 0x6c1a2c | 1 | 2 |
| 124 | 0x6c1a30 | 0x6c1a58 | 1 | 1 |
| 125 | 0x6c1bc8 | 0x6c1bf0 | 1 | 1 |
| 126 | 0x6c1834 | 0x6c1834 | 1 | 2 |
| 127 | 0x6c1b2c | 0x6c1b3c | 1 | 2 |
| 128 | 0x6c1c68 | 0x6c1c80 | 1 | 2 |
| 129 | 0x6c1b40 | 0x6c1b4c | 1 | 2 |
| 130 | 0x6c1b4c | 0x6c1b4c | 1 | 2 |
| 131 | 0x6c1b4c | 0x6c1b4c | 1 | 1 |
| 132 | 0x6c1b50 | 0x6c1b50 | 3 | 2 |
| 133 | 0x6c1b54 | 0x6c1b58 | 1 | 1 |
| 134 | 0x6c1b5c | 0x6c1b68 | 2 | 2 |
| 135 | 0x6c1b6c | 0x6c1b84 | 1 | 1 |
| 136 | 0x6c1b88 | 0x6c1b98 | 2 | 1 |
| 137 | 0x6c1838 | 0x6c1840 | 1 | 2 |
| 138 | 0x6c1c84 | 0x6c1c88 | 2 | 1 |
| 139 | 0x6c1844 | 0x6c185c | 1 | 1 |
| 140 | 0x6c1800 | 0x6c1824 | 1 | 1 |
| 141 | 0x6c1594 | 0x6c159c | 2 | 2 |
| 142 | 0x6c1624 | 0x6c163c | 1 | 2 |
| 143 | 0x6c1640 | 0x6c1644 | 1 | 2 |
| 144 | 0x6c17bc | 0x6c17c8 | 2 | 2 |
| 145 | 0x6c1b9c | 0x6c1ba0 | 1 | 2 |
| 146 | 0x6c1ba4 | 0x6c1bc4 | 1 | 1 |
| 147 | 0x6c17cc | 0x6c17e8 | 1 | 2 |
| 148 | 0x6c1c8c | 0x6c1c8c | 1 | 1 |
| 149 | 0x6c17ec | 0x6c17f0 | 1 | 1 |
| 150 | 0x6c1c90 | 0x6c1cf4 | 2 | 1 |
| 151 | 0x6c1648 | 0x6c1650 | 1 | 2 |
| 152 | 0x6c1654 | 0x6c1668 | 1 | 1 |
| 153 | 0x6c15a0 | 0x6c15b0 | 1 | 1 |
| 154 | 0x6c15b4 | 0x6c15c4 | 6 | 2 |
| 155 | 0x6c188c | 0x6c188c | 2 | 1 |
| 156 | 0x6c15c8 | 0x6c15cc | 2 | 1 |
| 157 | 0x6c1890 | 0x6c1894 | 2 | 1 |
| 158 | 0x6c14a4 | 0x6c14a4 | 1 | 2 |
| 159 | 0x6c14a8 | 0x6c14a8 | 2 | 1 |
| 160 | 0x6c14ac | 0x6c14cc | 2 | 2 |
| 161 | 0x6c14d0 | 0x6c14e4 | 1 | 1 |
| 162 | 0x6c14e8 | 0x6c14f0 | 2 | 1 |
| 163 | 0x6c1330 | 0x6c133c | 1 | 2 |
| 164 | 0x6c1340 | 0x6c1348 | 1 | 1 |
| 165 | 0x6c1318 | 0x6c1328 | 1 | 1 |
| 166 | 0x6c1348 | 0x6c1348 | 2 | 2 |
| 167 | 0x6c134c | 0x6c135c | 1 | 2 |
| 168 | 0x6c1360 | 0x6c1364 | 1 | 1 |
| 169 | 0x6c1898 | 0x6c18a0 | 13 | 2 |
| 170 | 0x6c18ac | 0x6c18c0 | 1 | 2 |
| 171 | 0x6c18c4 | 0x6c18d0 | 1 | 2 |
| 172 | 0x6c1920 | 0x6c1934 | 2 | 2 |
| 173 | 0x6c1938 | 0x6c193c | 1 | 1 |
| 174 | 0x6c1940 | 0x6c1940 | 2 | 2 |
| 175 | 0x6c1944 | 0x6c1948 | 1 | 1 |
| 176 | 0x6c194c | 0x6c1950 | 2 | 2 |
| 177 | 0x6c1954 | 0x6c1958 | 1 | 1 |
| 178 | 0x6c195c | 0x6c195c | 2 | 2 |
| 179 | 0x6c1a00 | 0x6c1a20 | 1 | 0 |
| 180 | 0x6c1960 | 0x6c1960 | 1 | 1 |
| 181 | 0x6c18d4 | 0x6c18f0 | 1 | 2 |
| 182 | 0x6c18f4 | 0x6c18f4 | 1 | 1 |
| 183 | 0x6c18f8 | 0x6c18f8 | 2 | 2 |
| 184 | 0x6c18fc | 0x6c1900 | 1 | 1 |
| 185 | 0x6c1904 | 0x6c1908 | 2 | 2 |
| 186 | 0x6c190c | 0x6c1910 | 1 | 1 |
| 187 | 0x6c1914 | 0x6c1914 | 2 | 2 |
| 188 | 0x6c1a00 | 0x6c1a20 | 1 | 0 |
| 189 | 0x6c1918 | 0x6c191c | 1 | 1 |
| 190 | 0x6c1964 | 0x6c1964 | 2 | 1 |
| 191 | 0x6c18a4 | 0x6c18a4 | 1 | 2 |
| 192 | 0x6c1a00 | 0x6c1a20 | 1 | 0 |
| 193 | 0x6c1968 | 0x6c1988 | 2 | 2 |
| 194 | 0x6c199c | 0x6c19b4 | 1 | 2 |
| 195 | 0x6c19e4 | 0x6c19f0 | 1 | 2 |
| 196 | 0x6c19f0 | 0x6c19f0 | 1 | 1 |
| 197 | 0x6c19b8 | 0x6c19d4 | 1 | 2 |
| 198 | 0x6c19d4 | 0x6c19d4 | 1 | 1 |
| 199 | 0x6c19d8 | 0x6c19e0 | 2 | 1 |
| 200 | 0x6c19f4 | 0x6c19f8 | 3 | 2 |
| 201 | 0x6c19f8 | 0x6c19f8 | 1 | 1 |
| 202 | 0x6c19fc | 0x6c19fc | 2 | 1 |
| 203 | 0x6c198c | 0x6c1998 | 1 | 1 |
| 204 | 0x6c1a00 | 0x6c1a20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 194 | **Edges:** 306

```mermaid
flowchart TD
    BB0["Block 0\n0x6c1170\n0x6c1263"]
    BB1["Block 1\n0x6c1264\n0x6c126f"]
    BB2["Block 2\n0x6c1270\n0x6c1277"]
    BB3["Block 3\n0x6c1278\n0x6c127b"]
    BB4["Block 4\n0x6c127c\n0x6c1287"]
    BB5["Block 5\n0x6c1288\n0x6c128f"]
    BB6["Block 6\n0x6c1290\n0x6c129b"]
    BB7["Block 7\n0x6c129c\n0x6c12a7"]
    BB8["Block 8\n0x6c12a8\n0x6c12ab"]
    BB9["Block 9\n0x6c12ac\n0x6c12b7"]
    BB10["Block 10\n0x6c12b8\n0x6c12bb"]
    BB11["Block 11\n0x6c12bc\n0x6c12c3"]
    BB12["Block 12\n0x6c12c4\n0x6c12cf"]
    BB13["Block 13\n0x6c12d0\n0x6c12db"]
    BB14["Block 14\n0x6c12dc\n0x6c12df"]
    BB15["Block 15\n0x6c12e0\n0x6c12eb"]
    BB16["Block 16\n0x6c12ec\n0x6c12ef"]
    BB17["Block 17\n0x6c12f0\n0x6c12ff"]
    BB18["Block 18\n0x6c1300\n0x6c130b"]
    BB19["Block 19\n0x6c130c\n0x6c130f"]
    BB20["Block 20\n0x6c1310\n0x6c1317"]
    BB21["Block 21\n0x6c1318\n0x6c132b"]
    BB22["Block 22\n0x6c132c\n0x6c132f"]
    BB23["Block 23\n0x6c1330\n0x6c133f"]
    BB24["Block 24\n0x6c1340\n0x6c134b"]
    BB25["Block 25\n0x6c134c\n0x6c135f"]
    BB26["Block 26\n0x6c1360\n0x6c1367"]
    BB27["Block 27\n0x6c1368\n0x6c1373"]
    BB28["Block 28\n0x6c1374\n0x6c1377"]
    BB29["Block 29\n0x6c1378\n0x6c137b"]
    BB30["Block 30\n0x6c137c\n0x6c1387"]
    BB31["Block 31\n0x6c1388\n0x6c1393"]
    BB32["Block 32\n0x6c1394\n0x6c139b"]
    BB33["Block 33\n0x6c139c\n0x6c13a3"]
    BB34["Block 34\n0x6c13a4\n0x6c13bb"]
    BB35["Block 35\n0x6c13bc\n0x6c13c3"]
    BB36["Block 36\n0x6c13c4\n0x6c13c7"]
    BB37["Block 37\n0x6c13c8\n0x6c13d7"]
    BB38["Block 38\n0x6c13d8\n0x6c13e7"]
    BB39["Block 39\n0x6c13e8\n0x6c13eb"]
    BB40["Block 40\n0x6c13ec\n0x6c1403"]
    BB41["Block 41\n0x6c1404\n0x6c1407"]
    BB42["Block 42\n0x6c1408\n0x6c141f"]
    BB43["Block 43\n0x6c1420\n0x6c1423"]
    BB44["Block 44\n0x6c1424\n0x6c1433"]
    BB45["Block 45\n0x6c1434\n0x6c1437"]
    BB46["Block 46\n0x6c1438\n0x6c1447"]
    BB47["Block 47\n0x6c1448\n0x6c144b"]
    BB48["Block 48\n0x6c144c\n0x6c1453"]
    BB49["Block 49\n0x6c1454\n0x6c1457"]
    BB50["Block 50\n0x6c1458\n0x6c145f"]
    BB51["Block 51\n0x6c1460\n0x6c147b"]
    BB52["Block 52\n0x6c147c\n0x6c148b"]
    BB53["Block 53\n0x6c148c\n0x6c149f"]
    BB54["Block 54\n0x6c14a0\n0x6c14a3"]
    BB55["Block 55\n0x6c14a4\n0x6c14a7"]
    BB56["Block 56\n0x6c14a8\n0x6c14ab"]
    BB57["Block 57\n0x6c14ac\n0x6c14cf"]
    BB58["Block 58\n0x6c14d0\n0x6c14e7"]
    BB59["Block 59\n0x6c14e8\n0x6c14f3"]
    BB60["Block 60\n0x6c14f4\n0x6c1523"]
    BB61["Block 61\n0x6c1524\n0x6c1543"]
    BB62["Block 62\n0x6c1544\n0x6c155f"]
    BB63["Block 63\n0x6c1560\n0x6c156f"]
    BB64["Block 64\n0x6c1570\n0x6c157b"]
    BB65["Block 65\n0x6c157c\n0x6c1593"]
    BB66["Block 66\n0x6c1594\n0x6c159f"]
    BB67["Block 67\n0x6c15a0\n0x6c15b3"]
    BB68["Block 68\n0x6c15b4\n0x6c15c7"]
    BB69["Block 69\n0x6c15c8\n0x6c15cf"]
    BB70["Block 70\n0x6c15d0\n0x6c15d3"]
    BB71["Block 71\n0x6c15d4\n0x6c15df"]
    BB72["Block 72\n0x6c15e0\n0x6c15e3"]
    BB73["Block 73\n0x6c15e4\n0x6c15ef"]
    BB74["Block 74\n0x6c15f0\n0x6c15fb"]
    BB75["Block 75\n0x6c15fc\n0x6c15ff"]
    BB76["Block 76\n0x6c1600\n0x6c1607"]
    BB77["Block 77\n0x6c1608\n0x6c161f"]
    BB78["Block 78\n0x6c1620\n0x6c1623"]
    BB79["Block 79\n0x6c1624\n0x6c163f"]
    BB80["Block 80\n0x6c1640\n0x6c1647"]
    BB81["Block 81\n0x6c1648\n0x6c1653"]
    BB82["Block 82\n0x6c1654\n0x6c166b"]
    BB83["Block 83\n0x6c166c\n0x6c166f"]
    BB84["Block 84\n0x6c1670\n0x6c1677"]
    BB85["Block 85\n0x6c1678\n0x6c167b"]
    BB86["Block 86\n0x6c167c\n0x6c168f"]
    BB87["Block 87\n0x6c1690\n0x6c16b3"]
    BB88["Block 88\n0x6c16b4\n0x6c16bf"]
    BB89["Block 89\n0x6c16c0\n0x6c16c3"]
    BB90["Block 90\n0x6c16c4\n0x6c16cb"]
    BB91["Block 91\n0x6c16cc\n0x6c16cf"]
    BB92["Block 92\n0x6c16d0\n0x6c16e3"]
    BB93["Block 93\n0x6c16e4\n0x6c16f3"]
    BB94["Block 94\n0x6c16f4\n0x6c16ff"]
    BB95["Block 95\n0x6c1700\n0x6c170b"]
    BB96["Block 96\n0x6c170c\n0x6c171b"]
    BB97["Block 97\n0x6c171c\n0x6c1727"]
    BB98["Block 98\n0x6c1728\n0x6c1733"]
    BB99["Block 99\n0x6c1734\n0x6c1773"]
    BB100["Block 100\n0x6c1774\n0x6c177b"]
    BB101["Block 101\n0x6c177c\n0x6c1787"]
    BB102["Block 102\n0x6c1788\n0x6c1793"]
    BB103["Block 103\n0x6c1794\n0x6c17a7"]
    BB104["Block 104\n0x6c17a8\n0x6c17bb"]
    BB105["Block 105\n0x6c17bc\n0x6c17cb"]
    BB106["Block 106\n0x6c17cc\n0x6c17eb"]
    BB107["Block 107\n0x6c17ec\n0x6c17f3"]
    BB108["Block 108\n0x6c17f4\n0x6c17fb"]
    BB109["Block 109\n0x6c17fc\n0x6c17ff"]
    BB110["Block 110\n0x6c1800\n0x6c1827"]
    BB111["Block 111\n0x6c1828\n0x6c1833"]
    BB112["Block 112\n0x6c1834\n0x6c1837"]
    BB113["Block 113\n0x6c1838\n0x6c1843"]
    BB114["Block 114\n0x6c1844\n0x6c185f"]
    BB115["Block 115\n0x6c1860\n0x6c1873"]
    BB116["Block 116\n0x6c1874\n0x6c188b"]
    BB117["Block 117\n0x6c188c\n0x6c188f"]
    BB118["Block 118\n0x6c1890\n0x6c1897"]
    BB119["Block 119\n0x6c1898\n0x6c18a3"]
    BB120["Block 120\n0x6c18a4\n0x6c18a7"]
    BB121["Block 121\n0x6c18a8\n0x6c18ab"]
    BB122["Block 122\n0x6c18ac\n0x6c18c3"]
    BB123["Block 123\n0x6c18c4\n0x6c18d3"]
    BB124["Block 124\n0x6c18d4\n0x6c18f3"]
    BB125["Block 125\n0x6c18f4\n0x6c18f7"]
    BB126["Block 126\n0x6c18f8\n0x6c18fb"]
    BB127["Block 127\n0x6c18fc\n0x6c1903"]
    BB128["Block 128\n0x6c1904\n0x6c190b"]
    BB129["Block 129\n0x6c190c\n0x6c1913"]
    BB130["Block 130\n0x6c1914\n0x6c1917"]
    BB131["Block 131\n0x6c1918\n0x6c191f"]
    BB132["Block 132\n0x6c1920\n0x6c1937"]
    BB133["Block 133\n0x6c1938\n0x6c193f"]
    BB134["Block 134\n0x6c1940\n0x6c1943"]
    BB135["Block 135\n0x6c1944\n0x6c194b"]
    BB136["Block 136\n0x6c194c\n0x6c1953"]
    BB137["Block 137\n0x6c1954\n0x6c195b"]
    BB138["Block 138\n0x6c195c\n0x6c195f"]
    BB139["Block 139\n0x6c1960\n0x6c1963"]
    BB140["Block 140\n0x6c1964\n0x6c1967"]
    BB141["Block 141\n0x6c1968\n0x6c198b"]
    BB142["Block 142\n0x6c198c\n0x6c199b"]
    BB143["Block 143\n0x6c199c\n0x6c19b7"]
    BB144["Block 144\n0x6c19b8\n0x6c19e3"]
    BB145["Block 145\n0x6c19e4\n0x6c19f3"]
    BB146["Block 146\n0x6c19f4\n0x6c19ff"]
    BB147["Block 147\n0x6c1a00\n0x6c1a23"]
    BB148["Block 148\n0x6c1a24\n0x6c1a2f"]
    BB149["Block 149\n0x6c1a30\n0x6c1a5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB56
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB55
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB70
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB73
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB71
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB27
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB119
    BB28 -->|"CONDITIONAL JUMP"| BB39
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB77
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB61
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB62
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB63
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB60
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB60
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB108
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB64
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB109
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB119
    BB60 -->|"UNCONDITIONAL JUMP"| BB63
    BB61 -->|"CONDITIONAL JUMP"| BB49
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB50
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB109
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB109
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB79
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB117
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB118
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB91
    BB73 -->|"CONDITIONAL JUMP"| BB91
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB83
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB85
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB84
    BB77 -->|"CONDITIONAL JUMP"| BB31
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB32
    BB79 -->|"CONDITIONAL JUMP"| BB105
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB105
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB68
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB68
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB86
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB91
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB91
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB100
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB100
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB100
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB100
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB100
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB104
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB104
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB104
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"UNCONDITIONAL JUMP"| BB119
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB108 -->|"CONDITIONAL JUMP"| BB64
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB111
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB119
    BB111 -->|"CONDITIONAL JUMP"| BB115
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"UNCONDITIONAL JUMP"| BB119
    BB115 -->|"CONDITIONAL JUMP"| BB148
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB122
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB141
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"UNCONDITIONAL JUMP"| BB147
    BB122 -->|"CONDITIONAL JUMP"| BB132
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB132
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB126
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB128
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB130
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB147
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"UNCONDITIONAL JUMP"| BB140
    BB132 -->|"CONDITIONAL JUMP"| BB134
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB136
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB138
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB147
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB143
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"UNCONDITIONAL JUMP"| BB147
    BB143 -->|"CONDITIONAL JUMP"| BB145
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"UNCONDITIONAL JUMP"| BB146
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB148 -->|"FALL THROUGH"| BB149
    BB149 -->|"UNCONDITIONAL JUMP"| BB69
    MORE["... 44 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c1170 | 0x6c1263 | 61 |
| 1 | 0x6c1264 | 0x6c126f | 3 |
| 2 | 0x6c1270 | 0x6c1277 | 2 |
| 3 | 0x6c1278 | 0x6c127b | 1 |
| 4 | 0x6c127c | 0x6c1287 | 3 |
| 5 | 0x6c1288 | 0x6c128f | 2 |
| 6 | 0x6c1290 | 0x6c129b | 3 |
| 7 | 0x6c129c | 0x6c12a7 | 3 |
| 8 | 0x6c12a8 | 0x6c12ab | 1 |
| 9 | 0x6c12ac | 0x6c12b7 | 3 |
| 10 | 0x6c12b8 | 0x6c12bb | 1 |
| 11 | 0x6c12bc | 0x6c12c3 | 2 |
| 12 | 0x6c12c4 | 0x6c12cf | 3 |
| 13 | 0x6c12d0 | 0x6c12db | 3 |
| 14 | 0x6c12dc | 0x6c12df | 1 |
| 15 | 0x6c12e0 | 0x6c12eb | 3 |
| 16 | 0x6c12ec | 0x6c12ef | 1 |
| 17 | 0x6c12f0 | 0x6c12ff | 4 |
| 18 | 0x6c1300 | 0x6c130b | 3 |
| 19 | 0x6c130c | 0x6c130f | 1 |
| 20 | 0x6c1310 | 0x6c1317 | 2 |
| 21 | 0x6c1318 | 0x6c132b | 5 |
| 22 | 0x6c132c | 0x6c132f | 1 |
| 23 | 0x6c1330 | 0x6c133f | 4 |
| 24 | 0x6c1340 | 0x6c134b | 3 |
| 25 | 0x6c134c | 0x6c135f | 5 |
| 26 | 0x6c1360 | 0x6c1367 | 2 |
| 27 | 0x6c1368 | 0x6c1373 | 3 |
| 28 | 0x6c1374 | 0x6c1377 | 1 |
| 29 | 0x6c1378 | 0x6c137b | 1 |
| 30 | 0x6c137c | 0x6c1387 | 3 |
| 31 | 0x6c1388 | 0x6c1393 | 3 |
| 32 | 0x6c1394 | 0x6c139b | 2 |
| 33 | 0x6c139c | 0x6c13a3 | 2 |
| 34 | 0x6c13a4 | 0x6c13bb | 6 |
| 35 | 0x6c13bc | 0x6c13c3 | 2 |
| 36 | 0x6c13c4 | 0x6c13c7 | 1 |
| 37 | 0x6c13c8 | 0x6c13d7 | 4 |
| 38 | 0x6c13d8 | 0x6c13e7 | 4 |
| 39 | 0x6c13e8 | 0x6c13eb | 1 |
| 40 | 0x6c13ec | 0x6c1403 | 6 |
| 41 | 0x6c1404 | 0x6c1407 | 1 |
| 42 | 0x6c1408 | 0x6c141f | 6 |
| 43 | 0x6c1420 | 0x6c1423 | 1 |
| 44 | 0x6c1424 | 0x6c1433 | 4 |
| 45 | 0x6c1434 | 0x6c1437 | 1 |
| 46 | 0x6c1438 | 0x6c1447 | 4 |
| 47 | 0x6c1448 | 0x6c144b | 1 |
| 48 | 0x6c144c | 0x6c1453 | 2 |
| 49 | 0x6c1454 | 0x6c1457 | 1 |
| 50 | 0x6c1458 | 0x6c145f | 2 |
| 51 | 0x6c1460 | 0x6c147b | 7 |
| 52 | 0x6c147c | 0x6c148b | 4 |
| 53 | 0x6c148c | 0x6c149f | 5 |
| 54 | 0x6c14a0 | 0x6c14a3 | 1 |
| 55 | 0x6c14a4 | 0x6c14a7 | 1 |
| 56 | 0x6c14a8 | 0x6c14ab | 1 |
| 57 | 0x6c14ac | 0x6c14cf | 9 |
| 58 | 0x6c14d0 | 0x6c14e7 | 6 |
| 59 | 0x6c14e8 | 0x6c14f3 | 3 |
| 60 | 0x6c14f4 | 0x6c1523 | 12 |
| 61 | 0x6c1524 | 0x6c1543 | 8 |
| 62 | 0x6c1544 | 0x6c155f | 7 |
| 63 | 0x6c1560 | 0x6c156f | 4 |
| 64 | 0x6c1570 | 0x6c157b | 3 |
| 65 | 0x6c157c | 0x6c1593 | 6 |
| 66 | 0x6c1594 | 0x6c159f | 3 |
| 67 | 0x6c15a0 | 0x6c15b3 | 5 |
| 68 | 0x6c15b4 | 0x6c15c7 | 5 |
| 69 | 0x6c15c8 | 0x6c15cf | 2 |
| 70 | 0x6c15d0 | 0x6c15d3 | 1 |
| 71 | 0x6c15d4 | 0x6c15df | 3 |
| 72 | 0x6c15e0 | 0x6c15e3 | 1 |
| 73 | 0x6c15e4 | 0x6c15ef | 3 |
| 74 | 0x6c15f0 | 0x6c15fb | 3 |
| 75 | 0x6c15fc | 0x6c15ff | 1 |
| 76 | 0x6c1600 | 0x6c1607 | 2 |
| 77 | 0x6c1608 | 0x6c161f | 6 |
| 78 | 0x6c1620 | 0x6c1623 | 1 |
| 79 | 0x6c1624 | 0x6c163f | 7 |
| 80 | 0x6c1640 | 0x6c1647 | 2 |
| 81 | 0x6c1648 | 0x6c1653 | 3 |
| 82 | 0x6c1654 | 0x6c166b | 6 |
| 83 | 0x6c166c | 0x6c166f | 1 |
| 84 | 0x6c1670 | 0x6c1677 | 2 |
| 85 | 0x6c1678 | 0x6c167b | 1 |
| 86 | 0x6c167c | 0x6c168f | 5 |
| 87 | 0x6c1690 | 0x6c16b3 | 9 |
| 88 | 0x6c16b4 | 0x6c16bf | 3 |
| 89 | 0x6c16c0 | 0x6c16c3 | 1 |
| 90 | 0x6c16c4 | 0x6c16cb | 2 |
| 91 | 0x6c16cc | 0x6c16cf | 1 |
| 92 | 0x6c16d0 | 0x6c16e3 | 5 |
| 93 | 0x6c16e4 | 0x6c16f3 | 4 |
| 94 | 0x6c16f4 | 0x6c16ff | 3 |
| 95 | 0x6c1700 | 0x6c170b | 3 |
| 96 | 0x6c170c | 0x6c171b | 4 |
| 97 | 0x6c171c | 0x6c1727 | 3 |
| 98 | 0x6c1728 | 0x6c1733 | 3 |
| 99 | 0x6c1734 | 0x6c1773 | 16 |
| 100 | 0x6c1774 | 0x6c177b | 2 |
| 101 | 0x6c177c | 0x6c1787 | 3 |
| 102 | 0x6c1788 | 0x6c1793 | 3 |
| 103 | 0x6c1794 | 0x6c17a7 | 5 |
| 104 | 0x6c17a8 | 0x6c17bb | 5 |
| 105 | 0x6c17bc | 0x6c17cb | 4 |
| 106 | 0x6c17cc | 0x6c17eb | 8 |
| 107 | 0x6c17ec | 0x6c17f3 | 2 |
| 108 | 0x6c17f4 | 0x6c17fb | 2 |
| 109 | 0x6c17fc | 0x6c17ff | 1 |
| 110 | 0x6c1800 | 0x6c1827 | 10 |
| 111 | 0x6c1828 | 0x6c1833 | 3 |
| 112 | 0x6c1834 | 0x6c1837 | 1 |
| 113 | 0x6c1838 | 0x6c1843 | 3 |
| 114 | 0x6c1844 | 0x6c185f | 7 |
| 115 | 0x6c1860 | 0x6c1873 | 5 |
| 116 | 0x6c1874 | 0x6c188b | 6 |
| 117 | 0x6c188c | 0x6c188f | 1 |
| 118 | 0x6c1890 | 0x6c1897 | 2 |
| 119 | 0x6c1898 | 0x6c18a3 | 3 |
| 120 | 0x6c18a4 | 0x6c18a7 | 1 |
| 121 | 0x6c18a8 | 0x6c18ab | 1 |
| 122 | 0x6c18ac | 0x6c18c3 | 6 |
| 123 | 0x6c18c4 | 0x6c18d3 | 4 |
| 124 | 0x6c18d4 | 0x6c18f3 | 8 |
| 125 | 0x6c18f4 | 0x6c18f7 | 1 |
| 126 | 0x6c18f8 | 0x6c18fb | 1 |
| 127 | 0x6c18fc | 0x6c1903 | 2 |
| 128 | 0x6c1904 | 0x6c190b | 2 |
| 129 | 0x6c190c | 0x6c1913 | 2 |
| 130 | 0x6c1914 | 0x6c1917 | 1 |
| 131 | 0x6c1918 | 0x6c191f | 2 |
| 132 | 0x6c1920 | 0x6c1937 | 6 |
| 133 | 0x6c1938 | 0x6c193f | 2 |
| 134 | 0x6c1940 | 0x6c1943 | 1 |
| 135 | 0x6c1944 | 0x6c194b | 2 |
| 136 | 0x6c194c | 0x6c1953 | 2 |
| 137 | 0x6c1954 | 0x6c195b | 2 |
| 138 | 0x6c195c | 0x6c195f | 1 |
| 139 | 0x6c1960 | 0x6c1963 | 1 |
| 140 | 0x6c1964 | 0x6c1967 | 1 |
| 141 | 0x6c1968 | 0x6c198b | 9 |
| 142 | 0x6c198c | 0x6c199b | 4 |
| 143 | 0x6c199c | 0x6c19b7 | 7 |
| 144 | 0x6c19b8 | 0x6c19e3 | 11 |
| 145 | 0x6c19e4 | 0x6c19f3 | 4 |
| 146 | 0x6c19f4 | 0x6c19ff | 3 |
| 147 | 0x6c1a00 | 0x6c1a23 | 9 |
| 148 | 0x6c1a24 | 0x6c1a2f | 3 |
| 149 | 0x6c1a30 | 0x6c1a5b | 11 |
| 150 | 0x6c1a5c | 0x6c1a5f | 1 |
| 151 | 0x6c1a60 | 0x6c1a67 | 2 |
| 152 | 0x6c1a68 | 0x6c1a6b | 1 |
| 153 | 0x6c1a6c | 0x6c1a7f | 5 |
| 154 | 0x6c1a80 | 0x6c1a83 | 1 |
| 155 | 0x6c1a84 | 0x6c1a8f | 3 |
| 156 | 0x6c1a90 | 0x6c1a93 | 1 |
| 157 | 0x6c1a94 | 0x6c1aa3 | 4 |
| 158 | 0x6c1aa4 | 0x6c1abb | 6 |
| 159 | 0x6c1abc | 0x6c1ac7 | 3 |
| 160 | 0x6c1ac8 | 0x6c1acb | 1 |
| 161 | 0x6c1acc | 0x6c1ad7 | 3 |
| 162 | 0x6c1ad8 | 0x6c1adb | 1 |
| 163 | 0x6c1adc | 0x6c1ae7 | 3 |
| 164 | 0x6c1ae8 | 0x6c1aeb | 1 |
| 165 | 0x6c1aec | 0x6c1afb | 4 |
| 166 | 0x6c1afc | 0x6c1b13 | 6 |
| 167 | 0x6c1b14 | 0x6c1b1f | 3 |
| 168 | 0x6c1b20 | 0x6c1b23 | 1 |
| 169 | 0x6c1b24 | 0x6c1b2b | 2 |
| 170 | 0x6c1b2c | 0x6c1b3f | 5 |
| 171 | 0x6c1b40 | 0x6c1b53 | 5 |
| 172 | 0x6c1b54 | 0x6c1b5b | 2 |
| 173 | 0x6c1b5c | 0x6c1b6b | 4 |
| 174 | 0x6c1b6c | 0x6c1b87 | 7 |
| 175 | 0x6c1b88 | 0x6c1b9b | 5 |
| 176 | 0x6c1b9c | 0x6c1ba3 | 2 |
| 177 | 0x6c1ba4 | 0x6c1bc7 | 9 |
| 178 | 0x6c1bc8 | 0x6c1bf3 | 11 |
| 179 | 0x6c1bf4 | 0x6c1bff | 3 |
| 180 | 0x6c1c00 | 0x6c1c07 | 2 |
| 181 | 0x6c1c08 | 0x6c1c0b | 1 |
| 182 | 0x6c1c0c | 0x6c1c13 | 2 |
| 183 | 0x6c1c14 | 0x6c1c17 | 1 |
| 184 | 0x6c1c18 | 0x6c1c1b | 1 |
| 185 | 0x6c1c1c | 0x6c1c3f | 9 |
| 186 | 0x6c1c40 | 0x6c1c53 | 5 |
| 187 | 0x6c1c54 | 0x6c1c67 | 5 |
| 188 | 0x6c1c68 | 0x6c1c83 | 7 |
| 189 | 0x6c1c84 | 0x6c1c8b | 2 |
| 190 | 0x6c1c8c | 0x6c1c8f | 1 |
| 191 | 0x6c1c90 | 0x6c1cf7 | 26 |
| 192 | 0x6c1cf8 | 0x6c1cff | 2 |
| 193 | 0x6c1d00 | 0x6c1d33 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 18 | 22 |
| 20 | 23 |
| 18 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 24 | 28 |
| 26 | 29 |
| 24 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 32 | 36 |
| 34 | 37 |
| 32 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 39 | 43 |
| 39 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 44 | 49 |
| 38 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 50 | 54 |
| 50 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 38 | 60 |
| 60 | 61 |
| 61 | 62 |
| 18 | 63 |
| 63 | 64 |
| 18 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 73 | 78 |
| 78 | 79 |
| 16 | 83 |
| 83 | 84 |
| 84 | 85 |
| 84 | 86 |
| 84 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 89 | 91 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 93 | 95 |
| 83 | 96 |
| 96 | 97 |
| 96 | 98 |
| 98 | 99 |
| 98 | 100 |
| 100 | 101 |
| 100 | 102 |
| 102 | 103 |
| 102 | 104 |
| 104 | 105 |
| 104 | 106 |
| 104 | 107 |
| 104 | 108 |
| 104 | 109 |
| 109 | 110 |
| 109 | 111 |
| 110 | 112 |
| 112 | 113 |
| 112 | 114 |
| 104 | 115 |
| 104 | 116 |
| 104 | 117 |
| 117 | 118 |
| 104 | 119 |
| 119 | 120 |
| 120 | 121 |
| 121 | 122 |
| 121 | 123 |
| 123 | 124 |
| 123 | 125 |
| 120 | 126 |
| 126 | 127 |
| 127 | 128 |
| 127 | 129 |
| 132 | 133 |
| 132 | 134 |
| 134 | 135 |
| 134 | 136 |
| 126 | 137 |
| 126 | 138 |
| 137 | 139 |
| 119 | 140 |
| 117 | 141 |
| 141 | 142 |
| 142 | 143 |
| 142 | 144 |
| 144 | 145 |
| 145 | 146 |
| 144 | 147 |
| 147 | 148 |
| 147 | 149 |
| 147 | 150 |
| 143 | 151 |
| 151 | 152 |
| 141 | 153 |
| 141 | 154 |
| 104 | 155 |
| 104 | 156 |
| 104 | 157 |
| 15 | 158 |
| 12 | 159 |
| 12 | 160 |
| 160 | 161 |
| 160 | 162 |
| 11 | 163 |
| 163 | 164 |
| 9 | 165 |
| 8 | 166 |
| 166 | 167 |
| 167 | 168 |
| 169 | 170 |
| 170 | 171 |
| 170 | 172 |
| 172 | 173 |
| 172 | 174 |
| 174 | 175 |
| 174 | 176 |
| 176 | 177 |
| 176 | 178 |
| 178 | 180 |
| 171 | 181 |
| 181 | 182 |
| 181 | 183 |
| 183 | 184 |
| 183 | 185 |
| 185 | 186 |
| 185 | 187 |
| 187 | 189 |
| 170 | 190 |
| 169 | 191 |
| 169 | 193 |
| 193 | 194 |
| 194 | 195 |
| 195 | 196 |
| 194 | 197 |
| 197 | 198 |
| 197 | 199 |
| 194 | 200 |
| 200 | 201 |
| 200 | 202 |
| 193 | 203 |
| 169 | 204 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0x10001221, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| global_write | addr: (register, 0x40e0, 8) |
| global_write | addr: (unique, 0x10001167, 8) |
| global_write | addr: (unique, 0x1000116f, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328f50, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328f50, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    SetRealMoveAnim["SetRealMoveAnim"]
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> SetRealMoveAnim
    SetPlayerMoveBlendRatio_caller["SetPlayerMoveBlendRatio"]
    SetPlayerMoveBlendRatio_caller --> SetRealMoveAnim
    SetInitialState_caller["SetInitialState"]
    SetInitialState_caller --> SetRealMoveAnim
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetRealMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetRealMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetRealMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetRealMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetRealMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetRealMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetRealMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetRealMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetRealMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetRealMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    SetRealMoveAnim -->|"call"| SetCurrentTime_callee
    SetCurrentTime_callee["SetCurrentTime"]
    SetRealMoveAnim -->|"call"| SetCurrentTime_callee
    SetCurrentTime_callee["SetCurrentTime"]
    SetRealMoveAnim -->|"call"| SetCurrentTime_callee
    SetMoveState_callee["SetMoveState"]
    SetRealMoveAnim -->|"call"| SetMoveState_callee
    SetMoveState_callee["SetMoveState"]
    SetRealMoveAnim -->|"call"| SetMoveState_callee
    SetCurrentTime_callee["SetCurrentTime"]
    SetRealMoveAnim -->|"call"| SetCurrentTime_callee
    SetCurrentTime_callee["SetCurrentTime"]
    SetRealMoveAnim -->|"call"| SetCurrentTime_callee
    None_callee[""]
    SetRealMoveAnim --->|"indirect"| None_callee
    None_callee[""]
    SetRealMoveAnim --->|"indirect"| None_callee
    SetMoveState_callee["SetMoveState"]
    SetRealMoveAnim -->|"call"| SetMoveState_callee
    None_callee[""]
    SetRealMoveAnim --->|"indirect"| None_callee
    RestoreHeadingRate_callee["RestoreHeadingRate"]
    SetRealMoveAnim -->|"call"| RestoreHeadingRate_callee
    None_callee[""]
    SetRealMoveAnim --->|"indirect"| None_callee
    RestoreHeadingRate_callee["RestoreHeadingRate"]
    SetRealMoveAnim -->|"call"| RestoreHeadingRate_callee
    None_callee[""]
    SetRealMoveAnim --->|"indirect"| None_callee
    None_callee[""]
    SetRealMoveAnim --->|"indirect"| None_callee
    SetMoveState_callee["SetMoveState"]
    SetRealMoveAnim -->|"call"| SetMoveState_callee
    RestoreHeadingRate_callee["RestoreHeadingRate"]
    SetRealMoveAnim -->|"call"| RestoreHeadingRate_callee
    BlendAnimation_callee["BlendAnimation"]
    SetRealMoveAnim -->|"call"| BlendAnimation_callee
    None_callee[""]
    SetRealMoveAnim --->|"indirect"| None_callee
    AddAnimation_callee["AddAnimation"]
    SetRealMoveAnim -->|"call"| AddAnimation_callee
    AddAnimation_callee["AddAnimation"]
    SetRealMoveAnim -->|"call"| AddAnimation_callee
    GetPad_callee["GetPad"]
    SetRealMoveAnim -->|"call"| GetPad_callee
    GetForceCameraBehindPlayer_callee["GetForceCameraBehindPlayer"]
    SetRealMoveAnim -->|"call"| GetForceCameraBehindPlayer_callee
    GetForceCameraBehindPlayer_callee["GetForceCameraBehindPlayer"]
    SetRealMoveAnim -->|"call"| GetForceCameraBehindPlayer_callee
    AddAnimation_callee["AddAnimation"]
    SetRealMoveAnim -->|"call"| AddAnimation_callee
    GetPad_callee["GetPad"]
    SetRealMoveAnim -->|"call"| GetPad_callee
    AimWeaponLeftRight_callee["AimWeaponLeftRight"]
    SetRealMoveAnim -->|"call"| AimWeaponLeftRight_callee
    BlendAnimation_callee["BlendAnimation"]
    SetRealMoveAnim -->|"call"| BlendAnimation_callee
    GetTaskFighting_callee["GetTaskFighting"]
    SetRealMoveAnim -->|"call"| GetTaskFighting_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    SetRealMoveAnim -->|"call"| GetTaskUseGun_callee
    GetTaskDuck_callee["GetTaskDuck"]
    SetRealMoveAnim -->|"call"| GetTaskDuck_callee
    GetTaskThrow_callee["GetTaskThrow"]
    SetRealMoveAnim -->|"call"| GetTaskThrow_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    SetRealMoveAnim -->|"call"| GetTaskJetPack_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    SetRealMoveAnim -->|"call"| TestSphereAgainstWorld_callee
    SetMoveState_callee["SetMoveState"]
    SetRealMoveAnim -->|"call"| SetMoveState_callee
    UpdateStatsWhenSprinting_callee["UpdateStatsWhenSprinting"]
    SetRealMoveAnim -->|"call"| UpdateStatsWhenSprinting_callee
    SetMoveState_callee["SetMoveState"]
    SetRealMoveAnim -->|"call"| SetMoveState_callee
    GetPad_callee["GetPad"]
    SetRealMoveAnim -->|"call"| GetPad_callee
    AimWeaponLeftRight_callee["AimWeaponLeftRight"]
    SetRealMoveAnim -->|"call"| AimWeaponLeftRight_callee
    BlendAnimation_callee["BlendAnimation"]
    SetRealMoveAnim -->|"call"| BlendAnimation_callee
    GetPad_callee["GetPad"]
    SetRealMoveAnim -->|"call"| GetPad_callee
    BlendAnimation_callee["BlendAnimation"]
    SetRealMoveAnim -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    SetRealMoveAnim -->|"call"| BlendAnimation_callee
    SetMoveState_callee["SetMoveState"]
    SetRealMoveAnim -->|"call"| SetMoveState_callee
    UpdateStatsWhenRunning_callee["UpdateStatsWhenRunning"]
    SetRealMoveAnim -->|"call"| UpdateStatsWhenRunning_callee
    GetPad_callee["GetPad"]
    SetRealMoveAnim -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    SetRealMoveAnim -->|"call"| GetPad_callee
    AimWeaponLeftRight_callee["AimWeaponLeftRight"]
    SetRealMoveAnim -->|"call"| AimWeaponLeftRight_callee
    None_callee[""]
    SetRealMoveAnim --->|"indirect"| None_callee
    BlendAnimation_callee["BlendAnimation"]
    SetRealMoveAnim -->|"call"| BlendAnimation_callee
    UpdateStatsWhenSprinting_callee["UpdateStatsWhenSprinting"]
    SetRealMoveAnim -->|"call"| UpdateStatsWhenSprinting_callee
    AddAnimation_callee["AddAnimation"]
    SetRealMoveAnim -->|"call"| AddAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    SetRealMoveAnim -->|"call"| SetDeleteCallback_callee
    GetDefaultPlayerMotionGroup_callee["GetDefaultPlayerMotionGroup"]
    SetRealMoveAnim -->|"call"| GetDefaultPlayerMotionGroup_callee
    BlendAnimation_callee["BlendAnimation"]
    SetRealMoveAnim -->|"call"| BlendAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRealMoveAnim` | `CPlayerPed` | `0x327430` |
| `SetPlayerMoveBlendRatio` | `CPlayerPed` | `0x6c7ad4` |
| `SetInitialState` | `CPlayerPed` | `0x6c0d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6c11a0` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6c11b4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6c11c8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6c11dc` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6c11f0` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6c1204` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6c1218` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6c122c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6c1240` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6c1254` | No | Yes | RpAnimBlendClumpGetAssociation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6c1274` | No | Yes | SetCurrentTime |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6c1284` | No | Yes | SetCurrentTime |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6c1298` | No | Yes | SetCurrentTime |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6c1320` | No | Yes | SetMoveState |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6c1338` | No | Yes | SetMoveState |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6c1390` | No | Yes | SetCurrentTime |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6c13a0` | No | Yes | SetCurrentTime |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6c13b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6c13d4` | Yes | No |  |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6c13e0` | No | Yes | SetMoveState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6c13f8` | Yes | No |  |
| `RestoreHeadingRate` | `CPed` | `0x328f50` | `0x6c1400` | No | Yes | RestoreHeadingRate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6c1414` | Yes | No |  |
| `RestoreHeadingRate` | `CPed` | `0x328f50` | `0x6c141c` | No | Yes | RestoreHeadingRate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6c1430` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6c1444` | Yes | No |  |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6c1498` | No | Yes | SetMoveState |
| `RestoreHeadingRate` | `CPed` | `0x328f50` | `0x6c14c8` | No | Yes | RestoreHeadingRate |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6c14e0` | No | Yes | BlendAnimation |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6c1500` | Yes | No |  |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x6c1530` | No | Yes | AddAnimation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x6c1550` | No | Yes | AddAnimation |
| `GetPad` | `CPad` | `0x32fa20` | `0x6c15d4` | No | Yes | GetPad |
| `GetForceCameraBehindPlayer` | `CPad` | `0x31e7a0` | `0x6c15d8` | No | Yes | GetForceCameraBehindPlayer |
| `GetForceCameraBehindPlayer` | `CPad` | `0x31e7a0` | `0x6c15e8` | No | Yes | GetForceCameraBehindPlayer |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x6c1614` | No | Yes | AddAnimation |
| `GetPad` | `CPad` | `0x32fa20` | `0x6c1670` | No | Yes | GetPad |
| `AimWeaponLeftRight` | `CPad` | `0x327f20` | `0x6c1684` | No | Yes | AimWeaponLeftRight |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6c16e0` | No | Yes | BlendAnimation |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x6c16f8` | No | Yes | GetTaskFighting |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x6c1704` | No | Yes | GetTaskUseGun |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6c1714` | No | Yes | GetTaskDuck |
| `GetTaskThrow` | `CPedIntelligence` | `0x329020` | `0x6c1720` | No | Yes | GetTaskThrow |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x6c172c` | No | Yes | GetTaskJetPack |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x6c176c` | No | Yes | TestSphereAgainstWorld |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6c17b0` | No | Yes | SetMoveState |
| `UpdateStatsWhenSprinting` | `CStats` | `0x31b630` | `0x6c1858` | No | Yes | UpdateStatsWhenSprinting |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6c1894` | No | Yes | SetMoveState |
| `GetPad` | `CPad` | `0x32fa20` | `0x6c1a60` | No | Yes | GetPad |
| `AimWeaponLeftRight` | `CPad` | `0x327f20` | `0x6c1a74` | No | Yes | AimWeaponLeftRight |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6c1ab4` | No | Yes | BlendAnimation |
| `GetPad` | `CPad` | `0x32fa20` | `0x6c1ad0` | No | Yes | GetPad |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6c1b0c` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6c1b7c` | No | Yes | BlendAnimation |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6c1be8` | No | Yes | SetMoveState |
| `UpdateStatsWhenRunning` | `CStats` | `0x32f560` | `0x6c1bec` | No | Yes | UpdateStatsWhenRunning |
| `GetPad` | `CPad` | `0x32fa20` | `0x6c1bf8` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x6c1c0c` | No | Yes | GetPad |
| `AimWeaponLeftRight` | `CPad` | `0x327f20` | `0x6c1c24` | No | Yes | AimWeaponLeftRight |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6c1c60` | Yes | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6c1c78` | No | Yes | BlendAnimation |
| `UpdateStatsWhenSprinting` | `CStats` | `0x31b630` | `0x6c1c84` | No | Yes | UpdateStatsWhenSprinting |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x6c1c94` | No | Yes | AddAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6c1cac` | No | Yes | SetDeleteCallback |
| `GetDefaultPlayerMotionGroup` | `CClothes` | `0x32b480` | `0x6c1d00` | No | Yes | GetDefaultPlayerMotionGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6c1d20` | No | Yes | BlendAnimation |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ac8` | — | — | DATA | No | Yes |
| `0x32743c` | CPlayerPed::SetRealMoveAnim | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e010` | — | — | INDIRECTION | No | Yes |
| `0x8e76e8` | — | — | DATA | No | Yes |
| `0x6c0e60` | CPlayerPed::SetInitialState | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7b30` | CPlayerPed::SetPlayerMoveBlendRatio | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7b5c` | CPlayerPed::SetPlayerMoveBlendRatio | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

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
