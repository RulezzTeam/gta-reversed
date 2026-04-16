# Function: `ProcessSwimAnims`

> **Qualified Name:** `CTaskSimpleSwim::ProcessSwimAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x757404` |
| **Signature** | `void ProcessSwimAnims(CTaskSimpleSwim * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSwim` |
| **Class** | `CTaskSimpleSwim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 481 |
| **Body Range** | `0x757404` .. `0x757b87` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:2331
DWARF DIE: 103bc34
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessSwimAnims(CTaskSimpleSwim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x757404
 * Qualified namespace: CTaskSimpleSwim
 * Class / struct (namespace): CTaskSimpleSwim
 * Signature: void ProcessSwimAnims(CTaskSimpleSwim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: GetAnimBlockName @ 0x32bf40 | CAnimManager
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: RpAnimBlendClumpSetBlendDeltas @ 0x31d8c0 | (global)
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: GetButtonSprintResults @ 0x319830 | CPlayerPed
 * CALLEE: TestForClimb @ 0x3314f0 | CTaskSimpleClimb
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: UpdateStatsWhenSwimming @ 0x32dde0 | CStats
 * CALLEE: Start @ 0x31bb10 | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: AnimationId | AnimationId
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: float | float
 * TYPE: RpClump * | RpClump
 * TYPE: CEntity * | CEntity
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:2331
   DWARF DIE: 103bc34
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessSwimAnims(CTaskSimpleSwim * this, CPed * pPed) */

void __thiscall CTaskSimpleSwim::ProcessSwimAnims(CTaskSimpleSwim *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  short sVar4;
  bool bVar5;
  int index;
  CAnimBlendAssociation *pCVar6;
  CAnimBlock *pCVar7;
  char *pName;
  FxSystem_c *this_00;
  RpClump *pRVar8;
  CEntity *this_01;
  AnimationId animId;
  int16 iVar9;
  AnimationId AVar10;
  CMatrix *pCVar11;
  CPlayerPedData *pCVar12;
  float fVar13;
  float local_38;
  float local_34;
  
                    /* Unresolved local var: CAnimBlendAssociation * pIdle@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
  pCVar6 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xe);
  if (this->m_bAddedIdleAnim == false) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fWaterZPos@[???] */
    if (((pCVar6 != (CAnimBlendAssociation *)0x0) ||
        (pCVar6 = CAnimManager::BlendAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                             ANIM_STD_PED,ANIM_STD_IDLE_SWIM,8.0),
        pCVar6 != (CAnimBlendAssociation *)0x0)) && (1.0 <= pCVar6->m_fBlendAmount)) {
      this->m_bAddedIdleAnim = true;
    }
    RpAnimBlendClumpSetBlendDeltas
              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x10,-8.0);
    this_00 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_pWeaponFxSys;
    if (this_00 != (FxSystem_c *)0x0) {
      FxSystem_c::Kill(this_00);
      pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_pWeaponFxSys = (FxSystem_c *)0x0;
    }
    local_34 = 0.0;
    bVar5 = CPed::IsPlayer(pPed);
    if ((bVar5) && (this->m_nSwimState == 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      pCVar1 = pCVar2;
      if (pCVar11 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar11->tx;
      }
      bVar5 = CWaterLevel::GetWaterLevel
                        ((pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y,
                         (pCVar1->m_translate).super_RwV3d.z,&local_34,true,(CVector *)0x0);
      if (bVar5) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar11->tx;
        }
        if ((pCVar2->m_translate).super_RwV3d.z < local_34 + -2.0) {
          this->m_nSwimState = 4;
        }
      }
    }
LAB_00757688:
    if (this->m_bAnimsReferenced == false) goto LAB_00757478;
LAB_00757690:
    cVar3 = this->m_bAddedIdleAnim;
  }
  else {
    if (((pCVar6 == (CAnimBlendAssociation *)0x0) || (1.0 <= pCVar6->m_fBlendAmount)) ||
       (0.0 < pCVar6->m_fBlendDelta)) goto LAB_00757688;
    CAnimManager::BlendAnimation
              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
               ANIM_STD_IDLE_SWIM,8.0);
    if (this->m_bAnimsReferenced != false) goto LAB_00757690;
LAB_00757478:
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Unresolved local var: int32 blockIndex@[???]
                       Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
    pCVar7 = CAnimManager::ms_aAnimAssocGroups[0x47].m_pAnimBlock;
    if (pCVar7 == (CAnimBlock *)0x0) {
      pName = CAnimManager::GetAnimBlockName(ANIM_SWIM_PED);
      pCVar7 = CAnimManager::GetAnimationBlock(pName);
    }
    index = (int)((ulong)(pCVar7 + -0x65391) >> 5);
    if (pCVar7->m_loaded == true) {
      CAnimManager::AddAnimBlockRef(index);
      this->m_bAnimsReferenced = true;
      cVar3 = this->m_bAddedIdleAnim;
    }
    else {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
      CStreaming::RequestModel(index + 0x63e7,8);
      cVar3 = this->m_bAddedIdleAnim;
    }
  }
  if (cVar3 == '\0') {
    return;
  }
  if (this->m_bAnimsReferenced == false) {
    return;
  }
  switch(this->m_nSwimState) {
  case 0:
    if (this->m_nSwimAnim != ANIM_STD_IDLE_SWIM) {
      pCVar6 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x137);
      if (pCVar6 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar6->m_fBlendDelta = -1.0;
      }
      pCVar6 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x138);
      if (pCVar6 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar6->m_fBlendDelta = -1.0;
      }
      pCVar6 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x139);
      if (pCVar6 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar6->m_fBlendDelta = -4.0;
      }
      pCVar6 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x13a);
      if (pCVar6 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar6->m_fBlendDelta = -2.0;
      }
      pCVar6 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x13b);
      if (pCVar6 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar6->m_fBlendDelta = -2.0;
      }
      pCVar6 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x13c);
      if (pCVar6 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar6->m_fBlendDelta = -4.0;
      }
      pCVar6 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x80);
      if (pCVar6 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar6->m_fBlendDelta = -4.0;
      }
      AVar10 = ANIM_STD_IDLE_SWIM;
LAB_00757a88:
      this->m_nSwimAnim = AVar10;
    }
    break;
  case 1:
    pRVar8 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    if (this->m_nSwimAnim != ANIM_SWIM_BREAST) {
      fVar13 = 2.0;
      animId = ANIM_SWIM_BREAST;
      AVar10 = ANIM_SWIM_BREAST;
LAB_007579ac:
      CAnimManager::BlendAnimation(pRVar8,ANIM_SWIM_PED,animId,fVar13);
LAB_007579b0:
      this->m_nSwimAnim = AVar10;
      pCVar12 = pPed->m_pPlayerData;
      goto joined_r0x00757a14;
    }
    pCVar6 = RpAnimBlendClumpGetAssociation(pRVar8,0x137);
    if (pCVar6 == (CAnimBlendAssociation *)0x0) goto LAB_0075790c;
    bVar5 = CPed::IsPlayer(pPed);
    if (bVar5) {
      pCVar6->m_fSpeed = pPed->m_pPlayerData->m_moveBlendRatio;
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
      pCVar12 = pPed->m_pPlayerData;
      goto joined_r0x00757a14;
    }
    fVar13 = this->m_fControlSpeed;
    if ((0.0 < fVar13) && (fVar13 <= 1.0)) goto LAB_00757a6c;
    break;
  case 2:
    pRVar8 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    if (this->m_nSwimAnim != ANIM_SWIM_CRAWL) {
      fVar13 = 2.0;
      animId = ANIM_SWIM_CRAWL;
      AVar10 = ANIM_SWIM_CRAWL;
      goto LAB_007579ac;
    }
    pCVar6 = RpAnimBlendClumpGetAssociation(pRVar8,0x138);
    if (pCVar6 == (CAnimBlendAssociation *)0x0) goto LAB_0075790c;
    if (pPed->m_pPlayerData == (CPlayerPedData *)0x0) {
      if (this->m_fControlSpeed <= 1.0) break;
                    /* Begin: inline float Min(float v1, float v2) */
      fVar13 = (float)NEON_fminnm(this->m_fControlSpeed + -1.0,0x3fc00000);
    }
    else {
      fVar13 = CPlayerPed::GetButtonSprintResults((CPlayerPed *)pPed,SPRINT_ON_WATER);
                    /* Begin: inline float Max(float v1, float v2) */
      if (fVar13 <= 1.0) {
        fVar13 = 1.0;
      }
    }
LAB_00757a6c:
    pCVar6->m_fSpeed = fVar13;
    pCVar12 = pPed->m_pPlayerData;
    goto joined_r0x00757a14;
  case 3:
    pRVar8 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    if (this->m_nSwimAnim != ANIM_SWIM_DIVE) {
      fVar13 = 8.0;
      animId = ANIM_SWIM_DIVE;
      AVar10 = ANIM_SWIM_DIVE;
      goto LAB_007579ac;
    }
    pCVar6 = RpAnimBlendClumpGetAssociation(pRVar8,0x139);
    if (pCVar6 == (CAnimBlendAssociation *)0x0) {
      iVar9 = 0;
    }
    else {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      if (pCVar6->m_fCurrentTime != pCVar6->m_pAnimBlendHierarchy->m_fTotalTime) break;
      iVar9 = 4;
    }
    this->m_nSwimState = iVar9;
    pCVar12 = pPed->m_pPlayerData;
joined_r0x00757a14:
    if (pCVar12 == (CPlayerPedData *)0x0) {
      return;
    }
    goto LAB_00757a94;
  case 4:
    if (((this->m_nSwimAnim & ~ANIM_STD_RUN) == ANIM_SWIM_UWATER) &&
       (0.0 <= this->m_fDiveSurfaceSpeed)) {
      if ((pPed->m_pPlayerData == (CPlayerPedData *)0x0) ||
         (fVar13 = CPlayerPed::GetButtonSprintResults((CPlayerPed *)pPed,SPRINT_UNDER_WATER),
         fVar13 < 1.0)) {
        pCVar6 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x13b);
        if (((pCVar6 == (CAnimBlendAssociation *)0x0) || (pCVar6->m_fBlendDelta < 0.0)) ||
           (pCVar6->m_fBlendAmount == 0.0)) {
          pRVar8 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
          fVar13 = 4.0;
          animId = ANIM_SWIM_UWATER_IDLE;
          AVar10 = ANIM_SWIM_UWATER_IDLE;
          goto LAB_007579ac;
        }
        AVar10 = ANIM_SWIM_UWATER_IDLE;
      }
      else {
        pCVar6 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x13a);
        if (((pCVar6 == (CAnimBlendAssociation *)0x0) || (pCVar6->m_fBlendDelta < 0.0)) ||
           (pCVar6->m_fBlendAmount == 0.0)) {
          pCVar6 = CAnimManager::BlendAnimation
                             ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                              ANIM_SWIM_PED,ANIM_SWIM_UWATER,4.0);
        }
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
        if (pCVar6->m_fCurrentTime == pCVar6->m_pAnimBlendHierarchy->m_fTotalTime) {
          CAnimBlendAssociation::Start(pCVar6,0.0);
          fVar13 = CPlayerPed::GetButtonSprintResults((CPlayerPed *)pPed,SPRINT_UNDER_WATER);
                    /* Begin: inline float Max(float v1, float v2) */
          if (fVar13 <= 0.7) {
            fVar13 = 0.7;
          }
          pCVar6->m_fSpeed = fVar13;
        }
        AVar10 = ANIM_SWIM_UWATER;
      }
      goto LAB_007579b0;
    }
    pCVar6 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x13a);
    if (pCVar6 == (CAnimBlendAssociation *)0x0) {
      CAnimManager::BlendAnimation
                ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_SWIM_PED,
                 ANIM_SWIM_UWATER,1000.0);
      if ((this->m_nSwimAnim == ANIM_STD_NUM) || (this->m_nSwimAnim == ANIM_STD_IDLE_SWIM)) {
        fVar13 = -2.0;
      }
      else {
        fVar13 = -1.0;
      }
      this->m_fDiveSurfaceSpeed = fVar13;
      AVar10 = ANIM_SWIM_UWATER;
      goto LAB_00757a88;
    }
    if ((this->m_fDiveSurfaceSpeed < 0.0) && (0.99 <= pCVar6->m_fBlendAmount)) {
      if (this->m_fDiveSurfaceSpeed <= -2.0) {
        fVar13 = 1.3962635;
      }
      else {
        fVar13 = (SWIM_DIVE_UNDER_ANGLE * 3.1415927) / 180.0;
      }
      this->m_fDiveAngle = fVar13;
      this->m_fDiveSurfaceSpeed = 0.0;
      pCVar12 = pPed->m_pPlayerData;
      goto joined_r0x00757a14;
    }
    break;
  case 5:
    if (this->m_nSwimAnim == ANIM_SWIM_JUMP) {
      pCVar6 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x13c);
      if (pCVar6 == (CAnimBlendAssociation *)0x0) goto LAB_0075790c;
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      if (pCVar6->m_pAnimBlendHierarchy->m_fTotalTime * 0.25 <=
          pCVar6->m_fCurrentTime + pCVar6->m_fTimeStep) {
        AVar10 = ANIM_STD_CLIMB_GRAB;
        pCVar6 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            ANIM_STD_PED,ANIM_STD_CLIMB_GRAB,8.0);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
        pCVar6->m_bitsFlag = pCVar6->m_bitsFlag | 8;
        goto LAB_007579b0;
      }
    }
    else {
      pRVar8 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
      if (this->m_nSwimAnim == ANIM_STD_CLIMB_GRAB) {
        pCVar6 = RpAnimBlendClumpGetAssociation(pRVar8,0x80);
        if (pCVar6 == (CAnimBlendAssociation *)0x0) {
LAB_0075790c:
          this->m_nSwimState = 0;
          pCVar12 = pPed->m_pPlayerData;
          goto joined_r0x00757a14;
        }
                    /* Begin: lexical_block_33
                       Unresolved local var: float fWaterZPos@[???] */
        local_38 = 0.0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        pCVar1 = pCVar2;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar11->tx;
        }
        bVar5 = CWaterLevel::GetWaterLevel
                          ((pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y,
                           (pCVar1->m_translate).super_RwV3d.z,&local_38,true,(CVector *)0x0);
        if (bVar5) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar11 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar11->tx;
          }
          if ((pCVar2->m_translate).super_RwV3d.z + 0.5 < local_38) goto LAB_0075790c;
        }
      }
      else {
        CAnimManager::BlendAnimation(pRVar8,ANIM_SWIM_PED,ANIM_SWIM_JUMP,8.0);
        this->m_nSwimAnim = ANIM_SWIM_JUMP;
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 8.0 / (pPed->super_CPhysical).m_fMass
        ;
        this_01 = CTaskSimpleClimb::TestForClimb
                            (pPed,&this->m_vecEdge,&this->m_fEdgeHeading,&this->m_nEdgeSurfaceType,
                             true);
        this->m_pClimbEnt = this_01;
        if (this_01 != (CEntity *)0x0) {
          CEntity::RegisterReference(this_01,&this->m_pClimbEnt);
          pCVar12 = pPed->m_pPlayerData;
          goto joined_r0x00757a14;
        }
      }
    }
  }
  pCVar12 = pPed->m_pPlayerData;
  if (pCVar12 != (CPlayerPedData *)0x0) {
LAB_00757a94:
    sVar4 = this->m_nSwimState;
    if ((0.5 < pCVar12->m_moveBlendRatio) || (sVar4 == 4)) {
      CStats::UpdateStatsWhenSwimming(sVar4 == 4,sVar4 == 2);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x757420` | **LOAD** | `(unique, 0x10000d80, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x757420` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x757420` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x757420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000089a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x757420` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000d80, 8)` | Type cast without changing bit representation |
| 5 | `0x757430` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xe, 4)` | Direct function call |
| 6 | `0x757430` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x757430` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x757430` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x757430` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x757434` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x757434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x757438` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x757438` | **CBRANCH** | `` | `(ram, 0x7575ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x75743c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x75743c` | **CBRANCH** | `` | `(ram, 0x757688, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x757440` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x757440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x757448` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 19 | `0x75744c` | **CBRANCH** | `` | `(ram, 0x757688, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 20 | `0x757450` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x757450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x757458` | **CBRANCH** | `` | `(ram, 0x757688, 1), (unique, 0x10000258, 1)` | Conditional branch based on boolean condition |
| 23 | `0x757458` | **FLOAT_LESS** | `(unique, 0x10000258, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 24 | `0x75745c` | **LOAD** | `(unique, 0x10000da8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x75745c` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75745c` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x75745c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008aa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75745c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000da8, 8)` | Type cast without changing bit representation |
| 29 | `0x75746c` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 30 | `0x75746c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x75746c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x75746c` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x75746c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x757470` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x757470` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x757474` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x757474` | **CBRANCH** | `` | `(ram, 0x757690, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x757478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x757478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x757478` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x757478` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x757484` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8)` | Load value from memory address |
| 43 | `0x757484` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0xca88a8, 8), (const, 0x47, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x757484` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x757488` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x757488` | **CBRANCH** | `` | `(ram, 0x757498, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x757490` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bf40, 8), (const, 0x47, 4)` | Direct function call |
| 48 | `0x757490` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x757490` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x757490` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x757490` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x757494` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x757494` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x757494` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x757494` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x757494` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x757498` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x757498` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x757498` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x757498` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x757498` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x75749c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x75749c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7574a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 65 | `0x7574a8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7574ac` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x10000db0, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 67 | `0x7574ac` | **CAST** | `(unique, 0x10000db0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 68 | `0x7574b0` | **CBRANCH** | `` | `(ram, 0x75769c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7574b0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x7574b4` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 71 | `0x7574b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7574b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7574b4` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7574b4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7574bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 76 | `0x7574bc` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7574bc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7574bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7574c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x7574c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7574c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x7574c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7574cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 84 | `0x7574cc` | **CBRANCH** | `` | `(ram, 0x757ac4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7574d0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x7574d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7574ec` | **BRANCHIND** | `` | `(unique, 0x4bb00, 2)` | Indirect (computed) branch; target from register/memory |
| 88 | `0x7574f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x7574f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7574f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Integer inequality comparison (!=) |
| 91 | `0x7574f8` | **CBRANCH** | `` | `(ram, 0x757a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7574fc` | **LOAD** | `(unique, 0x10000e44, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x7574fc` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7574fc` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7574fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ba, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7574fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e44, 8)` | Type cast without changing bit representation |
| 97 | `0x757504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x137, 4)` | Direct function call |
| 98 | `0x757504` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b13, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x757504` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000b17, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x757504` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(unique, 0x10000b1b, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x757504` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000b1f, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x757508` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x757508` | **CBRANCH** | `` | `(ram, 0x757514, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x757510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 105 | `0x757510` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x757510` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x757510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x757514` | **LOAD** | `(unique, 0x10000e4c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x757514` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x757514` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x757514` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x757514` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x757514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ca, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x757514` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e4c, 8)` | Type cast without changing bit representation |
| 115 | `0x75751c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x138, 4)` | Direct function call |
| 116 | `0x75751c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x75751c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x75751c` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x75751c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x757520` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x757520` | **CBRANCH** | `` | `(ram, 0x75752c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x757528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 123 | `0x757528` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x757528` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x757528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x75752c` | **LOAD** | `(unique, 0x10000e54, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x75752c` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x75752c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x75752c` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x75752c` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x75752c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008da, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x75752c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e54, 8)` | Type cast without changing bit representation |
| 133 | `0x757534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x139, 4)` | Direct function call |
| 134 | `0x757534` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x757534` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x757534` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x757534` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x757538` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x757538` | **CBRANCH** | `` | `(ram, 0x757544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x757540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 141 | `0x757540` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x757540` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x757540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x757544` | **LOAD** | `(unique, 0x10000e5c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x757544` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x757544` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x757544` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x757544` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x757544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ea, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x757544` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e5c, 8)` | Type cast without changing bit representation |
| 151 | `0x75754c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13a, 4)` | Direct function call |
| 152 | `0x75754c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x75754c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x75754c` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x75754c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x757550` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x757550` | **CBRANCH** | `` | `(ram, 0x75755c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x757558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4)` | Store value to memory address |
| 159 | `0x757558` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x757558` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x757558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x75755c` | **LOAD** | `(unique, 0x10000e64, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x75755c` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x75755c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x75755c` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x75755c` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x75755c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008fa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x75755c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e64, 8)` | Type cast without changing bit representation |
| 169 | `0x757564` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13b, 4)` | Direct function call |
| 170 | `0x757564` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x757564` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x757564` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x757564` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x757568` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x757568` | **CBRANCH** | `` | `(ram, 0x757574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x757570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4)` | Store value to memory address |
| 177 | `0x757570` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x757570` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x757570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x757574` | **LOAD** | `(unique, 0x10000e6c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x757574` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x757574` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x757574` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x757574` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x757574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000090a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x757574` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e6c, 8)` | Type cast without changing bit representation |
| 187 | `0x75757c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13c, 4)` | Direct function call |
| 188 | `0x75757c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x75757c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x75757c` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x75757c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x757580` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 193 | `0x757580` | **CBRANCH** | `` | `(ram, 0x75758c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 194 | `0x757588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 195 | `0x757588` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x757588` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x757588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x75758c` | **LOAD** | `(unique, 0x10000e74, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x75758c` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x75758c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x75758c` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x75758c` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x75758c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x75758c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e74, 8)` | Type cast without changing bit representation |
| 205 | `0x757594` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x80, 4)` | Direct function call |
| 206 | `0x757594` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x757594` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x757594` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x757594` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x757598` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 211 | `0x757598` | **CBRANCH** | `` | `(ram, 0x7575a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 212 | `0x7575a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 213 | `0x7575a0` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7575a0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7575a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7575a4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 217 | `0x7575a4` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7575a4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7575a8` | **BRANCH** | `` | `(ram, 0x757a88, 1)` | Unconditional jump to target address |
| 220 | `0x7575ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 221 | `0x7575ac` | **CBRANCH** | `` | `(ram, 0x7575c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 222 | `0x7575b0` | **LOAD** | `(unique, 0x10000d88, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x7575b0` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7575b0` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7575b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000092a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7575b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000d88, 8)` | Type cast without changing bit representation |
| 227 | `0x7575c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 228 | `0x7575c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7575c0` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7575c0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7575c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 232 | `0x7575c4` | **CBRANCH** | `` | `(ram, 0x7575e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 233 | `0x7575c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x7575c8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7575c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7575c8` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7575c8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7575c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7575d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 240 | `0x7575d4` | **CBRANCH** | `` | `(ram, 0x7575e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 241 | `0x7575dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 242 | `0x7575dc` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7575dc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7575dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7575e0` | **LOAD** | `(unique, 0x10000d90, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x7575e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7575e0` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7575e0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7575e0` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7575e0` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7575e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7575e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000d90, 8)` | Type cast without changing bit representation |
| 253 | `0x7575ec` | **CALL** | `` | `(ram, 0x31d8c0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const, ...` | Direct function call |
| 254 | `0x7575ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7575ec` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7575ec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7575f0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 258 | `0x7575f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 259 | `0x7575f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7575f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x7575f8` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7575f8` | **PTRADD** | `(unique, 0x1000094a, 8)` | `(unique, 0x10000422, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x7575f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000094a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7575fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 265 | `0x7575fc` | **CBRANCH** | `` | `(ram, 0x757610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 266 | `0x757600` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 267 | `0x757600` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x757600` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x757600` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x757604` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 271 | `0x757604` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 272 | `0x757604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x75760c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 274 | `0x75760c` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x75760c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x75760c` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x75760c` | **PTRADD** | `(unique, 0x1000095a, 8)` | `(unique, 0x1000044a, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x75760c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000095a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x757610` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x757610` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x757610` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x757614` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 283 | `0x757618` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 284 | `0x757618` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x757618` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x757618` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x757618` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x75761c` | **CBRANCH** | `` | `(ram, 0x757688, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 289 | `0x757620` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 290 | `0x757620` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x757624` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 292 | `0x757624` | **CBRANCH** | `` | `(ram, 0x757688, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 293 | `0x757628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x757628` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x757628` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x757628` | **PTRSUB** | `(unique, 0x10000bca, 8)` | `(unique, 0x1000096a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x757628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x75762c` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x75762c` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x75762c` | **PTRSUB** | `(unique, 0x10000bda, 8)` | `(unique, 0x1000097a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x75762c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bda, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x757630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x757638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x75763c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 305 | `0x757640` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x757640` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d68, 8), (unique, 0x10000d70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x757640` | **COPY** | `(unique, 0x10000d68, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 308 | `0x757640` | **COPY** | `(unique, 0x10000d70, 8)` | `(unique, 0x10000d98, 8)` | Direct copy/assignment of a value |
| 309 | `0x757640` | **CAST** | `(unique, 0x10000d98, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 310 | `0x757644` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bea, 8)` | Load value from memory address |
| 311 | `0x757644` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 312 | `0x757644` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x757644` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x757644` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x757644` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x757644` | **PTRSUB** | `(unique, 0x10000bea, 8)` | `(unique, 0x1000098a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x757644` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000992, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x757648` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x757648` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x757648` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x757648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x757650` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 323 | `0x757650` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x757650` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x757650` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x757650` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x757654` | **CBRANCH** | `` | `(ram, 0x757688, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 328 | `0x757658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x757658` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x757658` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x757658` | **PTRSUB** | `(unique, 0x10000c02, 8)` | `(unique, 0x100009b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x757658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c02, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x757664` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x757668` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 335 | `0x75766c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x75766c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d58, 8), (unique, 0x10000d60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x75766c` | **COPY** | `(unique, 0x10000d58, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 338 | `0x75766c` | **COPY** | `(unique, 0x10000d60, 8)` | `(unique, 0x10000da0, 8)` | Direct copy/assignment of a value |
| 339 | `0x75766c` | **CAST** | `(unique, 0x10000da0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 340 | `0x757670` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 341 | `0x757670` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x757670` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x757670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x757674` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 345 | `0x757678` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 346 | `0x75767c` | **CBRANCH** | `` | `(ram, 0x757688, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 347 | `0x757684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 348 | `0x757684` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x757684` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x757684` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x757688` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 352 | `0x757688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x757688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x757688` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x757688` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x757688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x75768c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 358 | `0x75768c` | **CBRANCH** | `` | `(ram, 0x757478, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 359 | `0x757690` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 360 | `0x757690` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x757690` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x757690` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x757690` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x757690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7576a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 366 | `0x7576a8` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 367 | `0x7576a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7576a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7576a8` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7576a8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7576ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 372 | `0x7576ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7576b0` | **INT_EQUAL** | `(unique, 0x10000b12, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 374 | `0x7576b0` | **CBRANCH** | `` | `(ram, 0x7574c8, 1), (unique, 0x10000b12, 1)` | Conditional branch based on boolean condition |
| 375 | `0x7576b0` | **MULTIEQUAL** | `(unique, 0x10000b13, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7576b0` | **MULTIEQUAL** | `(unique, 0x10000b17, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7576b0` | **MULTIEQUAL** | `(unique, 0x10000b1b, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7576b0` | **MULTIEQUAL** | `(unique, 0x10000b1f, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7576b0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7576b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 381 | `0x7576b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7576bc` | **LOAD** | `(unique, 0x10000e3c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x7576bc` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7576bc` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7576bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009d2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x7576bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e3c, 8)` | Type cast without changing bit representation |
| 387 | `0x7576c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x137, 4)` | Integer inequality comparison (!=) |
| 388 | `0x7576c4` | **CBRANCH** | `` | `(ram, 0x75785c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 389 | `0x7576cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x137, 4)` | Direct function call |
| 390 | `0x7576cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b13, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7576cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000b17, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7576cc` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(unique, 0x10000b1b, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7576cc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000b1f, 8), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7576d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 395 | `0x7576d4` | **CBRANCH** | `` | `(ram, 0x75790c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 396 | `0x7576dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 397 | `0x7576dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7576dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7576dc` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7576dc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7576e0` | **CBRANCH** | `` | `(ram, 0x757a30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 402 | `0x7576e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x7576e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7576e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 405 | `0x7576e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7576ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 407 | `0x7576ec` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7576ec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7576ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7576f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 411 | `0x7576f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7576fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 413 | `0x7576fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x757700` | **LOAD** | `(unique, 0x10000e28, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x757700` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x757700` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(unique, 0x10000542, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x757700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009e2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x757700` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e28, 8)` | Type cast without changing bit representation |
| 419 | `0x757704` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x138, 4)` | Integer inequality comparison (!=) |
| 420 | `0x757708` | **CBRANCH** | `` | `(ram, 0x757870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 421 | `0x757710` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x138, 4)` | Direct function call |
| 422 | `0x757710` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b13, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x757710` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000b17, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x757710` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(unique, 0x10000b1b, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x757710` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000b1f, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x757718` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 427 | `0x757718` | **CBRANCH** | `` | `(ram, 0x75790c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 428 | `0x75771c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x75771c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x757720` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 431 | `0x757720` | **CBRANCH** | `` | `(ram, 0x757a4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 432 | `0x75772c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319830, 8), (unique, 0x10000e34, 8), (const, 0x2, 4)` | Direct function call |
| 433 | `0x75772c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x75772c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x75772c` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x75772c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x75772c` | **CAST** | `(unique, 0x10000e34, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 438 | `0x757734` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 439 | `0x757734` | **CBRANCH** | `` | `(ram, 0x757738, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 440 | `0x757734` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 441 | `0x75773c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 442 | `0x75773c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x757740` | **LOAD** | `(unique, 0x10000e20, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 444 | `0x757740` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x757740` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(unique, 0x10000562, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x757740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009f2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x757740` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e20, 8)` | Type cast without changing bit representation |
| 448 | `0x757744` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x139, 4)` | Integer inequality comparison (!=) |
| 449 | `0x757748` | **CBRANCH** | `` | `(ram, 0x757884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 450 | `0x757750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x139, 4)` | Direct function call |
| 451 | `0x757750` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b13, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x757750` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000b17, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x757750` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(unique, 0x10000b1b, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x757750` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000b1f, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x757754` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 456 | `0x757754` | **CBRANCH** | `` | `(ram, 0x757a1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 457 | `0x757758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 458 | `0x757758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x75775c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 460 | `0x75775c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x757760` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 462 | `0x757760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x757764` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 464 | `0x757768` | **CBRANCH** | `` | `(ram, 0x757a8c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 465 | `0x75776c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 466 | `0x757770` | **BRANCH** | `` | `(ram, 0x757a20, 1)` | Unconditional jump to target address |
| 467 | `0x757774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 468 | `0x757774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x757778` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 470 | `0x75777c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x13a, 4)` | Integer equality comparison (==) |
| 471 | `0x757780` | **CBRANCH** | `` | `(ram, 0x757790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 472 | `0x757784` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 473 | `0x757784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x757788` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 475 | `0x75778c` | **CBRANCH** | `` | `(ram, 0x757950, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 476 | `0x757790` | **LOAD** | `(unique, 0x10000e10, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 477 | `0x757790` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x757790` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(unique, 0x1000059a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x757790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a02, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x757790` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e10, 8)` | Type cast without changing bit representation |
| 481 | `0x757798` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13a, 4)` | Direct function call |
| 482 | `0x757798` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b13, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x757798` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000b17, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x757798` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(unique, 0x10000b1b, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x757798` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000b1f, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x75779c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 487 | `0x75779c` | **CBRANCH** | `` | `(ram, 0x75791c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 488 | `0x7577a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 489 | `0x7577a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7577a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 491 | `0x7577a8` | **CBRANCH** | `` | `(ram, 0x757a8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 492 | `0x7577b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 493 | `0x7577b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7577b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f7d70a4, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 495 | `0x7577bc` | **CBRANCH** | `` | `(ram, 0x757a8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 496 | `0x7577c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point less-than-or-equal |
| 497 | `0x7577c8` | **CBRANCH** | `` | `(ram, 0x757b64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 498 | `0x7577e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98cea0, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 499 | `0x7577ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 500 | `0x7577f0` | **BRANCH** | `` | `(ram, 0x757b6c, 1)` | Unconditional jump to target address |
| 501 | `0x7577f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 502 | `0x7577f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7577f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x13c, 4)` | Integer equality comparison (==) |
| 504 | `0x7577fc` | **CBRANCH** | `` | `(ram, 0x757898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 505 | `0x757800` | **LOAD** | `(unique, 0x10000db8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 506 | `0x757800` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x757800` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(unique, 0x100005c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x757800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a12, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x757800` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000db8, 8)` | Type cast without changing bit representation |
| 510 | `0x757808` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13c, 4)` | Direct function call |
| 511 | `0x757808` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b13, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x757808` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000b17, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x757808` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(unique, 0x10000b1b, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x757808` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000b1f, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x75780c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 516 | `0x75780c` | **CBRANCH** | `` | `(ram, 0x75790c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 517 | `0x757810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 518 | `0x757810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x757814` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 520 | `0x757814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x757818` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 522 | `0x757818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x75781c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 524 | `0x75781c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x757820` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 526 | `0x757828` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 527 | `0x75782c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 528 | `0x757830` | **CBRANCH** | `` | `(ram, 0x757a8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 529 | `0x757834` | **LOAD** | `(unique, 0x10000dc0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 530 | `0x757834` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x757834` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(unique, 0x100005f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x757834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a22, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x757834` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000dc0, 8)` | Type cast without changing bit representation |
| 534 | `0x757844` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 535 | `0x757848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 536 | `0x757848` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x757848` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x757848` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x757848` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x75784c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 541 | `0x75784c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x757850` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 543 | `0x757854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 544 | `0x757854` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x757854` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x757854` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x757858` | **BRANCH** | `` | `(ram, 0x7579b0, 1)` | Unconditional jump to target address |
| 548 | `0x75785c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 549 | `0x757864` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x137, 4)` | Direct copy/assignment of a value |
| 550 | `0x757868` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x137, 4)` | Direct copy/assignment of a value |
| 551 | `0x75786c` | **BRANCH** | `` | `(ram, 0x7579ac, 1)` | Unconditional jump to target address |
| 552 | `0x757870` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 553 | `0x757878` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x138, 4)` | Direct copy/assignment of a value |
| 554 | `0x75787c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x138, 4)` | Direct copy/assignment of a value |
| 555 | `0x757880` | **BRANCH** | `` | `(ram, 0x7579ac, 1)` | Unconditional jump to target address |
| 556 | `0x757884` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 557 | `0x75788c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x139, 4)` | Direct copy/assignment of a value |
| 558 | `0x757890` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x139, 4)` | Direct copy/assignment of a value |
| 559 | `0x757894` | **BRANCH** | `` | `(ram, 0x7579ac, 1)` | Unconditional jump to target address |
| 560 | `0x757898` | **LOAD** | `(unique, 0x10000dc8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 561 | `0x757898` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x757898` | **PTRSUB** | `(unique, 0x10000a32, 8)` | `(unique, 0x10000612, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x757898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a32, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x757898` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000dc8, 8)` | Type cast without changing bit representation |
| 565 | `0x75789c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80, 4)` | Integer equality comparison (==) |
| 566 | `0x7578a0` | **CBRANCH** | `` | `(ram, 0x7579c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 567 | `0x7578a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x80, 4)` | Direct function call |
| 568 | `0x7578a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b13, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7578a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000b17, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7578a8` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(unique, 0x10000b1b, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7578a8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000b1f, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7578ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 573 | `0x7578ac` | **CBRANCH** | `` | `(ram, 0x75790c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 574 | `0x7578b0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 575 | `0x7578b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 576 | `0x7578b4` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x7578b4` | **PTRSUB** | `(unique, 0x10000a42, 8)` | `(unique, 0x10000622, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x7578b4` | **PTRSUB** | `(unique, 0x10000c52, 8)` | `(unique, 0x10000a42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x7578b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c52, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x7578b8` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7578b8` | **PTRSUB** | `(unique, 0x10000a52, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x7578b8` | **PTRSUB** | `(unique, 0x10000c62, 8)` | `(unique, 0x10000a52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x7578b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c62, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7578bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7578c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x7578c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 587 | `0x7578cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 588 | `0x7578cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d48, 8), (unique, 0x10000d50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x7578cc` | **COPY** | `(unique, 0x10000d48, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 590 | `0x7578cc` | **COPY** | `(unique, 0x10000d50, 8)` | `(unique, 0x10000dd0, 8)` | Direct copy/assignment of a value |
| 591 | `0x7578cc` | **CAST** | `(unique, 0x10000dd0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 592 | `0x7578d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c72, 8)` | Load value from memory address |
| 593 | `0x7578d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 594 | `0x7578d0` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7578d0` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x7578d0` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(unique, 0x10000652, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7578d0` | **PTRSUB** | `(unique, 0x10000a6a, 8)` | `(unique, 0x1000065a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7578d0` | **PTRSUB** | `(unique, 0x10000c72, 8)` | `(unique, 0x10000a62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7578d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a6a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x7578d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 601 | `0x7578d4` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x7578d4` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(unique, 0x1000066a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x7578d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a7a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7578dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 605 | `0x7578dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7578dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7578dc` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7578dc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7578e0` | **CBRANCH** | `` | `(ram, 0x757a8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 610 | `0x7578e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 611 | `0x7578e4` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x7578e4` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x7578e4` | **PTRSUB** | `(unique, 0x10000c8a, 8)` | `(unique, 0x10000a8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x7578e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c8a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x7578f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7578f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 617 | `0x7578f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 618 | `0x7578f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d38, 8), (unique, 0x10000d40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x7578f8` | **COPY** | `(unique, 0x10000d38, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 620 | `0x7578f8` | **COPY** | `(unique, 0x10000d40, 8)` | `(unique, 0x10000dd8, 8)` | Direct copy/assignment of a value |
| 621 | `0x7578f8` | **CAST** | `(unique, 0x10000dd8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 622 | `0x7578fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 623 | `0x7578fc` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x7578fc` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x10000692, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x7578fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a9a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x757900` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 627 | `0x757908` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point less-than |
| 628 | `0x757908` | **CBRANCH** | `` | `(ram, 0x757a8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 629 | `0x75790c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 630 | `0x75790c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x75790c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x75790c` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x75790c` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x75790c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x75790c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x75790c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x757910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 638 | `0x757910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x757920` | **LOAD** | `(unique, 0x10000e18, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 640 | `0x757920` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x757920` | **PTRSUB** | `(unique, 0x10000aaa, 8)` | `(unique, 0x100006b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x757920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aaa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x757920` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e18, 8)` | Type cast without changing bit representation |
| 644 | `0x757930` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x47, 4), (const, ...` | Direct function call |
| 645 | `0x757930` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x757930` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x757930` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x757930` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x757934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 650 | `0x757934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x757938` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| 652 | `0x75793c` | **CBRANCH** | `` | `(ram, 0x757948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 653 | `0x757940` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Integer equality comparison (==) |
| 654 | `0x757944` | **CBRANCH** | `` | `(ram, 0x757a7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 655 | `0x757948` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 656 | `0x75794c` | **BRANCH** | `` | `(ram, 0x757a80, 1)` | Unconditional jump to target address |
| 657 | `0x757950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 658 | `0x757950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x757954` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 660 | `0x757954` | **CBRANCH** | `` | `(ram, 0x757970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 661 | `0x757960` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319830, 8), (unique, 0x10000de0, 8), (const, 0x3, 4)` | Direct function call |
| 662 | `0x757960` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b13, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x757960` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000b17, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x757960` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(unique, 0x10000b1b, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x757960` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000b1f, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x757960` | **CAST** | `(unique, 0x10000de0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 667 | `0x757968` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 668 | `0x75796c` | **CBRANCH** | `` | `(ram, 0x757adc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 669 | `0x757970` | **LOAD** | `(unique, 0x10000de8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 670 | `0x757970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b13, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x757970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000b17, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x757970` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(unique, 0x10000b1b, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x757970` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000b1f, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x757970` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x757970` | **PTRSUB** | `(unique, 0x10000aba, 8)` | `(unique, 0x100006d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x757970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aba, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x757970` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000de8, 8)` | Type cast without changing bit representation |
| 678 | `0x757978` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13b, 4)` | Direct function call |
| 679 | `0x757978` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x757978` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x757978` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x757978` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x75797c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 684 | `0x75797c` | **CBRANCH** | `` | `(ram, 0x757998, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 685 | `0x757980` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 686 | `0x757980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x757984` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 688 | `0x757988` | **CBRANCH** | `` | `(ram, 0x757998, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 689 | `0x75798c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 690 | `0x75798c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x757990` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 692 | `0x757994` | **CBRANCH** | `` | `(ram, 0x757b80, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 693 | `0x757998` | **LOAD** | `(unique, 0x10000df0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 694 | `0x757998` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x757998` | **PTRSUB** | `(unique, 0x10000aca, 8)` | `(unique, 0x100006f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x757998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aca, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x757998` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000df0, 8)` | Type cast without changing bit representation |
| 698 | `0x75799c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 699 | `0x7579a4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x13b, 4)` | Direct copy/assignment of a value |
| 700 | `0x7579a8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x13b, 4)` | Direct copy/assignment of a value |
| 701 | `0x7579ac` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x47, 4), (registe...` | Direct function call |
| 702 | `0x7579ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x7579ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x7579ac` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x7579ac` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7579ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7579ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10000b13, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x7579ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7579ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000b17, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7579ac` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7579ac` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (unique, 0x10000b1b, 4), (unique, 0x10000b1b, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7579ac` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7579ac` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (unique, 0x10000b1f, 8), (unique, 0x10000b1f, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x7579b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 715 | `0x7579b0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x7579b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x7579b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x7579b0` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7579b0` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x7579b0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7579b0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x7579b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x7579b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 724 | `0x7579b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x7579d4` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x47, 4), (const, ...` | Direct function call |
| 726 | `0x7579d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b13, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7579d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000b17, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7579d4` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(unique, 0x10000b1b, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7579d4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000b1f, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7579d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x13c, 4)` | Store value to memory address |
| 731 | `0x7579d8` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7579d8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7579d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x7579dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 735 | `0x7579dc` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x7579dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000071a, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x7579e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x7579e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x7579e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x7579ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x41000000, 4), (register, 0x5000, 4)` | Floating-point division |
| 741 | `0x7579f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 742 | `0x7579f8` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7579f8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7579f8` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x7579f8` | **PTRSUB** | `(unique, 0x10000ae2, 8)` | `(unique, 0x10000742, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x7579f8` | **PTRSUB** | `(unique, 0x10000cba, 8)` | `(unique, 0x10000ae2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x7579f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x7579fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3314f0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 749 | `0x7579fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7579fc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7579fc` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7579fc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x757a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 754 | `0x757a00` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x757a00` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x757a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x757a04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 758 | `0x757a04` | **CBRANCH** | `` | `(ram, 0x757a8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 759 | `0x757a08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x757a0c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 761 | `0x757a0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x757a0c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x757a0c` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x757a0c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x757a10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 766 | `0x757a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x757a14` | **INT_EQUAL** | `(unique, 0x10000ce2, 1)` | `(unique, 0x10000cda, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 768 | `0x757a14` | **CBRANCH** | `` | `(ram, 0x757a94, 1), (unique, 0x10000ce2, 1)` | Conditional branch based on boolean condition |
| 769 | `0x757a14` | **MULTIEQUAL** | `(unique, 0x10000cda, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x757a14` | **MULTIEQUAL** | `(unique, 0x10000ce3, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x757a14` | **MULTIEQUAL** | `(unique, 0x10000ce7, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x757a14` | **MULTIEQUAL** | `(unique, 0x10000ceb, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x757a14` | **MULTIEQUAL** | `(unique, 0x10000cef, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x757a1c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 775 | `0x757a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 776 | `0x757a20` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x757a20` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x757a20` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x757a20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x757a24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 781 | `0x757a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x757a30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 783 | `0x757a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x757a38` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 785 | `0x757a38` | **CBRANCH** | `` | `(ram, 0x757a8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 786 | `0x757a44` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 787 | `0x757a44` | **CBRANCH** | `` | `(ram, 0x757a6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 788 | `0x757a4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 789 | `0x757a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x757a58` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 791 | `0x757a58` | **CBRANCH** | `` | `(ram, 0x757a8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 792 | `0x757a60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 793 | `0x757a68` | **CALLOTHER** | `(unique, 0x10000e30, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3fc00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 794 | `0x757a68` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000e30, 4)` | Type cast without changing bit representation |
| 795 | `0x757a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 796 | `0x757a6c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x757a6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x757a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x757a6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x757a6c` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x757a6c` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x757a6c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x757a6c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x757a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x757a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 806 | `0x757a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x757a7c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 808 | `0x757a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 809 | `0x757a80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x757a80` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x757a80` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x757a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x757a84` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x13a, 4)` | Direct copy/assignment of a value |
| 814 | `0x757a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 815 | `0x757a88` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x757a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x757a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x757a88` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x757a88` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x757a88` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x757a88` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x757a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x757a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 824 | `0x757a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b13, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x757a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000b17, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x757a8c` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(unique, 0x10000b1b, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x757a8c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000b1f, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x757a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x757a90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 830 | `0x757a90` | **CBRANCH** | `` | `(ram, 0x757ac4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 831 | `0x757a94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 832 | `0x757a94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000cda, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x757a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10000ce3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x757a94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000ce7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x757a94` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (unique, 0x10000ceb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x757a94` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (unique, 0x10000cef, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x757a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x757a98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 839 | `0x757a98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x757aa4` | **CBRANCH** | `` | `(ram, 0x757ab0, 1), (unique, 0x10000259, 1)` | Conditional branch based on boolean condition |
| 841 | `0x757aa4` | **FLOAT_LESS** | `(unique, 0x10000259, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 842 | `0x757aa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 843 | `0x757aac` | **CBRANCH** | `` | `(ram, 0x757ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 844 | `0x757ab0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 845 | `0x757ab8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 846 | `0x757ac0` | **CALL** | `` | `(ram, 0x32dde0, 8), (register, 0x108, 1), (register, 0x108, 1)` | Direct function call |
| 847 | `0x757ac0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x757ac0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x757ac0` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x757ac0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x757ac4` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x757ac4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x757ad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 854 | `0x757ad8` | **COPY** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4)` | Direct copy/assignment of a value |
| 855 | `0x757ad8` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 856 | `0x757ad8` | **COPY** | `(ram, 0x98cea0, 4)` | `(unique, 0x10000ceb, 4)` | Direct copy/assignment of a value |
| 857 | `0x757ad8` | **COPY** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000cef, 8)` | Direct copy/assignment of a value |
| 858 | `0x757ad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 859 | `0x757ad8` | **COPY** | `(ram, 0x98cea0, 4)` | `(unique, 0x10000b1b, 4)` | Direct copy/assignment of a value |
| 860 | `0x757ad8` | **COPY** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000b1f, 8)` | Direct copy/assignment of a value |
| 861 | `0x757ad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 862 | `0x757ad8` | **COPY** | `(ram, 0x98cea0, 4)` | `(unique, 0x10000b1b, 4)` | Direct copy/assignment of a value |
| 863 | `0x757ad8` | **COPY** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000b1f, 8)` | Direct copy/assignment of a value |
| 864 | `0x757ad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 865 | `0x757adc` | **LOAD** | `(unique, 0x10000df8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 866 | `0x757adc` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x757adc` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(unique, 0x100007c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x757adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000af2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x757adc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000df8, 8)` | Type cast without changing bit representation |
| 870 | `0x757ae4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13a, 4)` | Direct function call |
| 871 | `0x757ae4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x757ae4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x757ae4` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x757ae4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x757aec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 876 | `0x757aec` | **CBRANCH** | `` | `(ram, 0x757b08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 877 | `0x757af0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 878 | `0x757af0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x757af4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 880 | `0x757af8` | **CBRANCH** | `` | `(ram, 0x757b08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 881 | `0x757afc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 882 | `0x757afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x757b00` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 884 | `0x757b04` | **CBRANCH** | `` | `(ram, 0x757b20, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 885 | `0x757b08` | **LOAD** | `(unique, 0x10000e00, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 886 | `0x757b08` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x757b08` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(unique, 0x100007e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x757b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b02, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x757b08` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e00, 8)` | Type cast without changing bit representation |
| 890 | `0x757b18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x47, 4), (const, ...` | Direct function call |
| 891 | `0x757b18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x757b18` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x757b18` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x757b18` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x757b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 896 | `0x757b20` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x757b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x757b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x757b20` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x757b20` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x757b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x757b24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 903 | `0x757b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x757b28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 905 | `0x757b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x757b2c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 907 | `0x757b30` | **CBRANCH** | `` | `(ram, 0x757b5c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 908 | `0x757b3c` | **CALL** | `` | `(ram, 0x31bb10, 8), (register, 0x40a8, 8), (const, 0x0, 4)` | Direct function call |
| 909 | `0x757b3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x757b3c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x757b3c` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x757b3c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x757b48` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319830, 8), (unique, 0x10000e08, 8), (const, 0x3, 4)` | Direct function call |
| 914 | `0x757b48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x757b48` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x757b48` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x757b48` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x757b48` | **CAST** | `(unique, 0x10000e08, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 919 | `0x757b50` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 920 | `0x757b54` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 921 | `0x757b54` | **CBRANCH** | `` | `(ram, 0x757b58, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 922 | `0x757b54` | **COPY** | `(unique, 0x10000d78, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 923 | `0x757b54` | **COPY** | `(unique, 0x10000d7c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 924 | `0x757b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 925 | `0x757b58` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000d78, 4), (unique, 0x10000d7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x757b58` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x757b58` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x757b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x757b5c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x13a, 4)` | Direct copy/assignment of a value |
| 930 | `0x757b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x757b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x757b5c` | **MULTIEQUAL** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (ram, 0x98cea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x757b5c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x757b60` | **BRANCH** | `` | `(ram, 0x7579b0, 1)` | Unconditional jump to target address |
| 935 | `0x757b68` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fb2b8c3, 4)` | Direct copy/assignment of a value |
| 936 | `0x757b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 937 | `0x757b6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x757b6c` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x757b6c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x757b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x757b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 942 | `0x757b70` | **INDIRECT** | `(ram, 0x98cea0, 4)` | `(ram, 0x98cea0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x757b70` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x757b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x757b74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 946 | `0x757b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x757b80` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x13b, 4)` | Direct copy/assignment of a value |
| 948 | `0x757b84` | **BRANCH** | `` | `(ram, 0x7579b0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| INT_OR | Bitwise OR |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 416 | 6353 | 5937 |
| animId | (register, 0x4010, 4) | ? | — | 1188 | 5042 | 3854 |
| animId | (register, 0x4010, 4) | ? | — | 5038 | 5042 | 4 |
| animId | (register, 0x4010, 4) | ? | — | 5039 | 5042 | 3 |
| animId | (register, 0x4010, 4) | ? | — | 5040 | 5042 | 2 |
| animId | (register, 0x4010, 4) | ? | — | 5041 | 5042 | 1 |
| iVar9 | (register, 0x4040, 2) | ? | — | 1373 | 5717 | 4344 |
| iVar9 | (register, 0x4040, 2) | ? | — | 5715 | 5717 | 2 |
| iVar9 | (register, 0x4040, 2) | ? | — | 5716 | 5717 | 1 |
| local_38 | (unique, 0x10000b13, 4) | ? | — | 5191 | 6204 | 1013 |
| local_38 | (unique, 0x10000ce3, 4) | ? | — | 5229 | 6285 | 1056 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5180 | 5180 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5180 | 5237 | 57 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5186 | 5232 | 46 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5187 | 5236 | 49 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5187 | 5188 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5188 | 5236 | 48 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5189 | 5236 | 47 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5190 | 6204 | 1014 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5212 | 5213 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5213 | 5214 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5214 | 5215 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5215 | 5216 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5216 | 5217 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5217 | 5218 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5218 | 5222 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5181 | 5238 | 57 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5237 | 5238 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5182 | 5238 | 56 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5182 | 5235 | 53 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5183 | 5235 | 52 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5184 | 5235 | 51 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5184 | 5233 | 49 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5185 | 5233 | 48 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5231 | 5233 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5231 | 6204 | 973 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5189 | 6204 | 1015 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5210 | 5227 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5211 | 6285 | 1074 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5207 | 5228 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5208 | 5228 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5206 | 6285 | 1079 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5204 | 6285 | 1081 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5196 | 5227 | 31 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5197 | 5221 | 24 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5194 | 5227 | 33 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 684 | 5195 | 4511 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 807 | 5227 | 4420 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5227 | 6285 | 1058 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5205 | 5222 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5198 | 5225 | 27 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5203 | 5225 | 22 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5203 | 5224 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5209 | 5221 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5209 | 5224 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5221 | 6285 | 1064 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5191 | 5192 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5192 | 5226 | 34 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5193 | 6285 | 1092 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5228 | 6285 | 1057 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5222 | 5226 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5226 | 5229 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5219 | 5229 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5219 | 5219 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5199 | 5223 | 24 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5200 | 5223 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5201 | 5223 | 22 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5201 | 5202 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5202 | 5220 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 5220 | 5221 | 1 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 679 | 6339 | 5660 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 1188 | 2969 | 1781 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 2969 | 6344 | 3375 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 1338 | 6350 | 5012 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 1409 | 6351 | 4942 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 1516 | 6354 | 4838 |
| this_01 | (register, 0x4000, 8) | ? | — | 861 | 874 | 13 |
| pCVar12 | (unique, 0x10000cda, 8) | ? | — | 877 | 6283 | 5406 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 3368 | 6081 | 2713 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 198 | 3368 | 3170 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 876 | 6283 | 5407 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 650 | 6283 | 5633 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1033 | 6283 | 5250 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 659 | 6283 | 5624 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1536 | 6283 | 4747 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1375 | 6283 | 4908 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1442 | 6283 | 4841 |
| fVar13 | (unique, 0x10000d78, 4) | ? | — | 5129 | 6328 | 1199 |
| fVar13 | (unique, 0x10000d7c, 4) | ? | — | 5129 | 6329 | 1200 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1108 | 5018 | 3910 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1188 | 4986 | 3798 |
| fVar13 | (register, 0x5000, 4) | ? | — | 3755 | 4986 | 1231 |
| fVar13 | (register, 0x5000, 4) | ? | — | 4986 | 4988 | 2 |
| fVar13 | (register, 0x5000, 4) | ? | — | 4986 | 4987 | 1 |
| fVar13 | (register, 0x5000, 4) | ? | — | 4985 | 4986 | 1 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1316 | 5129 | 3813 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1295 | 6328 | 5033 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1090 | 5013 | 3923 |
| fVar13 | (register, 0x5000, 4) | ? | — | 3749 | 5013 | 1264 |
| fVar13 | (register, 0x5000, 4) | ? | — | 5013 | 5014 | 1 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1028 | 4964 | 3936 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1021 | 4964 | 3943 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1039 | 4964 | 3925 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1440 | 4918 | 3478 |
| fVar13 | (register, 0x5000, 4) | ? | — | 4918 | 6352 | 1434 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1541 | 4918 | 3377 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1420 | 4918 | 3498 |
| fVar13 | (register, 0x5000, 4) | ? | — | 3715 | 4918 | 1203 |
| AVar10 | (register, 0x4040, 4) | ? | — | 1093 | 4878 | 3785 |
| AVar10 | (register, 0x4040, 4) | ? | — | 4878 | 4879 | 1 |
| AVar10 | (register, 0x4040, 4) | ? | — | 4877 | 4878 | 1 |
| AVar10 | (register, 0x40a8, 4) | ? | — | 648 | 5047 | 4399 |
| AVar10 | (register, 0x40a8, 4) | ? | — | 5043 | 5047 | 4 |
| AVar10 | (register, 0x40a8, 4) | ? | — | 5047 | 5145 | 98 |
| AVar10 | (register, 0x40a8, 4) | ? | — | 5045 | 5047 | 2 |
| AVar10 | (register, 0x40a8, 4) | ? | — | 5046 | 5047 | 1 |
| AVar10 | (register, 0x40a8, 4) | ? | — | 5141 | 5145 | 4 |
| AVar10 | (register, 0x40a8, 4) | ? | — | 5142 | 5145 | 3 |
| AVar10 | (register, 0x40a8, 4) | ? | — | 5143 | 5145 | 2 |
| AVar10 | (register, 0x40a8, 4) | ? | — | 5144 | 5145 | 1 |
| local_34 | (unique, 0x10000b17, 4) | ? | — | 5250 | 6205 | 955 |
| local_34 | (unique, 0x10000ce7, 4) | ? | — | 5288 | 6286 | 998 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5239 | 5239 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5239 | 5292 | 53 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5245 | 5291 | 46 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5246 | 5295 | 49 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5246 | 5247 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5247 | 5295 | 48 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5248 | 5295 | 47 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5249 | 6205 | 956 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5271 | 5272 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5272 | 5273 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5273 | 5274 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5274 | 5275 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5275 | 5276 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5276 | 5277 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5277 | 5281 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 414 | 5243 | 4829 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5243 | 5292 | 49 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 531 | 5292 | 4761 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5290 | 5292 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5290 | 6205 | 915 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5248 | 6205 | 957 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5269 | 5286 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5270 | 6286 | 1016 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5266 | 5287 | 21 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5267 | 5287 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5265 | 6286 | 1021 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5263 | 6286 | 1023 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5255 | 5286 | 31 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5256 | 5280 | 24 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5253 | 5286 | 33 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5254 | 5286 | 32 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5286 | 6286 | 1000 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5264 | 5281 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5257 | 5284 | 27 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5262 | 5284 | 22 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5262 | 5283 | 21 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5268 | 5280 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5268 | 5283 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5280 | 6286 | 1006 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5250 | 5251 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5251 | 5285 | 34 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5252 | 6286 | 1034 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5287 | 6286 | 999 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5281 | 5285 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5285 | 5288 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5278 | 5288 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5278 | 5278 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5258 | 5282 | 24 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5259 | 5282 | 23 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5260 | 5282 | 22 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5260 | 5261 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5261 | 5279 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5279 | 5280 | 1 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 428 | 5980 | 5552 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 492 | 5988 | 5496 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 686 | 6036 | 5350 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 750 | 6044 | 5294 |
| bVar5 | (register, 0x4000, 1) | ? | — | 416 | 421 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 485 | 490 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 743 | 748 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1522 | 1527 | 5 |
| index | (register, 0x4000, 4) | ? | — | 143 | 4868 | 4725 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 309 | 6221 | 5912 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 307 | 6221 | 5914 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 313 | 6221 | 5908 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 149 | 6221 | 6072 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 208 | 259 | 51 |
| pName | (register, 0x4000, 8) | ? | — | 119 | 121 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 392 | 396 | 4 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 2981 | 5960 | 2979 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 33 | 5924 | 5891 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 338 | 2981 | 2643 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 573 | 6023 | 5450 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 637 | 6028 | 5391 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 679 | 680 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1132 | 6056 | 4924 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1195 | 6086 | 4891 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1251 | 3457 | 2206 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 922 | 6017 | 5095 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1338 | 6010 | 4672 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1409 | 3463 | 2054 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1516 | 6000 | 4484 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1610 | 5939 | 4329 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1620 | 5942 | 4322 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1630 | 5945 | 4315 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1640 | 5948 | 4308 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1652 | 5951 | 4299 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1664 | 5954 | 4290 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1674 | 5957 | 4283 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 1289 | 6092 | 4803 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 3463 | 6076 | 2613 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 2983 | 5931 | 2948 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 114 | 2983 | 2869 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 121 | 2983 | 2862 |
| this | (register, 0x4000, 8) | ? | — | 5922 | 6094 | 172 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2181 | 5984 | 3803 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2178 | 6040 | 3862 |
| pCVar1 | (unique, 0x10000d48, 8) | ? | — | 2178 | 6322 | 4144 |
| pCVar1 | (unique, 0x10000d50, 8) | ? | — | 2178 | 6323 | 4145 |
| pCVar1 | (unique, 0x10000d68, 8) | ? | — | 2181 | 6326 | 4145 |
| pCVar1 | (unique, 0x10000d70, 8) | ? | — | 2181 | 6327 | 4146 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 6295 | 6326 | 31 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 6298 | 6322 | 24 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2179 | 5989 | 3810 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2175 | 6045 | 3870 |
| pCVar2 | (unique, 0x10000d38, 8) | ? | — | 2175 | 6320 | 4145 |
| pCVar2 | (unique, 0x10000d40, 8) | ? | — | 2175 | 6321 | 4146 |
| pCVar2 | (unique, 0x10000d58, 8) | ? | — | 2179 | 6324 | 4145 |
| pCVar2 | (unique, 0x10000d60, 8) | ? | — | 2179 | 6325 | 4146 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleSwim * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animId | (register, 0x4010, 4) | 0x7579ac | CALL@0x7579ac |
| iVar9 | (register, 0x4040, 2) | 0x757a20 | STORE@0x757a20 |
| local_38 | (unique, 0x10000b13, 4) | 0x7576b0 | INDIRECT@0x757808, INDIRECT@0x7579d4, INDIRECT@0x7578a8, INDIRECT@0x757960, MULTIEQUAL@... |
| local_38 | (unique, 0x10000ce3, 4) | 0x757a14 | MULTIEQUAL@0x757a94 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x757478 | INDIRECT@0x757490, MULTIEQUAL@0x757498 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x757498 | INDIRECT@0x7574b4, INDIRECT@0x7576a8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x7575c8 | MULTIEQUAL@0x7575e0, MULTIEQUAL@0x7575e0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x7575e0 | INDIRECT@0x7575ec |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x757610 | INDIRECT@0x757618 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x757688 | MULTIEQUAL@0x757690, MULTIEQUAL@0x757478 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x757690 | MULTIEQUAL@0x7576b0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x75790c | MULTIEQUAL@0x757a14 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x757970 | INDIRECT@0x757978 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x7579ac | INDIRECT@0x7579ac |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x7579b0 | MULTIEQUAL@0x757a14 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x757a6c | MULTIEQUAL@0x757a14 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x757a88 | MULTIEQUAL@0x757a8c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x757a8c | MULTIEQUAL@0x757a94 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x757a94 | INDIRECT@0x757ac0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x757b20 | INDIRECT@0x757b3c, MULTIEQUAL@0x757b5c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x757b5c | MULTIEQUAL@0x7579b0 |
| pRVar8 | (register, 0x4000, 8) | 0x7579ac | CALL@0x7579ac |
| pCVar12 | (unique, 0x10000cda, 8) | 0x757a14 | INT_EQUAL@0x757a14, MULTIEQUAL@0x757a94 |
| pCVar12 | (register, 0x4040, 8) | 0x757a94 | PTRSUB@0x757a94 |
| fVar13 | (register, 0x5000, 4) | 0x7579ac | CALL@0x7579ac |
| fVar13 | (register, 0x5000, 4) | 0x757b58 | STORE@0x757b58 |
| fVar13 | (register, 0x5000, 4) | 0x757a80 | STORE@0x757a80 |
| fVar13 | (register, 0x5000, 4) | 0x757b6c | STORE@0x757b6c |
| fVar13 | (register, 0x5000, 4) | 0x757a6c | STORE@0x757a6c |
| AVar10 | (register, 0x4040, 4) | 0x757a88 | STORE@0x757a88 |
| AVar10 | (register, 0x40a8, 4) | 0x7579b0 | STORE@0x7579b0 |
| AVar10 | (register, 0x40a8, 4) | 0x7579ac | MULTIEQUAL@0x7579b0 |
| local_34 | (unique, 0x10000b17, 4) | 0x7576b0 | INDIRECT@0x757808, INDIRECT@0x7579d4, INDIRECT@0x7578a8, INDIRECT@0x757960, MULTIEQUAL@... |
| local_34 | (unique, 0x10000ce7, 4) | 0x757a14 | MULTIEQUAL@0x757a94 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x757478 | INDIRECT@0x757490, MULTIEQUAL@0x757498 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x757498 | INDIRECT@0x7574b4, INDIRECT@0x7576a8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x757688 | MULTIEQUAL@0x757690, MULTIEQUAL@0x757478 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x757690 | MULTIEQUAL@0x7576b0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x75790c | MULTIEQUAL@0x757a14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x757970 | INDIRECT@0x757978 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x7579ac | INDIRECT@0x7579ac |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x7579b0 | MULTIEQUAL@0x757a14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x757a6c | MULTIEQUAL@0x757a14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x757a88 | MULTIEQUAL@0x757a8c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x757a8c | MULTIEQUAL@0x757a94 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x757a94 | INDIRECT@0x757ac0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x757b20 | INDIRECT@0x757b3c, MULTIEQUAL@0x757b5c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x757b5c | MULTIEQUAL@0x7579b0 |
| cVar3 | (unique, 0x4a100, 1) | 0x7576b0 | INT_EQUAL@0x7576b0 |
| pCVar6 | (register, 0x4000, 8) | 0x7575c8 | PTRSUB@0x7575c8 |
| pCVar6 | (register, 0x40a8, 8) | 0x757b20 | PTRSUB@0x757b20, PTRSUB@0x757b24, CALL@0x757b3c, PTRSUB@0x757b58 |
| pCVar6 | (register, 0x40a8, 8) | 0x757a6c | PTRSUB@0x757a6c |
| pCVar7 | (register, 0x4000, 8) | 0x757498 | PTRSUB@0x75749c, PTRADD@0x7574a8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x757640 | PTRSUB@0x757644, PTRSUB@0x757644, PTRSUB@0x757648 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7578cc | PTRSUB@0x7578d0, PTRSUB@0x7578d0, PTRSUB@0x7578d4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75766c | PTRSUB@0x757670 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7578f8 | PTRSUB@0x7578fc |

### SSA Def-Use Graph

Nodes: 231 | Edges: 703

## Decompiler AST

Nodes: 2025 | Edges: 2024

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x757404 | — |
| block_1 | BlockNode | B1 | 0x7575ac | — |
| block_2 | BlockNode | B2 | 0x7575b0 | — |
| block_3 | BlockNode | B3 | 0x7575c8 | — |
| block_4 | BlockNode | B4 | 0x7575d8 | — |
| block_5 | BlockNode | B5 | 0x7575e0 | — |
| block_6 | BlockNode | B6 | 0x757600 | — |
| block_7 | BlockNode | B7 | 0x757610 | — |
| block_8 | BlockNode | B8 | 0x757620 | — |
| block_9 | BlockNode | B9 | 0x757628 | — |
| block_10 | BlockNode | B10 | 0x757640 | — |
| block_11 | BlockNode | B11 | 0x757640 | — |
| block_12 | BlockNode | B12 | 0x757658 | — |
| block_13 | BlockNode | B13 | 0x75766c | — |
| block_14 | BlockNode | B14 | 0x75766c | — |
| block_15 | BlockNode | B15 | 0x757680 | — |
| block_16 | BlockNode | B16 | 0x75743c | — |
| block_17 | BlockNode | B17 | 0x757440 | — |
| block_18 | BlockNode | B18 | 0x757450 | — |
| block_19 | BlockNode | B19 | 0x757688 | — |
| block_20 | BlockNode | B20 | 0x75745c | — |
| block_21 | BlockNode | B21 | 0x757690 | — |
| block_22 | BlockNode | B22 | 0x757478 | — |
| block_23 | BlockNode | B23 | 0x75748c | — |
| block_24 | BlockNode | B24 | 0x757498 | — |
| block_25 | BlockNode | B25 | 0x7574b4 | — |
| block_26 | BlockNode | B26 | 0x75769c | — |
| block_27 | BlockNode | B27 | 0x7576b0 | — |
| block_28 | BlockNode | B28 | 0x757ac4 | — |
| block_29 | BlockNode | B29 | 0x7574c8 | — |
| block_30 | BlockNode | B30 | 0x757ac4 | — |
| block_31 | BlockNode | B31 | 0x7574d0 | — |
| block_32 | BlockNode | B32 | 0x7577f4 | — |
| block_33 | BlockNode | B33 | 0x757800 | — |
| block_34 | BlockNode | B34 | 0x757810 | — |
| block_35 | BlockNode | B35 | 0x757834 | — |
| block_36 | BlockNode | B36 | 0x757898 | — |
| block_37 | BlockNode | B37 | 0x7579c0 | — |
| block_38 | BlockNode | B38 | 0x757a08 | — |
| block_39 | BlockNode | B39 | 0x7578a4 | — |
| block_40 | BlockNode | B40 | 0x7578b0 | — |
| block_41 | BlockNode | B41 | 0x7578cc | — |
| block_42 | BlockNode | B42 | 0x7578cc | — |
| block_43 | BlockNode | B43 | 0x7578e4 | — |
| block_44 | BlockNode | B44 | 0x7578f8 | — |
| block_45 | BlockNode | B45 | 0x7578f8 | — |
| block_46 | BlockNode | B46 | 0x757774 | — |
| block_47 | BlockNode | B47 | 0x757784 | — |
| block_48 | BlockNode | B48 | 0x757950 | — |
| block_49 | BlockNode | B49 | 0x757958 | — |
| block_50 | BlockNode | B50 | 0x757970 | — |
| block_51 | BlockNode | B51 | 0x757980 | — |
| block_52 | BlockNode | B52 | 0x75798c | — |
| block_53 | BlockNode | B53 | 0x757998 | — |
| block_54 | BlockNode | B54 | 0x757b80 | — |
| block_55 | BlockNode | B55 | 0x757adc | — |
| block_56 | BlockNode | B56 | 0x757af0 | — |
| block_57 | BlockNode | B57 | 0x757afc | — |
| block_58 | BlockNode | B58 | 0x757b08 | — |
| block_59 | BlockNode | B59 | 0x757b20 | — |
| block_60 | BlockNode | B60 | 0x757b34 | — |
| block_61 | BlockNode | B61 | 0x757b54 | — |
| block_62 | BlockNode | B62 | 0x757b58 | — |
| block_63 | BlockNode | B63 | 0x757b5c | — |
| block_64 | BlockNode | B64 | 0x757790 | — |
| block_65 | BlockNode | B65 | 0x75791c | — |
| block_66 | BlockNode | B66 | 0x757940 | — |
| block_67 | BlockNode | B67 | 0x757948 | — |
| block_68 | BlockNode | B68 | 0x757a7c | — |
| block_69 | BlockNode | B69 | 0x757a80 | — |
| block_70 | BlockNode | B70 | 0x7577a0 | — |
| block_71 | BlockNode | B71 | 0x7577ac | — |
| block_72 | BlockNode | B72 | 0x7577c0 | — |
| block_73 | BlockNode | B73 | 0x757b64 | — |
| block_74 | BlockNode | B74 | 0x7577cc | — |
| block_75 | BlockNode | B75 | 0x757b6c | — |
| block_76 | BlockNode | B76 | 0x75773c | — |
| block_77 | BlockNode | B77 | 0x757884 | — |
| block_78 | BlockNode | B78 | 0x75774c | — |
| block_79 | BlockNode | B79 | 0x757a1c | — |
| block_80 | BlockNode | B80 | 0x757758 | — |
| block_81 | BlockNode | B81 | 0x75776c | — |
| block_82 | BlockNode | B82 | 0x757a20 | — |
| block_83 | BlockNode | B83 | 0x7576fc | — |
| block_84 | BlockNode | B84 | 0x757870 | — |
| block_85 | BlockNode | B85 | 0x75770c | — |
| block_86 | BlockNode | B86 | 0x75771c | — |
| block_87 | BlockNode | B87 | 0x757a4c | — |
| block_88 | BlockNode | B88 | 0x757a5c | — |
| block_89 | BlockNode | B89 | 0x757724 | — |
| block_90 | BlockNode | B90 | 0x757734 | — |
| block_91 | BlockNode | B91 | 0x7576b8 | — |
| block_92 | BlockNode | B92 | 0x75785c | — |
| block_93 | BlockNode | B93 | 0x7579ac | — |
| block_94 | BlockNode | B94 | 0x7579b0 | — |
| block_95 | BlockNode | B95 | 0x7576c8 | — |
| block_96 | BlockNode | B96 | 0x75790c | — |
| block_97 | BlockNode | B97 | 0x7576d8 | — |
| block_98 | BlockNode | B98 | 0x7576e4 | — |
| block_99 | BlockNode | B99 | 0x757a30 | — |
| block_100 | BlockNode | B100 | 0x757a3c | — |
| block_101 | BlockNode | B101 | 0x757a6c | — |
| block_102 | BlockNode | B102 | 0x757a14 | — |
| block_103 | BlockNode | B103 | 0x757ac4 | — |
| block_104 | BlockNode | B104 | 0x7574f0 | — |
| block_105 | BlockNode | B105 | 0x7574fc | — |
| block_106 | BlockNode | B106 | 0x75750c | — |
| block_107 | BlockNode | B107 | 0x757514 | — |
| block_108 | BlockNode | B108 | 0x757524 | — |
| block_109 | BlockNode | B109 | 0x75752c | — |
| block_110 | BlockNode | B110 | 0x75753c | — |
| block_111 | BlockNode | B111 | 0x757544 | — |
| block_112 | BlockNode | B112 | 0x757554 | — |
| block_113 | BlockNode | B113 | 0x75755c | — |
| block_114 | BlockNode | B114 | 0x75756c | — |
| block_115 | BlockNode | B115 | 0x757574 | — |
| block_116 | BlockNode | B116 | 0x757584 | — |
| block_117 | BlockNode | B117 | 0x75758c | — |
| block_118 | BlockNode | B118 | 0x75759c | — |
| block_119 | BlockNode | B119 | 0x7575a4 | — |
| block_120 | BlockNode | B120 | 0x757a88 | — |
| block_121 | BlockNode | B121 | 0x757a8c | — |
| block_122 | BlockNode | B122 | 0x757a94 | — |
| block_123 | BlockNode | B123 | 0x757aa8 | — |
| block_124 | BlockNode | B124 | 0x757ab0 | — |
| block_125 | BlockNode | B125 | 0x757ac4 | — |
| stmt_0 | StmtNode | load | 0x757420 | 0 |
| expr_1 | ExprNode | (unique, 0x10000d80, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x757420 | 1 |
| expr_3 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x757420 | 2 |
| expr_5 | ExprNode | (unique, 0x1000089a, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x757420 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000089a, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x757420 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000d80, 8) | — | — |
| stmt_10 | StmtNode | call | 0x757430 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xe, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x757430 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x757430 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x757430 | 8 |
| expr_17 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x757430 | 9 |
| expr_19 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | load | 0x757434 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x757434 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x757438 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x757438 | 13 |
| expr_27 | ExprNode | None (ram, 0x7575ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x75743c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x75743c | 15 |
| expr_31 | ExprNode | None (ram, 0x757688, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x757440 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x757440 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x757448 | 18 |
| expr_37 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x75744c | 19 |
| expr_39 | ExprNode | None (ram, 0x757688, 1), (register, 0x100, 1) | — | — |
| stmt_40 | StmtNode | load | 0x757450 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x757450 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x757458 | 22 |
| expr_45 | ExprNode | None (ram, 0x757688, 1), (unique, 0x10000258, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x757458 | 23 |
| expr_47 | ExprNode | (unique, 0x10000258, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | load | 0x75745c | 24 |
| expr_49 | ExprNode | (unique, 0x10000da8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75745c | 25 |
| expr_51 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75745c | 26 |
| expr_53 | ExprNode | (unique, 0x100008aa, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75745c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008aa, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75745c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x10000da8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x75746c | 29 |
| expr_59 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xe,... | — | — |
| stmt_60 | StmtNode | assignment | 0x75746c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x66, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x75746c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x66, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x75746c | 32 |
| expr_65 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (const, 0x66, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x75746c | 33 |
| expr_67 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x66, 4) | — | — |
| stmt_68 | StmtNode | load | 0x757470 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x757470 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x757474 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x757474 | 37 |
| expr_75 | ExprNode | None (ram, 0x757690, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x757478 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x757478 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x757478 | 40 |
| expr_81 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x757478 | 41 |
| expr_83 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x757484 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002f2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x757484 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (ram, 0xca88a8, 8), (const, 0x47, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x757484 | 44 |
| expr_89 | ExprNode | (unique, 0x100002f2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x757488 | 45 |
| expr_91 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x757488 | 46 |
| expr_93 | ExprNode | None (ram, 0x757498, 1), (unique, 0x31400, 1) | — | — |
| stmt_94 | StmtNode | call | 0x757490 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x32bf40, 8), (const, 0x47, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x757490 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x77, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x757490 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x77, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x757490 | 50 |
| expr_101 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (const, 0x77, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x757490 | 51 |
| expr_103 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x77, 4) | — | — |
| stmt_104 | StmtNode | call | 0x757494 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x757494 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x79, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x757494 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x79, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x757494 | 55 |
| expr_111 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (const, 0x79, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x757494 | 56 |
| expr_113 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x79, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x757498 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x757498 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x757498 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x757498 | 60 |
| expr_121 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x757498 | 61 |
| expr_123 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x75749c | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75749c | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7574a4 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7574a8 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_132 | StmtNode | assignment | 0x7574ac | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x10000db0, 8), (const, 0x5, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7574ac | 67 |
| expr_135 | ExprNode | (unique, 0x10000db0, 8) (register, 0x4048, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x7574b0 | 68 |
| expr_137 | ExprNode | None (ram, 0x75769c, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7574b0 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x7574b4 | 70 |
| expr_141 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7574b4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7574b4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x8f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7574b4 | 73 |
| expr_147 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (const, 0x8f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7574b4 | 74 |
| expr_149 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x8f, 4) | — | — |
| stmt_150 | StmtNode | store | 0x7574bc | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7574bc | 76 |
| expr_153 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (const, 0x93, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7574bc | 77 |
| expr_155 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x93, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7574bc | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7574c0 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7574c0 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | load | 0x7574c8 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7574c8 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7574cc | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x7574cc | 84 |
| expr_169 | ExprNode | None (ram, 0x757ac4, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | load | 0x7574d0 | 85 |
| expr_171 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7574d0 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x7574ec | 87 |
| expr_175 | ExprNode | None (unique, 0x4bb00, 2) | — | — |
| stmt_176 | StmtNode | load | 0x7574f0 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7574f0 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7574f4 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xe, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x7574f8 | 91 |
| expr_183 | ExprNode | None (ram, 0x757a8c, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | load | 0x7574fc | 92 |
| expr_185 | ExprNode | (unique, 0x10000e44, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7574fc | 93 |
| expr_187 | ExprNode | (unique, 0x10000332, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7574fc | 94 |
| expr_189 | ExprNode | (unique, 0x100008ba, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7574fc | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008ba, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7574fc | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (unique, 0x10000e44, 8) | — | — |
| stmt_194 | StmtNode | call | 0x757504 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13... | — | — |
| stmt_196 | StmtNode | assignment | 0x757504 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x10000b13, 4), (const, 0x64a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x757504 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x10000b17, 4), (const, 0x64a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x757504 | 100 |
| expr_201 | ExprNode | (ram, 0x98cea0, 4) (unique, 0x10000b1b, 4), (const, 0x64a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x757504 | 101 |
| expr_203 | ExprNode | (ram, 0xca88a8, 8) (unique, 0x10000b1f, 8), (const, 0x64a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x757508 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x757508 | 103 |
| expr_207 | ExprNode | None (ram, 0x757514, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | store | 0x757510 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x757510 | 105 |
| expr_211 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (const, 0x64f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x757510 | 106 |
| expr_213 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x64f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x757510 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_216 | StmtNode | load | 0x757514 | 108 |
| expr_217 | ExprNode | (unique, 0x10000e4c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x757514 | 109 |
| expr_219 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x757514 | 110 |
| expr_221 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x757514 | 111 |
| expr_223 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x757514 | 112 |
| expr_225 | ExprNode | (unique, 0x100008ca, 8) (unique, 0x1000034a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x757514 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008ca, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x757514 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (unique, 0x10000e4c, 8) | — | — |
| stmt_230 | StmtNode | call | 0x75751c | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13... | — | — |
| stmt_232 | StmtNode | assignment | 0x75751c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x654, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x75751c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x654, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x75751c | 118 |
| expr_237 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (const, 0x654, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x75751c | 119 |
| expr_239 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x654, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x757520 | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x757520 | 121 |
| expr_243 | ExprNode | None (ram, 0x75752c, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | store | 0x757528 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x757528 | 123 |
| expr_247 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (const, 0x659, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x757528 | 124 |
| expr_249 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x659, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x757528 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_252 | StmtNode | load | 0x75752c | 126 |
| expr_253 | ExprNode | (unique, 0x10000e54, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x75752c | 127 |
| expr_255 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x75752c | 128 |
| expr_257 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x75752c | 129 |
| expr_259 | ExprNode | (unique, 0x10000362, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x75752c | 130 |
| expr_261 | ExprNode | (unique, 0x100008da, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x75752c | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008da, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x75752c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (unique, 0x10000e54, 8) | — | — |
| stmt_266 | StmtNode | call | 0x757534 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13... | — | — |
| stmt_268 | StmtNode | assignment | 0x757534 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x65e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x757534 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x65e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x757534 | 136 |
| expr_273 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (const, 0x65e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x757534 | 137 |
| expr_275 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x65e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x757538 | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x757538 | 139 |
| expr_279 | ExprNode | None (ram, 0x757544, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | store | 0x757540 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x757540 | 141 |
| expr_283 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (const, 0x663, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x757540 | 142 |
| expr_285 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x663, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x757540 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_288 | StmtNode | load | 0x757544 | 144 |
| expr_289 | ExprNode | (unique, 0x10000e5c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x757544 | 145 |
| expr_291 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x757544 | 146 |
| expr_293 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x757544 | 147 |
| expr_295 | ExprNode | (unique, 0x1000037a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x757544 | 148 |
| expr_297 | ExprNode | (unique, 0x100008ea, 8) (unique, 0x1000037a, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x757544 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008ea, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x757544 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (unique, 0x10000e5c, 8) | — | — |
| stmt_302 | StmtNode | call | 0x75754c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13... | — | — |
| stmt_304 | StmtNode | assignment | 0x75754c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x668, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x75754c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x668, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x75754c | 154 |
| expr_309 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (const, 0x668, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x75754c | 155 |
| expr_311 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x668, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x757550 | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x757550 | 157 |
| expr_315 | ExprNode | None (ram, 0x75755c, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | store | 0x757558 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x757558 | 159 |
| expr_319 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (const, 0x66f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x757558 | 160 |
| expr_321 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x66f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x757558 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_324 | StmtNode | load | 0x75755c | 162 |
| expr_325 | ExprNode | (unique, 0x10000e64, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x75755c | 163 |
| expr_327 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x75755c | 164 |
| expr_329 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x75755c | 165 |
| expr_331 | ExprNode | (unique, 0x10000392, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x75755c | 166 |
| expr_333 | ExprNode | (unique, 0x100008fa, 8) (unique, 0x10000392, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x75755c | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008fa, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x75755c | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (unique, 0x10000e64, 8) | — | — |
| stmt_338 | StmtNode | call | 0x757564 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13... | — | — |
| stmt_340 | StmtNode | assignment | 0x757564 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x674, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x757564 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x674, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x757564 | 172 |
| expr_345 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (const, 0x674, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x757564 | 173 |
| expr_347 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x674, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x757568 | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x757568 | 175 |
| expr_351 | ExprNode | None (ram, 0x757574, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | store | 0x757570 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x757570 | 177 |
| expr_355 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (const, 0x67b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x757570 | 178 |
| expr_357 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x67b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x757570 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_360 | StmtNode | load | 0x757574 | 180 |
| expr_361 | ExprNode | (unique, 0x10000e6c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x757574 | 181 |
| expr_363 | ExprNode | (ram, 0x98cea0, 4) (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x757574 | 182 |
| expr_365 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x757574 | 183 |
| expr_367 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x757574 | 184 |
| expr_369 | ExprNode | (unique, 0x1000090a, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x757574 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000090a, 8), (const, 0x20, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x757574 | 186 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x757420 | (unique, 0x10000d80, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000d80, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x757420 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x757420 | (unique, 0x1000089a, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x1000089a, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 3 | 0x757420 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000089a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000089a, 8), (const, 0x20, 8) | inferred |
| 4 | 0x757420 | (register, 0x4040, 8) = cast((unique, 0x10000d80, 8)) | (register, 0x4040, 8) | (unique, 0x10000d80, 8) | inferred |
| 5 | 0x757430 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0xe, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xe, 4) | inferred |
| 6 | 0x757430 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x21, 4) | inferred |
| 7 | 0x757430 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x21, 4) | inferred |
| 8 | 0x757430 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x21, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x21, 4) | inferred |
| 9 | 0x757430 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x21, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x21, 4) | inferred |
| 10 | 0x757434 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x757434 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x757438 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x757438 | if ((unique, 0x31500, 1)) goto (ram, 0x7575ac, 1) |  | (ram, 0x7575ac, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x75743c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x75743c | if ((unique, 0x31600, 1)) goto (ram, 0x757688, 1) |  | (ram, 0x757688, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x757440 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x757440 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x757448 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x75744c | if ((register, 0x100, 1)) goto (ram, 0x757688, 1) |  | (ram, 0x757688, 1), (register, 0x100, 1) | inferred |
| 20 | 0x757450 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x757450 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 22 | 0x757458 | if ((unique, 0x10000258, 1)) goto (ram, 0x757688, 1) |  | (ram, 0x757688, 1), (unique, 0x10000258, 1) | inferred |
| 23 | 0x757458 | (unique, 0x10000258, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x10000258, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x75745c | (unique, 0x10000da8, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000da8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x75745c | (unique, 0x100002d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x75745c | (unique, 0x100008aa, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100008aa, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 27 | 0x75745c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008aa, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100008aa, 8), (const, 0x20, 8) | inferred |
| 28 | 0x75745c | (register, 0x4000, 8) = cast((unique, 0x10000da8, 8)) | (register, 0x4000, 8) | (unique, 0x10000da8, 8) | inferred |
| 29 | 0x75746c | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xe, 4), (const, 0x41000000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 30 | 0x75746c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x66, 4) | inferred |
| 31 | 0x75746c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x66, 4) | inferred |
| 32 | 0x75746c | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x66, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x66, 4) | inferred |
| 33 | 0x75746c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x66, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x66, 4) | inferred |
| 34 | 0x757470 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x757470 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 36 | 0x757474 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x757474 | if ((unique, 0x31300, 1)) goto (ram, 0x757690, 1) |  | (ram, 0x757690, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x757478 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 39 | 0x757478 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 40 | 0x757478 | (ram, 0x98cea0, 4) = phi((ram, 0x98cea0, 4), (ram, 0x98cea0, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | inferred |
| 41 | 0x757478 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 42 | 0x757484 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002f2, 8) | exact |
| 43 | 0x757484 | (unique, 0xc200, 8) = ptradd((ram, 0xca88a8, 8), (const, 0x47, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (ram, 0xca88a8, 8), (const, 0x47, 8), (const, 0x20, 8) | inferred |
| 44 | 0x757484 | (unique, 0x100002f2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 45 | 0x757488 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x757488 | if ((unique, 0x31400, 1)) goto (ram, 0x757498, 1) |  | (ram, 0x757498, 1), (unique, 0x31400, 1) | inferred |
| 47 | 0x757490 | (register, 0x4000, 8) = (ram, 0x32bf40, 8)((const, 0x47, 4)) | (register, 0x4000, 8) | (ram, 0x32bf40, 8), (const, 0x47, 4) | inferred |
| 48 | 0x757490 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x77, 4) | inferred |
| 49 | 0x757490 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x77, 4) | inferred |
| 50 | 0x757490 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x77, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x77, 4) | inferred |
| 51 | 0x757490 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x77, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x77, 4) | inferred |
| 52 | 0x757494 | (register, 0x4000, 8) = (ram, 0x329840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x757494 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x79, 4) | inferred |
| 54 | 0x757494 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x79, 4) | inferred |
| 55 | 0x757494 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x79, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x79, 4) | inferred |
| 56 | 0x757494 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x79, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x79, 4) | inferred |
| 57 | 0x757498 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x757498 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 59 | 0x757498 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 60 | 0x757498 | (ram, 0x98cea0, 4) = phi((ram, 0x98cea0, 4), (ram, 0x98cea0, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | inferred |
| 61 | 0x757498 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 62 | 0x75749c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x75749c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 64 | 0x7574a4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 65 | 0x7574a8 | (register, 0x4048, 8) = ptradd((register, 0x4000, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 66 | 0x7574ac | (register, 0x4000, 8) = int_right((unique, 0x10000db0, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x10000db0, 8), (const, 0x5, 8) | inferred |
| 67 | 0x7574ac | (unique, 0x10000db0, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000db0, 8) | (register, 0x4048, 8) | inferred |
| 68 | 0x7574b0 | if ((register, 0x108, 1)) goto (ram, 0x75769c, 1) |  | (ram, 0x75769c, 1), (register, 0x108, 1) | inferred |
| 69 | 0x7574b0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 70 | 0x7574b4 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 71 | 0x7574b4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8f, 4) | inferred |
| 72 | 0x7574b4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x8f, 4) | inferred |
| 73 | 0x7574b4 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x8f, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x8f, 4) | inferred |
| 74 | 0x7574b4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x8f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x8f, 4) | inferred |
| 75 | 0x7574bc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 76 | 0x7574bc | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x93, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x93, 4) | inferred |
| 77 | 0x7574bc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x93, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x93, 4) | inferred |
| 78 | 0x7574bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 79 | 0x7574c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x7574c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 81 | 0x7574c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x7574c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 83 | 0x7574cc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 84 | 0x7574cc | if ((unique, 0x31500, 1)) goto (ram, 0x757ac4, 1) |  | (ram, 0x757ac4, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x7574d0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x7574d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 87 | 0x7574ec | goto *((unique, 0x4bb00, 2)) |  | (unique, 0x4bb00, 2) | inferred |
| 88 | 0x7574f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x7574f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 90 | 0x7574f4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xe, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xe, 4) | inferred |
| 91 | 0x7574f8 | if ((register, 0x108, 1)) goto (ram, 0x757a8c, 1) |  | (ram, 0x757a8c, 1), (register, 0x108, 1) | inferred |
| 92 | 0x7574fc | (unique, 0x10000e44, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e44, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x7574fc | (unique, 0x10000332, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7574fc | (unique, 0x100008ba, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x100008ba, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7574fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100008ba, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100008ba, 8), (const, 0x20, 8) | inferred |
| 96 | 0x7574fc | (register, 0x4000, 8) = cast((unique, 0x10000e44, 8)) | (register, 0x4000, 8) | (unique, 0x10000e44, 8) | inferred |
| 97 | 0x757504 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x137, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x137, 4) | inferred |
| 98 | 0x757504 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000b13, 4), (const, 0x64a, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000b13, 4), (const, 0x64a, 4) | inferred |
| 99 | 0x757504 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x10000b17, 4), (const, 0x64a, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000b17, 4), (const, 0x64a, 4) | inferred |
| 100 | 0x757504 | (ram, 0x98cea0, 4) = indirect((unique, 0x10000b1b, 4), (const, 0x64a, 4)) | (ram, 0x98cea0, 4) | (unique, 0x10000b1b, 4), (const, 0x64a, 4) | inferred |
| 101 | 0x757504 | (ram, 0xca88a8, 8) = indirect((unique, 0x10000b1f, 8), (const, 0x64a, 4)) | (ram, 0xca88a8, 8) | (unique, 0x10000b1f, 8), (const, 0x64a, 4) | inferred |
| 102 | 0x757508 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x757508 | if ((unique, 0x31600, 1)) goto (ram, 0x757514, 1) |  | (ram, 0x757514, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x757510 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 105 | 0x757510 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x64f, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x64f, 4) | inferred |
| 106 | 0x757510 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x64f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x64f, 4) | inferred |
| 107 | 0x757510 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 108 | 0x757514 | (unique, 0x10000e4c, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e4c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x757514 | (ram, 0x98cea0, 4) = phi((ram, 0x98cea0, 4), (ram, 0x98cea0, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | inferred |
| 110 | 0x757514 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 111 | 0x757514 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 112 | 0x757514 | (unique, 0x100008ca, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x100008ca, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x757514 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008ca, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100008ca, 8), (const, 0x20, 8) | inferred |
| 114 | 0x757514 | (register, 0x4000, 8) = cast((unique, 0x10000e4c, 8)) | (register, 0x4000, 8) | (unique, 0x10000e4c, 8) | inferred |
| 115 | 0x75751c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x138, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x138, 4) | inferred |
| 116 | 0x75751c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x654, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x654, 4) | inferred |
| 117 | 0x75751c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x654, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x654, 4) | inferred |
| 118 | 0x75751c | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x654, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x654, 4) | inferred |
| 119 | 0x75751c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x654, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x654, 4) | inferred |
| 120 | 0x757520 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x757520 | if ((unique, 0x31600, 1)) goto (ram, 0x75752c, 1) |  | (ram, 0x75752c, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x757528 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 123 | 0x757528 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x659, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x659, 4) | inferred |
| 124 | 0x757528 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x659, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x659, 4) | inferred |
| 125 | 0x757528 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 126 | 0x75752c | (unique, 0x10000e54, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e54, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x75752c | (ram, 0x98cea0, 4) = phi((ram, 0x98cea0, 4), (ram, 0x98cea0, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | inferred |
| 128 | 0x75752c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 129 | 0x75752c | (unique, 0x10000362, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 130 | 0x75752c | (unique, 0x100008da, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x100008da, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 131 | 0x75752c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008da, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100008da, 8), (const, 0x20, 8) | inferred |
| 132 | 0x75752c | (register, 0x4000, 8) = cast((unique, 0x10000e54, 8)) | (register, 0x4000, 8) | (unique, 0x10000e54, 8) | inferred |
| 133 | 0x757534 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x139, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x139, 4) | inferred |
| 134 | 0x757534 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x65e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x65e, 4) | inferred |
| 135 | 0x757534 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x65e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x65e, 4) | inferred |
| 136 | 0x757534 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x65e, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x65e, 4) | inferred |
| 137 | 0x757534 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x65e, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x65e, 4) | inferred |
| 138 | 0x757538 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x757538 | if ((unique, 0x31600, 1)) goto (ram, 0x757544, 1) |  | (ram, 0x757544, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x757540 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 141 | 0x757540 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x663, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x663, 4) | inferred |
| 142 | 0x757540 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x663, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x663, 4) | inferred |
| 143 | 0x757540 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 144 | 0x757544 | (unique, 0x10000e5c, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e5c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x757544 | (ram, 0x98cea0, 4) = phi((ram, 0x98cea0, 4), (ram, 0x98cea0, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | inferred |
| 146 | 0x757544 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 147 | 0x757544 | (unique, 0x1000037a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 148 | 0x757544 | (unique, 0x100008ea, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x100008ea, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 149 | 0x757544 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008ea, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100008ea, 8), (const, 0x20, 8) | inferred |
| 150 | 0x757544 | (register, 0x4000, 8) = cast((unique, 0x10000e5c, 8)) | (register, 0x4000, 8) | (unique, 0x10000e5c, 8) | inferred |
| 151 | 0x75754c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x13a, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13a, 4) | inferred |
| 152 | 0x75754c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x668, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x668, 4) | inferred |
| 153 | 0x75754c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x668, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x668, 4) | inferred |
| 154 | 0x75754c | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x668, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x668, 4) | inferred |
| 155 | 0x75754c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x668, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x668, 4) | inferred |
| 156 | 0x757550 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x757550 | if ((unique, 0x31600, 1)) goto (ram, 0x75755c, 1) |  | (ram, 0x75755c, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x757558 | *((unique, 0xc000, 8)) = (const, 0xc0000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4) | exact |
| 159 | 0x757558 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x66f, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x66f, 4) | inferred |
| 160 | 0x757558 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x66f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x66f, 4) | inferred |
| 161 | 0x757558 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 162 | 0x75755c | (unique, 0x10000e64, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e64, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x75755c | (ram, 0x98cea0, 4) = phi((ram, 0x98cea0, 4), (ram, 0x98cea0, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | inferred |
| 164 | 0x75755c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 165 | 0x75755c | (unique, 0x10000392, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 166 | 0x75755c | (unique, 0x100008fa, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 8)) | (unique, 0x100008fa, 8) | (unique, 0x10000392, 8), (const, 0x0, 8) | inferred |
| 167 | 0x75755c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008fa, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100008fa, 8), (const, 0x20, 8) | inferred |
| 168 | 0x75755c | (register, 0x4000, 8) = cast((unique, 0x10000e64, 8)) | (register, 0x4000, 8) | (unique, 0x10000e64, 8) | inferred |
| 169 | 0x757564 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x13b, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13b, 4) | inferred |
| 170 | 0x757564 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x674, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x674, 4) | inferred |
| 171 | 0x757564 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x674, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x674, 4) | inferred |
| 172 | 0x757564 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x674, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x674, 4) | inferred |
| 173 | 0x757564 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x674, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x674, 4) | inferred |
| 174 | 0x757568 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x757568 | if ((unique, 0x31600, 1)) goto (ram, 0x757574, 1) |  | (ram, 0x757574, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x757570 | *((unique, 0xc000, 8)) = (const, 0xc0000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4) | exact |
| 177 | 0x757570 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x67b, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x67b, 4) | inferred |
| 178 | 0x757570 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x67b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x67b, 4) | inferred |
| 179 | 0x757570 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 180 | 0x757574 | (unique, 0x10000e6c, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e6c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x757574 | (ram, 0x98cea0, 4) = phi((ram, 0x98cea0, 4), (ram, 0x98cea0, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | inferred |
| 182 | 0x757574 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 183 | 0x757574 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 184 | 0x757574 | (unique, 0x1000090a, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x1000090a, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 185 | 0x757574 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000090a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000090a, 8), (const, 0x20, 8) | inferred |
| 186 | 0x757574 | (register, 0x4000, 8) = cast((unique, 0x10000e6c, 8)) | (register, 0x4000, 8) | (unique, 0x10000e6c, 8) | inferred |
| 187 | 0x75757c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x13c, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13c, 4) | inferred |
| 188 | 0x75757c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x680, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x680, 4) | inferred |
| 189 | 0x75757c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x680, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x680, 4) | inferred |
| 190 | 0x75757c | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x680, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x680, 4) | inferred |
| 191 | 0x75757c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x680, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x680, 4) | inferred |
| 192 | 0x757580 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x757580 | if ((unique, 0x31600, 1)) goto (ram, 0x75758c, 1) |  | (ram, 0x75758c, 1), (unique, 0x31600, 1) | inferred |
| 194 | 0x757588 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 195 | 0x757588 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x685, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x685, 4) | inferred |
| 196 | 0x757588 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x685, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x685, 4) | inferred |
| 197 | 0x757588 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 198 | 0x75758c | (unique, 0x10000e74, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e74, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x75758c | (ram, 0x98cea0, 4) = phi((ram, 0x98cea0, 4), (ram, 0x98cea0, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | inferred |
| 200 | 0x75758c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 201 | 0x75758c | (unique, 0x100003c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 202 | 0x75758c | (unique, 0x1000091a, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x1000091a, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 203 | 0x75758c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000091a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000091a, 8), (const, 0x20, 8) | inferred |
| 204 | 0x75758c | (register, 0x4000, 8) = cast((unique, 0x10000e74, 8)) | (register, 0x4000, 8) | (unique, 0x10000e74, 8) | inferred |
| 205 | 0x757594 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x80, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x80, 4) | inferred |
| 206 | 0x757594 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x68a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x68a, 4) | inferred |
| 207 | 0x757594 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x68a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x68a, 4) | inferred |
| 208 | 0x757594 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x68a, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x68a, 4) | inferred |
| 209 | 0x757594 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x68a, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x68a, 4) | inferred |
| 210 | 0x757598 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x757598 | if ((unique, 0x31600, 1)) goto (ram, 0x7575a4, 1) |  | (ram, 0x7575a4, 1), (unique, 0x31600, 1) | inferred |
| 212 | 0x7575a0 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 213 | 0x7575a0 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x68f, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x68f, 4) | inferred |
| 214 | 0x7575a0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x68f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x68f, 4) | inferred |
| 215 | 0x7575a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 216 | 0x7575a4 | (register, 0x4040, 4) = copy((const, 0xe, 4)) | (register, 0x4040, 4) | (const, 0xe, 4) | inferred |
| 217 | 0x7575a4 | (ram, 0x98cea0, 4) = phi((ram, 0x98cea0, 4), (ram, 0x98cea0, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | inferred |
| 218 | 0x7575a4 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 219 | 0x7575a8 | branch((ram, 0x757a88, 1)) |  | (ram, 0x757a88, 1) | inferred |
| 220 | 0x7575ac | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7575ac | if ((unique, 0x31400, 1)) goto (ram, 0x7575c8, 1) |  | (ram, 0x7575c8, 1), (unique, 0x31400, 1) | inferred |
| 222 | 0x7575b0 | (unique, 0x10000d88, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000d88, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x7575b0 | (unique, 0x100003da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7575b0 | (unique, 0x1000092a, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x1000092a, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7575b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000092a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000092a, 8), (const, 0x20, 8) | inferred |
| 226 | 0x7575b0 | (register, 0x4000, 8) = cast((unique, 0x10000d88, 8)) | (register, 0x4000, 8) | (unique, 0x10000d88, 8) | inferred |
| 227 | 0x7575c0 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xe, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 228 | 0x7575c0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x152, 4) | inferred |
| 229 | 0x7575c0 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x152, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x152, 4) | inferred |
| 230 | 0x7575c0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x152, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x152, 4) | inferred |
| 231 | 0x7575c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7575c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7575e0, 1) |  | (ram, 0x7575e0, 1), (unique, 0x31600, 1) | inferred |
| 233 | 0x7575c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x7575c8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 235 | 0x7575c8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 236 | 0x7575c8 | (ram, 0x98cea0, 4) = phi((ram, 0x98cea0, 4), (ram, 0x98cea0, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | inferred |
| 237 | 0x7575c8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 238 | 0x7575c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 239 | 0x7575d0 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x7575d4 | if ((register, 0x100, 1)) goto (ram, 0x7575e0, 1) |  | (ram, 0x7575e0, 1), (register, 0x100, 1) | inferred |
| 241 | 0x7575dc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 242 | 0x7575dc | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x171, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x171, 4) | inferred |
| 243 | 0x7575dc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x171, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x171, 4) | inferred |
| 244 | 0x7575dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 245 | 0x7575e0 | (unique, 0x10000d90, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000d90, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x7575e0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 247 | 0x7575e0 | (ram, 0x98cea0, 4) = phi((ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | inferred |
| 248 | 0x7575e0 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 249 | 0x7575e0 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7575e0 | (unique, 0x1000093a, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x1000093a, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7575e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000093a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000093a, 8), (const, 0x20, 8) | inferred |
| 252 | 0x7575e0 | (register, 0x4000, 8) = cast((unique, 0x10000d90, 8)) | (register, 0x4000, 8) | (unique, 0x10000d90, 8) | inferred |
| 253 | 0x7575ec | (ram, 0x31d8c0, 8)((register, 0x4000, 8), (const, 0x10, 4), (const, 0xc1000000, 4)) |  | (ram, 0x31d8c0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const... | inferred |
| 254 | 0x7575ec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x17b, 4) | inferred |
| 255 | 0x7575ec | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x17b, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x17b, 4) | inferred |
| 256 | 0x7575ec | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x17b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x17b, 4) | inferred |
| 257 | 0x7575f0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 258 | 0x7575f0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 259 | 0x7575f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 260 | 0x7575f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x7575f8 | (unique, 0x10000422, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000422, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 262 | 0x7575f8 | (unique, 0x1000094a, 8) = ptradd((unique, 0x10000422, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000094a, 8) | (unique, 0x10000422, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 263 | 0x7575f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000094a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000094a, 8), (const, 0x18, 8) | inferred |
| 264 | 0x7575fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x7575fc | if ((unique, 0x31600, 1)) goto (ram, 0x757610, 1) |  | (ram, 0x757610, 1), (unique, 0x31600, 1) | inferred |
| 266 | 0x757600 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 267 | 0x757600 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x18c, 4) | inferred |
| 268 | 0x757600 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x18c, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x18c, 4) | inferred |
| 269 | 0x757600 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x18c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x18c, 4) | inferred |
| 270 | 0x757604 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 271 | 0x757604 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 272 | 0x757604 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 273 | 0x75760c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 274 | 0x75760c | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x19a, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x19a, 4) | inferred |
| 275 | 0x75760c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x19a, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x19a, 4) | inferred |
| 276 | 0x75760c | (unique, 0x1000044a, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000044a, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 277 | 0x75760c | (unique, 0x1000095a, 8) = ptradd((unique, 0x1000044a, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000095a, 8) | (unique, 0x1000044a, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 278 | 0x75760c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000095a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000095a, 8), (const, 0x18, 8) | inferred |
| 279 | 0x757610 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 280 | 0x757610 | (ram, 0x98cea0, 4) = phi((ram, 0x98cea0, 4), (ram, 0x98cea0, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | inferred |
| 281 | 0x757610 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 282 | 0x757614 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 283 | 0x757618 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 284 | 0x757618 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1a0, 4) | inferred |
| 285 | 0x757618 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1a0, 4) | inferred |
| 286 | 0x757618 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x1a0, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x1a0, 4) | inferred |
| 287 | 0x757618 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1a0, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1a0, 4) | inferred |
| 288 | 0x75761c | if ((register, 0x4000, 1)) goto (ram, 0x757688, 1) |  | (ram, 0x757688, 1), (register, 0x4000, 1) | inferred |
| 289 | 0x757620 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 290 | 0x757620 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 291 | 0x757624 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 292 | 0x757624 | if ((unique, 0x31300, 1)) goto (ram, 0x757688, 1) |  | (ram, 0x757688, 1), (unique, 0x31300, 1) | inferred |
| 293 | 0x757628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x757628 | (unique, 0x10000462, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 295 | 0x757628 | (unique, 0x1000096a, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 8)) | (unique, 0x1000096a, 8) | (unique, 0x10000462, 8), (const, 0x0, 8) | inferred |
| 296 | 0x757628 | (unique, 0x10000bca, 8) = ptrsub((unique, 0x1000096a, 8), (const, 0x0, 8)) | (unique, 0x10000bca, 8) | (unique, 0x1000096a, 8), (const, 0x0, 8) | inferred |
| 297 | 0x757628 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bca, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bca, 8), (const, 0x18, 8) | inferred |
| 298 | 0x75762c | (unique, 0x10000472, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 299 | 0x75762c | (unique, 0x1000097a, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x1000097a, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 300 | 0x75762c | (unique, 0x10000bda, 8) = ptrsub((unique, 0x1000097a, 8), (const, 0x0, 8)) | (unique, 0x10000bda, 8) | (unique, 0x1000097a, 8), (const, 0x0, 8) | inferred |
| 301 | 0x75762c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000bda, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000bda, 8), (const, 0x8, 8) | inferred |
| 302 | 0x757630 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 303 | 0x757638 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 304 | 0x75763c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 305 | 0x757640 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 306 | 0x757640 | (unique, 0x3b500, 8) = phi((unique, 0x10000d68, 8), (unique, 0x10000d70, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d68, 8), (unique, 0x10000d70, 8) | inferred |
| 307 | 0x757640 | (unique, 0x10000d68, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d68, 8) | (unique, 0x23700, 8) | inferred |
| 308 | 0x757640 | (unique, 0x10000d70, 8) = copy((unique, 0x10000d98, 8)) | (unique, 0x10000d70, 8) | (unique, 0x10000d98, 8) | inferred |
| 309 | 0x757640 | (unique, 0x10000d98, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d98, 8) | (unique, 0x23700, 8) | inferred |
| 310 | 0x757644 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000bea, 8) | exact |
| 311 | 0x757644 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 312 | 0x757644 | (unique, 0x10000492, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 313 | 0x757644 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 314 | 0x757644 | (unique, 0x1000098a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x1000098a, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 315 | 0x757644 | (unique, 0x10000992, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x0, 8)) | (unique, 0x10000992, 8) | (unique, 0x1000049a, 8), (const, 0x0, 8) | inferred |
| 316 | 0x757644 | (unique, 0x10000bea, 8) = ptrsub((unique, 0x1000098a, 8), (const, 0x0, 8)) | (unique, 0x10000bea, 8) | (unique, 0x1000098a, 8), (const, 0x0, 8) | inferred |
| 317 | 0x757644 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000992, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000992, 8), (const, 0x4, 8) | inferred |
| 318 | 0x757648 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x757648 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 320 | 0x757648 | (unique, 0x100009a2, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x0, 8)) | (unique, 0x100009a2, 8) | (unique, 0x100004aa, 8), (const, 0x0, 8) | inferred |
| 321 | 0x757648 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009a2, 8), (const, 0x8, 8) | inferred |
| 322 | 0x757650 | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 323 | 0x757650 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1e5, 4) | inferred |
| 324 | 0x757650 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1e5, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1e5, 4) | inferred |
| 325 | 0x757650 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x1e5, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x1e5, 4) | inferred |
| 326 | 0x757650 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1e5, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1e5, 4) | inferred |
| 327 | 0x757654 | if ((register, 0x4000, 1)) goto (ram, 0x757688, 1) |  | (ram, 0x757688, 1), (register, 0x4000, 1) | inferred |
| 328 | 0x757658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x757658 | (unique, 0x100004ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 330 | 0x757658 | (unique, 0x100009b2, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 8)) | (unique, 0x100009b2, 8) | (unique, 0x100004ba, 8), (const, 0x0, 8) | inferred |
| 331 | 0x757658 | (unique, 0x10000c02, 8) = ptrsub((unique, 0x100009b2, 8), (const, 0x0, 8)) | (unique, 0x10000c02, 8) | (unique, 0x100009b2, 8), (const, 0x0, 8) | inferred |
| 332 | 0x757658 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c02, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c02, 8), (const, 0x18, 8) | inferred |
| 333 | 0x757664 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 334 | 0x757668 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 335 | 0x75766c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 336 | 0x75766c | (unique, 0x3b500, 8) = phi((unique, 0x10000d58, 8), (unique, 0x10000d60, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d58, 8), (unique, 0x10000d60, 8) | inferred |
| 337 | 0x75766c | (unique, 0x10000d58, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d58, 8) | (unique, 0x23700, 8) | inferred |
| 338 | 0x75766c | (unique, 0x10000d60, 8) = copy((unique, 0x10000da0, 8)) | (unique, 0x10000d60, 8) | (unique, 0x10000da0, 8) | inferred |
| 339 | 0x75766c | (unique, 0x10000da0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000da0, 8) | (unique, 0x23700, 8) | inferred |
| 340 | 0x757670 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 341 | 0x757670 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 342 | 0x757670 | (unique, 0x100009c2, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x100009c2, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 343 | 0x757670 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009c2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009c2, 8), (const, 0x8, 8) | inferred |
| 344 | 0x757674 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffcc, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc0000000, 4) | inferred |
| 345 | 0x757678 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 346 | 0x75767c | if ((register, 0x100, 1)) goto (ram, 0x757688, 1) |  | (ram, 0x757688, 1), (register, 0x100, 1) | inferred |
| 347 | 0x757684 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 348 | 0x757684 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x229, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x229, 4) | inferred |
| 349 | 0x757684 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x229, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x229, 4) | inferred |
| 350 | 0x757684 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 351 | 0x757688 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 352 | 0x757688 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 353 | 0x757688 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 354 | 0x757688 | (ram, 0x98cea0, 4) = phi((ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0... | inferred |
| 355 | 0x757688 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 356 | 0x757688 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 357 | 0x75768c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 358 | 0x75768c | if ((unique, 0x31500, 1)) goto (ram, 0x757478, 1) |  | (ram, 0x757478, 1), (unique, 0x31500, 1) | inferred |
| 359 | 0x757690 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 360 | 0x757690 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 361 | 0x757690 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 362 | 0x757690 | (ram, 0x98cea0, 4) = phi((ram, 0x98cea0, 4), (ram, 0x98cea0, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | inferred |
| 363 | 0x757690 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 364 | 0x757690 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 365 | 0x7576a0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 366 | 0x7576a8 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 367 | 0x7576a8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x131, 4) | inferred |
| 368 | 0x7576a8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x131, 4) | inferred |
| 369 | 0x7576a8 | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x131, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x131, 4) | inferred |
| 370 | 0x7576a8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x131, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x131, 4) | inferred |
| 371 | 0x7576ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 372 | 0x7576ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 373 | 0x7576b0 | (unique, 0x10000b12, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000b12, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 374 | 0x7576b0 | if ((unique, 0x10000b12, 1)) goto (ram, 0x7574c8, 1) |  | (ram, 0x7574c8, 1), (unique, 0x10000b12, 1) | inferred |
| 375 | 0x7576b0 | (unique, 0x10000b13, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000b13, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 376 | 0x7576b0 | (unique, 0x10000b17, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000b17, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 377 | 0x7576b0 | (unique, 0x10000b1b, 4) = phi((ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4)) | (unique, 0x10000b1b, 4) | (ram, 0x98cea0, 4), (ram, 0x98cea0, 4), (ram, 0x98cea0, 4) | inferred |
| 378 | 0x7576b0 | (unique, 0x10000b1f, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (unique, 0x10000b1f, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 379 | 0x7576b0 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 380 | 0x7576b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 381 | 0x7576b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 382 | 0x7576bc | (unique, 0x10000e3c, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e3c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x7576bc | (unique, 0x1000050a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 384 | 0x7576bc | (unique, 0x100009d2, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 8)) | (unique, 0x100009d2, 8) | (unique, 0x1000050a, 8), (const, 0x0, 8) | inferred |
| 385 | 0x7576bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100009d2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100009d2, 8), (const, 0x20, 8) | inferred |
| 386 | 0x7576bc | (register, 0x4000, 8) = cast((unique, 0x10000e3c, 8)) | (register, 0x4000, 8) | (unique, 0x10000e3c, 8) | inferred |
| 387 | 0x7576c0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x137, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x137, 4) | inferred |
| 388 | 0x7576c4 | if ((register, 0x108, 1)) goto (ram, 0x75785c, 1) |  | (ram, 0x75785c, 1), (register, 0x108, 1) | inferred |
| 389 | 0x7576cc | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x137, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x137, 4) | inferred |
| 390 | 0x7576cc | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000b13, 4), (const, 0x5ec, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000b13, 4), (const, 0x5ec, 4) | inferred |
| 391 | 0x7576cc | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x10000b17, 4), (const, 0x5ec, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000b17, 4), (const, 0x5ec, 4) | inferred |
| 392 | 0x7576cc | (ram, 0x98cea0, 4) = indirect((unique, 0x10000b1b, 4), (const, 0x5ec, 4)) | (ram, 0x98cea0, 4) | (unique, 0x10000b1b, 4), (const, 0x5ec, 4) | inferred |
| 393 | 0x7576cc | (ram, 0xca88a8, 8) = indirect((unique, 0x10000b1f, 8), (const, 0x5ec, 4)) | (ram, 0xca88a8, 8) | (unique, 0x10000b1f, 8), (const, 0x5ec, 4) | inferred |
| 394 | 0x7576d4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7576d4 | if ((unique, 0x31600, 1)) goto (ram, 0x75790c, 1) |  | (ram, 0x75790c, 1), (unique, 0x31600, 1) | inferred |
| 396 | 0x7576dc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 397 | 0x7576dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5f2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5f2, 4) | inferred |
| 398 | 0x7576dc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5f2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5f2, 4) | inferred |
| 399 | 0x7576dc | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x5f2, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x5f2, 4) | inferred |
| 400 | 0x7576dc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x5f2, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x5f2, 4) | inferred |
| 401 | 0x7576e0 | if ((register, 0x4000, 1)) goto (ram, 0x757a30, 1) |  | (ram, 0x757a30, 1), (register, 0x4000, 1) | inferred |
| 402 | 0x7576e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x7576e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 404 | 0x7576e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 405 | 0x7576e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 406 | 0x7576ec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 407 | 0x7576ec | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x5fe, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x5fe, 4) | inferred |
| 408 | 0x7576ec | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x5fe, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x5fe, 4) | inferred |
| 409 | 0x7576ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 410 | 0x7576f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 411 | 0x7576f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 412 | 0x7576fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 413 | 0x7576fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 414 | 0x757700 | (unique, 0x10000e28, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e28, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x757700 | (unique, 0x10000542, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 416 | 0x757700 | (unique, 0x100009e2, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x0, 8)) | (unique, 0x100009e2, 8) | (unique, 0x10000542, 8), (const, 0x0, 8) | inferred |
| 417 | 0x757700 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009e2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100009e2, 8), (const, 0x20, 8) | inferred |
| 418 | 0x757700 | (register, 0x4000, 8) = cast((unique, 0x10000e28, 8)) | (register, 0x4000, 8) | (unique, 0x10000e28, 8) | inferred |
| 419 | 0x757704 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x138, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x138, 4) | inferred |
| 420 | 0x757708 | if ((register, 0x108, 1)) goto (ram, 0x757870, 1) |  | (ram, 0x757870, 1), (register, 0x108, 1) | inferred |
| 421 | 0x757710 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x138, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x138, 4) | inferred |
| 422 | 0x757710 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000b13, 4), (const, 0x581, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000b13, 4), (const, 0x581, 4) | inferred |
| 423 | 0x757710 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x10000b17, 4), (const, 0x581, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000b17, 4), (const, 0x581, 4) | inferred |
| 424 | 0x757710 | (ram, 0x98cea0, 4) = indirect((unique, 0x10000b1b, 4), (const, 0x581, 4)) | (ram, 0x98cea0, 4) | (unique, 0x10000b1b, 4), (const, 0x581, 4) | inferred |
| 425 | 0x757710 | (ram, 0xca88a8, 8) = indirect((unique, 0x10000b1f, 8), (const, 0x581, 4)) | (ram, 0xca88a8, 8) | (unique, 0x10000b1f, 8), (const, 0x581, 4) | inferred |
| 426 | 0x757718 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x757718 | if ((unique, 0x31600, 1)) goto (ram, 0x75790c, 1) |  | (ram, 0x75790c, 1), (unique, 0x31600, 1) | inferred |
| 428 | 0x75771c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x75771c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 430 | 0x757720 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 431 | 0x757720 | if ((unique, 0x31600, 1)) goto (ram, 0x757a4c, 1) |  | (ram, 0x757a4c, 1), (unique, 0x31600, 1) | inferred |
| 432 | 0x75772c | (register, 0x5000, 4) = (ram, 0x319830, 8)((unique, 0x10000e34, 8), (const, 0x2, 4)) | (register, 0x5000, 4) | (ram, 0x319830, 8), (unique, 0x10000e34, 8), (const, 0x2, 4) | inferred |
| 433 | 0x75772c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x58c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x58c, 4) | inferred |
| 434 | 0x75772c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x58c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x58c, 4) | inferred |
| 435 | 0x75772c | (ram, 0x98cea0, 4) = indirect((ram, 0x98cea0, 4), (const, 0x58c, 4)) | (ram, 0x98cea0, 4) | (ram, 0x98cea0, 4), (const, 0x58c, 4) | inferred |
| 436 | 0x75772c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x58c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x58c, 4) | inferred |
| 437 | 0x75772c | (unique, 0x10000e34, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000e34, 8) | (register, 0x4008, 8) | inferred |
| 438 | 0x757734 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 439 | 0x757734 | if ((unique, 0x177b00, 1)) goto (ram, 0x757738, 1) |  | (ram, 0x757738, 1), (unique, 0x177b00, 1) | inferred |
| 440 | 0x757734 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 441 | 0x75773c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 442 | 0x75773c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 443 | 0x757740 | (unique, 0x10000e20, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e20, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 444 | 0x757740 | (unique, 0x10000562, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 445 | 0x757740 | (unique, 0x100009f2, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x0, 8)) | (unique, 0x100009f2, 8) | (unique, 0x10000562, 8), (const, 0x0, 8) | inferred |
| 446 | 0x757740 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009f2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100009f2, 8), (const, 0x20, 8) | inferred |
| 447 | 0x757740 | (register, 0x4000, 8) = cast((unique, 0x10000e20, 8)) | (register, 0x4000, 8) | (unique, 0x10000e20, 8) | inferred |
| 448 | 0x757744 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x139, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x139, 4) | inferred |
| 449 | 0x757748 | if ((register, 0x108, 1)) goto (ram, 0x757884, 1) |  | (ram, 0x757884, 1), (register, 0x108, 1) | inferred |
| 450 | 0x757750 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x139, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x139, 4) | inferred |
| 451 | 0x757750 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000b13, 4), (const, 0x53a, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000b13, 4), (const, 0x53a, 4) | inferred |
| 452 | 0x757750 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x10000b17, 4), (const, 0x53a, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000b17, 4), (const, 0x53a, 4) | inferred |
| 453 | 0x757750 | (ram, 0x98cea0, 4) = indirect((unique, 0x10000b1b, 4), (const, 0x53a, 4)) | (ram, 0x98cea0, 4) | (unique, 0x10000b1b, 4), (const, 0x53a, 4) | inferred |
| 454 | 0x757750 | (ram, 0xca88a8, 8) = indirect((unique, 0x10000b1f, 8), (const, 0x53a, 4)) | (ram, 0xca88a8, 8) | (unique, 0x10000b1f, 8), (const, 0x53a, 4) | inferred |
| 455 | 0x757754 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 456 | 0x757754 | if ((unique, 0x31600, 1)) goto (ram, 0x757a1c, 1) |  | (ram, 0x757a1c, 1), (unique, 0x31600, 1) | inferred |
| 457 | 0x757758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 458 | 0x757758 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 459 | 0x75775c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 460 | 0x75775c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 461 | 0x757760 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 462 | 0x757760 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 463 | 0x757764 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 464 | 0x757768 | if ((register, 0x101, 1)) goto (ram, 0x757a8c, 1) |  | (ram, 0x757a8c, 1), (register, 0x101, 1) | inferred |
| 465 | 0x75776c | (register, 0x4040, 2) = copy((const, 0x4, 2)) | (register, 0x4040, 2) | (const, 0x4, 2) | inferred |
| 466 | 0x757770 | branch((ram, 0x757a20, 1)) |  | (ram, 0x757a20, 1) | inferred |
| 467 | 0x757774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 468 | 0x757774 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 469 | 0x757778 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 470 | 0x75777c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x13a, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x13a, 4) | inferred |
| 471 | 0x757780 | if ((register, 0x108, 1)) goto (ram, 0x757790, 1) |  | (ram, 0x757790, 1), (register, 0x108, 1) | inferred |
| 472 | 0x757784 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 473 | 0x757784 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 474 | 0x757788 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 475 | 0x75778c | if ((register, 0x100, 1)) goto (ram, 0x757950, 1) |  | (ram, 0x757950, 1), (register, 0x100, 1) | inferred |
| 476 | 0x757790 | (unique, 0x10000e10, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000e10, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 477 | 0x757790 | (unique, 0x1000059a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000059a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 478 | 0x757790 | (unique, 0x10000a02, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x0, 8)) | (unique, 0x10000a02, 8) | (unique, 0x1000059a, 8), (const, 0x0, 8) | inferred |
| 479 | 0x757790 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a02, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a02, 8), (const, 0x20, 8) | inferred |
| 480 | 0x757790 | (register, 0x4000, 8) = cast((unique, 0x10000e10, 8)) | (register, 0x4000, 8) | (unique, 0x10000e10, 8) | inferred |
| 481 | 0x757798 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x13a, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13a, 4) | inferred |
| 482 | 0x757798 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000b13, 4), (const, 0x39a, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000b13, 4), (const, 0x39a, 4) | inferred |
| 483 | 0x757798 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x10000b17, 4), (const, 0x39a, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000b17, 4), (const, 0x39a, 4) | inferred |
| 484 | 0x757798 | (ram, 0x98cea0, 4) = indirect((unique, 0x10000b1b, 4), (const, 0x39a, 4)) | (ram, 0x98cea0, 4) | (unique, 0x10000b1b, 4), (const, 0x39a, 4) | inferred |
| 485 | 0x757798 | (ram, 0xca88a8, 8) = indirect((unique, 0x10000b1f, 8), (const, 0x39a, 4)) | (ram, 0xca88a8, 8) | (unique, 0x10000b1f, 8), (const, 0x39a, 4) | inferred |
| 486 | 0x75779c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 487 | 0x75779c | if ((unique, 0x31600, 1)) goto (ram, 0x75791c, 1) |  | (ram, 0x75791c, 1), (unique, 0x31600, 1) | inferred |
| 488 | 0x7577a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 489 | 0x7577a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 490 | 0x7577a4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 491 | 0x7577a8 | if ((register, 0x100, 1)) goto (ram, 0x757a8c, 1) |  | (ram, 0x757a8c, 1), (register, 0x100, 1) | inferred |
| 492 | 0x7577b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 493 | 0x7577b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 494 | 0x7577b8 | (register, 0x100, 1) = float_lessequal((const, 0x3f7d70a4, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f7d70a4, 4), (register, 0x5020, 4) | inferred |
| 495 | 0x7577bc | if ((register, 0x100, 1)) goto (ram, 0x757a8c, 1) |  | (ram, 0x757a8c, 1), (register, 0x100, 1) | inferred |
| 496 | 0x7577c8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc0000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 497 | 0x7577c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x757b64, 1) |  | (ram, 0x757b64, 1), (unique, 0x2b00, 1) | inferred |
| 498 | 0x7577e8 | (register, 0x5000, 4) = float_mult((ram, 0x98cea0, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (ram, 0x98cea0, 4), (const, 0x40490fdb, 4) | inferred |
| 499 | 0x7577ec | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 126 | **Edges:** 201

```mermaid
flowchart TD
    BB0["Block 0\n0x757404\n0x757438"]
    BB1["Block 1\n0x7575ac\n0x7575ac"]
    BB2["Block 2\n0x7575b0\n0x7575c4"]
    BB3["Block 3\n0x7575c8\n0x7575d4"]
    BB4["Block 4\n0x7575d8\n0x7575dc"]
    BB5["Block 5\n0x7575e0\n0x7575fc"]
    BB6["Block 6\n0x757600\n0x75760c"]
    BB7["Block 7\n0x757610\n0x75761c"]
    BB8["Block 8\n0x757620\n0x757624"]
    BB9["Block 9\n0x757628\n0x757640"]
    BB10["Block 10\n0x757640\n0x757640"]
    BB11["Block 11\n0x757640\n0x757654"]
    BB12["Block 12\n0x757658\n0x75766c"]
    BB13["Block 13\n0x75766c\n0x75766c"]
    BB14["Block 14\n0x75766c\n0x75767c"]
    BB15["Block 15\n0x757680\n0x757684"]
    BB16["Block 16\n0x75743c\n0x75743c"]
    BB17["Block 17\n0x757440\n0x75744c"]
    BB18["Block 18\n0x757450\n0x757458"]
    BB19["Block 19\n0x757688\n0x75768c"]
    BB20["Block 20\n0x75745c\n0x757474"]
    BB21["Block 21\n0x757690\n0x757694"]
    BB22["Block 22\n0x757478\n0x757488"]
    BB23["Block 23\n0x75748c\n0x757494"]
    BB24["Block 24\n0x757498\n0x7574b0"]
    BB25["Block 25\n0x7574b4\n0x7574c4"]
    BB26["Block 26\n0x75769c\n0x7576b0"]
    BB27["Block 27\n0x7576b0\n0x7576b0"]
    BB28["Block 28\n0x757ac4\n0x757ad8"]
    BB29["Block 29\n0x7574c8\n0x7574cc"]
    BB30["Block 30\n0x757ac4\n0x757ad8"]
    BB31["Block 31\n0x7574d0\n0x7574ec"]
    BB32["Block 32\n0x7577f4\n0x7577fc"]
    BB33["Block 33\n0x757800\n0x75780c"]
    BB34["Block 34\n0x757810\n0x757830"]
    BB35["Block 35\n0x757834\n0x757858"]
    BB36["Block 36\n0x757898\n0x7578a0"]
    BB37["Block 37\n0x7579c0\n0x757a04"]
    BB38["Block 38\n0x757a08\n0x757a14"]
    BB39["Block 39\n0x7578a4\n0x7578ac"]
    BB40["Block 40\n0x7578b0\n0x7578cc"]
    BB41["Block 41\n0x7578cc\n0x7578cc"]
    BB42["Block 42\n0x7578cc\n0x7578e0"]
    BB43["Block 43\n0x7578e4\n0x7578f8"]
    BB44["Block 44\n0x7578f8\n0x7578f8"]
    BB45["Block 45\n0x7578f8\n0x757908"]
    BB46["Block 46\n0x757774\n0x757780"]
    BB47["Block 47\n0x757784\n0x75778c"]
    BB48["Block 48\n0x757950\n0x757954"]
    BB49["Block 49\n0x757958\n0x75796c"]
    BB50["Block 50\n0x757970\n0x75797c"]
    BB51["Block 51\n0x757980\n0x757988"]
    BB52["Block 52\n0x75798c\n0x757994"]
    BB53["Block 53\n0x757998\n0x7579a8"]
    BB54["Block 54\n0x757b80\n0x757b84"]
    BB55["Block 55\n0x757adc\n0x757aec"]
    BB56["Block 56\n0x757af0\n0x757af8"]
    BB57["Block 57\n0x757afc\n0x757b04"]
    BB58["Block 58\n0x757b08\n0x757b1c"]
    BB59["Block 59\n0x757b20\n0x757b30"]
    BB60["Block 60\n0x757b34\n0x757b54"]
    BB61["Block 61\n0x757b54\n0x757b54"]
    BB62["Block 62\n0x757b58\n0x757b58"]
    BB63["Block 63\n0x757b5c\n0x757b60"]
    BB64["Block 64\n0x757790\n0x75779c"]
    BB65["Block 65\n0x75791c\n0x75793c"]
    BB66["Block 66\n0x757940\n0x757944"]
    BB67["Block 67\n0x757948\n0x75794c"]
    BB68["Block 68\n0x757a7c\n0x757a7c"]
    BB69["Block 69\n0x757a80\n0x757a84"]
    BB70["Block 70\n0x7577a0\n0x7577a8"]
    BB71["Block 71\n0x7577ac\n0x7577bc"]
    BB72["Block 72\n0x7577c0\n0x7577c8"]
    BB73["Block 73\n0x757b64\n0x757b68"]
    BB74["Block 74\n0x7577cc\n0x7577f0"]
    BB75["Block 75\n0x757b6c\n0x757b78"]
    BB76["Block 76\n0x75773c\n0x757748"]
    BB77["Block 77\n0x757884\n0x757894"]
    BB78["Block 78\n0x75774c\n0x757754"]
    BB79["Block 79\n0x757a1c\n0x757a1c"]
    BB80["Block 80\n0x757758\n0x757768"]
    BB81["Block 81\n0x75776c\n0x757770"]
    BB82["Block 82\n0x757a20\n0x757a28"]
    BB83["Block 83\n0x7576fc\n0x757708"]
    BB84["Block 84\n0x757870\n0x757880"]
    BB85["Block 85\n0x75770c\n0x757718"]
    BB86["Block 86\n0x75771c\n0x757720"]
    BB87["Block 87\n0x757a4c\n0x757a58"]
    BB88["Block 88\n0x757a5c\n0x757a68"]
    BB89["Block 89\n0x757724\n0x757734"]
    BB90["Block 90\n0x757734\n0x757734"]
    BB91["Block 91\n0x7576b8\n0x7576c4"]
    BB92["Block 92\n0x75785c\n0x75786c"]
    BB93["Block 93\n0x7579ac\n0x7579ac"]
    BB94["Block 94\n0x7579b0\n0x7579b8"]
    BB95["Block 95\n0x7576c8\n0x7576d4"]
    BB96["Block 96\n0x75790c\n0x757914"]
    BB97["Block 97\n0x7576d8\n0x7576e0"]
    BB98["Block 98\n0x7576e4\n0x7576f4"]
    BB99["Block 99\n0x757a30\n0x757a38"]
    BB100["Block 100\n0x757a3c\n0x757a44"]
    BB101["Block 101\n0x757a6c\n0x757a74"]
    BB102["Block 102\n0x757a14\n0x757a14"]
    BB103["Block 103\n0x757ac4\n0x757ad8"]
    BB104["Block 104\n0x7574f0\n0x7574f8"]
    BB105["Block 105\n0x7574fc\n0x757508"]
    BB106["Block 106\n0x75750c\n0x757510"]
    BB107["Block 107\n0x757514\n0x757520"]
    BB108["Block 108\n0x757524\n0x757528"]
    BB109["Block 109\n0x75752c\n0x757538"]
    BB110["Block 110\n0x75753c\n0x757540"]
    BB111["Block 111\n0x757544\n0x757550"]
    BB112["Block 112\n0x757554\n0x757558"]
    BB113["Block 113\n0x75755c\n0x757568"]
    BB114["Block 114\n0x75756c\n0x757570"]
    BB115["Block 115\n0x757574\n0x757580"]
    BB116["Block 116\n0x757584\n0x757588"]
    BB117["Block 117\n0x75758c\n0x757598"]
    BB118["Block 118\n0x75759c\n0x7575a0"]
    BB119["Block 119\n0x7575a4\n0x7575a8"]
    BB120["Block 120\n0x757a88\n0x757a88"]
    BB121["Block 121\n0x757a8c\n0x757a90"]
    BB122["Block 122\n0x757a94\n0x757aa4"]
    BB123["Block 123\n0x757aa8\n0x757aac"]
    BB124["Block 124\n0x757ab0\n0x757ac0"]
    BB125["Block 125\n0x757ac4\n0x757ad8"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB125
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB125
    BB31 -->|"switch case"| BB104
    BB31 -->|"switch case"| BB91
    BB31 -->|"switch case"| BB83
    BB31 -->|"switch case"| BB76
    BB31 -->|"switch case"| BB46
    BB31 -->|"switch case"| BB32
    BB31 -->|"switch case"| BB121
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB96
    BB34 -->|"branch false"| BB121
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB94
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB121
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB102
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB96
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB121
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB121
    BB45 -->|"branch true"| BB96
    BB46 -->|"branch false"| BB64
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB64
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"branch false"| BB55
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB53
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB93
    BB54 -->|"fallthrough"| BB94
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB58
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB94
    BB64 -->|"branch false"| BB70
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB67
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB120
    BB70 -->|"branch false"| BB121
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB121
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB102
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB93
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB82
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB121
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB102
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB93
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB96
    BB86 -->|"branch false"| BB89
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB121
    BB88 -->|"fallthrough"| BB101
    BB89 -->|"branch false"| BB101
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB101
    BB91 -->|"branch false"| BB95
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"fallthrough"| BB102
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB102
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB102
    BB99 -->|"branch false"| BB121
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB121
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB122
    BB102 -->|"branch true"| BB125
    BB104 -->|"branch false"| BB121
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB125
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB124
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x757404 | 0x757438 | 0 | 2 |
| 1 | 0x7575ac | 0x7575ac | 1 | 2 |
| 2 | 0x7575b0 | 0x7575c4 | 1 | 2 |
| 3 | 0x7575c8 | 0x7575d4 | 2 | 2 |
| 4 | 0x7575d8 | 0x7575dc | 1 | 1 |
| 5 | 0x7575e0 | 0x7575fc | 3 | 2 |
| 6 | 0x757600 | 0x75760c | 1 | 1 |
| 7 | 0x757610 | 0x75761c | 2 | 2 |
| 8 | 0x757620 | 0x757624 | 1 | 2 |
| 9 | 0x757628 | 0x757640 | 1 | 2 |
| 10 | 0x757640 | 0x757640 | 1 | 1 |
| 11 | 0x757640 | 0x757654 | 2 | 2 |
| 12 | 0x757658 | 0x75766c | 1 | 2 |
| 13 | 0x75766c | 0x75766c | 1 | 1 |
| 14 | 0x75766c | 0x75767c | 2 | 2 |
| 15 | 0x757680 | 0x757684 | 1 | 1 |
| 16 | 0x75743c | 0x75743c | 1 | 2 |
| 17 | 0x757440 | 0x75744c | 1 | 2 |
| 18 | 0x757450 | 0x757458 | 1 | 2 |
| 19 | 0x757688 | 0x75768c | 8 | 2 |
| 20 | 0x75745c | 0x757474 | 1 | 2 |
| 21 | 0x757690 | 0x757694 | 2 | 1 |
| 22 | 0x757478 | 0x757488 | 2 | 2 |
| 23 | 0x75748c | 0x757494 | 1 | 1 |
| 24 | 0x757498 | 0x7574b0 | 2 | 2 |
| 25 | 0x7574b4 | 0x7574c4 | 1 | 1 |
| 26 | 0x75769c | 0x7576b0 | 1 | 1 |
| 27 | 0x7576b0 | 0x7576b0 | 3 | 2 |
| 28 | 0x757ac4 | 0x757ad8 | 1 | 0 |
| 29 | 0x7574c8 | 0x7574cc | 1 | 2 |
| 30 | 0x757ac4 | 0x757ad8 | 1 | 0 |
| 31 | 0x7574d0 | 0x7574ec | 1 | 7 |
| 32 | 0x7577f4 | 0x7577fc | 1 | 2 |
| 33 | 0x757800 | 0x75780c | 1 | 2 |
| 34 | 0x757810 | 0x757830 | 1 | 2 |
| 35 | 0x757834 | 0x757858 | 1 | 1 |
| 36 | 0x757898 | 0x7578a0 | 1 | 2 |
| 37 | 0x7579c0 | 0x757a04 | 1 | 2 |
| 38 | 0x757a08 | 0x757a14 | 1 | 1 |
| 39 | 0x7578a4 | 0x7578ac | 1 | 2 |
| 40 | 0x7578b0 | 0x7578cc | 1 | 2 |
| 41 | 0x7578cc | 0x7578cc | 1 | 1 |
| 42 | 0x7578cc | 0x7578e0 | 2 | 2 |
| 43 | 0x7578e4 | 0x7578f8 | 1 | 2 |
| 44 | 0x7578f8 | 0x7578f8 | 1 | 1 |
| 45 | 0x7578f8 | 0x757908 | 2 | 2 |
| 46 | 0x757774 | 0x757780 | 1 | 2 |
| 47 | 0x757784 | 0x75778c | 1 | 2 |
| 48 | 0x757950 | 0x757954 | 1 | 2 |
| 49 | 0x757958 | 0x75796c | 1 | 2 |
| 50 | 0x757970 | 0x75797c | 2 | 2 |
| 51 | 0x757980 | 0x757988 | 1 | 2 |
| 52 | 0x75798c | 0x757994 | 1 | 2 |
| 53 | 0x757998 | 0x7579a8 | 3 | 1 |
| 54 | 0x757b80 | 0x757b84 | 1 | 1 |
| 55 | 0x757adc | 0x757aec | 1 | 2 |
| 56 | 0x757af0 | 0x757af8 | 1 | 2 |
| 57 | 0x757afc | 0x757b04 | 1 | 2 |
| 58 | 0x757b08 | 0x757b1c | 3 | 1 |
| 59 | 0x757b20 | 0x757b30 | 2 | 2 |
| 60 | 0x757b34 | 0x757b54 | 1 | 2 |
| 61 | 0x757b54 | 0x757b54 | 1 | 1 |
| 62 | 0x757b58 | 0x757b58 | 2 | 1 |
| 63 | 0x757b5c | 0x757b60 | 2 | 1 |
| 64 | 0x757790 | 0x75779c | 2 | 2 |
| 65 | 0x75791c | 0x75793c | 1 | 2 |
| 66 | 0x757940 | 0x757944 | 1 | 2 |
| 67 | 0x757948 | 0x75794c | 2 | 1 |
| 68 | 0x757a7c | 0x757a7c | 1 | 1 |
| 69 | 0x757a80 | 0x757a84 | 2 | 1 |
| 70 | 0x7577a0 | 0x7577a8 | 1 | 2 |
| 71 | 0x7577ac | 0x7577bc | 1 | 2 |
| 72 | 0x7577c0 | 0x7577c8 | 1 | 2 |
| 73 | 0x757b64 | 0x757b68 | 1 | 1 |
| 74 | 0x7577cc | 0x7577f0 | 1 | 1 |
| 75 | 0x757b6c | 0x757b78 | 2 | 1 |
| 76 | 0x75773c | 0x757748 | 1 | 2 |
| 77 | 0x757884 | 0x757894 | 1 | 1 |
| 78 | 0x75774c | 0x757754 | 1 | 2 |
| 79 | 0x757a1c | 0x757a1c | 1 | 1 |
| 80 | 0x757758 | 0x757768 | 1 | 2 |
| 81 | 0x75776c | 0x757770 | 1 | 1 |
| 82 | 0x757a20 | 0x757a28 | 2 | 1 |
| 83 | 0x7576fc | 0x757708 | 1 | 2 |
| 84 | 0x757870 | 0x757880 | 1 | 1 |
| 85 | 0x75770c | 0x757718 | 1 | 2 |
| 86 | 0x75771c | 0x757720 | 1 | 2 |
| 87 | 0x757a4c | 0x757a58 | 1 | 2 |
| 88 | 0x757a5c | 0x757a68 | 1 | 1 |
| 89 | 0x757724 | 0x757734 | 1 | 2 |
| 90 | 0x757734 | 0x757734 | 1 | 1 |
| 91 | 0x7576b8 | 0x7576c4 | 1 | 2 |
| 92 | 0x75785c | 0x75786c | 1 | 1 |
| 93 | 0x7579ac | 0x7579ac | 4 | 1 |
| 94 | 0x7579b0 | 0x7579b8 | 4 | 1 |
| 95 | 0x7576c8 | 0x7576d4 | 1 | 2 |
| 96 | 0x75790c | 0x757914 | 5 | 1 |
| 97 | 0x7576d8 | 0x7576e0 | 1 | 2 |
| 98 | 0x7576e4 | 0x7576f4 | 1 | 1 |
| 99 | 0x757a30 | 0x757a38 | 1 | 2 |
| 100 | 0x757a3c | 0x757a44 | 1 | 2 |
| 101 | 0x757a6c | 0x757a74 | 4 | 1 |
| 102 | 0x757a14 | 0x757a14 | 7 | 2 |
| 103 | 0x757ac4 | 0x757ad8 | 1 | 0 |
| 104 | 0x7574f0 | 0x7574f8 | 1 | 2 |
| 105 | 0x7574fc | 0x757508 | 1 | 2 |
| 106 | 0x75750c | 0x757510 | 1 | 1 |
| 107 | 0x757514 | 0x757520 | 2 | 2 |
| 108 | 0x757524 | 0x757528 | 1 | 1 |
| 109 | 0x75752c | 0x757538 | 2 | 2 |
| 110 | 0x75753c | 0x757540 | 1 | 1 |
| 111 | 0x757544 | 0x757550 | 2 | 2 |
| 112 | 0x757554 | 0x757558 | 1 | 1 |
| 113 | 0x75755c | 0x757568 | 2 | 2 |
| 114 | 0x75756c | 0x757570 | 1 | 1 |
| 115 | 0x757574 | 0x757580 | 2 | 2 |
| 116 | 0x757584 | 0x757588 | 1 | 1 |
| 117 | 0x75758c | 0x757598 | 2 | 2 |
| 118 | 0x75759c | 0x7575a0 | 1 | 1 |
| 119 | 0x7575a4 | 0x7575a8 | 2 | 1 |
| 120 | 0x757a88 | 0x757a88 | 2 | 1 |
| 121 | 0x757a8c | 0x757a90 | 13 | 2 |
| 122 | 0x757a94 | 0x757aa4 | 2 | 2 |
| 123 | 0x757aa8 | 0x757aac | 1 | 2 |
| 124 | 0x757ab0 | 0x757ac0 | 2 | 1 |
| 125 | 0x757ac4 | 0x757ad8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 122 | **Edges:** 202

```mermaid
flowchart TD
    BB0["Block 0\n0x757404\n0x75743b"]
    BB1["Block 1\n0x75743c\n0x75743f"]
    BB2["Block 2\n0x757440\n0x75744f"]
    BB3["Block 3\n0x757450\n0x75745b"]
    BB4["Block 4\n0x75745c\n0x757477"]
    BB5["Block 5\n0x757478\n0x75748b"]
    BB6["Block 6\n0x75748c\n0x757497"]
    BB7["Block 7\n0x757498\n0x7574b3"]
    BB8["Block 8\n0x7574b4\n0x7574c7"]
    BB9["Block 9\n0x7574c8\n0x7574cf"]
    BB10["Block 10\n0x7574d0\n0x7574db"]
    BB11["Block 11\n0x7574dc\n0x7574eb"]
    BB12["Block 12\n0x7574ec\n0x7574ef"]
    BB13["Block 13\n0x7574f0\n0x7574fb"]
    BB14["Block 14\n0x7574fc\n0x75750b"]
    BB15["Block 15\n0x75750c\n0x757513"]
    BB16["Block 16\n0x757514\n0x757523"]
    BB17["Block 17\n0x757524\n0x75752b"]
    BB18["Block 18\n0x75752c\n0x75753b"]
    BB19["Block 19\n0x75753c\n0x757543"]
    BB20["Block 20\n0x757544\n0x757553"]
    BB21["Block 21\n0x757554\n0x75755b"]
    BB22["Block 22\n0x75755c\n0x75756b"]
    BB23["Block 23\n0x75756c\n0x757573"]
    BB24["Block 24\n0x757574\n0x757583"]
    BB25["Block 25\n0x757584\n0x75758b"]
    BB26["Block 26\n0x75758c\n0x75759b"]
    BB27["Block 27\n0x75759c\n0x7575a3"]
    BB28["Block 28\n0x7575a4\n0x7575ab"]
    BB29["Block 29\n0x7575ac\n0x7575af"]
    BB30["Block 30\n0x7575b0\n0x7575c7"]
    BB31["Block 31\n0x7575c8\n0x7575d7"]
    BB32["Block 32\n0x7575d8\n0x7575df"]
    BB33["Block 33\n0x7575e0\n0x7575ff"]
    BB34["Block 34\n0x757600\n0x75760f"]
    BB35["Block 35\n0x757610\n0x75761f"]
    BB36["Block 36\n0x757620\n0x757627"]
    BB37["Block 37\n0x757628\n0x757657"]
    BB38["Block 38\n0x757658\n0x75767f"]
    BB39["Block 39\n0x757680\n0x757687"]
    BB40["Block 40\n0x757688\n0x75768f"]
    BB41["Block 41\n0x757690\n0x757697"]
    BB42["Block 42\n0x757698\n0x75769b"]
    BB43["Block 43\n0x75769c\n0x7576b3"]
    BB44["Block 44\n0x7576b4\n0x7576b7"]
    BB45["Block 45\n0x7576b8\n0x7576c7"]
    BB46["Block 46\n0x7576c8\n0x7576d7"]
    BB47["Block 47\n0x7576d8\n0x7576e3"]
    BB48["Block 48\n0x7576e4\n0x7576f7"]
    BB49["Block 49\n0x7576f8\n0x7576fb"]
    BB50["Block 50\n0x7576fc\n0x75770b"]
    BB51["Block 51\n0x75770c\n0x75771b"]
    BB52["Block 52\n0x75771c\n0x757723"]
    BB53["Block 53\n0x757724\n0x75773b"]
    BB54["Block 54\n0x75773c\n0x75774b"]
    BB55["Block 55\n0x75774c\n0x757757"]
    BB56["Block 56\n0x757758\n0x75776b"]
    BB57["Block 57\n0x75776c\n0x757773"]
    BB58["Block 58\n0x757774\n0x757783"]
    BB59["Block 59\n0x757784\n0x75778f"]
    BB60["Block 60\n0x757790\n0x75779f"]
    BB61["Block 61\n0x7577a0\n0x7577ab"]
    BB62["Block 62\n0x7577ac\n0x7577bf"]
    BB63["Block 63\n0x7577c0\n0x7577cb"]
    BB64["Block 64\n0x7577cc\n0x7577f3"]
    BB65["Block 65\n0x7577f4\n0x7577ff"]
    BB66["Block 66\n0x757800\n0x75780f"]
    BB67["Block 67\n0x757810\n0x757833"]
    BB68["Block 68\n0x757834\n0x75785b"]
    BB69["Block 69\n0x75785c\n0x75786f"]
    BB70["Block 70\n0x757870\n0x757883"]
    BB71["Block 71\n0x757884\n0x757897"]
    BB72["Block 72\n0x757898\n0x7578a3"]
    BB73["Block 73\n0x7578a4\n0x7578af"]
    BB74["Block 74\n0x7578b0\n0x7578e3"]
    BB75["Block 75\n0x7578e4\n0x75790b"]
    BB76["Block 76\n0x75790c\n0x757917"]
    BB77["Block 77\n0x757918\n0x75791b"]
    BB78["Block 78\n0x75791c\n0x75793f"]
    BB79["Block 79\n0x757940\n0x757947"]
    BB80["Block 80\n0x757948\n0x75794f"]
    BB81["Block 81\n0x757950\n0x757957"]
    BB82["Block 82\n0x757958\n0x75796f"]
    BB83["Block 83\n0x757970\n0x75797f"]
    BB84["Block 84\n0x757980\n0x75798b"]
    BB85["Block 85\n0x75798c\n0x757997"]
    BB86["Block 86\n0x757998\n0x7579ab"]
    BB87["Block 87\n0x7579ac\n0x7579af"]
    BB88["Block 88\n0x7579b0\n0x7579bb"]
    BB89["Block 89\n0x7579bc\n0x7579bf"]
    BB90["Block 90\n0x7579c0\n0x757a07"]
    BB91["Block 91\n0x757a08\n0x757a17"]
    BB92["Block 92\n0x757a18\n0x757a1b"]
    BB93["Block 93\n0x757a1c\n0x757a1f"]
    BB94["Block 94\n0x757a20\n0x757a2b"]
    BB95["Block 95\n0x757a2c\n0x757a2f"]
    BB96["Block 96\n0x757a30\n0x757a3b"]
    BB97["Block 97\n0x757a3c\n0x757a47"]
    BB98["Block 98\n0x757a48\n0x757a4b"]
    BB99["Block 99\n0x757a4c\n0x757a5b"]
    BB100["Block 100\n0x757a5c\n0x757a6b"]
    BB101["Block 101\n0x757a6c\n0x757a77"]
    BB102["Block 102\n0x757a78\n0x757a7b"]
    BB103["Block 103\n0x757a7c\n0x757a7f"]
    BB104["Block 104\n0x757a80\n0x757a87"]
    BB105["Block 105\n0x757a88\n0x757a8b"]
    BB106["Block 106\n0x757a8c\n0x757a93"]
    BB107["Block 107\n0x757a94\n0x757aa7"]
    BB108["Block 108\n0x757aa8\n0x757aaf"]
    BB109["Block 109\n0x757ab0\n0x757ac3"]
    BB110["Block 110\n0x757ac4\n0x757adb"]
    BB111["Block 111\n0x757adc\n0x757aef"]
    BB112["Block 112\n0x757af0\n0x757afb"]
    BB113["Block 113\n0x757afc\n0x757b07"]
    BB114["Block 114\n0x757b08\n0x757b1f"]
    BB115["Block 115\n0x757b20\n0x757b33"]
    BB116["Block 116\n0x757b34\n0x757b5b"]
    BB117["Block 117\n0x757b5c\n0x757b63"]
    BB118["Block 118\n0x757b64\n0x757b6b"]
    BB119["Block 119\n0x757b6c\n0x757b7b"]
    BB120["Block 120\n0x757b7c\n0x757b7f"]
    BB121["Block 121\n0x757b80\n0x757b87"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB40
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB40
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB40
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB41
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB43
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB110
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB110
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB106
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB13
    BB12 -->|"COMPUTED JUMP"| BB45
    BB12 -->|"COMPUTED JUMP"| BB50
    BB12 -->|"COMPUTED JUMP"| BB54
    BB12 -->|"COMPUTED JUMP"| BB58
    BB12 -->|"COMPUTED JUMP"| BB65
    BB13 -->|"CONDITIONAL JUMP"| BB106
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB105
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB5
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB9
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB110
    BB43 -->|"CONDITIONAL JUMP"| BB9
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB110
    BB45 -->|"CONDITIONAL JUMP"| BB69
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB76
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB96
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB107
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB110
    BB50 -->|"CONDITIONAL JUMP"| BB70
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB76
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB99
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB101
    BB54 -->|"CONDITIONAL JUMP"| BB71
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB93
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB106
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB94
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB81
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB78
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB106
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB106
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB118
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB119
    BB65 -->|"CONDITIONAL JUMP"| BB72
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB76
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB106
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB88
    BB69 -->|"UNCONDITIONAL JUMP"| BB87
    BB70 -->|"UNCONDITIONAL JUMP"| BB87
    BB71 -->|"UNCONDITIONAL JUMP"| BB87
    BB72 -->|"CONDITIONAL JUMP"| BB90
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB106
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB106
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB107
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB110
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB103
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB104
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB111
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB86
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB121
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB107
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB110
    BB90 -->|"CONDITIONAL JUMP"| BB106
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB107
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB110
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB107
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB110
    BB96 -->|"CONDITIONAL JUMP"| BB106
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB101
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB106
    BB99 -->|"CONDITIONAL JUMP"| BB106
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB107
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB110
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB110
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB109
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB110
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB111 -->|"CONDITIONAL JUMP"| BB114
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB114
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB115
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB117
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"UNCONDITIONAL JUMP"| BB88
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB107
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"UNCONDITIONAL JUMP"| BB110
    BB121 -->|"UNCONDITIONAL JUMP"| BB88
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x757404 | 0x75743b | 14 |
| 1 | 0x75743c | 0x75743f | 1 |
| 2 | 0x757440 | 0x75744f | 4 |
| 3 | 0x757450 | 0x75745b | 3 |
| 4 | 0x75745c | 0x757477 | 7 |
| 5 | 0x757478 | 0x75748b | 5 |
| 6 | 0x75748c | 0x757497 | 3 |
| 7 | 0x757498 | 0x7574b3 | 7 |
| 8 | 0x7574b4 | 0x7574c7 | 5 |
| 9 | 0x7574c8 | 0x7574cf | 2 |
| 10 | 0x7574d0 | 0x7574db | 3 |
| 11 | 0x7574dc | 0x7574eb | 4 |
| 12 | 0x7574ec | 0x7574ef | 1 |
| 13 | 0x7574f0 | 0x7574fb | 3 |
| 14 | 0x7574fc | 0x75750b | 4 |
| 15 | 0x75750c | 0x757513 | 2 |
| 16 | 0x757514 | 0x757523 | 4 |
| 17 | 0x757524 | 0x75752b | 2 |
| 18 | 0x75752c | 0x75753b | 4 |
| 19 | 0x75753c | 0x757543 | 2 |
| 20 | 0x757544 | 0x757553 | 4 |
| 21 | 0x757554 | 0x75755b | 2 |
| 22 | 0x75755c | 0x75756b | 4 |
| 23 | 0x75756c | 0x757573 | 2 |
| 24 | 0x757574 | 0x757583 | 4 |
| 25 | 0x757584 | 0x75758b | 2 |
| 26 | 0x75758c | 0x75759b | 4 |
| 27 | 0x75759c | 0x7575a3 | 2 |
| 28 | 0x7575a4 | 0x7575ab | 2 |
| 29 | 0x7575ac | 0x7575af | 1 |
| 30 | 0x7575b0 | 0x7575c7 | 6 |
| 31 | 0x7575c8 | 0x7575d7 | 4 |
| 32 | 0x7575d8 | 0x7575df | 2 |
| 33 | 0x7575e0 | 0x7575ff | 8 |
| 34 | 0x757600 | 0x75760f | 4 |
| 35 | 0x757610 | 0x75761f | 4 |
| 36 | 0x757620 | 0x757627 | 2 |
| 37 | 0x757628 | 0x757657 | 12 |
| 38 | 0x757658 | 0x75767f | 10 |
| 39 | 0x757680 | 0x757687 | 2 |
| 40 | 0x757688 | 0x75768f | 2 |
| 41 | 0x757690 | 0x757697 | 2 |
| 42 | 0x757698 | 0x75769b | 1 |
| 43 | 0x75769c | 0x7576b3 | 6 |
| 44 | 0x7576b4 | 0x7576b7 | 1 |
| 45 | 0x7576b8 | 0x7576c7 | 4 |
| 46 | 0x7576c8 | 0x7576d7 | 4 |
| 47 | 0x7576d8 | 0x7576e3 | 3 |
| 48 | 0x7576e4 | 0x7576f7 | 5 |
| 49 | 0x7576f8 | 0x7576fb | 1 |
| 50 | 0x7576fc | 0x75770b | 4 |
| 51 | 0x75770c | 0x75771b | 4 |
| 52 | 0x75771c | 0x757723 | 2 |
| 53 | 0x757724 | 0x75773b | 6 |
| 54 | 0x75773c | 0x75774b | 4 |
| 55 | 0x75774c | 0x757757 | 3 |
| 56 | 0x757758 | 0x75776b | 5 |
| 57 | 0x75776c | 0x757773 | 2 |
| 58 | 0x757774 | 0x757783 | 4 |
| 59 | 0x757784 | 0x75778f | 3 |
| 60 | 0x757790 | 0x75779f | 4 |
| 61 | 0x7577a0 | 0x7577ab | 3 |
| 62 | 0x7577ac | 0x7577bf | 5 |
| 63 | 0x7577c0 | 0x7577cb | 3 |
| 64 | 0x7577cc | 0x7577f3 | 10 |
| 65 | 0x7577f4 | 0x7577ff | 3 |
| 66 | 0x757800 | 0x75780f | 4 |
| 67 | 0x757810 | 0x757833 | 9 |
| 68 | 0x757834 | 0x75785b | 10 |
| 69 | 0x75785c | 0x75786f | 5 |
| 70 | 0x757870 | 0x757883 | 5 |
| 71 | 0x757884 | 0x757897 | 5 |
| 72 | 0x757898 | 0x7578a3 | 3 |
| 73 | 0x7578a4 | 0x7578af | 3 |
| 74 | 0x7578b0 | 0x7578e3 | 13 |
| 75 | 0x7578e4 | 0x75790b | 10 |
| 76 | 0x75790c | 0x757917 | 3 |
| 77 | 0x757918 | 0x75791b | 1 |
| 78 | 0x75791c | 0x75793f | 9 |
| 79 | 0x757940 | 0x757947 | 2 |
| 80 | 0x757948 | 0x75794f | 2 |
| 81 | 0x757950 | 0x757957 | 2 |
| 82 | 0x757958 | 0x75796f | 6 |
| 83 | 0x757970 | 0x75797f | 4 |
| 84 | 0x757980 | 0x75798b | 3 |
| 85 | 0x75798c | 0x757997 | 3 |
| 86 | 0x757998 | 0x7579ab | 5 |
| 87 | 0x7579ac | 0x7579af | 1 |
| 88 | 0x7579b0 | 0x7579bb | 3 |
| 89 | 0x7579bc | 0x7579bf | 1 |
| 90 | 0x7579c0 | 0x757a07 | 18 |
| 91 | 0x757a08 | 0x757a17 | 4 |
| 92 | 0x757a18 | 0x757a1b | 1 |
| 93 | 0x757a1c | 0x757a1f | 1 |
| 94 | 0x757a20 | 0x757a2b | 3 |
| 95 | 0x757a2c | 0x757a2f | 1 |
| 96 | 0x757a30 | 0x757a3b | 3 |
| 97 | 0x757a3c | 0x757a47 | 3 |
| 98 | 0x757a48 | 0x757a4b | 1 |
| 99 | 0x757a4c | 0x757a5b | 4 |
| 100 | 0x757a5c | 0x757a6b | 4 |
| 101 | 0x757a6c | 0x757a77 | 3 |
| 102 | 0x757a78 | 0x757a7b | 1 |
| 103 | 0x757a7c | 0x757a7f | 1 |
| 104 | 0x757a80 | 0x757a87 | 2 |
| 105 | 0x757a88 | 0x757a8b | 1 |
| 106 | 0x757a8c | 0x757a93 | 2 |
| 107 | 0x757a94 | 0x757aa7 | 5 |
| 108 | 0x757aa8 | 0x757aaf | 2 |
| 109 | 0x757ab0 | 0x757ac3 | 5 |
| 110 | 0x757ac4 | 0x757adb | 6 |
| 111 | 0x757adc | 0x757aef | 5 |
| 112 | 0x757af0 | 0x757afb | 3 |
| 113 | 0x757afc | 0x757b07 | 3 |
| 114 | 0x757b08 | 0x757b1f | 6 |
| 115 | 0x757b20 | 0x757b33 | 5 |
| 116 | 0x757b34 | 0x757b5b | 10 |
| 117 | 0x757b5c | 0x757b63 | 2 |
| 118 | 0x757b64 | 0x757b6b | 2 |
| 119 | 0x757b6c | 0x757b7b | 4 |
| 120 | 0x757b7c | 0x757b7f | 1 |
| 121 | 0x757b80 | 0x757b87 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 11 | 12 |
| 14 | 15 |
| 0 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 20 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 27 | 29 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 39 | 40 |
| 42 | 43 |
| 31 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 51 | 52 |
| 50 | 53 |
| 52 | 54 |
| 49 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 55 | 59 |
| 59 | 60 |
| 60 | 61 |
| 60 | 62 |
| 59 | 63 |
| 46 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 66 | 68 |
| 65 | 69 |
| 64 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 72 | 74 |
| 72 | 75 |
| 31 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 78 | 82 |
| 31 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 86 | 89 |
| 89 | 90 |
| 31 | 91 |
| 91 | 92 |
| 31 | 93 |
| 31 | 94 |
| 91 | 95 |
| 95 | 97 |
| 97 | 98 |
| 97 | 99 |
| 99 | 100 |
| 31 | 101 |
| 31 | 104 |
| 104 | 105 |
| 105 | 106 |
| 105 | 107 |
| 107 | 108 |
| 107 | 109 |
| 109 | 110 |
| 109 | 111 |
| 111 | 112 |
| 111 | 113 |
| 113 | 114 |
| 113 | 115 |
| 115 | 116 |
| 115 | 117 |
| 117 | 118 |
| 117 | 119 |
| 31 | 120 |
| 122 | 123 |
| 122 | 124 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 31 | — | 7 | 0..6 | 104, 91, 83, 76, 46, 32, 121 | out_edges=7 |
| jump_table_candidate | 31 | 0x7574ec | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleSwim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x32bf40, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d8c0, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessSwimAnims["ProcessSwimAnims"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessSwimAnims
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessSwimAnims -->|"call"| BlendAnimation_callee
    GetAnimBlockName_callee["GetAnimBlockName"]
    ProcessSwimAnims -->|"call"| GetAnimBlockName_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    ProcessSwimAnims -->|"call"| GetAnimationBlock_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ProcessSwimAnims -->|"call"| AddAnimBlockRef_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessSwimAnims -->|"call"| BlendAnimation_callee
    RpAnimBlendClumpSetBlendDeltas_callee["RpAnimBlendClumpSetBlendDeltas"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpSetBlendDeltas_callee
    Kill_callee["Kill"]
    ProcessSwimAnims -->|"call"| Kill_callee
    IsPlayer_callee["IsPlayer"]
    ProcessSwimAnims -->|"call"| IsPlayer_callee
    GetWaterLevel_callee["GetWaterLevel"]
    ProcessSwimAnims -->|"call"| GetWaterLevel_callee
    RequestModel_callee["RequestModel"]
    ProcessSwimAnims -->|"call"| RequestModel_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    IsPlayer_callee["IsPlayer"]
    ProcessSwimAnims -->|"call"| IsPlayer_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetButtonSprintResults_callee["GetButtonSprintResults"]
    ProcessSwimAnims -->|"call"| GetButtonSprintResults_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessSwimAnims -->|"call"| BlendAnimation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetWaterLevel_callee["GetWaterLevel"]
    ProcessSwimAnims -->|"call"| GetWaterLevel_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessSwimAnims -->|"call"| BlendAnimation_callee
    GetButtonSprintResults_callee["GetButtonSprintResults"]
    ProcessSwimAnims -->|"call"| GetButtonSprintResults_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessSwimAnims -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessSwimAnims -->|"call"| BlendAnimation_callee
    TestForClimb_callee["TestForClimb"]
    ProcessSwimAnims -->|"call"| TestForClimb_callee
    RegisterReference_callee["RegisterReference"]
    ProcessSwimAnims -->|"call"| RegisterReference_callee
    None_callee[""]
    ProcessSwimAnims -->|"call"| None_callee
    UpdateStatsWhenSwimming_callee["UpdateStatsWhenSwimming"]
    ProcessSwimAnims -->|"call"| UpdateStatsWhenSwimming_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessSwimAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessSwimAnims -->|"call"| BlendAnimation_callee
    Start_callee["Start"]
    ProcessSwimAnims -->|"call"| Start_callee
    GetButtonSprintResults_callee["GetButtonSprintResults"]
    ProcessSwimAnims -->|"call"| GetButtonSprintResults_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x757430` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x75746c` | No | Yes | BlendAnimation |
| `GetAnimBlockName` | `CAnimManager` | `0x32bf40` | `0x757490` | No | Yes | GetAnimBlockName |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x757494` | No | Yes | GetAnimationBlock |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x7574b4` | No | Yes | AddAnimBlockRef |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x757504` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x75751c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x757534` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x75754c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x757564` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x75757c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x757594` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7575c0` | No | Yes | BlendAnimation |
| `RpAnimBlendClumpSetBlendDeltas` | `—` | `0x31d8c0` | `0x7575ec` | No | Yes | RpAnimBlendClumpSetBlendDeltas |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x757600` | No | Yes | Kill |
| `IsPlayer` | `CPed` | `0x328750` | `0x757618` | No | Yes | IsPlayer |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x757650` | No | Yes | GetWaterLevel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x7576a8` | No | Yes | RequestModel |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7576cc` | No | Yes | RpAnimBlendClumpGetAssociation |
| `IsPlayer` | `CPed` | `0x328750` | `0x7576dc` | No | Yes | IsPlayer |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x757710` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetButtonSprintResults` | `CPlayerPed` | `0x319830` | `0x75772c` | No | Yes | GetButtonSprintResults |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x757750` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x757798` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x757808` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x757848` | No | Yes | BlendAnimation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7578a8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x7578dc` | No | Yes | GetWaterLevel |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x757930` | No | Yes | BlendAnimation |
| `GetButtonSprintResults` | `CPlayerPed` | `0x319830` | `0x757960` | No | Yes | GetButtonSprintResults |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x757978` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7579ac` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7579d4` | No | Yes | BlendAnimation |
| `TestForClimb` | `CTaskSimpleClimb` | `0x3314f0` | `0x7579fc` | No | Yes | TestForClimb |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x757a0c` | No | Yes | RegisterReference |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x757a68` | No | No |  |
| `UpdateStatsWhenSwimming` | `CStats` | `0x32dde0` | `0x757ac0` | No | Yes | UpdateStatsWhenSwimming |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x757ae4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x757b18` | No | Yes | BlendAnimation |
| `Start` | `CAnimBlendAssociation` | `0x31bb10` | `0x757b3c` | No | Yes | Start |
| `GetButtonSprintResults` | `CPlayerPed` | `0x319830` | `0x757b48` | No | Yes | GetButtonSprintResults |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883c68` | — | — | INDIRECTION | No | Yes |
| `0x8ff330` | — | — | DATA | No | Yes |
| `0x7565e4` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleSwim`

```mermaid
classDiagram
    class CTaskSimpleSwim {
        CTaskSimple super_CTaskSimple
        bool m_bAddedIdleAnim
        bool m_bAnimsReferenced
        int16 m_nSwimState
        AnimationId m_nSwimAnim
        ApplyRollAndPitch()
        CTaskSimpleSwim()
        CreateTask()
        CreateTask()
        CTaskSimpleSwim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad08`
