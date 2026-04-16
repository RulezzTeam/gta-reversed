# Function: `ComputeDamageAnim`

> **Qualified Name:** `CEventDamage::ComputeDamageAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5459c4` |
| **Signature** | `void ComputeDamageAnim(CEventDamage * this, CPed * pPed, bool bAtGenerateEventStage)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 602 |
| **Body Range** | `0x5459c4` .. `0x54632b` |

## Function Metadata

**Comment:**

Events.cpp:3112
DWARF DIE: 7b4555
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeDamageAnim(CEventDamage * this, CPed * pPed, bool bAtGenerateEventStage)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5459c4
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: void ComputeDamageAnim(CEventDamage * this, CPed * pPed, bool bAtGenerateEventStage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31ff70 | (global)
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: GetCurrentEvent @ 0x3277c0 | CEventHandlerHistory
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: eWeaponType | eWeaponType
 * TYPE: AnimationId | AnimationId
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: _func_int * * | _func_int
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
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
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 * TYPE: eMoveState | eMoveState
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: char | char
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:3112
   DWARF DIE: 7b4555
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeDamageAnim(CEventDamage * this, CPed * pPed, bool
   bAtGenerateEventStage) */

void __thiscall
CEventDamage::ComputeDamageAnim(CEventDamage *this,CPed *pPed,bool bAtGenerateEventStage)

{
  CPedFlags *pCVar1;
  AnimationId AVar2;
  long lVar3;
  CSimpleTransform *pCVar4;
  CSimpleTransform *pCVar5;
  eMoveState eVar6;
  char cVar7;
  AssocGroupId AVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  CWeaponInfo *pCVar13;
  CTaskSimpleFight *pCVar14;
  CTask *pCVar15;
  CAnimBlendAssociation *pCVar16;
  CEvent *pCVar17;
  byte bVar18;
  AnimationId AVar19;
  eWeaponType eVar20;
  CMatrix *pCVar21;
  _func_int **pp_Var22;
  uint8 uVar23;
  AnimationId AVar24;
  CEntity *pCVar25;
  CMatrix *pCVar26;
  CTaskSimpleUseGun *pCVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  CVector vecForce;
  RwV3d local_90;
  
                    /* Unresolved local var: eMoveState moveState@[???]
                       Unresolved local var: float fApplyForceMult@[???]
                       Unresolved local var: float fMeleeKnockDownHealth@[???]
                       Unresolved local var: float fMeleeStrengthMult@[???]
                       Unresolved local var: CTaskSimpleFight * pTaskFight@[???]
                       Unresolved local var: CTaskSimpleUseGun * pTaskUseGun@[???]
                       Unresolved local var: CVector vecHeadPos@[???]
                       Unresolved local var: CTask * pTaskSimplest@[???]
                       Unresolved local var: bool bDoFallForce@[???]
                       Unresolved local var: bool bShotgun@[???] */
  pCVar1 = &pPed->m_nPedFlags;
  if ((((uint)*(undefined8 *)pCVar1 >> 8 & 1) != 0) && (pPed->m_pMyVehicle != (CVehicle *)0x0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
    pCVar13 = CWeaponInfo::GetWeaponInfo(this->m_eWeaponUsed,'\x01');
    if (((pCVar13->m_eFireType == FIRETYPE_MELEE) &&
        ((WEAPONTYPE_PARACHUTE < this->m_eWeaponUsed ||
         ((1L << ((ulong)this->m_eWeaponUsed & 0x3f) & 0x400000000003U) == 0)))) ||
       (0x32 < pCVar13->m_nDamage)) {
      this->field_0x2d = this->field_0x2d | 2;
    }
    this->m_nAnimId = ANIM_STD_NUM;
    return;
  }
  eVar6 = pPed->m_eMoveState;
  pCVar25 = this->m_pInflictor;
  uVar12 = this->m_eWeaponUsed - WEAPONTYPE_DESERT_EAGLE;
  uVar12 = (uint)(uVar12 < 10) & 0x20fU >> (ulong)(uVar12 & 0x1f) &
           (uint)((*(ulong *)&(pPed->m_nPedFlags).field_0x8 & 0x400000000) == 0);
  fVar28 = 1.0;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if ((pCVar25 == (CEntity *)0x0) || (((byte)pCVar25->m_info & 7) != 3)) {
    pCVar14 = (CTaskSimpleFight *)0x0;
    pCVar27 = (CTaskSimpleUseGun *)0x0;
  }
  else {
    pCVar14 = CPedIntelligence::GetTaskFighting(*(CPedIntelligence **)&pCVar25[0xd].numLodChildren);
    if (pCVar14 == (CTaskSimpleFight *)0x0) {
      pCVar27 = CPedIntelligence::GetTaskUseGun
                          (*(CPedIntelligence **)&this->m_pInflictor[0xd].numLodChildren);
    }
    else {
      pCVar27 = (CTaskSimpleUseGun *)0x0;
    }
    pp_Var22 = this->m_pInflictor[0xe].super_CPlaceable._vptr_CPlaceable;
    fVar28 = 1.0;
    if (pp_Var22 != (_func_int **)0x0) {
      if ((*(byte *)(pp_Var22 + 9) >> 1 & 1) == 0) {
        fVar28 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_FIGHT_DAMAGE);
        fVar28 = fVar28 * 0.5 + 0.5;
      }
      else {
        fVar28 = 2.0;
      }
    }
  }
  local_90.x = 0.0;
  local_90.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.z = 0.0;
  CPed::GetBonePosition(pPed,&local_90,5,false);
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
  pCVar15 = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar21 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar5 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar4 = pCVar5;
  if (pCVar21 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar21->tx;
  }
  if (((((pCVar4->m_translate).super_RwV3d.z <= local_90.z) ||
       (bVar9 = CPed::IsPlayer(pPed), pCVar15 == (CTask *)0x0)) || (bVar9)) ||
     ((iVar11 = (*pCVar15->_vptr_CTask[5])(pCVar15), iVar11 != 0xcf &&
      (iVar11 = (*pCVar15->_vptr_CTask[5])(pCVar15), iVar11 != 0xcd)))) {
    fVar31 = 0.0;
    if (this->m_eHitZone == PED_SPHERE_CHEST) {
                    /* Begin: lexical_block_10
                       Unresolved local var: bool bWeaponKnockDown@[???] */
      if ((pCVar27 == (CTaskSimpleUseGun *)0x0) || (pCVar27->m_nLastCommand != '\x05')) {
        if (uVar12 != 0) {
          bVar9 = true;
          goto LAB_00545bd8;
        }
        bVar9 = false;
      }
      else {
        bVar9 = this->m_iPedHitDir != '\0';
LAB_00545bd8:
        bVar10 = CPed::IsPlayer(pPed);
        bVar9 = (bool)(bVar9 & !bVar10);
      }
      if ((((((undefined1  [16])*pCVar1 & (undefined1  [16])0x4000000) == (undefined1  [16])0x0 &&
             (*(ulong *)&(pPed->m_nPedFlags).field_0x8 & 0x400000000) == 0) &&
           ((pPed->super_CPhysical).m_pAttachToEntity == (CEntity *)0x0)) && (bVar9)) &&
         (this->m_pInflictor != (CEntity *)0x0)) {
        bVar18 = this->field_0x2d;
        fVar31 = 5.0;
      }
      else {
        if ((int)this->m_eWeaponUsed < 9) {
          if (pPed->m_nHealth < 15.0) {
            bVar18 = this->field_0x2d;
            fVar31 = fVar28 * 5.0;
            goto LAB_00545ca0;
          }
LAB_00545c50:
          if (((pCVar14 == (CTaskSimpleFight *)0x0) || (pCVar14->m_nCurrentMove != '\x04')) ||
             ((bVar9 = CPed::IsPlayer(pPed), bVar9 || ((int)pPed->m_eMoveState < 5))))
          goto LAB_00545ca8;
        }
        else {
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
          if (((this->m_eWeaponUsed != WEAPONTYPE_FALL) || (this->m_pInflictor == (CEntity *)0x0))
             || (((byte)this->m_pInflictor->m_info & 7) != 4)) goto LAB_00545c50;
        }
        bVar18 = this->field_0x2d;
      }
LAB_00545ca0:
      this->field_0x2d = bVar18 | 2;
    }
  }
  else {
    this->field_0x2d = this->field_0x2d | 2;
    pCVar16 = RpAnimBlendClumpGetFirstAssociation
                        ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x800);
    AVar19 = ANIM_STD_HIT_FLOOR_FRONT;
    if (pCVar16 == (CAnimBlendAssociation *)0x0) {
      AVar19 = ANIM_STD_HIT_FLOOR;
    }
    this->m_nAnimId = AVar19;
    fVar31 = 0.0;
  }
LAB_00545ca8:
  bVar18 = this->field_0x2d;
  uVar23 = this->m_iPedHitDir;
  if ((bVar18 >> 1 & 1) != 0) {
    bVar9 = false;
    if ((pCVar14 == (CTaskSimpleFight *)0x0) || (uVar23 != '\0')) goto joined_r0x00545e60;
                    /* Begin: inline bool GetHitFallFlagSet(CTaskSimpleFight * this) */
    lVar3 = 0;
    if ('\x03' < pCVar14->m_nComboSet) {
      lVar3 = (long)pCVar14->m_nComboSet + -4;
    }
    cVar7 = pCVar14->m_nCurrentMove;
    if ((0x10 << (ulong)((int)cVar7 & 0x1f) & (uint)CTaskSimpleFight::m_aComboData[lVar3].nFlags) ==
        0) {
                    /* Begin: inline bool GetNoHitFallFlagSet(CTaskSimpleFight * this) */
      if ((2 < cVar7) ||
         (uVar23 = '\0',
         (0x1000 << (ulong)((int)cVar7 & 0x1f) & (uint)CTaskSimpleFight::m_aComboData[lVar3].nFlags)
         == 0)) {
        bVar9 = false;
        goto joined_r0x00545e60;
      }
    }
    else {
      uVar23 = '\0';
    }
  }
  this->field_0x2d = bVar18 & 0xfd;
  AVar8 = CTaskSimpleFight::m_aComboData[0].nAnimGroup;
  if ((((pCVar14 == (CTaskSimpleFight *)0x0) || (uVar23 != '\0')) ||
      ((long)pCVar14->m_nComboSet < 4)) || ('\x02' < pCVar14->m_nCurrentMove)) {
    if (((pCVar27 == (CTaskSimpleUseGun *)0x0) || (uVar23 != '\0')) ||
       (pCVar27->m_nLastCommand != '\x05')) {
      if ((this->m_eWeaponUsed - WEAPONTYPE_PISTOL < 0xc) &&
         ((uVar12 == 0 || (bVar9 = CPed::IsPlayer(pPed), bVar9)))) {
        bVar9 = CPed::IsPlayer(pPed);
        if (bVar9) {
          if (((int)eVar6 < 2) && (uVar12 == 1)) {
LAB_00545e6c:
            if (((undefined1  [16])*pCVar1 & (undefined1  [16])0x4000000) == (undefined1  [16])0x0
                && (*(ulong *)&(pPed->m_nPedFlags).field_0x8 & 0x400000000) == 0) goto LAB_00545ef4;
          }
        }
        else if ((int)eVar6 < 2) goto LAB_00545e6c;
        this->m_nAnimGroup = ANIM_STD_PED;
        this->m_nAnimId = this->m_iPedHitDir + ANIM_STD_HITBYGUN_FRONT;
        this->m_fAnimBlendSpeed = 8.0;
        bVar9 = CPed::IsPlayer(pPed);
        if (bVar9) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          if ((CTimer::m_snTimeInMilliseconds <= pPed->m_pPlayerData->m_nHitAnimDelayTimer) ||
             (pPed->m_nPedState == PED_DRIVING)) {
LAB_00545f34:
            AVar19 = ANIM_STD_NUM;
            goto LAB_00545f38;
          }
          pPed->m_pPlayerData->m_nHitAnimDelayTimer =
               (int)(*(float *)(&DAT_008449f4 + (ulong)(this->m_eWeaponUsed == WEAPONTYPE_M4) * 4) +
                    (float)CTimer::m_snTimeInMilliseconds);
        }
      }
      else {
LAB_00545ef4:
                    /* Begin: lexical_block_20 - Disjoint
                       Unresolved local var: bool bSkipAnim@[???] */
        bVar9 = CPed::IsPlayer(pPed);
        if (bVar9) {
          eVar20 = this->m_eWeaponUsed;
          if (0x15 < (int)eVar20) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
            if ((CTimer::m_snTimeInMilliseconds <= pPed->m_pPlayerData->m_nHitAnimDelayTimer) ||
               (pPed->m_nPedState == PED_DRIVING)) goto LAB_00545f34;
            pPed->m_pPlayerData->m_nHitAnimDelayTimer =
                 (int)((float)CTimer::m_snTimeInMilliseconds + 2500.0);
            goto LAB_00546084;
          }
        }
        else {
LAB_00546084:
          eVar20 = this->m_eWeaponUsed;
        }
        if (eVar20 - WEAPONTYPE_PISTOL < 0x1a) {
                    /* Begin: lexical_block_20_3 - Disjoint
                       Unresolved local var: AnimationId currAnimId@[???]
                       Unresolved local var: CEvent * pCurrEvent@[???] */
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this) */
          pCVar17 = CEventHandlerHistory::GetCurrentEvent
                              (&(pPed->m_pPedIntelligence->m_eventHandler).m_history);
          if ((pCVar17 == (CEvent *)0x0) ||
             (iVar11 = (*pCVar17->_vptr_CEvent[2])(pCVar17), iVar11 != 9)) {
            AVar19 = ~ANIM_STD_WALK;
          }
          else {
            AVar19 = *(AnimationId *)((long)&pCVar17[3]._vptr_CEvent + 4);
          }
          switch(this->m_eHitZone) {
          case PED_SPHERE_CHEST:
          case PED_SPHERE_MIDSECTION:
            if (3 < (ulong)(long)(char)this->m_iPedHitDir) {
              AVar24 = this->m_nAnimId;
              goto joined_r0x00546290;
            }
            AVar24 = *(AnimationId *)(&DAT_00844a3c + (long)(char)this->m_iPedHitDir * 4);
            while( true ) {
              this->m_nAnimId = AVar24;
joined_r0x00546290:
              if (AVar24 != AVar19) break;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
              uVar12 = rand();
              AVar24 = (int)((float)(uVar12 & 0xffff) * 1.5258789e-05 * 4.0) +
                       ANIM_STD_DAM_STOMACH_B;
            }
            break;
          case PED_SPHERE_UPPERARM_L:
            AVar24 = ANIM_STD_DAM_ARML_F;
            if (this->m_iPedHitDir == '\x01') {
              AVar24 = ANIM_STD_DAM_ARML_L;
            }
            AVar2 = ANIM_STD_DAM_ARML_B;
            if (this->m_iPedHitDir != '\x02') {
              AVar2 = AVar24;
            }
            this->m_nAnimId = AVar2;
            if (AVar2 == AVar19) {
              bVar9 = true;
              do {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
                uVar12 = rand();
                AVar24 = (int)((float)(uVar12 & 0xffff) * 1.5258789e-05 * 3.0) + ANIM_STD_DAM_ARML_B
                ;
                this->m_nAnimId = AVar24;
              } while (AVar24 == AVar19);
              goto joined_r0x00545e60;
            }
            break;
          case PED_SPHERE_UPPERARM_R:
            AVar24 = ANIM_STD_DAM_ARMR_F;
            if (this->m_iPedHitDir == '\x03') {
              AVar24 = ANIM_STD_DAM_ARMR_R;
            }
            AVar2 = ANIM_STD_DAM_ARMR_B;
            if (this->m_iPedHitDir != '\x02') {
              AVar2 = AVar24;
            }
            this->m_nAnimId = AVar2;
            if (AVar2 == AVar19) {
              bVar9 = true;
              do {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
                uVar12 = rand();
                AVar24 = (int)((float)(uVar12 & 0xffff) * 1.5258789e-05 * 3.0) + ANIM_STD_DAM_ARMR_B
                ;
                this->m_nAnimId = AVar24;
              } while (AVar24 == AVar19);
              goto joined_r0x00545e60;
            }
            break;
          case PED_SPHERE_LEG_L:
            AVar24 = ANIM_STD_DAM_LEGL_F;
            if (this->m_iPedHitDir == '\x01') {
              AVar24 = ANIM_STD_DAM_LEGL_L;
            }
            AVar2 = ANIM_STD_DAM_LEGL_B;
            if (this->m_iPedHitDir != '\x02') {
              AVar2 = AVar24;
            }
            this->m_nAnimId = AVar2;
            if (AVar2 == AVar19) {
              bVar9 = true;
              do {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
                uVar12 = rand();
                AVar24 = (int)((float)(uVar12 & 0xffff) * 1.5258789e-05 * 3.0) + ANIM_STD_DAM_LEGL_B
                ;
                this->m_nAnimId = AVar24;
              } while (AVar24 == AVar19);
              goto joined_r0x00545e60;
            }
            break;
          case PED_SPHERE_LEG_R:
            AVar24 = ANIM_STD_DAM_LEGR_F;
            if (this->m_iPedHitDir == '\x03') {
              AVar24 = ANIM_STD_DAM_LEGR_R;
            }
            AVar2 = ANIM_STD_DAM_LEGR_B;
            if (this->m_iPedHitDir != '\x02') {
              AVar2 = AVar24;
            }
            this->m_nAnimId = AVar2;
            if (AVar2 == AVar19) {
              bVar9 = true;
              do {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
                uVar12 = rand();
                AVar24 = (int)((float)(uVar12 & 0xffff) * 1.5258789e-05 * 3.0) + ANIM_STD_DAM_LEGR_B
                ;
                this->m_nAnimId = AVar24;
              } while (AVar24 == AVar19);
              goto joined_r0x00545e60;
            }
            break;
          default:
            AVar19 = this->m_iPedHitDir + ANIM_STD_HIT_FRONT;
            goto LAB_00545f38;
          }
        }
        else {
          bVar18 = this->m_iPedHitDir;
          this->m_nAnimId = bVar18 + ANIM_STD_HIT_FRONT;
          if (bVar18 == 2) {
            if ((int)eVar20 < 0x10) {
              AVar19 = ANIM_STD_HIT_BEHIND;
              goto LAB_00545f38;
            }
          }
          else {
                    /* Begin: inline float GetDamageApplied(CEventDamage * this) */
            if ((bVar18 == 0) &&
               (20.0 < (this->m_pedDamageResponse).m_fHealthLost +
                       (this->m_pedDamageResponse).m_fArmourLost)) {
              AVar19 = ANIM_STD_HIT_WALK;
LAB_00545f38:
              this->m_nAnimId = AVar19;
            }
          }
        }
      }
    }
    else {
      this->m_nAnimId = ANIM_MELEE_HIT_2;
      this->m_fAnimBlendSpeed = 16.0;
      this->m_nAnimGroup = AVar8;
    }
  }
  else {
                    /* Begin: inline AssocGroupId GetAnimGroup(CTaskSimpleFight * this) */
    this->m_nAnimGroup =
         *(AssocGroupId *)((long)CCover::m_aPoints + (long)pCVar14->m_nComboSet * 0x88 + 0xdb8);
    this->m_nAnimId = (int)pCVar14->m_nCurrentMove + ANIM_MELEE_HIT_1;
    this->m_fAnimBlendSpeed = 16.0;
                    /* Begin: inline bool GetHitFallFlagSet(CTaskSimpleFight * this) */
    lVar3 = 0;
    if ('\x03' < pCVar14->m_nComboSet) {
      lVar3 = (long)pCVar14->m_nComboSet + -4;
    }
    if ((0x10 << (ulong)((int)pCVar14->m_nCurrentMove & 0x1f) &
        (uint)CTaskSimpleFight::m_aComboData[lVar3].nFlags) != 0) {
      this->field_0x2d = bVar18 | 2;
    }
  }
  bVar9 = true;
joined_r0x00545e60:
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
  if ((bAtGenerateEventStage) &&
     (pCVar15 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager),
     pCVar15 != (CTask *)0x0)) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar15 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
    uVar12 = (*pCVar15->_vptr_CTask[7])(pCVar15,pPed,1,this);
    if ((uVar12 & 1) == 0) {
      this->m_nAnimGroup = ANIM_STD_PED;
      this->m_nAnimId = ANIM_DOOR_OPENLEFT;
      this->field_0x2d = this->field_0x2d & 0xfd;
    }
  }
  if ((!bVar9 && (this->field_0x2d & 2) != 0) &&
     (this->m_nAnimId = this->m_iPedHitDir + ANIM_STD_HIGHIMPACT_FRONT, 0.0 < fVar31)) {
                    /* Begin: lexical_block_26
                       Unresolved local var: CVector2D vec2DPedDist@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar26 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar21 = (this->m_pInflictor->super_CPlaceable).m_pMat;
    pCVar4 = &(this->m_pInflictor->super_CPlaceable).m_transform;
    if (pCVar21 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar21->tx;
    }
    if (pCVar26 != (CMatrix *)0x0) {
      pCVar5 = (CSimpleTransform *)&pCVar26->tx;
    }
    fVar29 = (pCVar4->m_translate).super_RwV3d.y - (pCVar5->m_translate).super_RwV3d.y;
    fVar28 = (pCVar4->m_translate).super_RwV3d.x - (pCVar5->m_translate).super_RwV3d.x;
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
    fVar30 = fVar29 * fVar29 + fVar28 * fVar28;
    if (fVar30 <= 0.0) {
      fVar28 = 1.0;
    }
    else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
      fVar30 = 1.0 / SQRT(fVar30);
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
      fVar28 = fVar28 * fVar30;
      fVar29 = fVar29 * fVar30;
    }
    vecForce.super_RwV3d.x = fVar28 * -fVar31;
    vecForce.super_RwV3d.y = fVar29 * -fVar31;
                    /* Begin: inline void SetWasStanding(CPed * this, bool bWasStanding) */
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfffffffffffffffc;
    vecForce.super_RwV3d.z = 5.0;
    CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5459c4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5459f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5459f4` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5459f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000318, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5459f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a51, 8)` | Load value from memory address |
| 5 | `0x5459f8` | **CAST** | `(unique, 0x10000a51, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6 | `0x5459fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a59, 8)` | Load value from memory address |
| 7 | `0x5459fc` | **CAST** | `(unique, 0x10000a59, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x545a08` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x545a08` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x545a08` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x545a08` | **CBRANCH** | `` | `(ram, 0x545a70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x545a08` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x545a0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x545a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x545a10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x545a10` | **CBRANCH** | `` | `(ram, 0x545a70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x545a14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x545a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x545a1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 20 | `0x545a1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x545a1c` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x545a20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000338, 8)` | Load value from memory address |
| 23 | `0x545a20` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x545a24` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x545a24` | **CBRANCH** | `` | `(ram, 0x545a4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x545a28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x545a28` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x545a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x545a30` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2e, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 30 | `0x545a30` | **CBRANCH** | `` | `(ram, 0x545a58, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x545a38` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 32 | `0x545a38` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 33 | `0x545a44` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x400000000003, 8)` | Bitwise AND |
| 34 | `0x545a48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x545a48` | **CBRANCH** | `` | `(ram, 0x545a58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x545a4c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 37 | `0x545a4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x545a54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x32, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 39 | `0x545a54` | **CBRANCH** | `` | `(ram, 0x545a64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x545a58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x545a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x545a5c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 43 | `0x545a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 44 | `0x545a60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x545a60` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x545a60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x545a64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x545a64` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x545a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf, 4)` | Store value to memory address |
| 50 | `0x545a68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x545a68` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x545a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x545a70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x545a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x545a74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x545a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x545a7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x545a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x545a80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Integer subtraction |
| 60 | `0x545a84` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 61 | `0x545a90` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 62 | `0x545a90` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x545a90` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x20f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 64 | `0x545a94` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x400000000, 8)` | Bitwise AND |
| 65 | `0x545a94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x545a98` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4060, 4), (unique, 0x50400, 4)` | Bitwise AND |
| 67 | `0x545a98` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x545aa0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x24900, 4), (register, 0x4050, 4)` | Bitwise AND |
| 69 | `0x545aa0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x545aa4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 71 | `0x545aa4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 72 | `0x545aa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x545aa8` | **CBRANCH** | `` | `(ram, 0x545ad4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x545aac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x545aac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x545ab0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a61, 1), (const, 0x7, 1)` | Bitwise AND |
| 77 | `0x545ab0` | **CAST** | `(unique, 0x10000a61, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 78 | `0x545ab4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 79 | `0x545ab8` | **CBRANCH** | `` | `(ram, 0x545ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x545abc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a62, 8)` | Load value from memory address |
| 81 | `0x545abc` | **PTRADD** | `(unique, 0x10000388, 8)` | `(register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x545abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000388, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x545abc` | **CAST** | `(unique, 0x10000a62, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 84 | `0x545ac0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x545ac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x545ac0` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x545ac8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x545ac8` | **CBRANCH** | `` | `(ram, 0x545e00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x545acc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x545ad0` | **BRANCH** | `` | `(ram, 0x545e10, 1)` | Unconditional jump to target address |
| 91 | `0x545ad4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x545ad8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x545adc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x545adc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x545adc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000a4d, 4), (register, 0x5120, 4), (register, 0x5120, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x545adc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x545adc` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x545aec` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 99 | `0x545aec` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x545aec` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x545af0` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x545af4` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 103 | `0x545af4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x545af4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x545af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x545af4` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x545af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x545af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x545afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x545b00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 111 | `0x545b00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x545b00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x545b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x545b00` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x545b04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x545b04` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x545b04` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x545b04` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x10000826, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x545b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000907, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x545b08` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x545b08` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x545b08` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0x10000836, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x545b08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000917, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x545b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x545b18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x545b1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x545b1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a3d, 8), (unique, 0x10000a45, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x545b1c` | **COPY** | `(unique, 0x10000a3d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 129 | `0x545b1c` | **COPY** | `(unique, 0x10000a45, 8)` | `(unique, 0x10000a7a, 8)` | Direct copy/assignment of a value |
| 130 | `0x545b1c` | **CAST** | `(unique, 0x10000a7a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 131 | `0x545b20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x545b20` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x545b20` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x545b20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000846, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x545b24` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point less-than-or-equal |
| 136 | `0x545b28` | **CBRANCH** | `` | `(ram, 0x545ba0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 137 | `0x545b30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 138 | `0x545b30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x545b30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x545b30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x545b30` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x545b34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 143 | `0x545b34` | **CBRANCH** | `` | `(ram, 0x545ba0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x545b38` | **CBRANCH** | `` | `(ram, 0x545ba0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 145 | `0x545b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8)` | Load value from memory address |
| 146 | `0x545b3c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x545b44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x545b44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x545b48` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 150 | `0x545b48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x545b48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x545b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x545b48` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x545b4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcf, 4)` | Integer inequality comparison (!=) |
| 155 | `0x545b50` | **CBRANCH** | `` | `(ram, 0x545b6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x545b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8)` | Load value from memory address |
| 157 | `0x545b54` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x545b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x545b5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x545b60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 161 | `0x545b60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x545b60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x545b60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x545b60` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x545b64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcd, 4)` | Integer inequality comparison (!=) |
| 166 | `0x545b68` | **CBRANCH** | `` | `(ram, 0x545ba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x545b6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x545b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x545b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x545b6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x545b6c` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x545b6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x545b74` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 174 | `0x545b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 175 | `0x545b78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x545b78` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x545b78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x545b7c` | **LOAD** | `(unique, 0x10000aa4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x545b7c` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x545b7c` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x545b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000866, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x545b7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000aa4, 8)` | Type cast without changing bit representation |
| 183 | `0x545b80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x800, 4)` | Direct function call |
| 184 | `0x545b80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x545b80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x545b80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x545b80` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x545b84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 189 | `0x545b90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x545b90` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x545b90` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 192 | `0x545b90` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| 193 | `0x545b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 194 | `0x545b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x545b94` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x545b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x545b98` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 198 | `0x545b9c` | **BRANCH** | `` | `(ram, 0x545ca8, 1)` | Unconditional jump to target address |
| 199 | `0x545ba0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x545ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x545ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x545ba0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x545ba0` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x545ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x545ba4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 206 | `0x545ba8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 207 | `0x545bac` | **CBRANCH** | `` | `(ram, 0x545ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x545bb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 209 | `0x545bb0` | **CBRANCH** | `` | `(ram, 0x545bd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 210 | `0x545bb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x545bb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x545bb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 213 | `0x545bbc` | **CBRANCH** | `` | `(ram, 0x545bd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x545bc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 215 | `0x545bc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x545bc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 217 | `0x545bcc` | **BRANCH** | `` | `(ram, 0x545bd8, 1)` | Unconditional jump to target address |
| 218 | `0x545bd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 219 | `0x545bd0` | **CBRANCH** | `` | `(ram, 0x545bec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 220 | `0x545bd4` | **COPY** | `(unique, 0x100002c7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 221 | `0x545bd8` | **MULTIEQUAL** | `(unique, 0x100002c6, 1)` | `(register, 0x108, 1), (unique, 0x100002c7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x545bdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 223 | `0x545bdc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x545bdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x545bdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x545bdc` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x545be0` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 228 | `0x545be4` | **INT_AND** | `(unique, 0x10000a82, 1)` | `(unique, 0x100002c6, 1), (unique, 0x3f800, 1)` | Bitwise AND |
| 229 | `0x545be4` | **CAST** | `(unique, 0x100002c5, 1)` | `(unique, 0x10000a82, 1)` | Type cast without changing bit representation |
| 230 | `0x545be8` | **BRANCH** | `` | `(ram, 0x545bf0, 1)` | Unconditional jump to target address |
| 231 | `0x545bec` | **COPY** | `(unique, 0x100002c4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 232 | `0x545bf0` | **LOAD** | `(unique, 0x10000999, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 233 | `0x545bf0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a83, 8)` | Load value from memory address |
| 234 | `0x545bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x545bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x545bf0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x545bf0` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x545bf0` | **MULTIEQUAL** | `(unique, 0x100002c2, 1)` | `(unique, 0x100002c5, 1), (unique, 0x100002c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x545bf0` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x545bf0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000430, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x545bf0` | **CAST** | `(unique, 0x10000a83, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 242 | `0x545bf4` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x48700, 8), (const, 0x400000000, 8)` | Bitwise AND |
| 243 | `0x545bf8` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x10000a8b, 16), (const, 0x4000000, 16)` | Bitwise AND |
| 244 | `0x545bf8` | **CAST** | `(unique, 0x10000a8b, 16)` | `(unique, 0x10000999, 16)` | Type cast without changing bit representation |
| 245 | `0x545c00` | **CBRANCH** | `` | `(ram, 0x545c80, 1), (unique, 0x10000284, 1)` | Conditional branch based on boolean condition |
| 246 | `0x545c00` | **INT_EQUAL** | `(unique, 0x1000015a, 1)` | `(register, 0x4050, 8), (const, 0x0, 16)` | Integer equality comparison (==) |
| 247 | `0x545c00` | **INT_EQUAL** | `(unique, 0x1000015b, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 248 | `0x545c00` | **BOOL_AND** | `(unique, 0x10000284, 1)` | `(unique, 0x1000015a, 1), (unique, 0x1000015b, 1)` | Boolean AND |
| 249 | `0x545c04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x545c04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x545c0c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000a9b, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 252 | `0x545c0c` | **CBRANCH** | `` | `(ram, 0x545c30, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 253 | `0x545c0c` | **CAST** | `(unique, 0x10000a9b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 254 | `0x545c10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x545c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x545c18` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point less-than |
| 257 | `0x545c1c` | **CBRANCH** | `` | `(ram, 0x545c50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 258 | `0x545c20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 259 | `0x545c20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x545c28` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5120, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 261 | `0x545c2c` | **BRANCH** | `` | `(ram, 0x545ca0, 1)` | Unconditional jump to target address |
| 262 | `0x545c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 263 | `0x545c34` | **CBRANCH** | `` | `(ram, 0x545c50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x545c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x545c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x545c3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 267 | `0x545c3c` | **CBRANCH** | `` | `(ram, 0x545c50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 268 | `0x545c40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 269 | `0x545c40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x545c44` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000a9f, 1), (const, 0x7, 1)` | Bitwise AND |
| 271 | `0x545c44` | **CAST** | `(unique, 0x10000a9f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 272 | `0x545c48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 273 | `0x545c4c` | **CBRANCH** | `` | `(ram, 0x545c78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x545c50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 275 | `0x545c50` | **CBRANCH** | `` | `(ram, 0x545ca8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 276 | `0x545c54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 277 | `0x545c54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x545c58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 279 | `0x545c5c` | **CBRANCH** | `` | `(ram, 0x545ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x545c64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 281 | `0x545c64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x545c64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x545c64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x545c64` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x545c68` | **CBRANCH** | `` | `(ram, 0x545ca8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 286 | `0x545c6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x545c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x545c74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000aa0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 289 | `0x545c74` | **CBRANCH** | `` | `(ram, 0x545ca8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 290 | `0x545c74` | **CAST** | `(unique, 0x10000aa0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 291 | `0x545c78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 292 | `0x545c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x545c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x545c78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x545c78` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x545c78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x545c7c` | **BRANCH** | `` | `(ram, 0x545ca0, 1)` | Unconditional jump to target address |
| 298 | `0x545c80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x545c80` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x545c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000480, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x545c84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 302 | `0x545c84` | **CBRANCH** | `` | `(ram, 0x545c04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 303 | `0x545c8c` | **CBRANCH** | `` | `(ram, 0x545c04, 1), (unique, 0x100002c2, 1)` | Conditional branch based on boolean condition |
| 304 | `0x545c90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x545c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x545c94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 307 | `0x545c94` | **CBRANCH** | `` | `(ram, 0x545c04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 308 | `0x545c98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 309 | `0x545c98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x545c9c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 311 | `0x545ca0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x545ca0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x545ca0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(register, 0x4040, 1), (const, 0x2, 1)` | Bitwise OR |
| 314 | `0x545ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x545ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x545ca0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x545ca0` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x545ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 319 | `0x545ca4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x545ca4` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x545ca4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x545ca8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 323 | `0x545ca8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x545ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x545ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x545ca8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x545ca8` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x545ca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x545cac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 330 | `0x545cac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x545cb0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000026c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 332 | `0x545cb0` | **CBRANCH** | `` | `(ram, 0x545cfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x545cb0` | **INT_RIGHT** | `(unique, 0x1000026b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 334 | `0x545cb0` | **INT_AND** | `(unique, 0x1000026c, 1)` | `(unique, 0x1000026b, 1), (const, 0x1, 1)` | Bitwise AND |
| 335 | `0x545cb4` | **COPY** | `(unique, 0x100002aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 336 | `0x545cb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 337 | `0x545cb8` | **CBRANCH** | `` | `(ram, 0x545f40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 338 | `0x545cbc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 339 | `0x545cbc` | **CBRANCH** | `` | `(ram, 0x545f40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 340 | `0x545cc0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 341 | `0x545cc0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 342 | `0x545cc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x545cd0` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 344 | `0x545cd8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 345 | `0x545cd8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 346 | `0x545cd8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 347 | `0x545cd8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a2d, 8), (unique, 0x10000a35, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x545cd8` | **COPY** | `(unique, 0x10000a2d, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 349 | `0x545cd8` | **COPY** | `(unique, 0x10000a35, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 350 | `0x545ce0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 351 | `0x545ce0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x545ce4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 353 | `0x545ce4` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x545ce4` | **PTRADD** | `(unique, 0x100007d0, 8)` | `(unique, 0x100002e8, 8), (unique, 0x3b500, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x545ce4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007d0, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x545cec` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 357 | `0x545cec` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 358 | `0x545cec` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x10, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 359 | `0x545cec` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 360 | `0x545cf0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (register, 0x4048, 4)` | Bitwise AND |
| 361 | `0x545cf0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 362 | `0x545cf4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 363 | `0x545cf4` | **CBRANCH** | `` | `(ram, 0x545e40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 364 | `0x545cf8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 365 | `0x545cfc` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (register, 0x4048, 1), (unique, 0x0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x545d00` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 367 | `0x545d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 368 | `0x545d04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x545d04` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x545d04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x545d04` | **COPY** | `(unique, 0x100009d9, 4)` | `(ram, 0xd9c368, 4)` | Direct copy/assignment of a value |
| 372 | `0x545d08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 373 | `0x545d08` | **CBRANCH** | `` | `(ram, 0x545d8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 374 | `0x545d0c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 375 | `0x545d0c` | **CBRANCH** | `` | `(ram, 0x545d8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 376 | `0x545d10` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 377 | `0x545d10` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 378 | `0x545d10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x545d18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Signed integer less-than (<) |
| 380 | `0x545d18` | **CBRANCH** | `` | `(ram, 0x545d8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 381 | `0x545d1c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 382 | `0x545d1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x545d24` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 384 | `0x545d24` | **CBRANCH** | `` | `(ram, 0x545d8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 385 | `0x545d38` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0x88, 8)` | Integer multiplication |
| 386 | `0x545d3c` | **INT_ADD** | `(unique, 0x10000ab4, 8)` | `(unique, 0x10000aac, 8), (unique, 0x100004e8, 8)` | Integer addition |
| 387 | `0x545d3c` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x545d3c` | **INT_ADD** | `(unique, 0x100004e8, 8)` | `(unique, 0x51700, 8), (const, 0xdb8, 8)` | Integer addition |
| 389 | `0x545d3c` | **CAST** | `(unique, 0x10000aac, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 390 | `0x545d3c` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000ab4, 8)` | Type cast without changing bit representation |
| 391 | `0x545d40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 392 | `0x545d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 393 | `0x545d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x545d44` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x545d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x545d48` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 397 | `0x545d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x545d4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0xdb, 4)` | Integer addition |
| 399 | `0x545d4c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 400 | `0x545d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 401 | `0x545d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41800000, 4)` | Store value to memory address |
| 402 | `0x545d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x545d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x545d50` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x545d50` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x545d50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x545d50` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x545d54` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 409 | `0x545d54` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 410 | `0x545d54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x545d58` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 412 | `0x545d60` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 413 | `0x545d60` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 414 | `0x545d60` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 415 | `0x545d60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a0d, 8), (unique, 0x10000a15, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x545d60` | **COPY** | `(unique, 0x10000a0d, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 417 | `0x545d60` | **COPY** | `(unique, 0x10000a15, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 418 | `0x545d68` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 419 | `0x545d68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x545d6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 421 | `0x545d6c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x545d6c` | **PTRADD** | `(unique, 0x100007e0, 8)` | `(unique, 0x100002f8, 8), (unique, 0x3b500, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x545d6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007e0, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x545d74` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 425 | `0x545d74` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 426 | `0x545d74` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x10, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 427 | `0x545d74` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 428 | `0x545d78` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (register, 0x4048, 4)` | Bitwise AND |
| 429 | `0x545d78` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 430 | `0x545d7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 431 | `0x545d7c` | **CBRANCH** | `` | `(ram, 0x545f3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 432 | `0x545d80` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 433 | `0x545d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 434 | `0x545d84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x545d84` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x545d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x545d88` | **BRANCH** | `` | `(ram, 0x545f3c, 1)` | Unconditional jump to target address |
| 438 | `0x545d8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 439 | `0x545d8c` | **CBRANCH** | `` | `(ram, 0x545dc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 440 | `0x545d90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 441 | `0x545d90` | **CBRANCH** | `` | `(ram, 0x545dc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 442 | `0x545d94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 443 | `0x545d94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x545d98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 445 | `0x545d9c` | **CBRANCH** | `` | `(ram, 0x545dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 446 | `0x545db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a9, 8), (const, 0xdc, 4)` | Store value to memory address |
| 447 | `0x545db4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x545db4` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x545db4` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x545db4` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x545db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b1, 8), (const, 0x41800000, 4)` | Store value to memory address |
| 452 | `0x545db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009d9, 4)` | Store value to memory address |
| 453 | `0x545db8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x545db8` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x545db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x545dbc` | **BRANCH** | `` | `(ram, 0x545f3c, 1)` | Unconditional jump to target address |
| 457 | `0x545dc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 458 | `0x545dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x545dc4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer subtraction |
| 460 | `0x545dcc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 461 | `0x545dcc` | **CBRANCH** | `` | `(ram, 0x545ef4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 462 | `0x545dd0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 463 | `0x545dd0` | **CBRANCH** | `` | `(ram, 0x545de0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 464 | `0x545dd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 465 | `0x545dd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x545dd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x545dd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x545dd8` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x545ddc` | **CBRANCH** | `` | `(ram, 0x545ef4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 470 | `0x545de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x545de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x545de0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x545de0` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x545de4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 475 | `0x545de4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x545de4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x545de4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x545de4` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x545dec` | **CBRANCH** | `` | `(ram, 0x545e68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 480 | `0x545df0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000ac0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 481 | `0x545df0` | **CBRANCH** | `` | `(ram, 0x545e80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 482 | `0x545df0` | **CAST** | `(unique, 0x10000ac0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 483 | `0x545df8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x24900, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 484 | `0x545df8` | **CBRANCH** | `` | `(ram, 0x545e6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 485 | `0x545e00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 486 | `0x545e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x545e04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a6a, 8)` | Load value from memory address |
| 488 | `0x545e04` | **PTRADD** | `(unique, 0x10000558, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x545e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000558, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x545e04` | **CAST** | `(unique, 0x10000a6a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 491 | `0x545e08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 492 | `0x545e08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x545e08` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x545e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 495 | `0x545e10` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x545e10` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x545e10` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x545e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x545e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000886, 8)` | Load value from memory address |
| 500 | `0x545e14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x545e14` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x545e14` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x545e18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 504 | `0x545e18` | **CBRANCH** | `` | `(ram, 0x545adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 505 | `0x545e18` | **COPY** | `(unique, 0x10000a4d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 506 | `0x545e1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a72, 8)` | Load value from memory address |
| 507 | `0x545e1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x545e1c` | **CAST** | `(unique, 0x10000a72, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 509 | `0x545e20` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000026e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 510 | `0x545e20` | **CBRANCH** | `` | `(ram, 0x545e38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 511 | `0x545e20` | **INT_RIGHT** | `(unique, 0x1000026d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 512 | `0x545e20` | **INT_AND** | `(unique, 0x1000026e, 1)` | `(unique, 0x1000026d, 1), (const, 0x1, 1)` | Bitwise AND |
| 513 | `0x545e28` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x4, 4)` | Direct function call |
| 514 | `0x545e28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x545e28` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x545e30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 517 | `0x545e30` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 518 | `0x545e34` | **BRANCH** | `` | `(ram, 0x545adc, 1)` | Unconditional jump to target address |
| 519 | `0x545e38` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 520 | `0x545e3c` | **BRANCH** | `` | `(ram, 0x545adc, 1)` | Unconditional jump to target address |
| 521 | `0x545e40` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 522 | `0x545e44` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 523 | `0x545e44` | **CBRANCH** | `` | `(ram, 0x545e5c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 524 | `0x545e4c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 525 | `0x545e4c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 526 | `0x545e4c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1000, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 527 | `0x545e50` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (register, 0x4048, 4)` | Bitwise AND |
| 528 | `0x545e54` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 529 | `0x545e58` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 530 | `0x545e58` | **CBRANCH** | `` | `(ram, 0x545cfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 531 | `0x545e5c` | **COPY** | `(unique, 0x100002a2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 532 | `0x545e60` | **CBRANCH** | `` | `(ram, 0x545f44, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 533 | `0x545e60` | **MULTIEQUAL** | `(unique, 0x100007f0, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x545e60` | **MULTIEQUAL** | `(unique, 0x100007f8, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x545e60` | **MULTIEQUAL** | `(unique, 0x100007fc, 1)` | `(unique, 0x100002a2, 1), (unique, 0x100002aa, 1), (unique, 0x100002aa...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x545e60` | **MULTIEQUAL** | `(unique, 0x100007fd, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x545e60` | **MULTIEQUAL** | `(unique, 0x10000801, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x545e68` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000abc, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 539 | `0x545e68` | **CBRANCH** | `` | `(ram, 0x545e80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 540 | `0x545e68` | **CAST** | `(unique, 0x10000abc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 541 | `0x545e6c` | **LOAD** | `(unique, 0x100009b9, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 542 | `0x545e6c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ac4, 8)` | Load value from memory address |
| 543 | `0x545e6c` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x545e6c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000580, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x545e6c` | **CAST** | `(unique, 0x10000ac4, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 546 | `0x545e70` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (const, 0x400000000, 8)` | Bitwise AND |
| 547 | `0x545e74` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000acc, 16), (const, 0x4000000, 16)` | Bitwise AND |
| 548 | `0x545e74` | **CAST** | `(unique, 0x10000acc, 16)` | `(unique, 0x100009b9, 16)` | Type cast without changing bit representation |
| 549 | `0x545e7c` | **BOOL_AND** | `(unique, 0x31600, 1)` | `(unique, 0x100001bb, 1), (unique, 0x100001bc, 1)` | Boolean AND |
| 550 | `0x545e7c` | **CBRANCH** | `` | `(ram, 0x545ef4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 551 | `0x545e7c` | **INT_EQUAL** | `(unique, 0x100001bb, 1)` | `(register, 0x4048, 8), (const, 0x0, 16)` | Integer equality comparison (==) |
| 552 | `0x545e7c` | **INT_EQUAL** | `(unique, 0x100001bc, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 553 | `0x545e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 554 | `0x545e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x545e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 556 | `0x545e8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x545e8c` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x545e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x545e90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1c, 4)` | Integer addition |
| 560 | `0x545e90` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 561 | `0x545e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 562 | `0x545e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 563 | `0x545e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x545e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x545e94` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x545e94` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x545e94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x545e94` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x545e98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 570 | `0x545e98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x545e98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x545e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x545e98` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x545e9c` | **CBRANCH** | `` | `(ram, 0x545f3c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 575 | `0x545ea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 576 | `0x545ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x545eac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 578 | `0x545eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x545eb8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 580 | `0x545eb8` | **CBRANCH** | `` | `(ram, 0x545f34, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 581 | `0x545ebc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 582 | `0x545ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x545ec0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 584 | `0x545ec4` | **CBRANCH** | `` | `(ram, 0x545f34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 585 | `0x545ec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 586 | `0x545ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x545ed4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(ram, 0xcdc558, 4)` | Zero-extend integer to a larger bit-width |
| 588 | `0x545ed4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 589 | `0x545ed8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| 590 | `0x545edc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 591 | `0x545ee0` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 592 | `0x545ee0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100002c8, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x545ee0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000adc, 8)` | Load value from memory address |
| 594 | `0x545ee0` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(const, 0x0, 8), (const, 0x8449f4, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x545ee0` | **CAST** | `(unique, 0x10000adc, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 596 | `0x545ee4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 597 | `0x545ee8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 598 | `0x545eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 599 | `0x545eec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x545eec` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x545eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x545ef0` | **BRANCH** | `` | `(ram, 0x545f3c, 1)` | Unconditional jump to target address |
| 603 | `0x545ef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x545ef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x545ef4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x545ef4` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x545ef8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 608 | `0x545ef8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x545ef8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x545ef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x545ef8` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x545efc` | **CBRANCH** | `` | `(ram, 0x546084, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 613 | `0x545f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 614 | `0x545f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x545f08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x15, 4), (unique, 0x10000ae4, 4)` | Signed integer less-than (<) |
| 616 | `0x545f08` | **CBRANCH** | `` | `(ram, 0x546088, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 617 | `0x545f08` | **CAST** | `(unique, 0x10000ae4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 618 | `0x545f10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 619 | `0x545f10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x545f18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 621 | `0x545f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x545f24` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 623 | `0x545f24` | **CBRANCH** | `` | `(ram, 0x545f34, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 624 | `0x545f28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 625 | `0x545f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x545f2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 627 | `0x545f30` | **CBRANCH** | `` | `(ram, 0x54606c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 628 | `0x545f34` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbf, 4)` | Direct copy/assignment of a value |
| 629 | `0x545f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x545f34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x545f34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x545f34` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x545f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 634 | `0x545f38` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4), (register, 0x4040, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x545f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x545f38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x545f38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x545f38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x545f38` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x545f38` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x545f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x545f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x545f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x545f3c` | **COPY** | `(unique, 0x100002a9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 645 | `0x545f3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x545f3c` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x545f44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 648 | `0x545f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x545f48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x545f4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 651 | `0x545f4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100007f0, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x545f4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100007f8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x545f4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100007fd, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x545f4c` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(unique, 0x10000801, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x545f50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 656 | `0x545f50` | **CBRANCH** | `` | `(ram, 0x545f94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 657 | `0x545f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 658 | `0x545f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x545f58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x545f5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 661 | `0x545f5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x545f5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x545f5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x545f5c` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x545f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000620, 8)` | Load value from memory address |
| 666 | `0x545f60` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x545f70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 668 | `0x545f70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x545f74` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 670 | `0x545f74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x545f74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x545f74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x545f74` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x545f78` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 675 | `0x545f78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 676 | `0x545f78` | **CBRANCH** | `` | `(ram, 0x545f94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 677 | `0x545f7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 678 | `0x545f7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x545f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c9, 8), (const, 0x0, 4)` | Store value to memory address |
| 680 | `0x545f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x545f84` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x545f84` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x545f84` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x545f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d1, 8), (const, 0xc0, 4)` | Store value to memory address |
| 685 | `0x545f8c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 686 | `0x545f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 687 | `0x545f90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x545f90` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x545f90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x545f94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 691 | `0x545f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100007f0, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x545f94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100007f8, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x545f94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100007fd, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x545f94` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(unique, 0x10000801, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x545f94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x545f98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000271, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 697 | `0x545f98` | **INT_AND** | `(unique, 0x10000271, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise AND |
| 698 | `0x545fa4` | **CBRANCH** | `` | `(ram, 0x546044, 1), (unique, 0x100002a0, 1)` | Conditional branch based on boolean condition |
| 699 | `0x545fa4` | **BOOL_AND** | `(unique, 0x100002a0, 1)` | `(unique, 0x100002ab, 1), (register, 0x108, 1)` | Boolean AND |
| 700 | `0x545fa4` | **BOOL_NEGATE** | `(unique, 0x100002ab, 1)` | `(unique, 0x100007fc, 1)` | Boolean NOT (logical negation) |
| 701 | `0x545fa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 702 | `0x545fa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x545fb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Integer addition |
| 704 | `0x545fb0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 705 | `0x545fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 706 | `0x545fb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x545fb4` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x545fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x545fb8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 710 | `0x545fb8` | **CBRANCH** | `` | `(ram, 0x546044, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 711 | `0x545fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 712 | `0x545fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x545fc0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 714 | `0x545fc0` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x545fc0` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(unique, 0x10000660, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x545fc0` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x1000089e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x545fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x545fc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 719 | `0x545fc4` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x545fc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000670, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x545fc8` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x545fc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000680, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x545fcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 724 | `0x545fd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x545fd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 726 | `0x545fd4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a1d, 8), (unique, 0x10000a25, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x545fd4` | **COPY** | `(unique, 0x10000a1d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 728 | `0x545fd4` | **COPY** | `(unique, 0x10000a25, 8)` | `(unique, 0x10000b0d, 8)` | Direct copy/assignment of a value |
| 729 | `0x545fd4` | **CAST** | `(unique, 0x10000b0d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 730 | `0x545fd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x545fdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 732 | `0x545fe0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 733 | `0x545fe0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009fd, 8), (unique, 0x10000a05, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x545fe0` | **COPY** | `(unique, 0x100009fd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 735 | `0x545fe0` | **COPY** | `(unique, 0x10000a05, 8)` | `(unique, 0x10000b15, 8)` | Direct copy/assignment of a value |
| 736 | `0x545fe0` | **CAST** | `(unique, 0x10000b15, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 737 | `0x545fe4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000094f, 8)` | Load value from memory address |
| 738 | `0x545fe4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 739 | `0x545fe4` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x545fe4` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x545fe4` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x100006a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x545fe4` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x100006a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x545fe4` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(unique, 0x100008be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x545fe4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x545fe8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000095f, 8)` | Load value from memory address |
| 746 | `0x545fe8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 747 | `0x545fe8` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x545fe8` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x545fe8` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x545fe8` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x545fe8` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x100008d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x545fe8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x545fec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 754 | `0x545ff0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 755 | `0x545ff4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 756 | `0x545ff8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 757 | `0x545ff8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 758 | `0x546000` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 759 | `0x546000` | **CBRANCH** | `` | `(ram, 0x54601c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 760 | `0x546004` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 761 | `0x54600c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 762 | `0x546010` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 763 | `0x546014` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 764 | `0x546018` | **BRANCH** | `` | `(ram, 0x546020, 1)` | Unconditional jump to target address |
| 765 | `0x54601c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 766 | `0x546020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b1d, 8)` | Load value from memory address |
| 767 | `0x546020` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x546020` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x546020` | **CAST** | `(unique, 0x10000b1d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 770 | `0x546024` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 771 | `0x546028` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 772 | `0x54602c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 773 | `0x546030` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Bitwise AND |
| 774 | `0x54603c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b25, 8), (register, 0x4040, 8)` | Store value to memory address |
| 775 | `0x54603c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x54603c` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x54603c` | **CAST** | `(unique, 0x10000b25, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 778 | `0x546040` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000b2d, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 779 | `0x546040` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 780 | `0x546040` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 781 | `0x546040` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x546040` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x546040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x546040` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x546040` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 786 | `0x546040` | **PTRSUB** | `(unique, 0x10000b2d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 787 | `0x546044` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x546044` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x546068` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 790 | `0x546068` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 791 | `0x546068` | **COPY** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4)` | Direct copy/assignment of a value |
| 792 | `0x546068` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 793 | `0x546068` | **COPY** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4)` | Direct copy/assignment of a value |
| 794 | `0x546068` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 795 | `0x546074` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(ram, 0xcdc558, 4)` | Zero-extend integer to a larger bit-width |
| 796 | `0x546074` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 797 | `0x546078` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x451c4000, 4)` | Floating-point addition |
| 798 | `0x54607c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 799 | `0x546080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 800 | `0x546080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x546080` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x546080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x546084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 804 | `0x546084` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x546084` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x546084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x546088` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x16, 4)` | Integer subtraction |
| 808 | `0x546088` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x546088` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x546088` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x546090` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 812 | `0x546090` | **CBRANCH** | `` | `(ram, 0x5460c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 813 | `0x546094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 814 | `0x546094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x546098` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x546098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x54609c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3277c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 818 | `0x54609c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x54609c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x54609c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x54609c` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5460a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 823 | `0x5460a4` | **CBRANCH** | `` | `(ram, 0x5460fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 824 | `0x5460a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8)` | Load value from memory address |
| 825 | `0x5460a8` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x5460b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 827 | `0x5460b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 828 | `0x5460b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 829 | `0x5460b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5460b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5460b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5460b4` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5460b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 834 | `0x5460bc` | **CBRANCH** | `` | `(ram, 0x5460fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 835 | `0x5460c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 836 | `0x5460c0` | **PTRADD** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 837 | `0x5460c0` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(unique, 0x10000700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x5460c0` | **INT_ADD** | `(unique, 0x10000af4, 8)` | `(unique, 0x10000aec, 8), (const, 0x4, 8)` | Integer addition |
| 839 | `0x5460c0` | **CAST** | `(unique, 0x10000aec, 8)` | `(unique, 0x10000708, 8)` | Type cast without changing bit representation |
| 840 | `0x5460c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000af4, 8)` | Type cast without changing bit representation |
| 841 | `0x5460c4` | **BRANCH** | `` | `(ram, 0x546100, 1)` | Unconditional jump to target address |
| 842 | `0x5460c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 843 | `0x5460c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x5460cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x20, 4)` | Integer addition |
| 845 | `0x5460cc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 846 | `0x5460d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 847 | `0x5460d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 848 | `0x5460d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5460d4` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5460d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x5460d8` | **CBRANCH** | `` | `(ram, 0x546140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 852 | `0x5460dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 853 | `0x5460dc` | **CBRANCH** | `` | `(ram, 0x545f3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 854 | `0x5460e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000730, 8)` | Load value from memory address |
| 855 | `0x5460e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 856 | `0x5460e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x5460e0` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x5460e0` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x5460e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000738, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x5460e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 861 | `0x5460f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 862 | `0x5460f0` | **CBRANCH** | `` | `(ram, 0x545f3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 863 | `0x5460f4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |
| 864 | `0x5460f8` | **BRANCH** | `` | `(ram, 0x545f38, 1)` | Unconditional jump to target address |
| 865 | `0x5460fc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 866 | `0x5460fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x5460fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x5460fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x5460fc` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x546100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 871 | `0x546100` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x546100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x546100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x546100` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x546100` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x546100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x546120` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 878 | `0x546124` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 879 | `0x546124` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000afc, 1)` | Sign-extend integer to a larger bit-width |
| 880 | `0x546124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x546124` | **CAST** | `(unique, 0x10000afc, 1)` | `(unique, 0x4b100, 1)` | Type cast without changing bit representation |
| 882 | `0x546128` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 8), (unique, 0x10000afd, 8)` | Unsigned integer less-than (<) |
| 883 | `0x546128` | **CAST** | `(unique, 0x10000afd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 884 | `0x54612c` | **CBRANCH** | `` | `(ram, 0x546288, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 885 | `0x546138` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 886 | `0x546138` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002d0, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 887 | `0x546138` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b05, 8)` | Load value from memory address |
| 888 | `0x546138` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(const, 0x0, 8), (const, 0x844a3c, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x546138` | **CAST** | `(unique, 0x10000b05, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 890 | `0x54613c` | **BRANCH** | `` | `(ram, 0x5462fc, 1)` | Unconditional jump to target address |
| 891 | `0x546144` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000ae8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 892 | `0x546144` | **CBRANCH** | `` | `(ram, 0x545f3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 893 | `0x546144` | **CAST** | `(unique, 0x10000ae8, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 894 | `0x546148` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 895 | `0x54614c` | **BRANCH** | `` | `(ram, 0x545f38, 1)` | Unconditional jump to target address |
| 896 | `0x546150` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 897 | `0x546150` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x546154` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x20, 4)` | Integer addition |
| 899 | `0x546154` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 900 | `0x546158` | **BRANCH** | `` | `(ram, 0x545f38, 1)` | Unconditional jump to target address |
| 901 | `0x54615c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 902 | `0x54615c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x546164` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 904 | `0x546168` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 905 | `0x546168` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0xad, 4)` | Direct copy/assignment of a value |
| 906 | `0x546168` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x546168` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xac, 4)` | Direct copy/assignment of a value |
| 908 | `0x54616c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 909 | `0x546174` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 910 | `0x546174` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009f5, 4), (unique, 0x100009f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x546174` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xab, 4)` | Direct copy/assignment of a value |
| 912 | `0x546174` | **COPY** | `(unique, 0x100009f5, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 913 | `0x546174` | **COPY** | `(unique, 0x100009f9, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 914 | `0x546178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (register, 0x40b0, 4)` | Integer equality comparison (==) |
| 915 | `0x54617c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 916 | `0x54617c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x54617c` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x54617c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x546180` | **CBRANCH** | `` | `(ram, 0x545f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 920 | `0x546190` | **COPY** | `(unique, 0x100002a5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 921 | `0x546194` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 922 | `0x546194` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x546194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x546194` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x546194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x546194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x546194` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x546194` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x546194` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x546198` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 931 | `0x54619c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 932 | `0x5461a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 933 | `0x5461a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 934 | `0x5461a8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 935 | `0x5461ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xab, 4)` | Integer addition |
| 936 | `0x5461b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | Integer equality comparison (==) |
| 937 | `0x5461b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 938 | `0x5461b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5461b4` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5461b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x5461b8` | **CBRANCH** | `` | `(ram, 0x546194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 942 | `0x5461c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 943 | `0x5461c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x5461c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 945 | `0x5461cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 946 | `0x5461cc` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0xb0, 4)` | Direct copy/assignment of a value |
| 947 | `0x5461cc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x5461cc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xaf, 4)` | Direct copy/assignment of a value |
| 949 | `0x5461d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 950 | `0x5461d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 951 | `0x5461d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009ed, 4), (unique, 0x100009f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x5461d8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xae, 4)` | Direct copy/assignment of a value |
| 953 | `0x5461d8` | **COPY** | `(unique, 0x100009ed, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 954 | `0x5461d8` | **COPY** | `(unique, 0x100009f1, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 955 | `0x5461dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (register, 0x40b0, 4)` | Integer equality comparison (==) |
| 956 | `0x5461e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 957 | `0x5461e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5461e0` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5461e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x5461e4` | **CBRANCH** | `` | `(ram, 0x545f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 961 | `0x5461f4` | **COPY** | `(unique, 0x100002a6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 962 | `0x5461f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 963 | `0x5461f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5461f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x5461f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5461f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x5461f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5461f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x5461f8` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5461f8` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x5461fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 972 | `0x546200` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 973 | `0x546204` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 974 | `0x546208` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 975 | `0x54620c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 976 | `0x546210` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xae, 4)` | Integer addition |
| 977 | `0x546214` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | Integer equality comparison (==) |
| 978 | `0x546218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 979 | `0x546218` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x546218` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x546218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x54621c` | **CBRANCH** | `` | `(ram, 0x5461f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 983 | `0x546224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 984 | `0x546224` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x54622c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 986 | `0x546230` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 987 | `0x546230` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0xb6, 4)` | Direct copy/assignment of a value |
| 988 | `0x546230` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x546230` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xb5, 4)` | Direct copy/assignment of a value |
| 990 | `0x546234` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 991 | `0x54623c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 992 | `0x54623c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009e5, 4), (unique, 0x100009e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x54623c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb4, 4)` | Direct copy/assignment of a value |
| 994 | `0x54623c` | **COPY** | `(unique, 0x100009e5, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 995 | `0x54623c` | **COPY** | `(unique, 0x100009e9, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 996 | `0x546240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (register, 0x40b0, 4)` | Integer equality comparison (==) |
| 997 | `0x546244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 998 | `0x546244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x546244` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x546244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x546248` | **CBRANCH** | `` | `(ram, 0x545f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1002 | `0x546258` | **COPY** | `(unique, 0x100002a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1003 | `0x54625c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1004 | `0x54625c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x54625c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x54625c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x54625c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x54625c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x54625c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x54625c` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x54625c` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x546260` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1013 | `0x546264` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1014 | `0x546268` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1015 | `0x54626c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1016 | `0x546270` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1017 | `0x546274` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xb4, 4)` | Integer addition |
| 1018 | `0x546278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | Integer equality comparison (==) |
| 1019 | `0x54627c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1020 | `0x54627c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x54627c` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x54627c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x546280` | **CBRANCH** | `` | `(ram, 0x54625c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1024 | `0x546288` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1025 | `0x546288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x54628c` | **INT_NOTEQUAL** | `(unique, 0x10000805, 1)` | `(unique, 0x1000081a, 4), (register, 0x40b0, 4)` | Integer inequality comparison (!=) |
| 1027 | `0x546290` | **CBRANCH** | `` | `(ram, 0x546308, 1), (unique, 0x10000805, 1)` | Conditional branch based on boolean condition |
| 1028 | `0x546290` | **MULTIEQUAL** | `(unique, 0x10000806, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x546290` | **MULTIEQUAL** | `(unique, 0x1000080e, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x546290` | **MULTIEQUAL** | `(unique, 0x10000812, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x546290` | **MULTIEQUAL** | `(unique, 0x10000816, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x546290` | **MULTIEQUAL** | `(unique, 0x1000081a, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x546298` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1034 | `0x546298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x5462a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1036 | `0x5462a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1037 | `0x5462a4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0xb3, 4)` | Direct copy/assignment of a value |
| 1038 | `0x5462a4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x5462a4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xb2, 4)` | Direct copy/assignment of a value |
| 1040 | `0x5462a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1041 | `0x5462b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1042 | `0x5462b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009dd, 4), (unique, 0x100009e1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x5462b0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb1, 4)` | Direct copy/assignment of a value |
| 1044 | `0x5462b0` | **COPY** | `(unique, 0x100009dd, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1045 | `0x5462b0` | **COPY** | `(unique, 0x100009e1, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1046 | `0x5462b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (register, 0x40b0, 4)` | Integer equality comparison (==) |
| 1047 | `0x5462b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1048 | `0x5462b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5462b8` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5462b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x5462bc` | **CBRANCH** | `` | `(ram, 0x545f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1052 | `0x5462cc` | **COPY** | `(unique, 0x100002a7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1053 | `0x5462d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1054 | `0x5462d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5462d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x5462d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5462d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x5462d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5462d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x5462d0` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5462d0` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x5462d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1063 | `0x5462d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1064 | `0x5462dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1065 | `0x5462e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1066 | `0x5462e4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1067 | `0x5462e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xb1, 4)` | Integer addition |
| 1068 | `0x5462ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x40b0, 4)` | Integer equality comparison (==) |
| 1069 | `0x5462f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1070 | `0x5462f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5462f0` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5462f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x5462f4` | **CBRANCH** | `` | `(ram, 0x5462d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1074 | `0x5462fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 1075 | `0x5462fc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x5462fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x5462fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x5462fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5462fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x5462fc` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5462fc` | **MULTIEQUAL** | `(ram, 0xd9c368, 4)` | `(ram, 0xd9c368, 4), (ram, 0xd9c368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x5462fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x546308` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1084 | `0x546308` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000806, 8), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x546308` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000080e, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x546308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000812, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x546308` | **INDIRECT** | `(ram, 0xd9c368, 4)` | `(unique, 0x10000816, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x546314` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1089 | `0x546318` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1090 | `0x54631c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1091 | `0x546320` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1092 | `0x546320` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 1093 | `0x546324` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xb7, 4)` | Integer addition |
| 1094 | `0x546328` | **BRANCH** | `` | `(ram, 0x5462fc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |
| BRANCHIND | Indirect (computed) branch; target from register/memory |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar20 | (unique, 0x48f00, 4) | ? | — | 1146 | 8132 | 6986 |
| eVar20 | (unique, 0x48f00, 4) | ? | — | 1221 | 6515 | 5294 |
| eVar20 | (register, 0x4040, 4) | ? | — | 1223 | 8133 | 6910 |
| AVar19 | (unique, 0x22f00, 4) | ? | — | 1323 | 6527 | 5204 |
| AVar19 | (unique, 0x3b200, 4) | ? | — | 463 | 2898 | 2435 |
| AVar19 | (unique, 0x48f00, 4) | ? | — | 1273 | 6570 | 5297 |
| AVar19 | (register, 0x4040, 4) | ? | — | 2898 | 4053 | 1155 |
| AVar19 | (register, 0x4040, 4) | ? | — | 1125 | 6527 | 5402 |
| AVar19 | (register, 0x4040, 4) | ? | — | 6523 | 6527 | 4 |
| AVar19 | (register, 0x4040, 4) | ? | — | 6525 | 6527 | 2 |
| AVar19 | (register, 0x4040, 4) | ? | — | 6526 | 6527 | 1 |
| AVar19 | (register, 0x4048, 4) | ? | — | 2898 | 4299 | 1401 |
| AVar19 | (register, 0x40b0, 4) | ? | — | 1737 | 6570 | 4833 |
| AVar19 | (register, 0x40b0, 4) | ? | — | 6570 | 6571 | 1 |
| this | (register, 0x4000, 8) | ? | — | 684 | 8088 | 7404 |
| pp_Var22 | (register, 0x4040, 8) | ? | — | 280 | 8048 | 7768 |
| pCVar21 | (register, 0x4040, 8) | ? | — | 327 | 7868 | 7541 |
| pCVar21 | (register, 0x4048, 8) | ? | — | 754 | 7957 | 7203 |
| AVar24 | (unique, 0x22f00, 4) | ? | — | 1783 | 1797 | 14 |
| AVar24 | (unique, 0x22f00, 4) | ? | — | 1884 | 1898 | 14 |
| AVar24 | (unique, 0x22f00, 4) | ? | — | 1985 | 1999 | 14 |
| AVar24 | (unique, 0x22f00, 4) | ? | — | 2086 | 2100 | 14 |
| AVar24 | (unique, 0x22f00, 4) | ? | — | 2173 | 6586 | 4413 |
| AVar24 | (unique, 0x34700, 4) | ? | — | 2794 | 8095 | 5301 |
| AVar24 | (unique, 0x34700, 4) | ? | — | 1716 | 2794 | 1078 |
| AVar24 | (unique, 0x34700, 4) | ? | — | 2791 | 8093 | 5302 |
| AVar24 | (unique, 0x34700, 4) | ? | — | 1817 | 2791 | 974 |
| AVar24 | (unique, 0x34700, 4) | ? | — | 2795 | 8097 | 5302 |
| AVar24 | (unique, 0x34700, 4) | ? | — | 1918 | 2795 | 877 |
| AVar24 | (unique, 0x34700, 4) | ? | — | 2796 | 8099 | 5303 |
| AVar24 | (unique, 0x34700, 4) | ? | — | 2019 | 2796 | 777 |
| AVar24 | (unique, 0x48f00, 4) | ? | — | 2179 | 8011 | 5832 |
| AVar24 | (unique, 0x49a00, 4) | ? | — | 2129 | 6586 | 4457 |
| AVar24 | (unique, 0x1000081a, 4) | ? | — | 2185 | 8011 | 5826 |
| AVar24 | (register, 0x4040, 4) | ? | — | 2133 | 8011 | 5878 |
| AVar24 | (register, 0x4048, 4) | ? | — | 2794 | 4332 | 1538 |
| AVar24 | (register, 0x4048, 4) | ? | — | 2791 | 4335 | 1544 |
| AVar24 | (register, 0x4048, 4) | ? | — | 2795 | 4338 | 1543 |
| AVar24 | (register, 0x4048, 4) | ? | — | 2796 | 4341 | 1545 |
| uVar23 | (unique, 0x0, 1) | ? | — | 7827 | 7828 | 1 |
| uVar23 | (unique, 0x4a100, 1) | ? | — | 475 | 7827 | 7352 |
| uVar23 | (register, 0x4048, 1) | ? | — | 539 | 7827 | 7288 |
| uVar23 | (register, 0x4048, 1) | ? | — | 7827 | 7829 | 2 |
| bAtGenerateEventStage | (register, 0x4010, 1) | ? | — | 1444 | 1444 | 0 |
| pCVar26 | (register, 0x4050, 8) | ? | — | 752 | 7958 | 7206 |
| pCVar25 | (register, 0x4048, 8) | ? | — | 211 | 7860 | 7649 |
| pPed | (register, 0x4008, 8) | ? | — | 314 | 8143 | 7829 |
| fVar28 | (unique, 0x10000a4d, 4) | ? | — | 6383 | 8110 | 1727 |
| fVar28 | (register, 0x5000, 4) | ? | — | 293 | 299 | 6 |
| fVar28 | (register, 0x5000, 4) | ? | — | 894 | 4758 | 3864 |
| fVar28 | (register, 0x5000, 4) | ? | — | 876 | 4758 | 3882 |
| fVar28 | (register, 0x5000, 4) | ? | — | 915 | 4758 | 3843 |
| fVar28 | (register, 0x5000, 4) | ? | — | 833 | 876 | 43 |
| fVar28 | (register, 0x5120, 4) | ? | — | 1569 | 6383 | 4814 |
| fVar28 | (register, 0x5120, 4) | ? | — | 300 | 6383 | 6083 |
| fVar28 | (register, 0x5120, 4) | ? | — | 6383 | 6384 | 1 |
| fVar28 | (register, 0x5120, 4) | ? | — | 6382 | 6383 | 1 |
| pCVar27 | (register, 0x4000, 8) | ? | — | 1695 | 4674 | 2979 |
| pCVar27 | (register, 0x40b8, 8) | ? | — | 920 | 7913 | 6993 |
| pCVar27 | (register, 0x40b8, 8) | ? | — | 4674 | 4675 | 1 |
| pCVar27 | (register, 0x40b8, 8) | ? | — | 275 | 4674 | 4399 |
| pCVar27 | (register, 0x40b8, 8) | ? | — | 1698 | 4675 | 2977 |
| fVar29 | (register, 0x5020, 4) | ? | — | 899 | 5038 | 4139 |
| fVar29 | (register, 0x5020, 4) | ? | — | 881 | 5038 | 4157 |
| fVar29 | (register, 0x5020, 4) | ? | — | 828 | 5038 | 4210 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 914 | 2263 | 1349 |
| fVar31 | (register, 0x5100, 4) | ? | — | 747 | 6412 | 5665 |
| fVar31 | (register, 0x5100, 4) | ? | — | 5816 | 6412 | 596 |
| fVar31 | (register, 0x5100, 4) | ? | — | 6412 | 6416 | 4 |
| fVar31 | (register, 0x5100, 4) | ? | — | 6412 | 6413 | 1 |
| fVar31 | (register, 0x5100, 4) | ? | — | 1569 | 6413 | 4844 |
| fVar31 | (register, 0x5100, 4) | ? | — | 6413 | 6414 | 1 |
| fVar30 | (register, 0x5040, 4) | ? | — | 844 | 861 | 17 |
| fVar30 | (register, 0x5040, 4) | ? | — | 871 | 881 | 10 |
| AVar2 | (unique, 0x3b200, 4) | ? | — | 1737 | 2895 | 1158 |
| AVar2 | (unique, 0x3b200, 4) | ? | — | 1838 | 2892 | 1054 |
| AVar2 | (unique, 0x3b200, 4) | ? | — | 1939 | 2896 | 957 |
| AVar2 | (unique, 0x3b200, 4) | ? | — | 2040 | 2897 | 857 |
| AVar2 | (unique, 0x100009dd, 4) | ? | — | 2892 | 8092 | 5200 |
| AVar2 | (unique, 0x100009e1, 4) | ? | — | 2892 | 8093 | 5201 |
| AVar2 | (unique, 0x100009e5, 4) | ? | — | 2895 | 8094 | 5199 |
| AVar2 | (unique, 0x100009e9, 4) | ? | — | 2895 | 8095 | 5200 |
| AVar2 | (unique, 0x100009ed, 4) | ? | — | 2896 | 8096 | 5200 |
| AVar2 | (unique, 0x100009f1, 4) | ? | — | 2896 | 8097 | 5201 |
| AVar2 | (unique, 0x100009f5, 4) | ? | — | 2897 | 8098 | 5201 |
| AVar2 | (unique, 0x100009f9, 4) | ? | — | 2897 | 8099 | 5202 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 1127 | 8142 | 7015 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2913 | 7869 | 4956 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2907 | 7960 | 5053 |
| pCVar4 | (unique, 0x10000a1d, 8) | ? | — | 2907 | 8104 | 5197 |
| pCVar4 | (unique, 0x10000a25, 8) | ? | — | 2907 | 8105 | 5198 |
| pCVar4 | (unique, 0x10000a3d, 8) | ? | — | 2913 | 8108 | 5195 |
| pCVar4 | (unique, 0x10000a45, 8) | ? | — | 2913 | 8109 | 5196 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 2908 | 7997 | 5089 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 2905 | 7999 | 5094 |
| lVar3 | (unique, 0x10000a0d, 8) | ? | — | 2905 | 8102 | 5197 |
| lVar3 | (unique, 0x10000a15, 8) | ? | — | 2905 | 8103 | 5198 |
| lVar3 | (unique, 0x10000a2d, 8) | ? | — | 2908 | 8106 | 5198 |
| lVar3 | (unique, 0x10000a35, 8) | ? | — | 2908 | 8107 | 5199 |
| eVar6 | (unique, 0x48f00, 4) | ? | — | 207 | 8128 | 7921 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 8056 | 8108 | 52 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 2903 | 7963 | 5060 |
| pCVar5 | (unique, 0x100009fd, 8) | ? | — | 2903 | 8100 | 5197 |
| pCVar5 | (unique, 0x10000a05, 8) | ? | — | 2903 | 8101 | 5198 |
| AVar8 | (unique, 0x100009d9, 4) | ? | — | 952 | 8091 | 7139 |
| cVar7 | (unique, 0x4ab00, 1) | ? | — | 515 | 4454 | 3939 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1502 | 7823 | 6321 |
| local_90 | (unique, 0x100007f0, 8) | ? | — | 6698 | 8001 | 1303 |
| local_90 | (unique, 0x10000806, 8) | ? | — | 6696 | 8007 | 1311 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6679 | 8081 | 1402 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6679 | 6680 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6680 | 6721 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6681 | 6721 | 40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6682 | 6722 | 40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6683 | 6722 | 39 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6686 | 6722 | 36 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6686 | 6716 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6684 | 6724 | 40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6684 | 6724 | 40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6685 | 6724 | 39 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6685 | 6717 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6717 | 6720 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6716 | 6720 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6687 | 8001 | 1314 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6687 | 6719 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6688 | 6719 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6688 | 6718 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6697 | 6715 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6689 | 6718 | 29 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6689 | 6715 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6714 | 6715 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6709 | 6714 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6709 | 8001 | 1292 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6698 | 6723 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6699 | 6700 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6700 | 6723 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6701 | 6723 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6701 | 6701 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6690 | 6712 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6691 | 6713 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6712 | 6713 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6703 | 8007 | 1304 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6695 | 8001 | 1306 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6695 | 6703 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6694 | 8001 | 1307 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6694 | 6705 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6692 | 8001 | 1309 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6692 | 6707 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6693 | 8001 | 1308 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6693 | 6706 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6708 | 8007 | 1299 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6696 | 6708 | 12 |
| bVar9 | (unique, 0x100002a2, 1) | ? | — | 7606 | 8003 | 397 |
| bVar9 | (unique, 0x100002a5, 1) | ? | — | 7609 | 8003 | 394 |
| bVar9 | (unique, 0x100002a6, 1) | ? | — | 7610 | 8003 | 393 |
| bVar9 | (unique, 0x100002a7, 1) | ? | — | 7611 | 8003 | 392 |
| bVar9 | (unique, 0x100002a8, 1) | ? | — | 7612 | 8003 | 391 |
| bVar9 | (unique, 0x100002a9, 1) | ? | — | 7613 | 8003 | 390 |
| bVar9 | (unique, 0x100002aa, 1) | ? | — | 7614 | 8003 | 389 |
| bVar9 | (unique, 0x100002c2, 1) | ? | — | 1666 | 7830 | 6164 |
| bVar9 | (unique, 0x100002c4, 1) | ? | — | 7830 | 7832 | 2 |
| bVar9 | (unique, 0x100002c5, 1) | ? | — | 7830 | 8118 | 288 |
| bVar9 | (unique, 0x100002c6, 1) | ? | — | 7833 | 7834 | 1 |
| bVar9 | (unique, 0x100002c7, 1) | ? | — | 7834 | 7835 | 1 |
| bVar9 | (unique, 0x100007fc, 1) | ? | — | 7615 | 8003 | 388 |
| bVar9 | (register, 0x108, 1) | ? | — | 1492 | 7834 | 6342 |
| bVar9 | (register, 0x4000, 1) | ? | — | 385 | 392 | 7 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1599 | 1604 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 976 | 981 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 984 | 999 | 15 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1034 | 1039 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1139 | 1144 | 5 |
| uVar12 | (unique, 0x24900, 4) | ? | — | 242 | 1679 | 1437 |
| uVar12 | (unique, 0x78c00, 4) | ? | — | 212 | 228 | 16 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1760 | 1761 | 1 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1861 | 1862 | 1 |
| uVar12 | (register, 0x4000, 4) | ? | — | 1962 | 1963 | 1 |
| uVar12 | (register, 0x4000, 4) | ? | — | 2063 | 2064 | 1 |
| uVar12 | (register, 0x4000, 4) | ? | — | 684 | 686 | 2 |
| uVar12 | (register, 0x4000, 4) | ? | — | 2146 | 2154 | 8 |
| iVar11 | (register, 0x4000, 4) | ? | — | 400 | 406 | 6 |
| iVar11 | (register, 0x4000, 4) | ? | — | 419 | 425 | 6 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1259 | 1265 | 6 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 271 | 4673 | 4402 |
| pCVar14 | (register, 0x40b0, 8) | ? | — | 484 | 7910 | 7426 |
| pCVar14 | (register, 0x40b0, 8) | ? | — | 1697 | 4673 | 2976 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 85 | 7852 | 7767 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 444 | 450 | 6 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 325 | 7872 | 7547 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 661 | 662 | 1 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 674 | 7943 | 7269 |
| bVar18 | (unique, 0x4a100, 1) | ? | — | 1562 | 6439 | 4877 |
| bVar18 | (unique, 0x4a100, 1) | ? | — | 1621 | 6439 | 4818 |
| bVar18 | (unique, 0x4a100, 1) | ? | — | 1672 | 6439 | 4767 |
| bVar18 | (unique, 0x4a100, 1) | ? | — | 472 | 6658 | 6186 |
| bVar18 | (unique, 0x4a100, 1) | ? | — | 1330 | 4326 | 2996 |
| bVar18 | (register, 0x4040, 1) | ? | — | 6439 | 6441 | 2 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1248 | 7971 | 6723 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDamage * | 1 |
| bAtGenerateEventStage | bool | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| eVar20 | (register, 0x4040, 4) | 0x546088 | INT_SUB@0x546088, CAST@0x546144 |
| AVar19 | (unique, 0x3b200, 4) | 0x545b90 | STORE@0x545b94 |
| AVar19 | (register, 0x4040, 4) | 0x545f38 | STORE@0x545f38 |
| AVar19 | (register, 0x40b0, 4) | 0x546100 | INT_EQUAL@0x546240, INT_EQUAL@0x546278, INT_EQUAL@0x5462b4, INT_EQUAL@0x5462ec, INT_EQU... |
| AVar24 | (unique, 0x34700, 4) | 0x546230 | COPY@0x54623c |
| AVar24 | (unique, 0x34700, 4) | 0x5462a4 | COPY@0x5462b0 |
| AVar24 | (unique, 0x34700, 4) | 0x5461cc | COPY@0x5461d8 |
| AVar24 | (unique, 0x34700, 4) | 0x546168 | COPY@0x546174 |
| AVar24 | (unique, 0x1000081a, 4) | 0x546290 | INT_NOTEQUAL@0x54628c |
| AVar24 | (register, 0x4040, 4) | 0x5462fc | STORE@0x5462fc, MULTIEQUAL@0x546290 |
| uVar23 | (register, 0x4048, 1) | 0x545cfc | INT_NOTEQUAL@0x545d0c, INT_NOTEQUAL@0x545d90 |
| fVar28 | (register, 0x5000, 4) | 0x546020 | FLOAT_MULT@0x546028 |
| fVar28 | (register, 0x5120, 4) | 0x545adc | FLOAT_MULT@0x545c28 |
| pCVar27 | (register, 0x40b8, 8) | 0x545adc | INT_EQUAL@0x545bb0, PTRSUB@0x545bb4, INT_EQUAL@0x545d8c, PTRSUB@0x545d94 |
| pCVar27 | (register, 0x40b8, 8) | 0x545e10 | MULTIEQUAL@0x545adc, MULTIEQUAL@0x545adc, MULTIEQUAL@0x545adc |
| fVar29 | (register, 0x5020, 4) | 0x546020 | FLOAT_MULT@0x54602c |
| fVar31 | (register, 0x5100, 4) | 0x545ca8 | FLOAT_LESS@0x545fb8, FLOAT_NEG@0x546024 |
| fVar31 | (register, 0x5100, 4) | 0x545ca0 | MULTIEQUAL@0x545ca8 |
| AVar2 | (unique, 0x3b200, 4) | 0x54623c | INT_EQUAL@0x546240, STORE@0x546244 |
| AVar2 | (unique, 0x3b200, 4) | 0x5462b0 | INT_EQUAL@0x5462b4, STORE@0x5462b8 |
| AVar2 | (unique, 0x3b200, 4) | 0x5461d8 | INT_EQUAL@0x5461dc, STORE@0x5461e0 |
| AVar2 | (unique, 0x3b200, 4) | 0x546174 | INT_EQUAL@0x546178, STORE@0x54617c |
| pCVar4 | (unique, 0x3b500, 8) | 0x545b1c | PTRSUB@0x545b20 |
| pCVar4 | (unique, 0x3b500, 8) | 0x545fd4 | PTRSUB@0x545fe4, PTRSUB@0x545fe4 |
| lVar3 | (unique, 0x3b500, 8) | 0x545cd8 | PTRADD@0x545ce4 |
| lVar3 | (unique, 0x3b500, 8) | 0x545d60 | PTRADD@0x545d6c |
| pCVar5 | (unique, 0x3b500, 8) | 0x545fe0 | PTRSUB@0x545fe8, PTRSUB@0x545fe8 |
| local_90 | (unique, 0x100007f0, 8) | 0x545e60 | INDIRECT@0x545f4c, MULTIEQUAL@0x545f94 |
| local_90 | (unique, 0x10000806, 8) | 0x546290 | MULTIEQUAL@0x545f3c, INDIRECT@0x546308 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x545b6c | INDIRECT@0x545b80 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x545ba0 | INDIRECT@0x545bdc, MULTIEQUAL@0x545bf0, MULTIEQUAL@0x545ca8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x545bf0 | INDIRECT@0x545c64, MULTIEQUAL@0x545c78, MULTIEQUAL@0x545ca0, MULTIEQUAL@0x545ca0, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x545c78 | MULTIEQUAL@0x545ca0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x545ca0 | MULTIEQUAL@0x545ca8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x545ca8 | INDIRECT@0x545dd8, MULTIEQUAL@0x545de0, MULTIEQUAL@0x545ef4, MULTIEQUAL@0x545f3c, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x545de0 | INDIRECT@0x545de4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x545ef4 | INDIRECT@0x545ef8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x545f34 | MULTIEQUAL@0x545f38 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x545f38 | MULTIEQUAL@0x545f3c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x545f3c | MULTIEQUAL@0x545e60 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x545f94 | INDIRECT@0x546040 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5460fc | MULTIEQUAL@0x546100 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x546100 | MULTIEQUAL@0x545f38, MULTIEQUAL@0x54625c, MULTIEQUAL@0x5462d0, MULTIEQUAL@0x5461f8, MUL... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x546194 | INDIRECT@0x546194 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5461f8 | INDIRECT@0x5461f8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x54625c | INDIRECT@0x54625c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5462d0 | INDIRECT@0x5462d0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x5462fc | MULTIEQUAL@0x546290 |
| bVar9 | (unique, 0x100002c2, 1) | 0x545bf0 | CBRANCH@0x545c8c |
| bVar9 | (unique, 0x100002c6, 1) | 0x545bd8 | INT_AND@0x545be4 |
| bVar9 | (unique, 0x100007fc, 1) | 0x545e60 | BOOL_NEGATE@0x545fa4 |
| pCVar14 | (register, 0x40b0, 8) | 0x545adc | INT_EQUAL@0x545c50, PTRSUB@0x545c54, INT_EQUAL@0x545cb8, PTRSUB@0x545cc0, PTRSUB@0x545c... |
| bVar18 | (register, 0x4040, 1) | 0x545ca0 | INT_OR@0x545ca0 |

### SSA Def-Use Graph

Nodes: 198 | Edges: 628

## Decompiler AST

Nodes: 2349 | Edges: 2348

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5459c4 | — |
| block_1 | BlockNode | B1 | 0x545a0c | — |
| block_2 | BlockNode | B2 | 0x545a14 | — |
| block_3 | BlockNode | B3 | 0x545a28 | — |
| block_4 | BlockNode | B4 | 0x545a34 | — |
| block_5 | BlockNode | B5 | 0x545a4c | — |
| block_6 | BlockNode | B6 | 0x545a58 | — |
| block_7 | BlockNode | B7 | 0x545a64 | — |
| block_8 | BlockNode | B8 | 0x545a70 | — |
| block_9 | BlockNode | B9 | 0x545aac | — |
| block_10 | BlockNode | B10 | 0x545ad4 | — |
| block_11 | BlockNode | B11 | 0x545abc | — |
| block_12 | BlockNode | B12 | 0x545e00 | — |
| block_13 | BlockNode | B13 | 0x545acc | — |
| block_14 | BlockNode | B14 | 0x545e10 | — |
| block_15 | BlockNode | B15 | 0x545e1c | — |
| block_16 | BlockNode | B16 | 0x545e38 | — |
| block_17 | BlockNode | B17 | 0x545e24 | — |
| block_18 | BlockNode | B18 | 0x545adc | — |
| block_19 | BlockNode | B19 | 0x545b1c | — |
| block_20 | BlockNode | B20 | 0x545b1c | — |
| block_21 | BlockNode | B21 | 0x545b2c | — |
| block_22 | BlockNode | B22 | 0x545b38 | — |
| block_23 | BlockNode | B23 | 0x545b3c | — |
| block_24 | BlockNode | B24 | 0x545b54 | — |
| block_25 | BlockNode | B25 | 0x545ba0 | — |
| block_26 | BlockNode | B26 | 0x545bb0 | — |
| block_27 | BlockNode | B27 | 0x545bb4 | — |
| block_28 | BlockNode | B28 | 0x545bd0 | — |
| block_29 | BlockNode | B29 | 0x545bd4 | — |
| block_30 | BlockNode | B30 | 0x545bec | — |
| block_31 | BlockNode | B31 | 0x545bc0 | — |
| block_32 | BlockNode | B32 | 0x545bd8 | — |
| block_33 | BlockNode | B33 | 0x545bf0 | — |
| block_34 | BlockNode | B34 | 0x545c80 | — |
| block_35 | BlockNode | B35 | 0x545c88 | — |
| block_36 | BlockNode | B36 | 0x545c90 | — |
| block_37 | BlockNode | B37 | 0x545c04 | — |
| block_38 | BlockNode | B38 | 0x545c30 | — |
| block_39 | BlockNode | B39 | 0x545c38 | — |
| block_40 | BlockNode | B40 | 0x545c40 | — |
| block_41 | BlockNode | B41 | 0x545c10 | — |
| block_42 | BlockNode | B42 | 0x545c20 | — |
| block_43 | BlockNode | B43 | 0x545c50 | — |
| block_44 | BlockNode | B44 | 0x545c54 | — |
| block_45 | BlockNode | B45 | 0x545c60 | — |
| block_46 | BlockNode | B46 | 0x545c6c | — |
| block_47 | BlockNode | B47 | 0x545c78 | — |
| block_48 | BlockNode | B48 | 0x545c98 | — |
| block_49 | BlockNode | B49 | 0x545ca0 | — |
| block_50 | BlockNode | B50 | 0x545b6c | — |
| block_51 | BlockNode | B51 | 0x545b90 | — |
| block_52 | BlockNode | B52 | 0x545b90 | — |
| block_53 | BlockNode | B53 | 0x545ca8 | — |
| block_54 | BlockNode | B54 | 0x545cb4 | — |
| block_55 | BlockNode | B55 | 0x545cbc | — |
| block_56 | BlockNode | B56 | 0x545cc0 | — |
| block_57 | BlockNode | B57 | 0x545cd8 | — |
| block_58 | BlockNode | B58 | 0x545cd8 | — |
| block_59 | BlockNode | B59 | 0x545e40 | — |
| block_60 | BlockNode | B60 | 0x545e48 | — |
| block_61 | BlockNode | B61 | 0x545e5c | — |
| block_62 | BlockNode | B62 | 0x545cf8 | — |
| block_63 | BlockNode | B63 | 0x545cfc | — |
| block_64 | BlockNode | B64 | 0x545d0c | — |
| block_65 | BlockNode | B65 | 0x545d10 | — |
| block_66 | BlockNode | B66 | 0x545d1c | — |
| block_67 | BlockNode | B67 | 0x545d28 | — |
| block_68 | BlockNode | B68 | 0x545d60 | — |
| block_69 | BlockNode | B69 | 0x545d60 | — |
| block_70 | BlockNode | B70 | 0x545d80 | — |
| block_71 | BlockNode | B71 | 0x545d8c | — |
| block_72 | BlockNode | B72 | 0x545d90 | — |
| block_73 | BlockNode | B73 | 0x545d94 | — |
| block_74 | BlockNode | B74 | 0x545da0 | — |
| block_75 | BlockNode | B75 | 0x545dc0 | — |
| block_76 | BlockNode | B76 | 0x545dd0 | — |
| block_77 | BlockNode | B77 | 0x545dd4 | — |
| block_78 | BlockNode | B78 | 0x545de0 | — |
| block_79 | BlockNode | B79 | 0x545e68 | — |
| block_80 | BlockNode | B80 | 0x545df0 | — |
| block_81 | BlockNode | B81 | 0x545df4 | — |
| block_82 | BlockNode | B82 | 0x545e6c | — |
| block_83 | BlockNode | B83 | 0x545e80 | — |
| block_84 | BlockNode | B84 | 0x545ea0 | — |
| block_85 | BlockNode | B85 | 0x545ebc | — |
| block_86 | BlockNode | B86 | 0x545ec8 | — |
| block_87 | BlockNode | B87 | 0x545ef4 | — |
| block_88 | BlockNode | B88 | 0x545f00 | — |
| block_89 | BlockNode | B89 | 0x545f0c | — |
| block_90 | BlockNode | B90 | 0x545f28 | — |
| block_91 | BlockNode | B91 | 0x545f34 | — |
| block_92 | BlockNode | B92 | 0x54606c | — |
| block_93 | BlockNode | B93 | 0x546084 | — |
| block_94 | BlockNode | B94 | 0x546088 | — |
| block_95 | BlockNode | B95 | 0x5460c8 | — |
| block_96 | BlockNode | B96 | 0x546140 | — |
| block_97 | BlockNode | B97 | 0x546148 | — |
| block_98 | BlockNode | B98 | 0x5460dc | — |
| block_99 | BlockNode | B99 | 0x5460e0 | — |
| block_100 | BlockNode | B100 | 0x5460f4 | — |
| block_101 | BlockNode | B101 | 0x546094 | — |
| block_102 | BlockNode | B102 | 0x5460a8 | — |
| block_103 | BlockNode | B103 | 0x5460fc | — |
| block_104 | BlockNode | B104 | 0x5460c0 | — |
| block_105 | BlockNode | B105 | 0x546100 | — |
| block_106 | BlockNode | B106 | 0x546150 | — |
| block_107 | BlockNode | B107 | 0x545f38 | — |
| block_108 | BlockNode | B108 | 0x546224 | — |
| block_109 | BlockNode | B109 | 0x546230 | — |
| block_110 | BlockNode | B110 | 0x546230 | — |
| block_111 | BlockNode | B111 | 0x54623c | — |
| block_112 | BlockNode | B112 | 0x54623c | — |
| block_113 | BlockNode | B113 | 0x54624c | — |
| block_114 | BlockNode | B114 | 0x54625c | — |
| block_115 | BlockNode | B115 | 0x546298 | — |
| block_116 | BlockNode | B116 | 0x5462a4 | — |
| block_117 | BlockNode | B117 | 0x5462a4 | — |
| block_118 | BlockNode | B118 | 0x5462b0 | — |
| block_119 | BlockNode | B119 | 0x5462b0 | — |
| block_120 | BlockNode | B120 | 0x5462c0 | — |
| block_121 | BlockNode | B121 | 0x5462d0 | — |
| block_122 | BlockNode | B122 | 0x5461c0 | — |
| block_123 | BlockNode | B123 | 0x5461cc | — |
| block_124 | BlockNode | B124 | 0x5461cc | — |
| block_125 | BlockNode | B125 | 0x5461d8 | — |
| block_126 | BlockNode | B126 | 0x5461d8 | — |
| block_127 | BlockNode | B127 | 0x5461e8 | — |
| block_128 | BlockNode | B128 | 0x5461f8 | — |
| block_129 | BlockNode | B129 | 0x54615c | — |
| block_130 | BlockNode | B130 | 0x546168 | — |
| block_131 | BlockNode | B131 | 0x546168 | — |
| block_132 | BlockNode | B132 | 0x546174 | — |
| block_133 | BlockNode | B133 | 0x546174 | — |
| block_134 | BlockNode | B134 | 0x546184 | — |
| block_135 | BlockNode | B135 | 0x546194 | — |
| block_136 | BlockNode | B136 | 0x546124 | — |
| block_137 | BlockNode | B137 | 0x546288 | — |
| block_138 | BlockNode | B138 | 0x546130 | — |
| block_139 | BlockNode | B139 | 0x5462fc | — |
| block_140 | BlockNode | B140 | 0x546290 | — |
| block_141 | BlockNode | B141 | 0x545f3c | — |
| block_142 | BlockNode | B142 | 0x545e60 | — |
| block_143 | BlockNode | B143 | 0x545f44 | — |
| block_144 | BlockNode | B144 | 0x545f54 | — |
| block_145 | BlockNode | B145 | 0x545f7c | — |
| block_146 | BlockNode | B146 | 0x545f94 | — |
| block_147 | BlockNode | B147 | 0x545fa8 | — |
| block_148 | BlockNode | B148 | 0x545fbc | — |
| block_149 | BlockNode | B149 | 0x545fd4 | — |
| block_150 | BlockNode | B150 | 0x545fd4 | — |
| block_151 | BlockNode | B151 | 0x545fe0 | — |
| block_152 | BlockNode | B152 | 0x545fe0 | — |
| block_153 | BlockNode | B153 | 0x54601c | — |
| block_154 | BlockNode | B154 | 0x546004 | — |
| block_155 | BlockNode | B155 | 0x546020 | — |
| block_156 | BlockNode | B156 | 0x546044 | — |
| block_157 | BlockNode | B157 | 0x546308 | — |
| stmt_0 | StmtNode | assignment | 0x5459c4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5459f0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5459f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000318, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5459f4 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000318, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5459f8 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000a51, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5459f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000a51, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5459fc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000a59, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5459fc | 7 |
| expr_15 | ExprNode | (unique, 0x10000a59, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x545a08 | 8 |
| expr_17 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x545a08 | 9 |
| expr_19 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x545a08 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x545a08 | 11 |
| expr_23 | ExprNode | None (ram, 0x545a70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x545a08 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x545a0c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x545a0c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x545a10 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x545a10 | 16 |
| expr_33 | ExprNode | None (ram, 0x545a70, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x545a14 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x545a14 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_38 | StmtNode | call | 0x545a1c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x545a1c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x545a1c | 21 |
| expr_43 | ExprNode | (ram, 0xd9c368, 4) (ram, 0xd9c368, 4), (const, 0x55, 4) | — | — |
| stmt_44 | StmtNode | load | 0x545a20 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000338, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x545a20 | 23 |
| expr_47 | ExprNode | (unique, 0x10000338, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x545a24 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x545a24 | 25 |
| expr_51 | ExprNode | None (ram, 0x545a4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | load | 0x545a28 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x545a28 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x545a28 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x545a30 | 29 |
| expr_59 | ExprNode | (unique, 0x1d00, 1) (const, 0x2e, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x545a30 | 30 |
| expr_61 | ExprNode | None (ram, 0x545a58, 1), (unique, 0x1d00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x545a38 | 31 |
| expr_63 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x545a38 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x545a44 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x400000000003, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x545a48 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x545a48 | 35 |
| expr_71 | ExprNode | None (ram, 0x545a58, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x545a4c | 36 |
| expr_73 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x545a4c | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x545a54 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (const, 0x32, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x545a54 | 39 |
| expr_79 | ExprNode | None (ram, 0x545a64, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | load | 0x545a58 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x545a58 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x545a5c | 42 |
| expr_85 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_86 | StmtNode | store | 0x545a60 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x545a60 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x545a60 | 45 |
| expr_91 | ExprNode | (ram, 0xd9c368, 4) (ram, 0xd9c368, 4), (const, 0x8a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x545a60 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x545a64 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x545a64 | 48 |
| expr_97 | ExprNode | (ram, 0xd9c368, 4) (ram, 0xd9c368, 4), (ram, 0xd9c368, 4) | — | — |
| stmt_98 | StmtNode | store | 0x545a68 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x545a68 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x545a68 | 51 |
| expr_103 | ExprNode | (ram, 0xd9c368, 4) (ram, 0xd9c368, 4), (const, 0x8d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x545a68 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_106 | StmtNode | load | 0x545a70 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x545a70 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_110 | StmtNode | load | 0x545a74 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x545a74 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x550, 8) | — | — |
| stmt_114 | StmtNode | load | 0x545a7c | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x545a7c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x545a80 | 59 |
| expr_119 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x545a84 | 60 |
| expr_121 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x545a90 | 61 |
| expr_123 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x545a90 | 62 |
| expr_125 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x545a90 | 63 |
| expr_127 | ExprNode | (unique, 0x50400, 4) (const, 0x20f, 4), (unique, 0x50200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x545a94 | 64 |
| expr_129 | ExprNode | (unique, 0x7e500, 8) (register, 0x4040, 8), (const, 0x400000000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x545a94 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x545a98 | 66 |
| expr_133 | ExprNode | (unique, 0x24900, 4) (register, 0x4060, 4), (unique, 0x50400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x545a98 | 67 |
| expr_135 | ExprNode | (register, 0x4060, 4) (register, 0x105, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x545aa0 | 68 |
| expr_137 | ExprNode | (unique, 0x24900, 4) (unique, 0x24900, 4), (register, 0x4050, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x545aa0 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 4) (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x545aa4 | 70 |
| expr_141 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x545aa4 | 71 |
| expr_143 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x545aa8 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x545aa8 | 73 |
| expr_147 | ExprNode | None (ram, 0x545ad4, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | load | 0x545aac | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x545aac | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5a, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x545ab0 | 76 |
| expr_153 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000a61, 1), (const, 0x7, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x545ab0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000a61, 1) (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x545ab4 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x545ab8 | 79 |
| expr_159 | ExprNode | None (ram, 0x545ad4, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | load | 0x545abc | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000a62, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x545abc | 81 |
| expr_163 | ExprNode | (unique, 0x10000388, 8) (register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x545abc | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000388, 8), (const, 0x58, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x545abc | 83 |
| expr_167 | ExprNode | (unique, 0x10000a62, 8) (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | call | 0x545ac0 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x545ac0 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x545ac0 | 86 |
| expr_173 | ExprNode | (ram, 0xd9c368, 4) (ram, 0xd9c368, 4), (const, 0x10f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x545ac8 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x545ac8 | 88 |
| expr_177 | ExprNode | None (ram, 0x545e00, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x545acc | 89 |
| expr_179 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x545ad0 | 90 |
| expr_181 | ExprNode | None (ram, 0x545e10, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x545ad4 | 91 |
| expr_183 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x545ad8 | 92 |
| expr_185 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x545adc | 93 |
| expr_187 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_188 | StmtNode | assignment | 0x545adc | 94 |
| expr_189 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (register... | — | — |
| stmt_190 | StmtNode | assignment | 0x545adc | 95 |
| expr_191 | ExprNode | (register, 0x5120, 4) (unique, 0x10000a4d, 4), (register, 0x5120, 4), (regist... | — | — |
| stmt_192 | StmtNode | assignment | 0x545adc | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_194 | StmtNode | assignment | 0x545adc | 97 |
| expr_195 | ExprNode | (ram, 0xd9c368, 4) (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4)... | — | — |
| stmt_196 | StmtNode | assignment | 0x545aec | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x545aec | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x545aec | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x545af0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | call | 0x545af4 | 102 |
| expr_205 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4008, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_206 | StmtNode | assignment | 0x545af4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x13a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x545af4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x13a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x545af4 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x545af4 | 106 |
| expr_213 | ExprNode | (ram, 0xd9c368, 4) (ram, 0xd9c368, 4), (const, 0x13a, 4) | — | — |
| stmt_214 | StmtNode | load | 0x545af8 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x545af8 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x545afc | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x545b00 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x545b00 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x145, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x545b00 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x145, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x545b00 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x145, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x545b00 | 114 |
| expr_229 | ExprNode | (ram, 0xd9c368, 4) (ram, 0xd9c368, 4), (const, 0x145, 4) | — | — |
| stmt_230 | StmtNode | load | 0x545b04 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x545b04 | 116 |
| expr_233 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x545b04 | 117 |
| expr_235 | ExprNode | (unique, 0x10000826, 8) (unique, 0x100003a8, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x545b04 | 118 |
| expr_237 | ExprNode | (unique, 0x10000907, 8) (unique, 0x10000826, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x545b04 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000907, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x545b08 | 120 |
| expr_241 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x545b08 | 121 |
| expr_243 | ExprNode | (unique, 0x10000836, 8) (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x545b08 | 122 |
| expr_245 | ExprNode | (unique, 0x10000917, 8) (unique, 0x10000836, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x545b08 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000917, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x545b14 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x545b18 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x545b1c | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x545b1c | 127 |
| expr_255 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a3d, 8), (unique, 0x10000a45, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x545b1c | 128 |
| expr_257 | ExprNode | (unique, 0x10000a3d, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x545b1c | 129 |
| expr_259 | ExprNode | (unique, 0x10000a45, 8) (unique, 0x10000a7a, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x545b1c | 130 |
| expr_261 | ExprNode | (unique, 0x10000a7a, 8) (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | load | 0x545b20 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x545b20 | 132 |
| expr_265 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x545b20 | 133 |
| expr_267 | ExprNode | (unique, 0x10000846, 8) (unique, 0x100003d0, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x545b20 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000846, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x545b24 | 135 |
| expr_271 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x545b28 | 136 |
| expr_273 | ExprNode | None (ram, 0x545ba0, 1), (register, 0x100, 1) | — | — |
| stmt_274 | StmtNode | call | 0x545b30 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x545b30 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x181, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x545b30 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x181, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x545b30 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x181, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x545b30 | 141 |
| expr_283 | ExprNode | (ram, 0xd9c368, 4) (ram, 0xd9c368, 4), (const, 0x181, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x545b34 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x545b34 | 143 |
| expr_287 | ExprNode | None (ram, 0x545ba0, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x545b38 | 144 |
| expr_289 | ExprNode | None (ram, 0x545ba0, 1), (register, 0x4000, 1) | — | — |
| stmt_290 | StmtNode | load | 0x545b3c | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003e0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x545b3c | 146 |
| expr_293 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | load | 0x545b44 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x545b44 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | call | 0x545b48 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x545b48 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x190, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x545b48 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x190, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x545b48 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x190, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x545b48 | 153 |
| expr_307 | ExprNode | (ram, 0xd9c368, 4) (ram, 0xd9c368, 4), (const, 0x190, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x545b4c | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcf, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x545b50 | 155 |
| expr_311 | ExprNode | None (ram, 0x545b6c, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | load | 0x545b54 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003e8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x545b54 | 157 |
| expr_315 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x545b5c | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x545b5c | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | call | 0x545b60 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x545b60 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1a3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x545b60 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1a3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x545b60 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x545b60 | 164 |
| expr_329 | ExprNode | (ram, 0xd9c368, 4) (ram, 0xd9c368, 4), (const, 0x1a3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x545b64 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcd, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x545b68 | 166 |
| expr_333 | ExprNode | None (ram, 0x545ba0, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | load | 0x545b6c | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x545b6c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x545b6c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x545b6c | 170 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5459c4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x5459f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x5459f4 | (unique, 0x10000318, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000318, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 3 | 0x5459f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000318, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5459f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000a51, 8) | exact |
| 5 | 0x5459f8 | (unique, 0x10000a51, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a51, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x5459fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a59, 8) | exact |
| 7 | 0x5459fc | (unique, 0x10000a59, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a59, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x545a08 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 9 | 0x545a08 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 10 | 0x545a08 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x545a08 | if ((unique, 0x30c00, 1)) goto (ram, 0x545a70, 1) |  | (ram, 0x545a70, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x545a08 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 13 | 0x545a0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x545a0c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 15 | 0x545a10 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 16 | 0x545a10 | if ((unique, 0x31600, 1)) goto (ram, 0x545a70, 1) |  | (ram, 0x545a70, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x545a14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x545a14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 19 | 0x545a1c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 20 | 0x545a1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 21 | 0x545a1c | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x55, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x55, 4) | inferred |
| 22 | 0x545a20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000338, 8) | exact |
| 23 | 0x545a20 | (unique, 0x10000338, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x545a24 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x545a24 | if ((unique, 0x31300, 1)) goto (ram, 0x545a4c, 1) |  | (ram, 0x545a4c, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x545a28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x545a28 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 28 | 0x545a28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 29 | 0x545a30 | (unique, 0x1d00, 1) = int_less((const, 0x2e, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x2e, 4), (unique, 0x48f00, 4) | inferred |
| 30 | 0x545a30 | if ((unique, 0x1d00, 1)) goto (ram, 0x545a58, 1) |  | (ram, 0x545a58, 1), (unique, 0x1d00, 1) | inferred |
| 31 | 0x545a38 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 32 | 0x545a38 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 33 | 0x545a44 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x400000000003, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x400000000003, 8) | inferred |
| 34 | 0x545a48 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x545a48 | if ((unique, 0x31600, 1)) goto (ram, 0x545a58, 1) |  | (ram, 0x545a58, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x545a4c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 37 | 0x545a4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 38 | 0x545a54 | (unique, 0x2400, 1) = int_sless((const, 0x32, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x32, 2), (unique, 0x4bb00, 2) | inferred |
| 39 | 0x545a54 | if ((unique, 0x2400, 1)) goto (ram, 0x545a64, 1) |  | (ram, 0x545a64, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x545a58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x545a58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 42 | 0x545a5c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 43 | 0x545a60 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 44 | 0x545a60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 45 | 0x545a60 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x8a, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x8a, 4) | inferred |
| 46 | 0x545a60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 47 | 0x545a64 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 48 | 0x545a64 | (ram, 0xd9c368, 4) = phi((ram, 0xd9c368, 4), (ram, 0xd9c368, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (ram, 0xd9c368, 4) | inferred |
| 49 | 0x545a68 | *((unique, 0xc000, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf, 4) | exact |
| 50 | 0x545a68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d, 4) | inferred |
| 51 | 0x545a68 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x8d, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x8d, 4) | inferred |
| 52 | 0x545a68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 53 | 0x545a70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x545a70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 55 | 0x545a74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x545a74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x550, 8) | inferred |
| 57 | 0x545a7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x545a7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 59 | 0x545a80 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x18, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | exact |
| 60 | 0x545a84 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 61 | 0x545a90 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 62 | 0x545a90 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 63 | 0x545a90 | (unique, 0x50400, 4) = int_right((const, 0x20f, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x20f, 4), (unique, 0x50200, 8) | inferred |
| 64 | 0x545a94 | (unique, 0x7e500, 8) = int_and((register, 0x4040, 8), (const, 0x400000000, 8)) | (unique, 0x7e500, 8) | (register, 0x4040, 8), (const, 0x400000000, 8) | inferred |
| 65 | 0x545a94 | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 66 | 0x545a98 | (unique, 0x24900, 4) = int_and((register, 0x4060, 4), (unique, 0x50400, 4)) | (unique, 0x24900, 4) | (register, 0x4060, 4), (unique, 0x50400, 4) | inferred |
| 67 | 0x545a98 | (register, 0x4060, 4) = int_zext((register, 0x105, 1)) | (register, 0x4060, 4) | (register, 0x105, 1) | inferred |
| 68 | 0x545aa0 | (unique, 0x24900, 4) = int_and((unique, 0x24900, 4), (register, 0x4050, 4)) | (unique, 0x24900, 4) | (unique, 0x24900, 4), (register, 0x4050, 4) | inferred |
| 69 | 0x545aa0 | (register, 0x4050, 4) = int_zext((register, 0x108, 1)) | (register, 0x4050, 4) | (register, 0x108, 1) | inferred |
| 70 | 0x545aa4 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 71 | 0x545aa4 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 72 | 0x545aa8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 73 | 0x545aa8 | if ((unique, 0x31600, 1)) goto (ram, 0x545ad4, 1) |  | (ram, 0x545ad4, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x545aac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x545aac | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5a, 8) | inferred |
| 76 | 0x545ab0 | (unique, 0x24300, 1) = int_and((unique, 0x10000a61, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a61, 1), (const, 0x7, 1) | inferred |
| 77 | 0x545ab0 | (unique, 0x10000a61, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a61, 1) | (unique, 0x4a100, 1) | inferred |
| 78 | 0x545ab4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 79 | 0x545ab8 | if ((register, 0x108, 1)) goto (ram, 0x545ad4, 1) |  | (ram, 0x545ad4, 1), (register, 0x108, 1) | inferred |
| 80 | 0x545abc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000a62, 8) | exact |
| 81 | 0x545abc | (unique, 0x10000388, 8) = ptradd((register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000388, 8) | (register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 82 | 0x545abc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000388, 8), (const, 0x58, 8) | inferred |
| 83 | 0x545abc | (unique, 0x10000a62, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a62, 8) | (unique, 0xc200, 8) | inferred |
| 84 | 0x545ac0 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x545ac0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 86 | 0x545ac0 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x10f, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x10f, 4) | inferred |
| 87 | 0x545ac8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x545ac8 | if ((unique, 0x31600, 1)) goto (ram, 0x545e00, 1) |  | (ram, 0x545e00, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x545acc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x545ad0 | branch((ram, 0x545e10, 1)) |  | (ram, 0x545e10, 1) | inferred |
| 91 | 0x545ad4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x545ad8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x545adc | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 94 | 0x545adc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)... | inferred |
| 95 | 0x545adc | (register, 0x5120, 4) = phi((unique, 0x10000a4d, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x10000a4d, 4), (register, 0x5120, 4), (register, 0x5120, ... | inferred |
| 96 | 0x545adc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 97 | 0x545adc | (ram, 0xd9c368, 4) = phi((ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0... | inferred |
| 98 | 0x545aec | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 99 | 0x545aec | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x545aec | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x545af0 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 102 | 0x545af4 | (ram, 0x31c100, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 103 | 0x545af4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x13a, 4) | inferred |
| 104 | 0x545af4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x13a, 4) | inferred |
| 105 | 0x545af4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13a, 4) | inferred |
| 106 | 0x545af4 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x13a, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x13a, 4) | inferred |
| 107 | 0x545af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x545af8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 109 | 0x545afc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 110 | 0x545b00 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 111 | 0x545b00 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x145, 4) | inferred |
| 112 | 0x545b00 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x145, 4) | inferred |
| 113 | 0x545b00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 114 | 0x545b00 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x145, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x145, 4) | inferred |
| 115 | 0x545b04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x545b04 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 117 | 0x545b04 | (unique, 0x10000826, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 118 | 0x545b04 | (unique, 0x10000907, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x0, 8)) | (unique, 0x10000907, 8) | (unique, 0x10000826, 8), (const, 0x0, 8) | inferred |
| 119 | 0x545b04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000907, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000907, 8), (const, 0x18, 8) | inferred |
| 120 | 0x545b08 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 121 | 0x545b08 | (unique, 0x10000836, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 122 | 0x545b08 | (unique, 0x10000917, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x0, 8)) | (unique, 0x10000917, 8) | (unique, 0x10000836, 8), (const, 0x0, 8) | inferred |
| 123 | 0x545b08 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000917, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000917, 8), (const, 0x8, 8) | inferred |
| 124 | 0x545b14 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 125 | 0x545b18 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x545b1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 127 | 0x545b1c | (unique, 0x3b500, 8) = phi((unique, 0x10000a3d, 8), (unique, 0x10000a45, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a3d, 8), (unique, 0x10000a45, 8) | inferred |
| 128 | 0x545b1c | (unique, 0x10000a3d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a3d, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x545b1c | (unique, 0x10000a45, 8) = copy((unique, 0x10000a7a, 8)) | (unique, 0x10000a45, 8) | (unique, 0x10000a7a, 8) | inferred |
| 130 | 0x545b1c | (unique, 0x10000a7a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a7a, 8) | (unique, 0x23700, 8) | inferred |
| 131 | 0x545b20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x545b20 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 133 | 0x545b20 | (unique, 0x10000846, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 134 | 0x545b20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000846, 8), (const, 0x8, 8) | inferred |
| 135 | 0x545b24 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 136 | 0x545b28 | if ((register, 0x100, 1)) goto (ram, 0x545ba0, 1) |  | (ram, 0x545ba0, 1), (register, 0x100, 1) | inferred |
| 137 | 0x545b30 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 138 | 0x545b30 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x181, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x181, 4) | inferred |
| 139 | 0x545b30 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x181, 4) | inferred |
| 140 | 0x545b30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x181, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x181, 4) | inferred |
| 141 | 0x545b30 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x181, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x181, 4) | inferred |
| 142 | 0x545b34 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x545b34 | if ((unique, 0x31600, 1)) goto (ram, 0x545ba0, 1) |  | (ram, 0x545ba0, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x545b38 | if ((register, 0x4000, 1)) goto (ram, 0x545ba0, 1) |  | (ram, 0x545ba0, 1), (register, 0x4000, 1) | inferred |
| 145 | 0x545b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e0, 8) | exact |
| 146 | 0x545b3c | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x545b44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x545b44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 149 | 0x545b48 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x545b48 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x190, 4) | inferred |
| 151 | 0x545b48 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x190, 4) | inferred |
| 152 | 0x545b48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x190, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x190, 4) | inferred |
| 153 | 0x545b48 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x190, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x190, 4) | inferred |
| 154 | 0x545b4c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcf, 4) | inferred |
| 155 | 0x545b50 | if ((register, 0x108, 1)) goto (ram, 0x545b6c, 1) |  | (ram, 0x545b6c, 1), (register, 0x108, 1) | inferred |
| 156 | 0x545b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e8, 8) | exact |
| 157 | 0x545b54 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x545b5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x545b5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 160 | 0x545b60 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x545b60 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1a3, 4) | inferred |
| 162 | 0x545b60 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a3, 4) | inferred |
| 163 | 0x545b60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 164 | 0x545b60 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x1a3, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x1a3, 4) | inferred |
| 165 | 0x545b64 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcd, 4) | inferred |
| 166 | 0x545b68 | if ((register, 0x108, 1)) goto (ram, 0x545ba0, 1) |  | (ram, 0x545ba0, 1), (register, 0x108, 1) | inferred |
| 167 | 0x545b6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x545b6c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 169 | 0x545b6c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 170 | 0x545b6c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 171 | 0x545b6c | (ram, 0xd9c368, 4) = phi((ram, 0xd9c368, 4), (ram, 0xd9c368, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (ram, 0xd9c368, 4) | inferred |
| 172 | 0x545b6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 173 | 0x545b74 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 174 | 0x545b78 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 175 | 0x545b78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b8, 4) | inferred |
| 176 | 0x545b78 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x1b8, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x1b8, 4) | inferred |
| 177 | 0x545b78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 178 | 0x545b7c | (unique, 0x10000aa4, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000aa4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x545b7c | (unique, 0x10000400, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 180 | 0x545b7c | (unique, 0x10000866, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x10000866, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 181 | 0x545b7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000866, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000866, 8), (const, 0x20, 8) | inferred |
| 182 | 0x545b7c | (register, 0x4000, 8) = cast((unique, 0x10000aa4, 8)) | (register, 0x4000, 8) | (unique, 0x10000aa4, 8) | inferred |
| 183 | 0x545b80 | (register, 0x4000, 8) = (ram, 0x31ff70, 8)((register, 0x4000, 8), (const, 0x800, 4)) | (register, 0x4000, 8) | (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x800, 4) | inferred |
| 184 | 0x545b80 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1bc, 4) | inferred |
| 185 | 0x545b80 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1bc, 4) | inferred |
| 186 | 0x545b80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bc, 4) | inferred |
| 187 | 0x545b80 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x1bc, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x1bc, 4) | inferred |
| 188 | 0x545b84 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x545b90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 190 | 0x545b90 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 191 | 0x545b90 | (register, 0x4040, 4) = copy((const, 0x24, 4)) | (register, 0x4040, 4) | (const, 0x24, 4) | inferred |
| 192 | 0x545b90 | (register, 0x4048, 4) = copy((const, 0x27, 4)) | (register, 0x4048, 4) | (const, 0x27, 4) | inferred |
| 193 | 0x545b94 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 194 | 0x545b94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cf, 4) | inferred |
| 195 | 0x545b94 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x1cf, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x1cf, 4) | inferred |
| 196 | 0x545b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 197 | 0x545b98 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 198 | 0x545b9c | branch((ram, 0x545ca8, 1)) |  | (ram, 0x545ca8, 1) | inferred |
| 199 | 0x545ba0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x545ba0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 201 | 0x545ba0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 202 | 0x545ba0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 203 | 0x545ba0 | (ram, 0xd9c368, 4) = phi((ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0... | inferred |
| 204 | 0x545ba0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 205 | 0x545ba4 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 206 | 0x545ba8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 207 | 0x545bac | if ((register, 0x108, 1)) goto (ram, 0x545ca8, 1) |  | (ram, 0x545ca8, 1), (register, 0x108, 1) | inferred |
| 208 | 0x545bb0 | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 209 | 0x545bb0 | if ((unique, 0x31600, 1)) goto (ram, 0x545bd0, 1) |  | (ram, 0x545bd0, 1), (unique, 0x31600, 1) | inferred |
| 210 | 0x545bb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x545bb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 212 | 0x545bb8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 213 | 0x545bbc | if ((register, 0x108, 1)) goto (ram, 0x545bd0, 1) |  | (ram, 0x545bd0, 1), (register, 0x108, 1) | inferred |
| 214 | 0x545bc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 215 | 0x545bc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 216 | 0x545bc4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 217 | 0x545bcc | branch((ram, 0x545bd8, 1)) |  | (ram, 0x545bd8, 1) | inferred |
| 218 | 0x545bd0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 219 | 0x545bd0 | if ((unique, 0x31500, 1)) goto (ram, 0x545bec, 1) |  | (ram, 0x545bec, 1), (unique, 0x31500, 1) | inferred |
| 220 | 0x545bd4 | (unique, 0x100002c7, 1) = copy((const, 0x1, 1)) | (unique, 0x100002c7, 1) | (const, 0x1, 1) | inferred |
| 221 | 0x545bd8 | (unique, 0x100002c6, 1) = phi((register, 0x108, 1), (unique, 0x100002c7, 1)) | (unique, 0x100002c6, 1) | (register, 0x108, 1), (unique, 0x100002c7, 1) | inferred |
| 222 | 0x545bdc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 223 | 0x545bdc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5de, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5de, 4) | inferred |
| 224 | 0x545bdc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5de, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5de, 4) | inferred |
| 225 | 0x545bdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5de, 4) | inferred |
| 226 | 0x545bdc | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x5de, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x5de, 4) | inferred |
| 227 | 0x545be0 | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 228 | 0x545be4 | (unique, 0x10000a82, 1) = int_and((unique, 0x100002c6, 1), (unique, 0x3f800, 1)) | (unique, 0x10000a82, 1) | (unique, 0x100002c6, 1), (unique, 0x3f800, 1) | inferred |
| 229 | 0x545be4 | (unique, 0x100002c5, 1) = cast((unique, 0x10000a82, 1)) | (unique, 0x100002c5, 1) | (unique, 0x10000a82, 1) | inferred |
| 230 | 0x545be8 | branch((ram, 0x545bf0, 1)) |  | (ram, 0x545bf0, 1) | inferred |
| 231 | 0x545bec | (unique, 0x100002c4, 1) = copy((const, 0x0, 1)) | (unique, 0x100002c4, 1) | (const, 0x0, 1) | inferred |
| 232 | 0x545bf0 | (unique, 0x10000999, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000999, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 233 | 0x545bf0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000a83, 8) | exact |
| 234 | 0x545bf0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 235 | 0x545bf0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 236 | 0x545bf0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 237 | 0x545bf0 | (ram, 0xd9c368, 4) = phi((ram, 0xd9c368, 4), (ram, 0xd9c368, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (ram, 0xd9c368, 4) | inferred |
| 238 | 0x545bf0 | (unique, 0x100002c2, 1) = phi((unique, 0x100002c5, 1), (unique, 0x100002c4, 1)) | (unique, 0x100002c2, 1) | (unique, 0x100002c5, 1), (unique, 0x100002c4, 1) | inferred |
| 239 | 0x545bf0 | (unique, 0x10000430, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000430, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 240 | 0x545bf0 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000430, 8), (const, 0x8, 8) | inferred |
| 241 | 0x545bf0 | (unique, 0x10000a83, 8) = cast((unique, 0x48500, 8)) | (unique, 0x10000a83, 8) | (unique, 0x48500, 8) | inferred |
| 242 | 0x545bf4 | (register, 0x4048, 8) = int_and((unique, 0x48700, 8), (const, 0x400000000, 8)) | (register, 0x4048, 8) | (unique, 0x48700, 8), (const, 0x400000000, 8) | inferred |
| 243 | 0x545bf8 | (register, 0x4050, 8) = int_and((unique, 0x10000a8b, 16), (const, 0x4000000, 16)) | (register, 0x4050, 8) | (unique, 0x10000a8b, 16), (const, 0x4000000, 16) | inferred |
| 244 | 0x545bf8 | (unique, 0x10000a8b, 16) = cast((unique, 0x10000999, 16)) | (unique, 0x10000a8b, 16) | (unique, 0x10000999, 16) | inferred |
| 245 | 0x545c00 | if ((unique, 0x10000284, 1)) goto (ram, 0x545c80, 1) |  | (ram, 0x545c80, 1), (unique, 0x10000284, 1) | inferred |
| 246 | 0x545c00 | (unique, 0x1000015a, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 16)) | (unique, 0x1000015a, 1) | (register, 0x4050, 8), (const, 0x0, 16) | inferred |
| 247 | 0x545c00 | (unique, 0x1000015b, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 248 | 0x545c00 | (unique, 0x10000284, 1) = bool_and((unique, 0x1000015a, 1), (unique, 0x1000015b, 1)) | (unique, 0x10000284, 1) | (unique, 0x1000015a, 1), (unique, 0x1000015b, 1) | inferred |
| 249 | 0x545c04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x545c04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 251 | 0x545c0c | (unique, 0x2800, 1) = int_sless((unique, 0x10000a9b, 4), (const, 0x9, 4)) | (unique, 0x2800, 1) | (unique, 0x10000a9b, 4), (const, 0x9, 4) | inferred |
| 252 | 0x545c0c | if ((unique, 0x2800, 1)) goto (ram, 0x545c30, 1) |  | (ram, 0x545c30, 1), (unique, 0x2800, 1) | inferred |
| 253 | 0x545c0c | (unique, 0x10000a9b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a9b, 4) | (unique, 0x48f00, 4) | inferred |
| 254 | 0x545c10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x545c10 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 256 | 0x545c18 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 257 | 0x545c1c | if ((register, 0x100, 1)) goto (ram, 0x545c50, 1) |  | (ram, 0x545c50, 1), (register, 0x100, 1) | inferred |
| 258 | 0x545c20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 259 | 0x545c20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 260 | 0x545c28 | (register, 0x5100, 4) = float_mult((register, 0x5120, 4), (const, 0x40a00000, 4)) | (register, 0x5100, 4) | (register, 0x5120, 4), (const, 0x40a00000, 4) | inferred |
| 261 | 0x545c2c | branch((ram, 0x545ca0, 1)) |  | (ram, 0x545ca0, 1) | inferred |
| 262 | 0x545c30 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x36, 4) | inferred |
| 263 | 0x545c34 | if ((register, 0x108, 1)) goto (ram, 0x545c50, 1) |  | (ram, 0x545c50, 1), (register, 0x108, 1) | inferred |
| 264 | 0x545c38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x545c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 266 | 0x545c3c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 267 | 0x545c3c | if ((unique, 0x31600, 1)) goto (ram, 0x545c50, 1) |  | (ram, 0x545c50, 1), (unique, 0x31600, 1) | inferred |
| 268 | 0x545c40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 269 | 0x545c40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 270 | 0x545c44 | (unique, 0x24300, 1) = int_and((unique, 0x10000a9f, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000a9f, 1), (const, 0x7, 1) | inferred |
| 271 | 0x545c44 | (unique, 0x10000a9f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a9f, 1) | (unique, 0x4a100, 1) | inferred |
| 272 | 0x545c48 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 273 | 0x545c4c | if ((register, 0x108, 1)) goto (ram, 0x545c78, 1) |  | (ram, 0x545c78, 1), (register, 0x108, 1) | inferred |
| 274 | 0x545c50 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 275 | 0x545c50 | if ((unique, 0x31600, 1)) goto (ram, 0x545ca8, 1) |  | (ram, 0x545ca8, 1), (unique, 0x31600, 1) | inferred |
| 276 | 0x545c54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 277 | 0x545c54 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x39, 8) | inferred |
| 278 | 0x545c58 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 279 | 0x545c5c | if ((register, 0x108, 1)) goto (ram, 0x545ca8, 1) |  | (ram, 0x545ca8, 1), (register, 0x108, 1) | inferred |
| 280 | 0x545c64 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 281 | 0x545c64 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x63f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x63f, 4) | inferred |
| 282 | 0x545c64 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x63f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x63f, 4) | inferred |
| 283 | 0x545c64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63f, 4) | inferred |
| 284 | 0x545c64 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x63f, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x63f, 4) | inferred |
| 285 | 0x545c68 | if ((register, 0x4000, 1)) goto (ram, 0x545ca8, 1) |  | (ram, 0x545ca8, 1), (register, 0x4000, 1) | inferred |
| 286 | 0x545c6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x545c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x550, 8) | inferred |
| 288 | 0x545c74 | (unique, 0x2400, 1) = int_sless((unique, 0x10000aa0, 4), (const, 0x5, 4)) | (unique, 0x2400, 1) | (unique, 0x10000aa0, 4), (const, 0x5, 4) | inferred |
| 289 | 0x545c74 | if ((unique, 0x2400, 1)) goto (ram, 0x545ca8, 1) |  | (ram, 0x545ca8, 1), (unique, 0x2400, 1) | inferred |
| 290 | 0x545c74 | (unique, 0x10000aa0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000aa0, 4) | (unique, 0x48f00, 4) | inferred |
| 291 | 0x545c78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 292 | 0x545c78 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 293 | 0x545c78 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 294 | 0x545c78 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 295 | 0x545c78 | (ram, 0xd9c368, 4) = phi((ram, 0xd9c368, 4), (ram, 0xd9c368, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (ram, 0xd9c368, 4) | inferred |
| 296 | 0x545c78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 297 | 0x545c7c | branch((ram, 0x545ca0, 1)) |  | (ram, 0x545ca0, 1) | inferred |
| 298 | 0x545c80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x545c80 | (unique, 0x10000480, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 300 | 0x545c80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000480, 8), (const, 0x150, 8) | inferred |
| 301 | 0x545c84 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 302 | 0x545c84 | if ((unique, 0x31400, 1)) goto (ram, 0x545c04, 1) |  | (ram, 0x545c04, 1), (unique, 0x31400, 1) | inferred |
| 303 | 0x545c8c | if ((unique, 0x100002c2, 1)) goto (ram, 0x545c04, 1) |  | (ram, 0x545c04, 1), (unique, 0x100002c2, 1) | inferred |
| 304 | 0x545c90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x545c90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 306 | 0x545c94 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 307 | 0x545c94 | if ((unique, 0x31600, 1)) goto (ram, 0x545c04, 1) |  | (ram, 0x545c04, 1), (unique, 0x31600, 1) | inferred |
| 308 | 0x545c98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 309 | 0x545c98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 310 | 0x545c9c | (register, 0x5100, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5100, 4) | (const, 0x40a00000, 4) | inferred |
| 311 | 0x545ca0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 312 | 0x545ca0 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 313 | 0x545ca0 | (unique, 0x59b00, 1) = int_or((register, 0x4040, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (register, 0x4040, 1), (const, 0x2, 1) | inferred |
| 314 | 0x545ca0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 315 | 0x545ca0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 316 | 0x545ca0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 317 | 0x545ca0 | (ram, 0xd9c368, 4) = phi((ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4) | inferred |
| 318 | 0x545ca4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 319 | 0x545ca4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62b, 4) | inferred |
| 320 | 0x545ca4 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x62b, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x62b, 4) | inferred |
| 321 | 0x545ca4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 322 | 0x545ca8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 323 | 0x545ca8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 324 | 0x545ca8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 325 | 0x545ca8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 326 | 0x545ca8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 327 | 0x545ca8 | (ram, 0xd9c368, 4) = phi((ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0xd9c368, 4), (ram, 0... | inferred |
| 328 | 0x545ca8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 329 | 0x545cac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 330 | 0x545cac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 331 | 0x545cb0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000026c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000026c, 1), (const, 0x0, 1) | inferred |
| 332 | 0x545cb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x545cfc, 1) |  | (ram, 0x545cfc, 1), (unique, 0x30c00, 1) | inferred |
| 333 | 0x545cb0 | (unique, 0x1000026b, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000026b, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 334 | 0x545cb0 | (unique, 0x1000026c, 1) = int_and((unique, 0x1000026b, 1), (const, 0x1, 1)) | (unique, 0x1000026c, 1) | (unique, 0x1000026b, 1), (const, 0x1, 1) | inferred |
| 335 | 0x545cb4 | (unique, 0x100002aa, 1) = copy((const, 0x0, 1)) | (unique, 0x100002aa, 1) | (const, 0x0, 1) | inferred |
| 336 | 0x545cb8 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 337 | 0x545cb8 | if ((unique, 0x31600, 1)) goto (ram, 0x545f40, 1) |  | (ram, 0x545f40, 1), (unique, 0x31600, 1) | inferred |
| 338 | 0x545cbc | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 339 | 0x545cbc | if ((unique, 0x31300, 1)) goto (ram, 0x545f40, 1) |  | (ram, 0x545f40, 1), (unique, 0x31300, 1) | inferred |
| 340 | 0x545cc0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 341 | 0x545cc0 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 342 | 0x545cc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 343 | 0x545cd0 | (register, 0x4060, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4060, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 344 | 0x545cd8 | (unique, 0x3d00, 1) = int_sless((const, 0x3, 1), (unique, 0x4b100, 1)) | (unique, 0x3d00, 1) | (const, 0x3, 1), (unique, 0x4b100, 1) | inferred |
| 345 | 0x545cd8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 346 | 0x545cd8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 347 | 0x545cd8 | (unique, 0x3b500, 8) = phi((unique, 0x10000a2d, 8), (unique, 0x10000a35, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a2d, 8), (unique, 0x10000a35, 8) | inferred |
| 348 | 0x545cd8 | (unique, 0x10000a2d, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000a2d, 8) | (unique, 0x3b500, 8) | inferred |
| 349 | 0x545cd8 | (unique, 0x10000a35, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000a35, 8) | (register, 0x4060, 8) | inferred |
| 350 | 0x545ce0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 351 | 0x545ce0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x39, 8) | inferred |
| 352 | 0x545ce4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 353 | 0x545ce4 | (unique, 0x100002e8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100002e8, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 354 | 0x545ce4 | (unique, 0x100007d0, 8) = ptradd((unique, 0x100002e8, 8), (unique, 0x3b500, 8), (const, 0x88, 8)) | (unique, 0x100007d0, 8) | (unique, 0x100002e8, 8), (unique, 0x3b500, 8), (const, 0x88, 8) | inferred |
| 355 | 0x545ce4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007d0, 8), (const, 0x84, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007d0, 8), (const, 0x84, 8) | inferred |
| 356 | 0x545cec | (unique, 0x4ee00, 4) = int_and((register, 0x4050, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4050, 4), (const, 0x1f, 4) | inferred |
| 357 | 0x545cec | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 358 | 0x545cec | (unique, 0x4f200, 4) = int_left((const, 0x10, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x10, 4), (unique, 0x4f000, 8) | inferred |
| 359 | 0x545cec | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 360 | 0x545cf0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (register, 0x4048, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (register, 0x4048, 4) | inferred |
| 361 | 0x545cf0 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 362 | 0x545cf4 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 363 | 0x545cf4 | if ((unique, 0x31500, 1)) goto (ram, 0x545e40, 1) |  | (ram, 0x545e40, 1), (unique, 0x31500, 1) | inferred |
| 364 | 0x545cf8 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 365 | 0x545cfc | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (register, 0x4048, 1), (unique, 0x0, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (register, 0x4048, 1), (unique, 0x0, 1) | inferred |
| 366 | 0x545d00 | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 367 | 0x545d04 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 368 | 0x545d04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x218, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x218, 4) | inferred |
| 369 | 0x545d04 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x218, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x218, 4) | inferred |
| 370 | 0x545d04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 371 | 0x545d04 | (unique, 0x100009d9, 4) = copy((ram, 0xd9c368, 4)) | (unique, 0x100009d9, 4) | (ram, 0xd9c368, 4) | inferred |
| 372 | 0x545d08 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 373 | 0x545d08 | if ((unique, 0x31600, 1)) goto (ram, 0x545d8c, 1) |  | (ram, 0x545d8c, 1), (unique, 0x31600, 1) | inferred |
| 374 | 0x545d0c | (unique, 0x31300, 1) = int_notequal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 375 | 0x545d0c | if ((unique, 0x31300, 1)) goto (ram, 0x545d8c, 1) |  | (ram, 0x545d8c, 1), (unique, 0x31300, 1) | inferred |
| 376 | 0x545d10 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 377 | 0x545d10 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 378 | 0x545d10 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 379 | 0x545d18 | (unique, 0x2400, 1) = int_sless((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x2400, 1) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 380 | 0x545d18 | if ((unique, 0x2400, 1)) goto (ram, 0x545d8c, 1) |  | (ram, 0x545d8c, 1), (unique, 0x2400, 1) | inferred |
| 381 | 0x545d1c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 382 | 0x545d1c | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x39, 8) | inferred |
| 383 | 0x545d24 | (unique, 0x2800, 1) = int_sless((const, 0x2, 1), (unique, 0x4ab00, 1)) | (unique, 0x2800, 1) | (const, 0x2, 1), (unique, 0x4ab00, 1) | inferred |
| 384 | 0x545d24 | if ((unique, 0x2800, 1)) goto (ram, 0x545d8c, 1) |  | (ram, 0x545d8c, 1), (unique, 0x2800, 1) | inferred |
| 385 | 0x545d38 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0x88, 8) | inferred |
| 386 | 0x545d3c | (unique, 0x10000ab4, 8) = (unique, 0x10000aac, 8) + (unique, 0x100004e8, 8) | (unique, 0x10000ab4, 8) | (unique, 0x10000aac, 8), (unique, 0x100004e8, 8) | exact |
| 387 | 0x545d3c | (unique, 0x100002d8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100002d8, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 388 | 0x545d3c | (unique, 0x100004e8, 8) = (unique, 0x51700, 8) + (const, 0xdb8, 8) | (unique, 0x100004e8, 8) | (unique, 0x51700, 8), (const, 0xdb8, 8) | exact |
| 389 | 0x545d3c | (unique, 0x10000aac, 8) = cast((unique, 0x100002d8, 8)) | (unique, 0x10000aac, 8) | (unique, 0x100002d8, 8) | inferred |
| 390 | 0x545d3c | (register, 0x4050, 8) = cast((unique, 0x10000ab4, 8)) | (register, 0x4050, 8) | (unique, 0x10000ab4, 8) | inferred |
| 391 | 0x545d40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 392 | 0x545d44 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 393 | 0x545d44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x249, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x249, 4) | inferred |
| 394 | 0x545d44 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x249, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x249, 4) | inferred |
| 395 | 0x545d44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 396 | 0x545d48 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 397 | 0x545d48 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x39, 8) | inferred |
| 398 | 0x545d4c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0xdb, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0xdb, 4) | exact |
| 399 | 0x545d4c | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 400 | 0x545d50 | *((unique, 0xef00, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x22f00, 4) | exact |
| 401 | 0x545d50 | *((unique, 0x73e00, 8)) = (const, 0x41800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41800000, 4) | exact |
| 402 | 0x545d50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x257, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x257, 4) | inferred |
| 403 | 0x545d50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x259, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x259, 4) | inferred |
| 404 | 0x545d50 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x257, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x257, 4) | inferred |
| 405 | 0x545d50 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x259, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x259, 4) | inferred |
| 406 | 0x545d50 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 407 | 0x545d50 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 408 | 0x545d54 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 409 | 0x545d54 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 410 | 0x545d54 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 411 | 0x545d58 | (register, 0x4060, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 412 | 0x545d60 | (unique, 0x3d00, 1) = int_sless((const, 0x3, 1), (unique, 0x4b100, 1)) | (unique, 0x3d00, 1) | (const, 0x3, 1), (unique, 0x4b100, 1) | inferred |
| 413 | 0x545d60 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 414 | 0x545d60 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 415 | 0x545d60 | (unique, 0x3b500, 8) = phi((unique, 0x10000a0d, 8), (unique, 0x10000a15, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a0d, 8), (unique, 0x10000a15, 8) | inferred |
| 416 | 0x545d60 | (unique, 0x10000a0d, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000a0d, 8) | (unique, 0x3b500, 8) | inferred |
| 417 | 0x545d60 | (unique, 0x10000a15, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000a15, 8) | (register, 0x4060, 8) | inferred |
| 418 | 0x545d68 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 419 | 0x545d68 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x39, 8) | inferred |
| 420 | 0x545d6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 421 | 0x545d6c | (unique, 0x100002f8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100002f8, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 422 | 0x545d6c | (unique, 0x100007e0, 8) = ptradd((unique, 0x100002f8, 8), (unique, 0x3b500, 8), (const, 0x88, 8)) | (unique, 0x100007e0, 8) | (unique, 0x100002f8, 8), (unique, 0x3b500, 8), (const, 0x88, 8) | inferred |
| 423 | 0x545d6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007e0, 8), (const, 0x84, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007e0, 8), (const, 0x84, 8) | inferred |
| 424 | 0x545d74 | (unique, 0x4ee00, 4) = int_and((register, 0x4050, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4050, 4), (const, 0x1f, 4) | inferred |
| 425 | 0x545d74 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 426 | 0x545d74 | (unique, 0x4f200, 4) = int_left((const, 0x10, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x10, 4), (unique, 0x4f000, 8) | inferred |
| 427 | 0x545d74 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 428 | 0x545d78 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (register, 0x4048, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (register, 0x4048, 4) | inferred |
| 429 | 0x545d78 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 430 | 0x545d7c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 431 | 0x545d7c | if ((unique, 0x31500, 1)) goto (ram, 0x545f3c, 1) |  | (ram, 0x545f3c, 1), (unique, 0x31500, 1) | inferred |
| 432 | 0x545d80 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 433 | 0x545d84 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 434 | 0x545d84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x283, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x283, 4) | inferred |
| 435 | 0x545d84 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x283, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x283, 4) | inferred |
| 436 | 0x545d84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 437 | 0x545d88 | branch((ram, 0x545f3c, 1)) |  | (ram, 0x545f3c, 1) | inferred |
| 438 | 0x545d8c | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 439 | 0x545d8c | if ((unique, 0x31600, 1)) goto (ram, 0x545dc0, 1) |  | (ram, 0x545dc0, 1), (unique, 0x31600, 1) | inferred |
| 440 | 0x545d90 | (unique, 0x31300, 1) = int_notequal((register, 0x4048, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4048, 1), (const, 0x0, 1) | inferred |
| 441 | 0x545d90 | if ((unique, 0x31300, 1)) goto (ram, 0x545dc0, 1) |  | (ram, 0x545dc0, 1), (unique, 0x31300, 1) | inferred |
| 442 | 0x545d94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 443 | 0x545d94 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 444 | 0x545d98 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 445 | 0x545d9c | if ((register, 0x108, 1)) goto (ram, 0x545dc0, 1) |  | (ram, 0x545dc0, 1), (register, 0x108, 1) | inferred |
| 446 | 0x545db4 | *((unique, 0x100009a9, 8)) = (const, 0xdc, 4) |  | (const, 0x1b1, 4), (unique, 0x100009a9, 8), (const, 0xdc, 4) | exact |
| 447 | 0x545db4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b6, 4) | inferred |
| 448 | 0x545db4 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x3b6, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x3b6, 4) | inferred |
| 449 | 0x545db4 | (unique, 0x100009a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100009a9, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 450 | 0x545db4 | (unique, 0x100009b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100009b1, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 451 | 0x545db4 | *((unique, 0x100009b1, 8)) = (const, 0x41800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100009b1, 8), (const, 0x41800000, 4) | exact |
| 452 | 0x545db8 | *((unique, 0xc000, 8)) = (unique, 0x100009d9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009d9, 4) | exact |
| 453 | 0x545db8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b8, 4) | inferred |
| 454 | 0x545db8 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x3b8, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x3b8, 4) | inferred |
| 455 | 0x545db8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 456 | 0x545dbc | branch((ram, 0x545f3c, 1)) |  | (ram, 0x545f3c, 1) | inferred |
| 457 | 0x545dc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 458 | 0x545dc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 459 | 0x545dc4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x16, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x16, 4) | exact |
| 460 | 0x545dcc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xc, 4) | inferred |
| 461 | 0x545dcc | if ((unique, 0x1d00, 1)) goto (ram, 0x545ef4, 1) |  | (ram, 0x545ef4, 1), (unique, 0x1d00, 1) | inferred |
| 462 | 0x545dd0 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 463 | 0x545dd0 | if ((unique, 0x31500, 1)) goto (ram, 0x545de0, 1) |  | (ram, 0x545de0, 1), (unique, 0x31500, 1) | inferred |
| 464 | 0x545dd8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 465 | 0x545dd8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3d0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3d0, 4) | inferred |
| 466 | 0x545dd8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3d0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3d0, 4) | inferred |
| 467 | 0x545dd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d0, 4) | inferred |
| 468 | 0x545dd8 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x3d0, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x3d0, 4) | inferred |
| 469 | 0x545ddc | if ((register, 0x4000, 1)) goto (ram, 0x545ef4, 1) |  | (ram, 0x545ef4, 1), (register, 0x4000, 1) | inferred |
| 470 | 0x545de0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 471 | 0x545de0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 472 | 0x545de0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 473 | 0x545de0 | (ram, 0xd9c368, 4) = phi((ram, 0xd9c368, 4), (ram, 0xd9c368, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (ram, 0xd9c368, 4) | inferred |
| 474 | 0x545de4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 475 | 0x545de4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3d8, 4) | inferred |
| 476 | 0x545de4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3d8, 4) | inferred |
| 477 | 0x545de4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d8, 4) | inferred |
| 478 | 0x545de4 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x3d8, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x3d8, 4) | inferred |
| 479 | 0x545dec | if ((register, 0x4000, 1)) goto (ram, 0x545e68, 1) |  | (ram, 0x545e68, 1), (register, 0x4000, 1) | inferred |
| 480 | 0x545df0 | (unique, 0x2800, 1) = int_sless((unique, 0x10000ac0, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (unique, 0x10000ac0, 4), (const, 0x2, 4) | inferred |
| 481 | 0x545df0 | if ((unique, 0x2800, 1)) goto (ram, 0x545e80, 1) |  | (ram, 0x545e80, 1), (unique, 0x2800, 1) | inferred |
| 482 | 0x545df0 | (unique, 0x10000ac0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ac0, 4) | (unique, 0x48f00, 4) | inferred |
| 483 | 0x545df8 | (unique, 0x30c00, 1) = int_equal((unique, 0x24900, 4), (const, 0x1, 4)) | (unique, 0x30c00, 1) | (unique, 0x24900, 4), (const, 0x1, 4) | inferred |
| 484 | 0x545df8 | if ((unique, 0x30c00, 1)) goto (ram, 0x545e6c, 1) |  | (ram, 0x545e6c, 1), (unique, 0x30c00, 1) | inferred |
| 485 | 0x545e00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 486 | 0x545e00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 487 | 0x545e04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000a6a, 8) | exact |
| 488 | 0x545e04 | (unique, 0x10000558, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000558, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 489 | 0x545e04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000558, 8), (const, 0x58, 8) | inferred |
| 490 | 0x545e04 | (unique, 0x10000a6a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a6a, 8) | (unique, 0xc200, 8) | inferred |
| 491 | 0x545e08 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 492 | 0x545e08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69f, 4) | inferred |
| 493 | 0x545e08 | (ram, 0xd9c368, 4) = indirect((ram, 0xd9c368, 4), (const, 0x69f, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (const, 0x69f, 4) | inferred |
| 494 | 0x545e10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 495 | 0x545e10 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x4000, 8) | inferred |
| 496 | 0x545e10 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 497 | 0x545e10 | (ram, 0xd9c368, 4) = phi((ram, 0xd9c368, 4), (ram, 0xd9c368, 4)) | (ram, 0xd9c368, 4) | (ram, 0xd9c368, 4), (ram, 0xd9c368, 4) | inferred |
| 498 | 0x545e10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 499 | 0x545e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000886, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 158 | **Edges:** 260

```mermaid
flowchart TD
    BB0["Block 0\n0x5459c4\n0x545a08"]
    BB1["Block 1\n0x545a0c\n0x545a10"]
    BB2["Block 2\n0x545a14\n0x545a24"]
    BB3["Block 3\n0x545a28\n0x545a30"]
    BB4["Block 4\n0x545a34\n0x545a48"]
    BB5["Block 5\n0x545a4c\n0x545a54"]
    BB6["Block 6\n0x545a58\n0x545a60"]
    BB7["Block 7\n0x545a64\n0x546068"]
    BB8["Block 8\n0x545a70\n0x545aa8"]
    BB9["Block 9\n0x545aac\n0x545ab8"]
    BB10["Block 10\n0x545ad4\n0x545ad8"]
    BB11["Block 11\n0x545abc\n0x545ac8"]
    BB12["Block 12\n0x545e00\n0x545e0c"]
    BB13["Block 13\n0x545acc\n0x545ad0"]
    BB14["Block 14\n0x545e10\n0x545e18"]
    BB15["Block 15\n0x545e1c\n0x545e20"]
    BB16["Block 16\n0x545e38\n0x545e3c"]
    BB17["Block 17\n0x545e24\n0x545e34"]
    BB18["Block 18\n0x545adc\n0x545b1c"]
    BB19["Block 19\n0x545b1c\n0x545b1c"]
    BB20["Block 20\n0x545b1c\n0x545b28"]
    BB21["Block 21\n0x545b2c\n0x545b34"]
    BB22["Block 22\n0x545b38\n0x545b38"]
    BB23["Block 23\n0x545b3c\n0x545b50"]
    BB24["Block 24\n0x545b54\n0x545b68"]
    BB25["Block 25\n0x545ba0\n0x545bac"]
    BB26["Block 26\n0x545bb0\n0x545bb0"]
    BB27["Block 27\n0x545bb4\n0x545bbc"]
    BB28["Block 28\n0x545bd0\n0x545bd0"]
    BB29["Block 29\n0x545bd4\n0x545bd4"]
    BB30["Block 30\n0x545bec\n0x545bec"]
    BB31["Block 31\n0x545bc0\n0x545bcc"]
    BB32["Block 32\n0x545bd8\n0x545be8"]
    BB33["Block 33\n0x545bf0\n0x545c00"]
    BB34["Block 34\n0x545c80\n0x545c84"]
    BB35["Block 35\n0x545c88\n0x545c8c"]
    BB36["Block 36\n0x545c90\n0x545c94"]
    BB37["Block 37\n0x545c04\n0x545c0c"]
    BB38["Block 38\n0x545c30\n0x545c34"]
    BB39["Block 39\n0x545c38\n0x545c3c"]
    BB40["Block 40\n0x545c40\n0x545c4c"]
    BB41["Block 41\n0x545c10\n0x545c1c"]
    BB42["Block 42\n0x545c20\n0x545c2c"]
    BB43["Block 43\n0x545c50\n0x545c50"]
    BB44["Block 44\n0x545c54\n0x545c5c"]
    BB45["Block 45\n0x545c60\n0x545c68"]
    BB46["Block 46\n0x545c6c\n0x545c74"]
    BB47["Block 47\n0x545c78\n0x545c7c"]
    BB48["Block 48\n0x545c98\n0x545c9c"]
    BB49["Block 49\n0x545ca0\n0x545ca4"]
    BB50["Block 50\n0x545b6c\n0x545b90"]
    BB51["Block 51\n0x545b90\n0x545b90"]
    BB52["Block 52\n0x545b90\n0x545b9c"]
    BB53["Block 53\n0x545ca8\n0x545cb0"]
    BB54["Block 54\n0x545cb4\n0x545cb8"]
    BB55["Block 55\n0x545cbc\n0x545cbc"]
    BB56["Block 56\n0x545cc0\n0x545cd8"]
    BB57["Block 57\n0x545cd8\n0x545cd8"]
    BB58["Block 58\n0x545cd8\n0x545cf4"]
    BB59["Block 59\n0x545e40\n0x545e44"]
    BB60["Block 60\n0x545e48\n0x545e58"]
    BB61["Block 61\n0x545e5c\n0x545e60"]
    BB62["Block 62\n0x545cf8\n0x545cf8"]
    BB63["Block 63\n0x545cfc\n0x545d08"]
    BB64["Block 64\n0x545d0c\n0x545d0c"]
    BB65["Block 65\n0x545d10\n0x545d18"]
    BB66["Block 66\n0x545d1c\n0x545d24"]
    BB67["Block 67\n0x545d28\n0x545d60"]
    BB68["Block 68\n0x545d60\n0x545d60"]
    BB69["Block 69\n0x545d60\n0x545d7c"]
    BB70["Block 70\n0x545d80\n0x545d88"]
    BB71["Block 71\n0x545d8c\n0x545d8c"]
    BB72["Block 72\n0x545d90\n0x545d90"]
    BB73["Block 73\n0x545d94\n0x545d9c"]
    BB74["Block 74\n0x545da0\n0x545dbc"]
    BB75["Block 75\n0x545dc0\n0x545dcc"]
    BB76["Block 76\n0x545dd0\n0x545dd0"]
    BB77["Block 77\n0x545dd4\n0x545ddc"]
    BB78["Block 78\n0x545de0\n0x545dec"]
    BB79["Block 79\n0x545e68\n0x545e68"]
    BB80["Block 80\n0x545df0\n0x545df0"]
    BB81["Block 81\n0x545df4\n0x545df8"]
    BB82["Block 82\n0x545e6c\n0x545e7c"]
    BB83["Block 83\n0x545e80\n0x545e9c"]
    BB84["Block 84\n0x545ea0\n0x545eb8"]
    BB85["Block 85\n0x545ebc\n0x545ec4"]
    BB86["Block 86\n0x545ec8\n0x545ef0"]
    BB87["Block 87\n0x545ef4\n0x545efc"]
    BB88["Block 88\n0x545f00\n0x545f08"]
    BB89["Block 89\n0x545f0c\n0x545f24"]
    BB90["Block 90\n0x545f28\n0x545f30"]
    BB91["Block 91\n0x545f34\n0x545f34"]
    BB92["Block 92\n0x54606c\n0x546080"]
    BB93["Block 93\n0x546084\n0x546084"]
    BB94["Block 94\n0x546088\n0x546090"]
    BB95["Block 95\n0x5460c8\n0x5460d8"]
    BB96["Block 96\n0x546140\n0x546144"]
    BB97["Block 97\n0x546148\n0x54614c"]
    BB98["Block 98\n0x5460dc\n0x5460dc"]
    BB99["Block 99\n0x5460e0\n0x5460f0"]
    BB100["Block 100\n0x5460f4\n0x5460f8"]
    BB101["Block 101\n0x546094\n0x5460a4"]
    BB102["Block 102\n0x5460a8\n0x5460bc"]
    BB103["Block 103\n0x5460fc\n0x5460fc"]
    BB104["Block 104\n0x5460c0\n0x5460c4"]
    BB105["Block 105\n0x546100\n0x546120"]
    BB106["Block 106\n0x546150\n0x546158"]
    BB107["Block 107\n0x545f38\n0x545f38"]
    BB108["Block 108\n0x546224\n0x546230"]
    BB109["Block 109\n0x546230\n0x546230"]
    BB110["Block 110\n0x546230\n0x54623c"]
    BB111["Block 111\n0x54623c\n0x54623c"]
    BB112["Block 112\n0x54623c\n0x546248"]
    BB113["Block 113\n0x54624c\n0x546258"]
    BB114["Block 114\n0x54625c\n0x546280"]
    BB115["Block 115\n0x546298\n0x5462a4"]
    BB116["Block 116\n0x5462a4\n0x5462a4"]
    BB117["Block 117\n0x5462a4\n0x5462b0"]
    BB118["Block 118\n0x5462b0\n0x5462b0"]
    BB119["Block 119\n0x5462b0\n0x5462bc"]
    BB120["Block 120\n0x5462c0\n0x5462cc"]
    BB121["Block 121\n0x5462d0\n0x5462f4"]
    BB122["Block 122\n0x5461c0\n0x5461cc"]
    BB123["Block 123\n0x5461cc\n0x5461cc"]
    BB124["Block 124\n0x5461cc\n0x5461d8"]
    BB125["Block 125\n0x5461d8\n0x5461d8"]
    BB126["Block 126\n0x5461d8\n0x5461e4"]
    BB127["Block 127\n0x5461e8\n0x5461f4"]
    BB128["Block 128\n0x5461f8\n0x54621c"]
    BB129["Block 129\n0x54615c\n0x546168"]
    BB130["Block 130\n0x546168\n0x546168"]
    BB131["Block 131\n0x546168\n0x546174"]
    BB132["Block 132\n0x546174\n0x546174"]
    BB133["Block 133\n0x546174\n0x546180"]
    BB134["Block 134\n0x546184\n0x546190"]
    BB135["Block 135\n0x546194\n0x5461b8"]
    BB136["Block 136\n0x546124\n0x54612c"]
    BB137["Block 137\n0x546288\n0x546290"]
    BB138["Block 138\n0x546130\n0x54613c"]
    BB139["Block 139\n0x5462fc\n0x546304"]
    BB140["Block 140\n0x546290\n0x546290"]
    BB141["Block 141\n0x545f3c\n0x545f3c"]
    BB142["Block 142\n0x545e60\n0x545e60"]
    BB143["Block 143\n0x545f44\n0x545f50"]
    BB144["Block 144\n0x545f54\n0x545f78"]
    BB145["Block 145\n0x545f7c\n0x545f90"]
    BB146["Block 146\n0x545f94\n0x545fa4"]
    BB147["Block 147\n0x545fa8\n0x545fb8"]
    BB148["Block 148\n0x545fbc\n0x545fd4"]
    BB149["Block 149\n0x545fd4\n0x545fd4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB50
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB50
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB53
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB48
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB43
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB49
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB53
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB53
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB53
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB53
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB53
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB63
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB142
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB142
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB62
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB61
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB142
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB71
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB71
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB71
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB71
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB141
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB141
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB75
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB75
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB141
    BB75 -->|"branch false"| BB87
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB78
    BB77 -->|"branch false"| BB87
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB79 -->|"branch false"| BB83
    BB79 -->|"branch true"| BB82
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB87
    BB83 -->|"branch false"| BB141
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB91
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB91
    BB86 -->|"fallthrough"| BB141
    BB87 -->|"branch false"| BB93
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB94
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB107
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB101
    BB95 -->|"branch false"| BB98
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB141
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB107
    BB98 -->|"branch false"| BB141
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB141
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB107
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB103
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"switch case"| BB136
    BB105 -->|"switch case"| BB129
    BB105 -->|"switch case"| BB122
    BB105 -->|"switch case"| BB115
    BB105 -->|"switch case"| BB108
    BB105 -->|"switch case"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"fallthrough"| BB141
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB110
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB112
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB141
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB142
    BB114 -->|"branch true"| BB114
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB117
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB119
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB141
    BB119 -->|"branch true"| BB120
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB142
    BB121 -->|"branch true"| BB121
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB124
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB126
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB141
    BB126 -->|"branch true"| BB127
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB142
    BB128 -->|"branch true"| BB128
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB131
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB133
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"branch false"| BB141
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB142
    BB135 -->|"branch true"| BB135
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB140
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"branch true"| BB141
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"branch false"| BB146
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB146
    BB143 -->|"branch true"| BB144
    BB144 -->|"branch false"| BB146
    BB144 -->|"branch true"| BB145
    BB145 -->|"fallthrough"| BB146
    BB146 -->|"branch true"| BB147
    BB147 -->|"branch true"| BB148
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5459c4 | 0x545a08 | 0 | 2 |
| 1 | 0x545a0c | 0x545a10 | 1 | 2 |
| 2 | 0x545a14 | 0x545a24 | 1 | 2 |
| 3 | 0x545a28 | 0x545a30 | 1 | 2 |
| 4 | 0x545a34 | 0x545a48 | 1 | 2 |
| 5 | 0x545a4c | 0x545a54 | 2 | 2 |
| 6 | 0x545a58 | 0x545a60 | 3 | 1 |
| 7 | 0x545a64 | 0x546068 | 2 | 0 |
| 8 | 0x545a70 | 0x545aa8 | 2 | 2 |
| 9 | 0x545aac | 0x545ab8 | 1 | 2 |
| 10 | 0x545ad4 | 0x545ad8 | 2 | 1 |
| 11 | 0x545abc | 0x545ac8 | 1 | 2 |
| 12 | 0x545e00 | 0x545e0c | 1 | 1 |
| 13 | 0x545acc | 0x545ad0 | 1 | 1 |
| 14 | 0x545e10 | 0x545e18 | 2 | 2 |
| 15 | 0x545e1c | 0x545e20 | 1 | 2 |
| 16 | 0x545e38 | 0x545e3c | 1 | 1 |
| 17 | 0x545e24 | 0x545e34 | 1 | 1 |
| 18 | 0x545adc | 0x545b1c | 4 | 2 |
| 19 | 0x545b1c | 0x545b1c | 1 | 1 |
| 20 | 0x545b1c | 0x545b28 | 2 | 2 |
| 21 | 0x545b2c | 0x545b34 | 1 | 2 |
| 22 | 0x545b38 | 0x545b38 | 1 | 2 |
| 23 | 0x545b3c | 0x545b50 | 1 | 2 |
| 24 | 0x545b54 | 0x545b68 | 1 | 2 |
| 25 | 0x545ba0 | 0x545bac | 4 | 2 |
| 26 | 0x545bb0 | 0x545bb0 | 1 | 2 |
| 27 | 0x545bb4 | 0x545bbc | 1 | 2 |
| 28 | 0x545bd0 | 0x545bd0 | 2 | 2 |
| 29 | 0x545bd4 | 0x545bd4 | 1 | 1 |
| 30 | 0x545bec | 0x545bec | 1 | 1 |
| 31 | 0x545bc0 | 0x545bcc | 1 | 1 |
| 32 | 0x545bd8 | 0x545be8 | 2 | 1 |
| 33 | 0x545bf0 | 0x545c00 | 2 | 2 |
| 34 | 0x545c80 | 0x545c84 | 1 | 2 |
| 35 | 0x545c88 | 0x545c8c | 1 | 2 |
| 36 | 0x545c90 | 0x545c94 | 1 | 2 |
| 37 | 0x545c04 | 0x545c0c | 4 | 2 |
| 38 | 0x545c30 | 0x545c34 | 1 | 2 |
| 39 | 0x545c38 | 0x545c3c | 1 | 2 |
| 40 | 0x545c40 | 0x545c4c | 1 | 2 |
| 41 | 0x545c10 | 0x545c1c | 1 | 2 |
| 42 | 0x545c20 | 0x545c2c | 1 | 1 |
| 43 | 0x545c50 | 0x545c50 | 4 | 2 |
| 44 | 0x545c54 | 0x545c5c | 1 | 2 |
| 45 | 0x545c60 | 0x545c68 | 1 | 2 |
| 46 | 0x545c6c | 0x545c74 | 1 | 2 |
| 47 | 0x545c78 | 0x545c7c | 2 | 1 |
| 48 | 0x545c98 | 0x545c9c | 1 | 1 |
| 49 | 0x545ca0 | 0x545ca4 | 3 | 1 |
| 50 | 0x545b6c | 0x545b90 | 2 | 2 |
| 51 | 0x545b90 | 0x545b90 | 1 | 1 |
| 52 | 0x545b90 | 0x545b9c | 2 | 1 |
| 53 | 0x545ca8 | 0x545cb0 | 7 | 2 |
| 54 | 0x545cb4 | 0x545cb8 | 1 | 2 |
| 55 | 0x545cbc | 0x545cbc | 1 | 2 |
| 56 | 0x545cc0 | 0x545cd8 | 1 | 2 |
| 57 | 0x545cd8 | 0x545cd8 | 1 | 1 |
| 58 | 0x545cd8 | 0x545cf4 | 2 | 2 |
| 59 | 0x545e40 | 0x545e44 | 1 | 2 |
| 60 | 0x545e48 | 0x545e58 | 1 | 2 |
| 61 | 0x545e5c | 0x545e60 | 2 | 1 |
| 62 | 0x545cf8 | 0x545cf8 | 1 | 1 |
| 63 | 0x545cfc | 0x545d08 | 3 | 2 |
| 64 | 0x545d0c | 0x545d0c | 1 | 2 |
| 65 | 0x545d10 | 0x545d18 | 1 | 2 |
| 66 | 0x545d1c | 0x545d24 | 1 | 2 |
| 67 | 0x545d28 | 0x545d60 | 1 | 2 |
| 68 | 0x545d60 | 0x545d60 | 1 | 1 |
| 69 | 0x545d60 | 0x545d7c | 2 | 2 |
| 70 | 0x545d80 | 0x545d88 | 1 | 1 |
| 71 | 0x545d8c | 0x545d8c | 4 | 2 |
| 72 | 0x545d90 | 0x545d90 | 1 | 2 |
| 73 | 0x545d94 | 0x545d9c | 1 | 2 |
| 74 | 0x545da0 | 0x545dbc | 1 | 1 |
| 75 | 0x545dc0 | 0x545dcc | 3 | 2 |
| 76 | 0x545dd0 | 0x545dd0 | 1 | 2 |
| 77 | 0x545dd4 | 0x545ddc | 1 | 2 |
| 78 | 0x545de0 | 0x545dec | 2 | 2 |
| 79 | 0x545e68 | 0x545e68 | 1 | 2 |
| 80 | 0x545df0 | 0x545df0 | 1 | 2 |
| 81 | 0x545df4 | 0x545df8 | 1 | 2 |
| 82 | 0x545e6c | 0x545e7c | 2 | 2 |
| 83 | 0x545e80 | 0x545e9c | 4 | 2 |
| 84 | 0x545ea0 | 0x545eb8 | 1 | 2 |
| 85 | 0x545ebc | 0x545ec4 | 1 | 2 |
| 86 | 0x545ec8 | 0x545ef0 | 1 | 1 |
| 87 | 0x545ef4 | 0x545efc | 3 | 2 |
| 88 | 0x545f00 | 0x545f08 | 1 | 2 |
| 89 | 0x545f0c | 0x545f24 | 1 | 2 |
| 90 | 0x545f28 | 0x545f30 | 1 | 2 |
| 91 | 0x545f34 | 0x545f34 | 4 | 1 |
| 92 | 0x54606c | 0x546080 | 1 | 1 |
| 93 | 0x546084 | 0x546084 | 2 | 1 |
| 94 | 0x546088 | 0x546090 | 2 | 2 |
| 95 | 0x5460c8 | 0x5460d8 | 1 | 2 |
| 96 | 0x546140 | 0x546144 | 1 | 2 |
| 97 | 0x546148 | 0x54614c | 1 | 1 |
| 98 | 0x5460dc | 0x5460dc | 1 | 2 |
| 99 | 0x5460e0 | 0x5460f0 | 1 | 2 |
| 100 | 0x5460f4 | 0x5460f8 | 1 | 1 |
| 101 | 0x546094 | 0x5460a4 | 1 | 2 |
| 102 | 0x5460a8 | 0x5460bc | 1 | 2 |
| 103 | 0x5460fc | 0x5460fc | 2 | 1 |
| 104 | 0x5460c0 | 0x5460c4 | 1 | 1 |
| 105 | 0x546100 | 0x546120 | 2 | 6 |
| 106 | 0x546150 | 0x546158 | 1 | 1 |
| 107 | 0x545f38 | 0x545f38 | 4 | 1 |
| 108 | 0x546224 | 0x546230 | 1 | 2 |
| 109 | 0x546230 | 0x546230 | 1 | 1 |
| 110 | 0x546230 | 0x54623c | 2 | 2 |
| 111 | 0x54623c | 0x54623c | 1 | 1 |
| 112 | 0x54623c | 0x546248 | 2 | 2 |
| 113 | 0x54624c | 0x546258 | 1 | 1 |
| 114 | 0x54625c | 0x546280 | 2 | 2 |
| 115 | 0x546298 | 0x5462a4 | 1 | 2 |
| 116 | 0x5462a4 | 0x5462a4 | 1 | 1 |
| 117 | 0x5462a4 | 0x5462b0 | 2 | 2 |
| 118 | 0x5462b0 | 0x5462b0 | 1 | 1 |
| 119 | 0x5462b0 | 0x5462bc | 2 | 2 |
| 120 | 0x5462c0 | 0x5462cc | 1 | 1 |
| 121 | 0x5462d0 | 0x5462f4 | 2 | 2 |
| 122 | 0x5461c0 | 0x5461cc | 1 | 2 |
| 123 | 0x5461cc | 0x5461cc | 1 | 1 |
| 124 | 0x5461cc | 0x5461d8 | 2 | 2 |
| 125 | 0x5461d8 | 0x5461d8 | 1 | 1 |
| 126 | 0x5461d8 | 0x5461e4 | 2 | 2 |
| 127 | 0x5461e8 | 0x5461f4 | 1 | 1 |
| 128 | 0x5461f8 | 0x54621c | 2 | 2 |
| 129 | 0x54615c | 0x546168 | 1 | 2 |
| 130 | 0x546168 | 0x546168 | 1 | 1 |
| 131 | 0x546168 | 0x546174 | 2 | 2 |
| 132 | 0x546174 | 0x546174 | 1 | 1 |
| 133 | 0x546174 | 0x546180 | 2 | 2 |
| 134 | 0x546184 | 0x546190 | 1 | 1 |
| 135 | 0x546194 | 0x5461b8 | 2 | 2 |
| 136 | 0x546124 | 0x54612c | 1 | 2 |
| 137 | 0x546288 | 0x546290 | 1 | 1 |
| 138 | 0x546130 | 0x54613c | 1 | 1 |
| 139 | 0x5462fc | 0x546304 | 2 | 1 |
| 140 | 0x546290 | 0x546290 | 2 | 2 |
| 141 | 0x545f3c | 0x545f3c | 14 | 1 |
| 142 | 0x545e60 | 0x545e60 | 8 | 2 |
| 143 | 0x545f44 | 0x545f50 | 1 | 2 |
| 144 | 0x545f54 | 0x545f78 | 1 | 2 |
| 145 | 0x545f7c | 0x545f90 | 1 | 1 |
| 146 | 0x545f94 | 0x545fa4 | 4 | 2 |
| 147 | 0x545fa8 | 0x545fb8 | 1 | 2 |
| 148 | 0x545fbc | 0x545fd4 | 1 | 2 |
| 149 | 0x545fd4 | 0x545fd4 | 1 | 1 |
| 150 | 0x545fd4 | 0x545fe0 | 2 | 2 |
| 151 | 0x545fe0 | 0x545fe0 | 1 | 1 |
| 152 | 0x545fe0 | 0x546000 | 2 | 2 |
| 153 | 0x54601c | 0x54601c | 1 | 1 |
| 154 | 0x546004 | 0x546018 | 1 | 1 |
| 155 | 0x546020 | 0x546040 | 2 | 1 |
| 156 | 0x546044 | 0x546068 | 3 | 0 |
| 157 | 0x546308 | 0x546328 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 138 | **Edges:** 229

```mermaid
flowchart TD
    BB0["Block 0\n0x5459c4\n0x545a0b"]
    BB1["Block 1\n0x545a0c\n0x545a13"]
    BB2["Block 2\n0x545a14\n0x545a27"]
    BB3["Block 3\n0x545a28\n0x545a33"]
    BB4["Block 4\n0x545a34\n0x545a4b"]
    BB5["Block 5\n0x545a4c\n0x545a57"]
    BB6["Block 6\n0x545a58\n0x545a63"]
    BB7["Block 7\n0x545a64\n0x545a6f"]
    BB8["Block 8\n0x545a70\n0x545aab"]
    BB9["Block 9\n0x545aac\n0x545abb"]
    BB10["Block 10\n0x545abc\n0x545acb"]
    BB11["Block 11\n0x545acc\n0x545ad3"]
    BB12["Block 12\n0x545ad4\n0x545adb"]
    BB13["Block 13\n0x545adc\n0x545b2b"]
    BB14["Block 14\n0x545b2c\n0x545b37"]
    BB15["Block 15\n0x545b38\n0x545b3b"]
    BB16["Block 16\n0x545b3c\n0x545b53"]
    BB17["Block 17\n0x545b54\n0x545b6b"]
    BB18["Block 18\n0x545b6c\n0x545b9f"]
    BB19["Block 19\n0x545ba0\n0x545baf"]
    BB20["Block 20\n0x545bb0\n0x545bb3"]
    BB21["Block 21\n0x545bb4\n0x545bbf"]
    BB22["Block 22\n0x545bc0\n0x545bcf"]
    BB23["Block 23\n0x545bd0\n0x545bd3"]
    BB24["Block 24\n0x545bd4\n0x545bd7"]
    BB25["Block 25\n0x545bd8\n0x545beb"]
    BB26["Block 26\n0x545bec\n0x545bef"]
    BB27["Block 27\n0x545bf0\n0x545c03"]
    BB28["Block 28\n0x545c04\n0x545c0f"]
    BB29["Block 29\n0x545c10\n0x545c1f"]
    BB30["Block 30\n0x545c20\n0x545c2f"]
    BB31["Block 31\n0x545c30\n0x545c37"]
    BB32["Block 32\n0x545c38\n0x545c3f"]
    BB33["Block 33\n0x545c40\n0x545c4f"]
    BB34["Block 34\n0x545c50\n0x545c53"]
    BB35["Block 35\n0x545c54\n0x545c5f"]
    BB36["Block 36\n0x545c60\n0x545c6b"]
    BB37["Block 37\n0x545c6c\n0x545c77"]
    BB38["Block 38\n0x545c78\n0x545c7f"]
    BB39["Block 39\n0x545c80\n0x545c87"]
    BB40["Block 40\n0x545c88\n0x545c8f"]
    BB41["Block 41\n0x545c90\n0x545c97"]
    BB42["Block 42\n0x545c98\n0x545c9f"]
    BB43["Block 43\n0x545ca0\n0x545ca7"]
    BB44["Block 44\n0x545ca8\n0x545cb3"]
    BB45["Block 45\n0x545cb4\n0x545cbb"]
    BB46["Block 46\n0x545cbc\n0x545cbf"]
    BB47["Block 47\n0x545cc0\n0x545cf7"]
    BB48["Block 48\n0x545cf8\n0x545cfb"]
    BB49["Block 49\n0x545cfc\n0x545d0b"]
    BB50["Block 50\n0x545d0c\n0x545d0f"]
    BB51["Block 51\n0x545d10\n0x545d1b"]
    BB52["Block 52\n0x545d1c\n0x545d27"]
    BB53["Block 53\n0x545d28\n0x545d7f"]
    BB54["Block 54\n0x545d80\n0x545d8b"]
    BB55["Block 55\n0x545d8c\n0x545d8f"]
    BB56["Block 56\n0x545d90\n0x545d93"]
    BB57["Block 57\n0x545d94\n0x545d9f"]
    BB58["Block 58\n0x545da0\n0x545dbf"]
    BB59["Block 59\n0x545dc0\n0x545dcf"]
    BB60["Block 60\n0x545dd0\n0x545dd3"]
    BB61["Block 61\n0x545dd4\n0x545ddf"]
    BB62["Block 62\n0x545de0\n0x545def"]
    BB63["Block 63\n0x545df0\n0x545df3"]
    BB64["Block 64\n0x545df4\n0x545dfb"]
    BB65["Block 65\n0x545dfc\n0x545dff"]
    BB66["Block 66\n0x545e00\n0x545e0f"]
    BB67["Block 67\n0x545e10\n0x545e1b"]
    BB68["Block 68\n0x545e1c\n0x545e23"]
    BB69["Block 69\n0x545e24\n0x545e37"]
    BB70["Block 70\n0x545e38\n0x545e3f"]
    BB71["Block 71\n0x545e40\n0x545e47"]
    BB72["Block 72\n0x545e48\n0x545e5b"]
    BB73["Block 73\n0x545e5c\n0x545e63"]
    BB74["Block 74\n0x545e64\n0x545e67"]
    BB75["Block 75\n0x545e68\n0x545e6b"]
    BB76["Block 76\n0x545e6c\n0x545e7f"]
    BB77["Block 77\n0x545e80\n0x545e9f"]
    BB78["Block 78\n0x545ea0\n0x545ebb"]
    BB79["Block 79\n0x545ebc\n0x545ec7"]
    BB80["Block 80\n0x545ec8\n0x545ef3"]
    BB81["Block 81\n0x545ef4\n0x545eff"]
    BB82["Block 82\n0x545f00\n0x545f0b"]
    BB83["Block 83\n0x545f0c\n0x545f27"]
    BB84["Block 84\n0x545f28\n0x545f33"]
    BB85["Block 85\n0x545f34\n0x545f37"]
    BB86["Block 86\n0x545f38\n0x545f3b"]
    BB87["Block 87\n0x545f3c\n0x545f3f"]
    BB88["Block 88\n0x545f40\n0x545f43"]
    BB89["Block 89\n0x545f44\n0x545f53"]
    BB90["Block 90\n0x545f54\n0x545f7b"]
    BB91["Block 91\n0x545f7c\n0x545f93"]
    BB92["Block 92\n0x545f94\n0x545fa7"]
    BB93["Block 93\n0x545fa8\n0x545fbb"]
    BB94["Block 94\n0x545fbc\n0x546003"]
    BB95["Block 95\n0x546004\n0x54601b"]
    BB96["Block 96\n0x54601c\n0x54601f"]
    BB97["Block 97\n0x546020\n0x546043"]
    BB98["Block 98\n0x546044\n0x54606b"]
    BB99["Block 99\n0x54606c\n0x546083"]
    BB100["Block 100\n0x546084\n0x546087"]
    BB101["Block 101\n0x546088\n0x546093"]
    BB102["Block 102\n0x546094\n0x5460a7"]
    BB103["Block 103\n0x5460a8\n0x5460bf"]
    BB104["Block 104\n0x5460c0\n0x5460c7"]
    BB105["Block 105\n0x5460c8\n0x5460db"]
    BB106["Block 106\n0x5460dc\n0x5460df"]
    BB107["Block 107\n0x5460e0\n0x5460f3"]
    BB108["Block 108\n0x5460f4\n0x5460fb"]
    BB109["Block 109\n0x5460fc\n0x5460ff"]
    BB110["Block 110\n0x546100\n0x54610f"]
    BB111["Block 111\n0x546110\n0x54611f"]
    BB112["Block 112\n0x546120\n0x546123"]
    BB113["Block 113\n0x546124\n0x54612f"]
    BB114["Block 114\n0x546130\n0x54613f"]
    BB115["Block 115\n0x546140\n0x546147"]
    BB116["Block 116\n0x546148\n0x54614f"]
    BB117["Block 117\n0x546150\n0x54615b"]
    BB118["Block 118\n0x54615c\n0x546183"]
    BB119["Block 119\n0x546184\n0x546193"]
    BB120["Block 120\n0x546194\n0x5461bb"]
    BB121["Block 121\n0x5461bc\n0x5461bf"]
    BB122["Block 122\n0x5461c0\n0x5461e7"]
    BB123["Block 123\n0x5461e8\n0x5461f7"]
    BB124["Block 124\n0x5461f8\n0x54621f"]
    BB125["Block 125\n0x546220\n0x546223"]
    BB126["Block 126\n0x546224\n0x54624b"]
    BB127["Block 127\n0x54624c\n0x54625b"]
    BB128["Block 128\n0x54625c\n0x546283"]
    BB129["Block 129\n0x546284\n0x546287"]
    BB130["Block 130\n0x546288\n0x546293"]
    BB131["Block 131\n0x546294\n0x546297"]
    BB132["Block 132\n0x546298\n0x5462bf"]
    BB133["Block 133\n0x5462c0\n0x5462cf"]
    BB134["Block 134\n0x5462d0\n0x5462f7"]
    BB135["Block 135\n0x5462f8\n0x5462fb"]
    BB136["Block 136\n0x5462fc\n0x546307"]
    BB137["Block 137\n0x546308\n0x54632b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB98
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB66
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB67
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB44
    BB19 -->|"CONDITIONAL JUMP"| BB44
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB39
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB43
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB44
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB44
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB43
    BB39 -->|"CONDITIONAL JUMP"| BB28
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB28
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB28
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB49
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB88
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB88
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB71
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB55
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB87
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB87
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB87
    BB59 -->|"CONDITIONAL JUMP"| BB81
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB81
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB75
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB77
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB76
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB77
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB13
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB13
    BB70 -->|"UNCONDITIONAL JUMP"| BB13
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB49
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB89
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB92
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB81
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB87
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB85
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB85
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB87
    BB81 -->|"CONDITIONAL JUMP"| BB100
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB101
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB99
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB92
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB92
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB98
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB98
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB97
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB105
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB109
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB109
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"UNCONDITIONAL JUMP"| BB110
    BB105 -->|"CONDITIONAL JUMP"| BB115
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB87
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB87
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"UNCONDITIONAL JUMP"| BB86
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB117
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"COMPUTED JUMP"| BB113
    BB112 -->|"COMPUTED JUMP"| BB118
    BB112 -->|"COMPUTED JUMP"| BB122
    BB112 -->|"COMPUTED JUMP"| BB132
    BB112 -->|"COMPUTED JUMP"| BB126
    BB113 -->|"CONDITIONAL JUMP"| BB130
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"UNCONDITIONAL JUMP"| BB136
    BB115 -->|"CONDITIONAL JUMP"| BB87
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"UNCONDITIONAL JUMP"| BB86
    BB117 -->|"UNCONDITIONAL JUMP"| BB86
    BB118 -->|"CONDITIONAL JUMP"| BB87
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"UNCONDITIONAL JUMP"| BB88
    BB122 -->|"CONDITIONAL JUMP"| BB87
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"UNCONDITIONAL JUMP"| BB88
    BB126 -->|"CONDITIONAL JUMP"| BB87
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"UNCONDITIONAL JUMP"| BB88
    BB130 -->|"CONDITIONAL JUMP"| BB137
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"UNCONDITIONAL JUMP"| BB87
    BB132 -->|"CONDITIONAL JUMP"| BB87
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"UNCONDITIONAL JUMP"| BB88
    BB136 -->|"CONDITIONAL JUMP"| BB87
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"UNCONDITIONAL JUMP"| BB136
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5459c4 | 0x545a0b | 18 |
| 1 | 0x545a0c | 0x545a13 | 2 |
| 2 | 0x545a14 | 0x545a27 | 5 |
| 3 | 0x545a28 | 0x545a33 | 3 |
| 4 | 0x545a34 | 0x545a4b | 6 |
| 5 | 0x545a4c | 0x545a57 | 3 |
| 6 | 0x545a58 | 0x545a63 | 3 |
| 7 | 0x545a64 | 0x545a6f | 3 |
| 8 | 0x545a70 | 0x545aab | 15 |
| 9 | 0x545aac | 0x545abb | 4 |
| 10 | 0x545abc | 0x545acb | 4 |
| 11 | 0x545acc | 0x545ad3 | 2 |
| 12 | 0x545ad4 | 0x545adb | 2 |
| 13 | 0x545adc | 0x545b2b | 20 |
| 14 | 0x545b2c | 0x545b37 | 3 |
| 15 | 0x545b38 | 0x545b3b | 1 |
| 16 | 0x545b3c | 0x545b53 | 6 |
| 17 | 0x545b54 | 0x545b6b | 6 |
| 18 | 0x545b6c | 0x545b9f | 13 |
| 19 | 0x545ba0 | 0x545baf | 4 |
| 20 | 0x545bb0 | 0x545bb3 | 1 |
| 21 | 0x545bb4 | 0x545bbf | 3 |
| 22 | 0x545bc0 | 0x545bcf | 4 |
| 23 | 0x545bd0 | 0x545bd3 | 1 |
| 24 | 0x545bd4 | 0x545bd7 | 1 |
| 25 | 0x545bd8 | 0x545beb | 5 |
| 26 | 0x545bec | 0x545bef | 1 |
| 27 | 0x545bf0 | 0x545c03 | 5 |
| 28 | 0x545c04 | 0x545c0f | 3 |
| 29 | 0x545c10 | 0x545c1f | 4 |
| 30 | 0x545c20 | 0x545c2f | 4 |
| 31 | 0x545c30 | 0x545c37 | 2 |
| 32 | 0x545c38 | 0x545c3f | 2 |
| 33 | 0x545c40 | 0x545c4f | 4 |
| 34 | 0x545c50 | 0x545c53 | 1 |
| 35 | 0x545c54 | 0x545c5f | 3 |
| 36 | 0x545c60 | 0x545c6b | 3 |
| 37 | 0x545c6c | 0x545c77 | 3 |
| 38 | 0x545c78 | 0x545c7f | 2 |
| 39 | 0x545c80 | 0x545c87 | 2 |
| 40 | 0x545c88 | 0x545c8f | 2 |
| 41 | 0x545c90 | 0x545c97 | 2 |
| 42 | 0x545c98 | 0x545c9f | 2 |
| 43 | 0x545ca0 | 0x545ca7 | 2 |
| 44 | 0x545ca8 | 0x545cb3 | 3 |
| 45 | 0x545cb4 | 0x545cbb | 2 |
| 46 | 0x545cbc | 0x545cbf | 1 |
| 47 | 0x545cc0 | 0x545cf7 | 14 |
| 48 | 0x545cf8 | 0x545cfb | 1 |
| 49 | 0x545cfc | 0x545d0b | 4 |
| 50 | 0x545d0c | 0x545d0f | 1 |
| 51 | 0x545d10 | 0x545d1b | 3 |
| 52 | 0x545d1c | 0x545d27 | 3 |
| 53 | 0x545d28 | 0x545d7f | 22 |
| 54 | 0x545d80 | 0x545d8b | 3 |
| 55 | 0x545d8c | 0x545d8f | 1 |
| 56 | 0x545d90 | 0x545d93 | 1 |
| 57 | 0x545d94 | 0x545d9f | 3 |
| 58 | 0x545da0 | 0x545dbf | 8 |
| 59 | 0x545dc0 | 0x545dcf | 4 |
| 60 | 0x545dd0 | 0x545dd3 | 1 |
| 61 | 0x545dd4 | 0x545ddf | 3 |
| 62 | 0x545de0 | 0x545def | 4 |
| 63 | 0x545df0 | 0x545df3 | 1 |
| 64 | 0x545df4 | 0x545dfb | 2 |
| 65 | 0x545dfc | 0x545dff | 1 |
| 66 | 0x545e00 | 0x545e0f | 4 |
| 67 | 0x545e10 | 0x545e1b | 3 |
| 68 | 0x545e1c | 0x545e23 | 2 |
| 69 | 0x545e24 | 0x545e37 | 5 |
| 70 | 0x545e38 | 0x545e3f | 2 |
| 71 | 0x545e40 | 0x545e47 | 2 |
| 72 | 0x545e48 | 0x545e5b | 5 |
| 73 | 0x545e5c | 0x545e63 | 2 |
| 74 | 0x545e64 | 0x545e67 | 1 |
| 75 | 0x545e68 | 0x545e6b | 1 |
| 76 | 0x545e6c | 0x545e7f | 5 |
| 77 | 0x545e80 | 0x545e9f | 8 |
| 78 | 0x545ea0 | 0x545ebb | 7 |
| 79 | 0x545ebc | 0x545ec7 | 3 |
| 80 | 0x545ec8 | 0x545ef3 | 11 |
| 81 | 0x545ef4 | 0x545eff | 3 |
| 82 | 0x545f00 | 0x545f0b | 3 |
| 83 | 0x545f0c | 0x545f27 | 7 |
| 84 | 0x545f28 | 0x545f33 | 3 |
| 85 | 0x545f34 | 0x545f37 | 1 |
| 86 | 0x545f38 | 0x545f3b | 1 |
| 87 | 0x545f3c | 0x545f3f | 1 |
| 88 | 0x545f40 | 0x545f43 | 1 |
| 89 | 0x545f44 | 0x545f53 | 4 |
| 90 | 0x545f54 | 0x545f7b | 10 |
| 91 | 0x545f7c | 0x545f93 | 6 |
| 92 | 0x545f94 | 0x545fa7 | 5 |
| 93 | 0x545fa8 | 0x545fbb | 5 |
| 94 | 0x545fbc | 0x546003 | 18 |
| 95 | 0x546004 | 0x54601b | 6 |
| 96 | 0x54601c | 0x54601f | 1 |
| 97 | 0x546020 | 0x546043 | 9 |
| 98 | 0x546044 | 0x54606b | 10 |
| 99 | 0x54606c | 0x546083 | 6 |
| 100 | 0x546084 | 0x546087 | 1 |
| 101 | 0x546088 | 0x546093 | 3 |
| 102 | 0x546094 | 0x5460a7 | 5 |
| 103 | 0x5460a8 | 0x5460bf | 6 |
| 104 | 0x5460c0 | 0x5460c7 | 2 |
| 105 | 0x5460c8 | 0x5460db | 5 |
| 106 | 0x5460dc | 0x5460df | 1 |
| 107 | 0x5460e0 | 0x5460f3 | 5 |
| 108 | 0x5460f4 | 0x5460fb | 2 |
| 109 | 0x5460fc | 0x5460ff | 1 |
| 110 | 0x546100 | 0x54610f | 4 |
| 111 | 0x546110 | 0x54611f | 4 |
| 112 | 0x546120 | 0x546123 | 1 |
| 113 | 0x546124 | 0x54612f | 3 |
| 114 | 0x546130 | 0x54613f | 4 |
| 115 | 0x546140 | 0x546147 | 2 |
| 116 | 0x546148 | 0x54614f | 2 |
| 117 | 0x546150 | 0x54615b | 3 |
| 118 | 0x54615c | 0x546183 | 10 |
| 119 | 0x546184 | 0x546193 | 4 |
| 120 | 0x546194 | 0x5461bb | 10 |
| 121 | 0x5461bc | 0x5461bf | 1 |
| 122 | 0x5461c0 | 0x5461e7 | 10 |
| 123 | 0x5461e8 | 0x5461f7 | 4 |
| 124 | 0x5461f8 | 0x54621f | 10 |
| 125 | 0x546220 | 0x546223 | 1 |
| 126 | 0x546224 | 0x54624b | 10 |
| 127 | 0x54624c | 0x54625b | 4 |
| 128 | 0x54625c | 0x546283 | 10 |
| 129 | 0x546284 | 0x546287 | 1 |
| 130 | 0x546288 | 0x546293 | 3 |
| 131 | 0x546294 | 0x546297 | 1 |
| 132 | 0x546298 | 0x5462bf | 10 |
| 133 | 0x5462c0 | 0x5462cf | 4 |
| 134 | 0x5462d0 | 0x5462f7 | 10 |
| 135 | 0x5462f8 | 0x5462fb | 1 |
| 136 | 0x5462fc | 0x546307 | 3 |
| 137 | 0x546308 | 0x54632b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 8 | 18 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 20 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 27 | 31 |
| 26 | 32 |
| 26 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 33 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 37 | 41 |
| 41 | 42 |
| 37 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 37 | 47 |
| 36 | 48 |
| 33 | 49 |
| 23 | 50 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 58 | 62 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 69 | 70 |
| 63 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 71 | 75 |
| 75 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 78 | 82 |
| 78 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 75 | 87 |
| 87 | 88 |
| 88 | 89 |
| 89 | 90 |
| 75 | 91 |
| 90 | 92 |
| 87 | 93 |
| 87 | 94 |
| 94 | 95 |
| 95 | 96 |
| 96 | 97 |
| 95 | 98 |
| 98 | 99 |
| 99 | 100 |
| 94 | 101 |
| 101 | 102 |
| 101 | 103 |
| 102 | 104 |
| 101 | 105 |
| 105 | 106 |
| 75 | 107 |
| 105 | 108 |
| 112 | 113 |
| 113 | 114 |
| 105 | 115 |
| 119 | 120 |
| 120 | 121 |
| 105 | 122 |
| 126 | 127 |
| 127 | 128 |
| 105 | 129 |
| 133 | 134 |
| 134 | 135 |
| 105 | 136 |
| 136 | 137 |
| 136 | 138 |
| 136 | 139 |
| 136 | 140 |
| 142 | 143 |
| 143 | 144 |
| 144 | 145 |
| 142 | 146 |
| 146 | 147 |
| 147 | 148 |
| 152 | 153 |
| 152 | 154 |
| 152 | 155 |
| 140 | 157 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 105 | — | 6 | 0..5 | 136, 129, 122, 115, 108, 106 | out_edges=6 |
| jump_table_candidate | 105 | 0x546120 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDamage * |
| parameter | bAtGenerateEventStage | bool |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ff70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100009a9, 8) |
| global_write | addr: (unique, 0x100009b1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeDamageAnim["ComputeDamageAnim"]
    ComputeDamageAnim_caller["ComputeDamageAnim"]
    ComputeDamageAnim_caller --> ComputeDamageAnim
    GetWeaponInfo_callee["GetWeaponInfo"]
    ComputeDamageAnim -->|"call"| GetWeaponInfo_callee
    GetTaskFighting_callee["GetTaskFighting"]
    ComputeDamageAnim -->|"call"| GetTaskFighting_callee
    GetBonePosition_callee["GetBonePosition"]
    ComputeDamageAnim -->|"call"| GetBonePosition_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ComputeDamageAnim -->|"call"| GetSimplestActiveTask_callee
    IsPlayer_callee["IsPlayer"]
    ComputeDamageAnim -->|"call"| IsPlayer_callee
    None_callee[""]
    ComputeDamageAnim --->|"indirect"| None_callee
    None_callee[""]
    ComputeDamageAnim --->|"indirect"| None_callee
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    ComputeDamageAnim -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    IsPlayer_callee["IsPlayer"]
    ComputeDamageAnim -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    ComputeDamageAnim -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    ComputeDamageAnim -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    ComputeDamageAnim -->|"call"| IsPlayer_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ComputeDamageAnim -->|"call"| GetTaskUseGun_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    ComputeDamageAnim -->|"call"| GetFatAndMuscleModifier_callee
    IsPlayer_callee["IsPlayer"]
    ComputeDamageAnim -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    ComputeDamageAnim -->|"call"| IsPlayer_callee
    GetActiveTask_callee["GetActiveTask"]
    ComputeDamageAnim -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    ComputeDamageAnim -->|"call"| GetActiveTask_callee
    None_callee[""]
    ComputeDamageAnim --->|"indirect"| None_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ComputeDamageAnim -->|"call"| ApplyMoveForce_callee
    GetCurrentEvent_callee["GetCurrentEvent"]
    ComputeDamageAnim -->|"call"| GetCurrentEvent_callee
    None_callee[""]
    ComputeDamageAnim --->|"indirect"| None_callee
    rand_callee["rand"]
    ComputeDamageAnim -->|"call"| rand_callee
    rand_callee["rand"]
    ComputeDamageAnim -->|"call"| rand_callee
    rand_callee["rand"]
    ComputeDamageAnim -->|"call"| rand_callee
    rand_callee["rand"]
    ComputeDamageAnim -->|"call"| rand_callee
    rand_callee["rand"]
    ComputeDamageAnim -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDamageAnim` | `CEventDamage` | `0x32d900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x545a1c` | No | Yes | GetWeaponInfo |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x545ac0` | No | Yes | GetTaskFighting |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x545af4` | No | Yes | GetBonePosition |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x545b00` | No | Yes | GetSimplestActiveTask |
| `IsPlayer` | `CPed` | `0x328750` | `0x545b30` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x545b48` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x545b60` | Yes | No |  |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` | `0x545b80` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `IsPlayer` | `CPed` | `0x328750` | `0x545bdc` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x545c64` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x545dd8` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x545de4` | No | Yes | IsPlayer |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x545e08` | No | Yes | GetTaskUseGun |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x545e28` | No | Yes | GetFatAndMuscleModifier |
| `IsPlayer` | `CPed` | `0x328750` | `0x545e98` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x545ef8` | No | Yes | IsPlayer |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x545f4c` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x545f5c` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x545f74` | Yes | No |  |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x546040` | No | Yes | ApplyMoveForce |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x3277c0` | `0x54609c` | No | Yes | GetCurrentEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5460b4` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x546194` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5461f8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x54625c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5462d0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x546308` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d30` | — | — | DATA | No | Yes |
| `0x32d90c` | CEventDamage::ComputeDamageAnim | CEventDamage | COMPUTED_CALL | Yes | Yes |
| `0x874328` | — | — | INDIRECTION | No | Yes |
| `0x8bf320` | — | — | DATA | No | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
