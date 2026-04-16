# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleGoToPoint::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731b4c` |
| **Signature** | `bool ProcessPed(CTaskSimpleGoToPoint * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGoToPoint` |
| **Class** | `CTaskSimpleGoToPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 312 |
| **Body Range** | `0x731b4c` .. `0x73202b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:258
DWARF DIE: fb8be1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleGoToPoint * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x731b4c
 * Qualified namespace: CTaskSimpleGoToPoint
 * Class / struct (namespace): CTaskSimpleGoToPoint
 * Signature: bool ProcessPed(CTaskSimpleGoToPoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScanForEventsNow @ 0x319ae0 | CEventScanner
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * CALLEE: SetUpIK @ 0x731794 | CTaskSimpleGoTo
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: ControlDuckMove @ 0x31c560 | CTaskSimpleDuck
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetTaskHold @ 0x31f5d0 | CPedIntelligence
 * CALLEE: CantSprintOn @ 0x31de90 | SurfaceInfos_c
 * CALLEE: SetPlayerMoveBlendRatio @ 0x32d710 | CPlayerPed
 * CALLEE: SetRealMoveAnim @ 0x327430 | CPlayerPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: GetAnimation @ 0x32f9e0 | CAnimBlendAssocGroup
 * CALLEE: ControlButtonSprint @ 0x3247f0 | CPlayerPed
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 * TYPE: eMoveState | eMoveState
 * TYPE: CVector * | CVector
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: CPad * | CPad
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: AssocGroupId | AssocGroupId
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:258
   DWARF DIE: fb8be1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleGoToPoint * this, CPed * pPed) */

bool __thiscall CTaskSimpleGoToPoint::ProcessPed(CTaskSimpleGoToPoint *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  ulong uVar3;
  AssocGroupId AVar4;
  byte bVar5;
  float fY1;
  RwReal RVar6;
  CAnimBlendAssocGroup *pCVar7;
  bool bVar8;
  bool8 bVar9;
  CTaskSimpleDuck *pCVar10;
  CPad *pCVar11;
  CWeaponInfo *pCVar12;
  CTaskSimpleHoldEntity *pCVar13;
  CAnimBlendStaticAssociation *pCVar14;
  eMoveState eVar15;
  CVector *pvecTarget;
  ulong uVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  CMatrix *pCVar20;
  CAnimBlendHierarchy *pCVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  float fVar34;
  float fVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  float fX1;
  float fVar38;
  float fVar39;
  
                    /* Begin: inline void SetFlag(CPedIK * this, uint32 flag) */
                    /* Begin: inline bool HasCircledTarget(CTaskSimpleGoTo * this, CPed * pPed)
                       Unresolved local var: CVector pos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar20 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  bVar17 = (pPed->m_nPedFlags).field_0xc;
  (pPed->m_ik).m_flags = (pPed->m_ik).m_flags | 8;
  pCVar1 = pCVar2;
  if (pCVar20 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar20->tx;
  }
  fVar27 = (pCVar1->m_translate).super_RwV3d.x;
  fVar22 = (pCVar1->m_translate).super_RwV3d.y;
  if (((bVar17 >> 6 & 1) != 0) ||
     (ABS((pCVar1->m_translate).super_RwV3d.z -
          (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.z) < 2.0)) {
    fVar34 = (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.x;
    if (fVar34 <= fVar27) {
      if (fVar34 < fVar27) {
        bVar17 = 2;
        goto LAB_00731be0;
      }
    }
    else {
      bVar17 = 1;
LAB_00731be0:
      bVar5 = (this->super_CTaskSimpleGoTo).field_0x24;
      (this->super_CTaskSimpleGoTo).field_0x24 = bVar5 & 0xf0 | bVar17 | bVar5 & 0xf;
    }
    fVar27 = (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.y;
    if (fVar27 <= fVar22) {
      if (fVar27 < fVar22) {
        uVar19 = 8;
        goto LAB_00731c0c;
      }
      uVar19 = (uint)(byte)(this->super_CTaskSimpleGoTo).field_0x24;
    }
    else {
      uVar19 = 4;
LAB_00731c0c:
      uVar18 = (uint)(byte)(this->super_CTaskSimpleGoTo).field_0x24;
      uVar19 = uVar18 & 0xfffffff0 | uVar19 | uVar18 & 0xf;
      (this->super_CTaskSimpleGoTo).field_0x24 = (char)uVar19;
    }
    if (((~uVar19 & 0xf) == 0) &&
       (bVar17 = (this->super_CTaskSimpleGoTo).field_0x25, (bVar17 >> 4 & 1) == 0)) {
      (this->super_CTaskSimpleGoTo).field_0x25 = bVar17 | 4;
                    /* Begin: inline void QuitIK(CTaskSimpleGoTo * this, CPed * pPed) */
      if ((uVar19 >> 4 & 1) == 0) {
        return true;
      }
      goto LAB_00731f74;
    }
  }
  uVar19 = (uint)*(undefined8 *)&(pPed->m_nPedFlags).field_0x8;
  if ((uVar19 >> 3 & 1) == 0) {
    if ((uVar19 >> 7 & 1) == 0) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CVector * vPedPos@[???]
                       Unresolved local var: float fDistSqr@[???]
                       Unresolved local var: CVector * vTarget@[???]
                       Unresolved local var: float dz@[???]
                       Unresolved local var: float fDesiredHeading@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: CVector2D vDir@[???]
                       Unresolved local var: bool bInRange@[???]
                       Unresolved local var: CVector vDiffLast@[???]
                       Unresolved local var: bool bHasOverShotTarget@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar20 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      pvecTarget = &(this->super_CTaskSimpleGoTo).m_vTarget;
      uVar23 = (pvecTarget->super_RwV3d).x;
      uVar25 = (pvecTarget->super_RwV3d).y;
      if (pCVar20 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar20->tx;
      }
      uVar28 = (pCVar2->m_translate).super_RwV3d.x;
      uVar31 = (pCVar2->m_translate).super_RwV3d.y;
      fVar34 = (pCVar2->m_translate).super_RwV3d.z;
      fVar38 = (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.z;
      fVar22 = (float)uVar23 - (float)uVar28;
      fVar27 = (float)uVar25 - (float)uVar31;
                    /* Begin: inline float MagnitudeSqr(CVector2D * this) */
      fVar39 = fVar22 * fVar22 + fVar27 * fVar27;
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???] */
      if (fVar39 <= 0.0) {
        fX1 = 1.0;
        fY1 = fVar27;
      }
      else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
        fX1 = (1.0 / SQRT(fVar39)) * fVar22;
        fY1 = fVar27 * (1.0 / SQRT(fVar39));
      }
      pCVar10 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,false);
      eVar15 = (this->super_CTaskSimpleGoTo).m_iMoveState;
      if (pCVar10 == (CTaskSimpleDuck *)0x0) {
        CPed::SetMoveState(pPed,eVar15);
        bVar8 = CPed::IsPlayer(pPed);
        if (bVar8) {
          pCVar11 = CPad::GetPad(0);
          if (pCVar11->DisablePlayerControls == 0) {
                    /* Begin: lexical_block_3_6 - Disjoint
                       Unresolved local var: bool bCanSprint@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
            pCVar12 = CWeaponInfo::GetWeaponInfo
                                (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType,'\x01');
                    /* Begin: lexical_block_3_6_5 - Disjoint
                       Unresolved local var: CAnimBlendAssocGroup * pAssocGroup@[???] */
            if (((*(byte *)((long)&pCVar12->m_nFlags + 1) >> 1 & 1) == 0) &&
               (((pCVar13 = CPedIntelligence::GetTaskHold(pPed->m_pPedIntelligence,false),
                 pCVar13 == (CTaskSimpleHoldEntity *)0x0 ||
                 (pCVar13 = CPedIntelligence::GetTaskHold(pPed->m_pPedIntelligence,false),
                 pCVar13->m_pAnim == (CAnimBlendAssociation *)0x0)) &&
                (pCVar7 = CAnimManager::ms_aAnimAssocGroups,
                pPed->m_pPlayerData->m_bPlayerSprintDisabled == false)))) {
                    /* Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
              AVar4 = pPed->m_motionAnimGroup;
              bVar9 = SurfaceInfos_c::CantSprintOn
                                (&g_surfaceInfos,
                                 (uint)(pPed->super_CPhysical).m_LastMaterialToHaveBeenStandingOn);
              if (bVar9 != '\0') goto LAB_00731e44;
              pCVar14 = CAnimBlendAssocGroup::GetAnimation(pCVar7 + AVar4,1);
              pCVar21 = pCVar14->m_pAnimBlendHierarchy;
              pCVar14 = CAnimBlendAssocGroup::GetAnimation(pCVar7 + AVar4,2);
              if ((pCVar21 == pCVar14->m_pAnimBlendHierarchy) ||
                 (fVar35 = CPlayerPed::ControlButtonSprint((CPlayerPed *)pPed,SPRINT_ON_FOOT),
                 fVar35 < 1.0)) goto LAB_00731e44;
              eVar15 = PEDMOVE_SPRINT;
LAB_00731e54:
              CPed::SetMoveState(pPed,eVar15);
            }
            else {
LAB_00731e44:
              if (pPed->m_eMoveState == PEDMOVE_SPRINT) {
                eVar15 = PEDMOVE_RUN;
                goto LAB_00731e54;
              }
            }
            if (((this->super_CTaskSimpleGoTo).field_0x25 & 1) == 0) goto LAB_00731e64;
          }
          else {
LAB_00731e64:
            pvecTarget = (CVector *)0x0;
          }
          CPlayerPed::SetPlayerMoveBlendRatio((CPlayerPed *)pPed,pvecTarget);
          CPlayerPed::SetRealMoveAnim((CPlayerPed *)pPed);
        }
        else {
          (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(pPed);
        }
      }
      else {
                    /* Begin: lexical_block_3_5
                       Unresolved local var: float fSpeed@[???] */
        pCVar10 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,false);
        uVar19 = 0xbf400000;
        if (eVar15 != PEDMOVE_WALK) {
          uVar19 = 0xbf8ccccd;
        }
        CTaskSimpleDuck::ControlDuckMove(pCVar10,(CVector2D)((ulong)uVar19 << 0x20));
      }
      fVar35 = (this->super_CTaskSimpleGoTo).m_fTargetRadius;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar24 = (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.x;
      uVar26 = (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.y;
      uVar29 = (this->m_vLastPedPos).super_RwV3d.x;
      uVar32 = (this->m_vLastPedPos).super_RwV3d.y;
      (this->m_vLastPedPos).super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
      RVar6 = (pCVar2->m_translate).super_RwV3d.y;
      bVar17 = (this->super_CTaskSimpleGoTo).field_0x25;
      (this->m_vLastPedPos).super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
      (this->m_vLastPedPos).super_RwV3d.y = RVar6;
                    /* Begin: lexical_block_3_9
                       Unresolved local var: float d1@[???]
                       Unresolved local var: CVector projDiff@[???] */
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
      if (((((fVar39 < fVar35 * fVar35) && ((bVar17 >> 4 & 1) == 0)) &&
           ((ABS(fVar34 - fVar38) < 2.0 ||
            ((*(ulong *)&(pPed->m_nPedFlags).field_0x8 >> 0x26 & 1) != 0)))) &&
          ((fVar22 * ((float)uVar24 - (float)uVar29) + fVar27 * ((float)uVar26 - (float)uVar32) <
            0.0 || ((bVar17 >> 3 & 1) == 0)))) ||
         (((bVar17 >> 3 & 1) == 0 &&
          (((bVar17 >> 4 & 1) == 0 &&
           (uVar30 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
           uVar33 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
           uVar36 = (pCVar2->m_translate).super_RwV3d.x,
           uVar37 = (pCVar2->m_translate).super_RwV3d.y,
           fVar22 * ((float)uVar24 - ((float)uVar36 + (float)uVar30 * CTimer::ms_fTimeStep)) +
           fVar27 * ((float)uVar26 - ((float)uVar37 + (float)uVar33 * CTimer::ms_fTimeStep)) <= 0.0)
           ))))) {
                    /* Begin: inline void QuitIK(CTaskSimpleGoTo * this, CPed * pPed) */
        bVar5 = (this->super_CTaskSimpleGoTo).field_0x24;
        (this->super_CTaskSimpleGoTo).field_0x25 = bVar17 | 4;
      }
      else {
        if ((bVar17 >> 1 & 1) == 0) {
          fVar22 = CGeneral::GetRadianAngleBetweenPoints(fX1,fY1,0.0,0.0);
          fVar22 = CGeneral::LimitRadianAngle(fVar22);
          pPed->m_fDesiredHeading = fVar22;
          bVar17 = (this->super_CTaskSimpleGoTo).field_0x24;
          goto joined_r0x00731cfc;
        }
                    /* Begin: inline void QuitIK(CTaskSimpleGoTo * this, CPed * pPed) */
        bVar5 = (this->super_CTaskSimpleGoTo).field_0x24;
      }
      if ((bVar5 >> 4 & 1) == 0) {
        return true;
      }
LAB_00731f74:
      bVar9 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
      if (bVar9 == '\0') {
        return true;
      }
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
      return true;
    }
    CEventScanner::ScanForEventsNow(&pPed->m_pPedIntelligence->m_eventScanner,pPed,1);
    uVar16 = 0xffffffffffffff7f;
  }
  else {
    CEventScanner::ScanForEventsNow(&pPed->m_pPedIntelligence->m_eventScanner,pPed,0);
    uVar16 = 0xfffffffffffffff7;
  }
  uVar3 = *(ulong *)&(pPed->m_nPedFlags).field_0x8;
  *(undefined8 *)&pPed->m_nPedFlags = *(undefined8 *)&pPed->m_nPedFlags;
  *(ulong *)&(pPed->m_nPedFlags).field_0x8 = uVar3 & uVar16;
  bVar17 = (this->super_CTaskSimpleGoTo).field_0x24;
joined_r0x00731cfc:
  if ((bVar17 >> 5 & 1) != 0) {
                    /* Begin: inline void QuitIK(CTaskSimpleGoTo * this, CPed * pPed) */
    if (((bVar17 >> 4 & 1) != 0) &&
       (bVar9 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar9 != '\0')) {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    }
    (this->super_CTaskSimpleGoTo).field_0x24 = (this->super_CTaskSimpleGoTo).field_0x24 & 0xdf;
  }
  CTaskSimpleGoTo::SetUpIK(&this->super_CTaskSimpleGoTo,pPed);
  (this->super_CTaskSimpleGoTo).field_0x25 = (this->super_CTaskSimpleGoTo).field_0x25 & 0xef;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731b78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x731b78` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x731b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x731b7c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x731b7c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x731b7c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x731b7c` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x731b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000254, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x731b80` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x731b80` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x731b80` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x731b80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000028c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x731b84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x731b84` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x731b84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x731b88` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 16 | `0x731b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x731b90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x731b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 19 | `0x731b94` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x731b94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x731b94` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x731b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x731b98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x731b98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000aba, 8), (unique, 0x10000ac2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x731b98` | **COPY** | `(unique, 0x10000aba, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 26 | `0x731b98` | **COPY** | `(unique, 0x10000ac2, 8)` | `(unique, 0x10000ada, 8)` | Direct copy/assignment of a value |
| 27 | `0x731b98` | **CAST** | `(unique, 0x10000ada, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x731b9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008df, 8)` | Load value from memory address |
| 29 | `0x731b9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x731b9c` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x731b9c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x731b9c` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x731b9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x731b9c` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x731b9c` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0x100008ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x731ba4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000018c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x731ba4` | **CBRANCH** | `` | `(ram, 0x731bc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x731ba4` | **INT_RIGHT** | `(unique, 0x1000018b, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x731ba4` | **INT_AND** | `(unique, 0x1000018c, 1)` | `(unique, 0x1000018b, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x731ba8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x731ba8` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x731ba8` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x731ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x731bac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x731bac` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x731bac` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x10000334, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x731bac` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x731bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000354, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x731bb0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 50 | `0x731bb4` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 51 | `0x731bbc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 52 | `0x731bc0` | **CBRANCH** | `` | `(ram, 0x731c48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x731bc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b3, 8)` | Load value from memory address |
| 54 | `0x731bc4` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x731bc4` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x731bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x731bc4` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x731bc8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 59 | `0x731bcc` | **CBRANCH** | `` | `(ram, 0x731bd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x731bd0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x731bd4` | **BRANCH** | `` | `(ram, 0x731be0, 1)` | Unconditional jump to target address |
| 62 | `0x731bd8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 63 | `0x731bd8` | **CBRANCH** | `` | `(ram, 0x731bf0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x731bdc` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 65 | `0x731be0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x731be0` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x731be0` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x731be0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x731be8` | **INT_OR** | `(unique, 0x100001a7, 1)` | `(register, 0x4048, 1), (unique, 0x100001cb, 1)` | Bitwise OR |
| 70 | `0x731be8` | **INT_AND** | `(unique, 0x100001a6, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 71 | `0x731be8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100001a6, 1), (unique, 0x100001a7, 1)` | Bitwise OR |
| 72 | `0x731be8` | **INT_AND** | `(unique, 0x100001cb, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 73 | `0x731bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 74 | `0x731bec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x731bec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x731bec` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x731bec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a4, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x731bf0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x731bf0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x731bf0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x731bf0` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x731bf0` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100003bc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x731bf0` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x731bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x731bf4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 86 | `0x731bf8` | **CBRANCH** | `` | `(ram, 0x731c04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x731bfc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 88 | `0x731c00` | **BRANCH** | `` | `(ram, 0x731c0c, 1)` | Unconditional jump to target address |
| 89 | `0x731c04` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 90 | `0x731c04` | **CBRANCH** | `` | `(ram, 0x731c20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x731c08` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 92 | `0x731c0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x731c0c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x731c0c` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x731c0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f4, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x731c10` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000ae3, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x731c10` | **CAST** | `(unique, 0x10000ae3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 98 | `0x731c14` | **INT_OR** | `(unique, 0x2a400, 4)` | `(register, 0x4050, 4), (unique, 0x100001d4, 4)` | Bitwise OR |
| 99 | `0x731c14` | **INT_AND** | `(unique, 0x2a600, 4)` | `(register, 0x4048, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| 100 | `0x731c14` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 101 | `0x731c14` | **INT_AND** | `(unique, 0x100001d4, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Bitwise AND |
| 102 | `0x731c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 103 | `0x731c18` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x2a700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x731c18` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x731c18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x731c18` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x731c18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x731c1c` | **BRANCH** | `` | `(ram, 0x731c24, 1)` | Unconditional jump to target address |
| 109 | `0x731c20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x731c20` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000ae2, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x731c20` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x731c20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000424, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x731c20` | **CAST** | `(unique, 0x10000ae2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 114 | `0x731c24` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 115 | `0x731c24` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x2a700, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x731c24` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x731c24` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x731c28` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xf, 4)` | Bitwise AND |
| 119 | `0x731c2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 120 | `0x731c2c` | **CBRANCH** | `` | `(ram, 0x731c48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 121 | `0x731c30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x731c30` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x731c30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000043c, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x731c34` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000018e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 125 | `0x731c34` | **CBRANCH** | `` | `(ram, 0x731c48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x731c34` | **INT_RIGHT** | `(unique, 0x1000018d, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x731c34` | **INT_AND** | `(unique, 0x1000018e, 1)` | `(unique, 0x1000018d, 1), (const, 0x1, 1)` | Bitwise AND |
| 128 | `0x731c38` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 129 | `0x731c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 130 | `0x731c3c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x731c3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x731c3c` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x731c3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000454, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x731c40` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x731c40` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 136 | `0x731c40` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x731c40` | **CBRANCH** | `` | `(ram, 0x731f74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x731c48` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x731c48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x731c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x731c4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ae4, 8)` | Load value from memory address |
| 142 | `0x731c4c` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x731c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000474, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x731c4c` | **CAST** | `(unique, 0x10000ae4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 145 | `0x731c50` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 146 | `0x731c50` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 147 | `0x731c50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x731c50` | **CBRANCH** | `` | `(ram, 0x731cb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x731c50` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x731c54` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x731c54` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 152 | `0x731c54` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x731c54` | **CBRANCH** | `` | `(ram, 0x731ccc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x731c58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x731c58` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x731c58` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x1000048c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x731c58` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x1000049c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x731c58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x731c60` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x731c60` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100004c4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x731c60` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x731c60` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(unique, 0x1000090a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x731c60` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x731c60` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0x1000091a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x731c60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000912, 8)` | Load value from memory address |
| 166 | `0x731c60` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000922, 8)` | Load value from memory address |
| 167 | `0x731c64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x731c68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x731c6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x731c6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000aaa, 8), (unique, 0x10000ab2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x731c6c` | **COPY** | `(unique, 0x10000aaa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 172 | `0x731c6c` | **COPY** | `(unique, 0x10000ab2, 8)` | `(unique, 0x10000aec, 8)` | Direct copy/assignment of a value |
| 173 | `0x731c6c` | **CAST** | `(unique, 0x10000aec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 174 | `0x731c70` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x731c70` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(unique, 0x1000092a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x731c70` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x10000932, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x731c70` | **PTRSUB** | `(unique, 0x10000942, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x731c70` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(unique, 0x10000942, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x731c70` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(unique, 0x1000094a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x731c70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000093a, 8)` | Load value from memory address |
| 181 | `0x731c70` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000952, 8)` | Load value from memory address |
| 182 | `0x731c74` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x731c74` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x731c74` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x731c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000504, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x731c78` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x731c78` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x731c78` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x1000051c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x731c78` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x1000052c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x731c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x731c7c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000af4, 4), (unique, 0x10000af8, 4)` | Floating-point subtraction |
| 192 | `0x731c7c` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10000afc, 4), (unique, 0x10000b00, 4)` | Floating-point subtraction |
| 193 | `0x731c7c` | **CAST** | `(unique, 0x10000af4, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 194 | `0x731c7c` | **CAST** | `(unique, 0x10000af8, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 195 | `0x731c7c` | **CAST** | `(unique, 0x10000afc, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 196 | `0x731c7c` | **CAST** | `(unique, 0x10000b00, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 197 | `0x731c80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 198 | `0x731c80` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 199 | `0x731c84` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 200 | `0x731c94` | **CBRANCH** | `` | `(ram, 0x731d64, 1), (unique, 0x100001c1, 1)` | Conditional branch based on boolean condition |
| 201 | `0x731c94` | **FLOAT_LESSEQUAL** | `(unique, 0x100001c1, 1)` | `(register, 0x5180, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 202 | `0x731c98` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4)` | Floating-point square root |
| 203 | `0x731ca0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 204 | `0x731ca4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 205 | `0x731ca8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5044, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 206 | `0x731cac` | **BRANCH** | `` | `(ram, 0x731d68, 1)` | Unconditional jump to target address |
| 207 | `0x731cac` | **COPY** | `(unique, 0x10000aca, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 208 | `0x731cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x731cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x731cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x731cc0` | **CALL** | `` | `(ram, 0x319ae0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 212 | `0x731cc0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x731cc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x731cc4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xfffffffffffffff7, 8)` | Direct copy/assignment of a value |
| 215 | `0x731cc8` | **BRANCH** | `` | `(ram, 0x731ce4, 1)` | Unconditional jump to target address |
| 216 | `0x731ccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x731ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x731cd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x731cdc` | **CALL** | `` | `(ram, 0x319ae0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 220 | `0x731cdc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x731cdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x731ce0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffff7f, 8)` | Direct copy/assignment of a value |
| 223 | `0x731ce4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b64, 8)` | Load value from memory address |
| 224 | `0x731ce4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b6c, 8)` | Load value from memory address |
| 225 | `0x731ce4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x731ce4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x731ce4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x731ce4` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x731ce4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000574, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x731ce4` | **CAST** | `(unique, 0x10000b64, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 231 | `0x731ce4` | **CAST** | `(unique, 0x10000b6c, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 232 | `0x731cf0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (register, 0x4040, 8)` | Bitwise AND |
| 233 | `0x731cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b74, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 234 | `0x731cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b7c, 8), (register, 0x4040, 8)` | Store value to memory address |
| 235 | `0x731cf4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x731cf4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x731cf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x731cf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x731cf4` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x731cf4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000058c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x731cf4` | **CAST** | `(unique, 0x10000b74, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 242 | `0x731cf4` | **CAST** | `(unique, 0x10000b7c, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 243 | `0x731cf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 244 | `0x731cf8` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x731cf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a4, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x731cfc` | **INT_NOTEQUAL** | `(unique, 0x1000088d, 1)` | `(unique, 0x100008a7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 247 | `0x731cfc` | **CBRANCH** | `` | `(ram, 0x731d40, 1), (unique, 0x1000088d, 1)` | Conditional branch based on boolean condition |
| 248 | `0x731cfc` | **INT_RIGHT** | `(unique, 0x100008a8, 1)` | `(unique, 0x1000088c, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x731cfc` | **INT_AND** | `(unique, 0x100008a7, 1)` | `(unique, 0x100008a8, 1), (const, 0x1, 1)` | Bitwise AND |
| 250 | `0x731cfc` | **MULTIEQUAL** | `(unique, 0x1000088c, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x731cfc` | **MULTIEQUAL** | `(unique, 0x1000088e, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x731cfc` | **MULTIEQUAL** | `(unique, 0x10000896, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x731d00` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001bc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 254 | `0x731d00` | **CBRANCH** | `` | `(ram, 0x731d30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 255 | `0x731d00` | **INT_RIGHT** | `(unique, 0x100001bb, 1)` | `(unique, 0x1000088c, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 256 | `0x731d00` | **INT_AND** | `(unique, 0x100001bc, 1)` | `(unique, 0x100001bb, 1), (const, 0x1, 1)` | Bitwise AND |
| 257 | `0x731d10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x100001fc, 8), (register, 0x4008, 8)` | Direct function call |
| 258 | `0x731d10` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x1000088e, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x731d10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000896, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x731d10` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x731d18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 262 | `0x731d18` | **CBRANCH** | `` | `(ram, 0x731d30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 263 | `0x731d2c` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000204, 8), (register, 0x4008, 8), (...` | Direct function call |
| 264 | `0x731d2c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x731d2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x731d2c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x731d30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 268 | `0x731d30` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(unique, 0x1000088e, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x731d30` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000896, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x731d30` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x731d30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005bc, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x731d38` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 1)` | Bitwise AND |
| 273 | `0x731d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 274 | `0x731d3c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x731d3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x731d3c` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x731d3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d4, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x731d40` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (unique, 0x1000088e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x731d40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000896, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x731d48` | **CALL** | `` | `(ram, 0x731794, 8), (unique, 0x10000b84, 8), (register, 0x4008, 8)` | Direct function call |
| 281 | `0x731d48` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x731d48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x731d48` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x731d4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 285 | `0x731d4c` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x731d4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ec, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x731d58` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xef, 1)` | Bitwise AND |
| 288 | `0x731d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 289 | `0x731d5c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x731d5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x731d5c` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x731d5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000604, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x731d64` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 294 | `0x731d64` | **COPY** | `(unique, 0x10000ace, 4)` | `(register, 0x5044, 4)` | Direct copy/assignment of a value |
| 295 | `0x731d68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x731d68` | **MULTIEQUAL** | `(unique, 0x10000137, 4)` | `(unique, 0x10000aca, 4), (unique, 0x10000ace, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x731d68` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x731d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x731d70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 300 | `0x731d70` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x731d70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x731d74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 303 | `0x731d74` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x731d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000624, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x731d78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 306 | `0x731d78` | **CBRANCH** | `` | `(ram, 0x731da8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 307 | `0x731d7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x731d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x731d84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 310 | `0x731d84` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x731d84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x731d8c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf8ccccd, 4)` | Direct copy/assignment of a value |
| 313 | `0x731d90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 314 | `0x731d94` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf400000, 4)` | Direct copy/assignment of a value |
| 315 | `0x731d98` | **CBRANCH** | `` | `(ram, 0x731d9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 316 | `0x731d98` | **COPY** | `(unique, 0x10000ad2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 317 | `0x731d98` | **COPY** | `(unique, 0x10000ad6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 318 | `0x731d9c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000ad2, 4), (unique, 0x10000ad6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x731da0` | **CALL** | `` | `(ram, 0x31c560, 8), (register, 0x4000, 8), (unique, 0x10000b2c, 8)` | Direct function call |
| 320 | `0x731da0` | **INT_LEFT** | `(VARIABLE, 0x0, 8)` | `(unique, 0x100001b1, 8), (const, 0x20, 4)` | Left bit shift |
| 321 | `0x731da0` | **INT_ZEXT** | `(unique, 0x100001b1, 8)` | `(register, 0x5020, 4)` | Zero-extend integer to a larger bit-width |
| 322 | `0x731da0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x731da0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x731da0` | **CAST** | `(unique, 0x10000b2c, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| 325 | `0x731da4` | **BRANCH** | `` | `(ram, 0x731e8c, 1)` | Unconditional jump to target address |
| 326 | `0x731db0` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Direct function call |
| 327 | `0x731db0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x731db0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x731db8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 330 | `0x731db8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x731db8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x731dbc` | **CBRANCH** | `` | `(ram, 0x731e7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 333 | `0x731dc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 334 | `0x731dc4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x731dc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x731dc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 337 | `0x731dc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x731dcc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 339 | `0x731dcc` | **CBRANCH** | `` | `(ram, 0x731e64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 340 | `0x731dd0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 341 | `0x731dd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 342 | `0x731dd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x731ddc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 344 | `0x731ddc` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x731ddc` | **PTRADD** | `(unique, 0x10000674, 8)` | `(unique, 0x10000664, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x731ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000674, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x731de0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 348 | `0x731de0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x731de0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x731de4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 351 | `0x731de4` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x731de4` | **INT_ADD** | `(unique, 0x10000b0c, 8)` | `(unique, 0x10000b04, 8), (const, 0x1, 8)` | Integer addition |
| 353 | `0x731de4` | **CAST** | `(unique, 0x10000b04, 8)` | `(unique, 0x10000684, 8)` | Type cast without changing bit representation |
| 354 | `0x731de4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b0c, 8)` | Type cast without changing bit representation |
| 355 | `0x731de8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000192, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 356 | `0x731de8` | **CBRANCH** | `` | `(ram, 0x731e44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 357 | `0x731de8` | **INT_RIGHT** | `(unique, 0x10000191, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 358 | `0x731de8` | **INT_AND** | `(unique, 0x10000192, 1)` | `(unique, 0x10000191, 1), (const, 0x1, 1)` | Bitwise AND |
| 359 | `0x731dec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x731dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x731df4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 362 | `0x731df4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x731df4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x731df8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 365 | `0x731df8` | **CBRANCH** | `` | `(ram, 0x731e10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 366 | `0x731dfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x731dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x731e04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 369 | `0x731e04` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x731e04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x731e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x731e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x731e0c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 374 | `0x731e0c` | **CBRANCH** | `` | `(ram, 0x731e44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 375 | `0x731e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 376 | `0x731e10` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x731e10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x731e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x731e10` | **COPY** | `(unique, 0x10000aa2, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 380 | `0x731e14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 381 | `0x731e14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x731e18` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 383 | `0x731e18` | **CBRANCH** | `` | `(ram, 0x731e44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 384 | `0x731e28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 385 | `0x731e28` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 386 | `0x731e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x731e2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 388 | `0x731e2c` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x731e2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c4, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x731e38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31de90, 8), (unique, 0x100001f4, 8), (register, 0x4008, 4)` | Direct function call |
| 391 | `0x731e38` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 392 | `0x731e38` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x731e38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x731e38` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x731e40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 396 | `0x731e40` | **CBRANCH** | `` | `(ram, 0x731fe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 397 | `0x731e44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x731e44` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x731e44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x731e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x731e48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 402 | `0x731e4c` | **CBRANCH** | `` | `(ram, 0x731e5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 403 | `0x731e50` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 404 | `0x731e54` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x731e54` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x731e54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x731e58` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (register, 0x4008, 4)` | Direct function call |
| 408 | `0x731e58` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x731e58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x731e5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 411 | `0x731e5c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x731e5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x731e5c` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x731e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006e4, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x731e60` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000193, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 416 | `0x731e60` | **CBRANCH** | `` | `(ram, 0x731fd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 417 | `0x731e60` | **INT_AND** | `(unique, 0x10000193, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 418 | `0x731e64` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x731e64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x731e68` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 421 | `0x731e6c` | **CALL** | `` | `(ram, 0x32d710, 8), (unique, 0x10000b1c, 8), (register, 0x4008, 8)` | Direct function call |
| 422 | `0x731e6c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x731e6c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x731e6c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x731e6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x731e6c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x731e6c` | **CAST** | `(unique, 0x10000b1c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 428 | `0x731e74` | **CALL** | `` | `(ram, 0x327430, 8), (unique, 0x10000b24, 8)` | Direct function call |
| 429 | `0x731e74` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x731e74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x731e74` | **CAST** | `(unique, 0x10000b24, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 432 | `0x731e78` | **BRANCH** | `` | `(ram, 0x731e8c, 1)` | Unconditional jump to target address |
| 433 | `0x731e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ef, 8)` | Load value from memory address |
| 434 | `0x731e7c` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x731e7c` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x100006fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x731e7c` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x100008c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x731e7c` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(unique, 0x100008e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x731e84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x731e84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x731e88` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 441 | `0x731e88` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x731e88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x731e8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 444 | `0x731e8c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x731e8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x731e8c` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x731e8c` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(unique, 0x10000704, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x731e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000714, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x731e90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 450 | `0x731e90` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x731e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000072c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x731e94` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x731e94` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(unique, 0x1000095a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x731e94` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(unique, 0x10000962, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x731e94` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0x1000096a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x731e94` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x731e94` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(unique, 0x1000097a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x731e94` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(unique, 0x10000982, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x731e94` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(unique, 0x1000098a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x731e94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000972, 8)` | Load value from memory address |
| 461 | `0x731e94` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000992, 8)` | Load value from memory address |
| 462 | `0x731e98` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x731e98` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(unique, 0x1000099a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x731e98` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(unique, 0x100009a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x731e98` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x731e98` | **PTRSUB** | `(unique, 0x100009ba, 8)` | `(unique, 0x100009b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x731e98` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(unique, 0x100009ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x731e98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009aa, 8)` | Load value from memory address |
| 469 | `0x731e98` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c2, 8)` | Load value from memory address |
| 470 | `0x731e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 471 | `0x731e9c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x731e9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x731e9c` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x731e9c` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0x10000774, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x731e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000784, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x731ea0` | **PTRSUB** | `(unique, 0x100009ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x731ea0` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x100009ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x731ea0` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(unique, 0x100009d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x731ea0` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x731ea0` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(unique, 0x100009e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x731ea0` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(unique, 0x100009ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x731ea0` | **LOAD** | `(unique, 0x100009fa, 4)` | `(const, 0x1b1, 4), (unique, 0x100009da, 8)` | Load value from memory address |
| 483 | `0x731ea0` | **LOAD** | `(unique, 0x100009fe, 4)` | `(const, 0x1b1, 4), (unique, 0x100009f2, 8)` | Load value from memory address |
| 484 | `0x731ea4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 485 | `0x731ea4` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x731ea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a4, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x731ea8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 488 | `0x731eac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 489 | `0x731eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a12, 8), (unique, 0x100009fa, 4)` | Store value to memory address |
| 490 | `0x731eb0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x731eb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x731eb0` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x731eb0` | **PTRSUB** | `(unique, 0x10000a0a, 8)` | `(unique, 0x10000a02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x731eb0` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(unique, 0x10000a0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x731eb0` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x731eb0` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(unique, 0x10000a1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x731eb0` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(unique, 0x10000a22, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x731eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a2a, 8), (unique, 0x100009fe, 4)` | Store value to memory address |
| 499 | `0x731eb4` | **CBRANCH** | `` | `(ram, 0x731ef4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 500 | `0x731eb8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000195, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 501 | `0x731eb8` | **CBRANCH** | `` | `(ram, 0x731ef4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 502 | `0x731eb8` | **INT_RIGHT** | `(unique, 0x10000194, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 503 | `0x731eb8` | **INT_AND** | `(unique, 0x10000195, 1)` | `(unique, 0x10000194, 1), (const, 0x1, 1)` | Bitwise AND |
| 504 | `0x731ebc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 505 | `0x731ec0` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 506 | `0x731ec8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 507 | `0x731ecc` | **CBRANCH** | `` | `(ram, 0x731ed8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 508 | `0x731ed0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b34, 8)` | Load value from memory address |
| 509 | `0x731ed0` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x731ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x731ed0` | **CAST** | `(unique, 0x10000b34, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 512 | `0x731ed4` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x4048, 8), (const, 0x26, 4)` | Unsigned (logical) right bit shift |
| 513 | `0x731ed4` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 514 | `0x731ed4` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 515 | `0x731ed4` | **CBRANCH** | `` | `(ram, 0x731ef4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 516 | `0x731edc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000b3c, 4), (unique, 0x10000b40, 4)` | Floating-point subtraction |
| 517 | `0x731edc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000b44, 4), (unique, 0x10000b48, 4)` | Floating-point subtraction |
| 518 | `0x731edc` | **CAST** | `(unique, 0x10000b3c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 519 | `0x731edc` | **CAST** | `(unique, 0x10000b40, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 520 | `0x731edc` | **CAST** | `(unique, 0x10000b44, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 521 | `0x731edc` | **CAST** | `(unique, 0x10000b48, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 522 | `0x731ee0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 523 | `0x731ee0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 524 | `0x731ee4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 525 | `0x731ee8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 526 | `0x731eec` | **CBRANCH** | `` | `(ram, 0x731f2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 527 | `0x731ef0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000161, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 528 | `0x731ef0` | **CBRANCH** | `` | `(ram, 0x731f2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 529 | `0x731ef0` | **INT_RIGHT** | `(unique, 0x10000160, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 530 | `0x731ef0` | **INT_AND** | `(unique, 0x10000161, 1)` | `(unique, 0x10000160, 1), (const, 0x1, 1)` | Bitwise AND |
| 531 | `0x731ef4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000197, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 532 | `0x731ef4` | **CBRANCH** | `` | `(ram, 0x731f40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 533 | `0x731ef4` | **INT_RIGHT** | `(unique, 0x10000196, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 534 | `0x731ef4` | **INT_AND** | `(unique, 0x10000197, 1)` | `(unique, 0x10000196, 1), (const, 0x1, 1)` | Bitwise AND |
| 535 | `0x731ef8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000199, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 536 | `0x731ef8` | **CBRANCH** | `` | `(ram, 0x731f40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 537 | `0x731ef8` | **INT_RIGHT** | `(unique, 0x10000198, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 538 | `0x731ef8` | **INT_AND** | `(unique, 0x10000199, 1)` | `(unique, 0x10000198, 1), (const, 0x1, 1)` | Bitwise AND |
| 539 | `0x731f04` | **PTRSUB** | `(unique, 0x10000a32, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x731f04` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(unique, 0x10000a32, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x731f04` | **PTRSUB** | `(unique, 0x10000a42, 8)` | `(unique, 0x10000a3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x731f04` | **PTRSUB** | `(unique, 0x10000a4a, 8)` | `(unique, 0x10000a42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x731f04` | **PTRSUB** | `(unique, 0x10000a52, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x731f04` | **PTRSUB** | `(unique, 0x10000a5a, 8)` | `(unique, 0x10000a52, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x731f04` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(unique, 0x10000a5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x731f04` | **PTRSUB** | `(unique, 0x10000a6a, 8)` | `(unique, 0x10000a62, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x731f04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a4a, 8)` | Load value from memory address |
| 548 | `0x731f04` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a6a, 8)` | Load value from memory address |
| 549 | `0x731f08` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x731f08` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(unique, 0x10000a72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x731f08` | **PTRSUB** | `(unique, 0x10000a82, 8)` | `(unique, 0x10000a7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x731f08` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x731f08` | **PTRSUB** | `(unique, 0x10000a92, 8)` | `(unique, 0x10000a8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x731f08` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x10000a92, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x731f08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a82, 8)` | Load value from memory address |
| 556 | `0x731f08` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a9a, 8)` | Load value from memory address |
| 557 | `0x731f10` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x10000b4c, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 558 | `0x731f10` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x10000b50, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 559 | `0x731f10` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000b54, 4), (register, 0x4800, 4)` | Floating-point addition |
| 560 | `0x731f10` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(unique, 0x10000b58, 4), (register, 0x4804, 4)` | Floating-point addition |
| 561 | `0x731f10` | **CAST** | `(unique, 0x10000b4c, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 562 | `0x731f10` | **CAST** | `(unique, 0x10000b50, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 563 | `0x731f10` | **CAST** | `(unique, 0x10000b54, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 564 | `0x731f10` | **CAST** | `(unique, 0x10000b58, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 565 | `0x731f18` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000b5c, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 566 | `0x731f18` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000b60, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 567 | `0x731f18` | **CAST** | `(unique, 0x10000b5c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 568 | `0x731f18` | **CAST** | `(unique, 0x10000b60, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 569 | `0x731f1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 570 | `0x731f1c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5044, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 571 | `0x731f20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 572 | `0x731f28` | **CBRANCH** | `` | `(ram, 0x731f40, 1), (unique, 0x100001c2, 1)` | Conditional branch based on boolean condition |
| 573 | `0x731f28` | **FLOAT_LESSEQUAL** | `(unique, 0x100001c2, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 574 | `0x731f2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 575 | `0x731f2c` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x731f2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000080c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x731f30` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 578 | `0x731f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 579 | `0x731f34` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x731f34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x731f34` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x731f34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000824, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x731f38` | **INT_EQUAL** | `(unique, 0x1000089a, 1)` | `(unique, 0x100008a9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 584 | `0x731f38` | **CBRANCH** | `` | `(ram, 0x731fa8, 1), (unique, 0x1000089a, 1)` | Conditional branch based on boolean condition |
| 585 | `0x731f38` | **INT_RIGHT** | `(unique, 0x100008aa, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 586 | `0x731f38` | **INT_AND** | `(unique, 0x100008a9, 1)` | `(unique, 0x100008aa, 1), (const, 0x1, 1)` | Bitwise AND |
| 587 | `0x731f38` | **MULTIEQUAL** | `(unique, 0x1000089b, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x731f38` | **MULTIEQUAL** | `(unique, 0x100008a3, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x731f38` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x731f40` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001a1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 591 | `0x731f40` | **CBRANCH** | `` | `(ram, 0x731f6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 592 | `0x731f40` | **INT_RIGHT** | `(unique, 0x100001a0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 593 | `0x731f40` | **INT_AND** | `(unique, 0x100001a1, 1)` | `(unique, 0x100001a0, 1), (const, 0x1, 1)` | Bitwise AND |
| 594 | `0x731f54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5120, 4), (unique, 0x10000137, 4), (...` | Direct function call |
| 595 | `0x731f54` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x731f54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x731f58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 598 | `0x731f58` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x731f58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x731f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 601 | `0x731f5c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x731f5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x731f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x731f60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 605 | `0x731f60` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x731f60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000844, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x731f6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 608 | `0x731f6c` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x731f6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000085c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x731f74` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (unique, 0x1000089b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x731f74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x100008a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x731f80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x1000020c, 8), (register, 0x4008, 8)` | Direct function call |
| 613 | `0x731f80` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x731f80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x731f80` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x731f88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 617 | `0x731f88` | **CBRANCH** | `` | `(ram, 0x731fa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 618 | `0x731f9c` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000214, 8), (register, 0x4008, 8), (...` | Direct function call |
| 619 | `0x731f9c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x731f9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x731f9c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x731fac` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 623 | `0x731fac` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 624 | `0x731fd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 625 | `0x731fd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 626 | `0x731fd0` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 627 | `0x731fd0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 628 | `0x731fd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 629 | `0x731fd0` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 630 | `0x731fd0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 631 | `0x731fd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 632 | `0x731fd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 633 | `0x731fd0` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 634 | `0x731fd0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 635 | `0x731fd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 636 | `0x731fd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 637 | `0x731fd0` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 638 | `0x731fd0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 639 | `0x731fd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 640 | `0x731fd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 641 | `0x731fd0` | **COPY** | `(ram, 0xca88a8, 8)` | `(unique, 0x1000089b, 8)` | Direct copy/assignment of a value |
| 642 | `0x731fd0` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x100008a3, 4)` | Direct copy/assignment of a value |
| 643 | `0x731fd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 644 | `0x731fe0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000aa2, 8), (register, 0x40b0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x731fec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f9e0, 8), (unique, 0x24100, 8), (const, 0x1, 4)` | Direct function call |
| 646 | `0x731fec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x731fec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x731ff0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 649 | `0x731ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x731ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f9e0, 8), (unique, 0x24100, 8), (const, 0x2, 4)` | Direct function call |
| 651 | `0x731ffc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x731ffc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x732000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 654 | `0x732000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x732004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 656 | `0x732008` | **CBRANCH** | `` | `(ram, 0x731e44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 657 | `0x732014` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3247f0, 8), (unique, 0x10000b14, 8), (const, 0x0, 4)` | Direct function call |
| 658 | `0x732014` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x732014` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x732014` | **CAST** | `(unique, 0x10000b14, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 661 | `0x73201c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 662 | `0x732020` | **CBRANCH** | `` | `(ram, 0x731e44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 663 | `0x732024` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 664 | `0x732028` | **BRANCH** | `` | `(ram, 0x731e54, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar30 | (register, 0x5020, 4) | ? | — | 5818 | 5858 | 40 |
| uVar31 | (register, 0x5024, 4) | ? | — | 5773 | 5846 | 73 |
| pPed | (register, 0x4008, 8) | ? | — | 312 | 5851 | 5539 |
| uVar28 | (register, 0x5020, 4) | ? | — | 5772 | 5844 | 72 |
| uVar29 | (register, 0x5020, 4) | ? | — | 5792 | 5855 | 63 |
| uVar26 | (register, 0x5004, 4) | ? | — | 5784 | 5863 | 79 |
| fVar27 | (register, 0x5020, 4) | ? | — | 86 | 4431 | 4345 |
| fVar27 | (register, 0x5020, 4) | ? | — | 183 | 4449 | 4266 |
| fVar27 | (register, 0x5044, 4) | ? | — | 392 | 5835 | 5443 |
| uVar24 | (register, 0x5000, 4) | ? | — | 5783 | 5862 | 79 |
| uVar25 | (register, 0x5004, 4) | ? | — | 5764 | 5845 | 81 |
| fVar22 | (register, 0x5000, 4) | ? | — | 92 | 4449 | 4357 |
| fVar22 | (register, 0x5000, 4) | ? | — | 753 | 755 | 2 |
| fVar22 | (register, 0x5000, 4) | ? | — | 755 | 757 | 2 |
| fVar22 | (register, 0x5040, 4) | ? | — | 391 | 688 | 297 |
| uVar23 | (register, 0x5000, 4) | ? | — | 5763 | 5843 | 80 |
| pCVar20 | (register, 0x4048, 8) | ? | — | 346 | 5578 | 5232 |
| pCVar20 | (register, 0x4050, 8) | ? | — | 49 | 5509 | 5460 |
| pCVar21 | (register, 0x40c8, 8) | ? | — | 966 | 977 | 11 |
| uVar18 | (register, 0x4048, 4) | ? | — | 214 | 5321 | 5107 |
| uVar19 | (unique, 0x2a700, 4) | ? | — | 215 | 4464 | 4249 |
| uVar19 | (unique, 0x10000ad2, 4) | ? | — | 4538 | 5836 | 1298 |
| uVar19 | (unique, 0x10000ad6, 4) | ? | — | 4538 | 5837 | 1299 |
| uVar19 | (register, 0x4048, 4) | ? | — | 221 | 4464 | 4243 |
| uVar19 | (register, 0x4048, 4) | ? | — | 1085 | 4464 | 3379 |
| uVar19 | (register, 0x4048, 4) | ? | — | 335 | 2433 | 2098 |
| uVar19 | (register, 0x4050, 4) | ? | — | 212 | 4460 | 4248 |
| uVar19 | (register, 0x4050, 4) | ? | — | 4458 | 4460 | 2 |
| uVar19 | (register, 0x4050, 4) | ? | — | 4459 | 4460 | 1 |
| uVar19 | (register, 0x5020, 4) | ? | — | 4538 | 4653 | 115 |
| uVar16 | (register, 0x4040, 8) | ? | — | 1047 | 2422 | 1375 |
| uVar16 | (register, 0x4040, 8) | ? | — | 1038 | 2422 | 1384 |
| uVar16 | (register, 0x4040, 8) | ? | — | 1077 | 2422 | 1345 |
| bVar17 | (unique, 0x4a100, 1) | ? | — | 58 | 4614 | 4556 |
| bVar17 | (unique, 0x4a100, 1) | ? | — | 228 | 4616 | 4388 |
| bVar17 | (unique, 0x4a100, 1) | ? | — | 539 | 4635 | 4096 |
| bVar17 | (unique, 0x4a100, 1) | ? | — | 1055 | 5695 | 4640 |
| bVar17 | (unique, 0x4a100, 1) | ? | — | 759 | 5695 | 4936 |
| bVar17 | (unique, 0x1000088c, 1) | ? | — | 4618 | 5695 | 1077 |
| bVar17 | (register, 0x4048, 1) | ? | — | 174 | 5315 | 5141 |
| bVar17 | (register, 0x4048, 1) | ? | — | 5313 | 5315 | 2 |
| bVar17 | (register, 0x4048, 1) | ? | — | 5314 | 5315 | 1 |
| fVar39 | (register, 0x5180, 4) | ? | — | 401 | 4662 | 4261 |
| fX1 | (register, 0x5120, 4) | ? | — | 753 | 4527 | 3774 |
| fX1 | (register, 0x5120, 4) | ? | — | 444 | 4527 | 4083 |
| fX1 | (register, 0x5120, 4) | ? | — | 3876 | 4527 | 651 |
| fVar38 | (register, 0x5160, 4) | ? | — | 386 | 567 | 181 |
| uVar36 | (register, 0x5060, 4) | ? | — | 5827 | 5860 | 33 |
| uVar37 | (register, 0x5064, 4) | ? | — | 5828 | 5861 | 33 |
| fVar34 | (register, 0x5040, 4) | ? | — | 145 | 4431 | 4286 |
| fVar34 | (register, 0x5140, 4) | ? | — | 380 | 567 | 187 |
| fVar35 | (register, 0x5000, 4) | ? | — | 987 | 4611 | 3624 |
| fVar35 | (register, 0x5040, 4) | ? | — | 519 | 541 | 22 |
| uVar32 | (register, 0x5024, 4) | ? | — | 5793 | 5857 | 64 |
| uVar33 | (register, 0x5024, 4) | ? | — | 5819 | 5859 | 40 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1664 | 5519 | 3855 |
| pCVar1 | (unique, 0x10000aba, 8) | ? | — | 1664 | 5832 | 4168 |
| pCVar1 | (unique, 0x10000ac2, 8) | ? | — | 1664 | 5833 | 4169 |
| this | (register, 0x4000, 8) | ? | — | 5524 | 5868 | 344 |
| eVar15 | (unique, 0x48f00, 4) | ? | — | 462 | 825 | 363 |
| eVar15 | (unique, 0x59b00, 4) | ? | — | 1008 | 4550 | 3542 |
| eVar15 | (register, 0x4008, 4) | ? | — | 933 | 4550 | 3617 |
| eVar15 | (register, 0x4008, 4) | ? | — | 4549 | 4550 | 1 |
| pvecTarget | (register, 0x4008, 8) | ? | — | 945 | 2303 | 1358 |
| pvecTarget | (register, 0x4008, 8) | ? | — | 943 | 2303 | 1360 |
| pvecTarget | (register, 0x40a8, 8) | ? | — | 2303 | 5760 | 3457 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 873 | 874 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 881 | 5634 | 4753 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 964 | 5693 | 4729 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 970 | 5694 | 4724 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 837 | 5622 | 4785 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 859 | 5630 | 4771 |
| bVar9 | (register, 0x4000, 1) | ? | — | 908 | 911 | 3 |
| bVar9 | (register, 0x4000, 1) | ? | — | 793 | 796 | 3 |
| bVar9 | (register, 0x4000, 1) | ? | — | 312 | 315 | 3 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 460 | 464 | 4 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 471 | 513 | 42 |
| pCVar7 | (unique, 0x10000aa2, 8) | ? | — | 5692 | 5829 | 137 |
| bVar8 | (register, 0x4000, 1) | ? | — | 828 | 833 | 5 |
| fY1 | (unique, 0x10000137, 4) | ? | — | 753 | 4526 | 3773 |
| fY1 | (unique, 0x10000aca, 4) | ? | — | 4526 | 5834 | 1308 |
| fY1 | (unique, 0x10000ace, 4) | ? | — | 4526 | 5835 | 1309 |
| RVar6 | (unique, 0x100009fe, 4) | ? | — | 5801 | 5808 | 7 |
| AVar4 | (unique, 0x48f00, 4) | ? | — | 898 | 899 | 1 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 167 | 5312 | 5145 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 4633 | 5706 | 1073 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 716 | 5706 | 4990 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 815 | 5706 | 4891 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 5505 | 5832 | 327 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1658 | 5823 | 4165 |
| pCVar2 | (unique, 0x10000aaa, 8) | ? | — | 1658 | 5830 | 4172 |
| pCVar2 | (unique, 0x10000ab2, 8) | ? | — | 1658 | 5831 | 4173 |
| uVar3 | (unique, 0x48700, 8) | ? | — | 1042 | 1047 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleGoToPoint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar9 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar9 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar9 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar19 | (register, 0x4048, 4) | 0x731c24 | INT_NEGATE@0x731c24, INT_RIGHT@0x731c40 |
| uVar19 | (register, 0x4050, 4) | 0x731c0c | INT_OR@0x731c14 |
| uVar19 | (register, 0x5020, 4) | 0x731d9c | INT_ZEXT@0x731da0 |
| uVar16 | (register, 0x4040, 8) | 0x731ce4 | INT_AND@0x731cf0 |
| bVar17 | (unique, 0x1000088c, 1) | 0x731cfc | INT_RIGHT@0x731cfc, INT_RIGHT@0x731d00 |
| bVar17 | (register, 0x4048, 1) | 0x731be0 | INT_OR@0x731be8 |
| fX1 | (register, 0x5120, 4) | 0x731d68 | CALL@0x731f54 |
| pCVar1 | (unique, 0x3b500, 8) | 0x731b98 | PTRSUB@0x731b9c, PTRSUB@0x731b9c, PTRSUB@0x731ba8 |
| eVar15 | (register, 0x4008, 4) | 0x731e54 | CALL@0x731e58 |
| pvecTarget | (register, 0x4008, 8) | 0x731e6c | CALL@0x731e6c |
| fY1 | (unique, 0x10000137, 4) | 0x731d68 | CALL@0x731f54 |
| bVar5 | (unique, 0x4a100, 1) | 0x731f38 | INT_RIGHT@0x731f38 |
| pCVar2 | (unique, 0x3b500, 8) | 0x731c6c | PTRSUB@0x731c70, PTRSUB@0x731c70, PTRSUB@0x731c74, PTRSUB@0x731e8c, PTRSUB@0x731ea0, PT... |

### SSA Def-Use Graph

Nodes: 93 | Edges: 301

## Decompiler AST

Nodes: 1405 | Edges: 1404

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x731b4c | — |
| block_1 | BlockNode | B1 | 0x731b98 | — |
| block_2 | BlockNode | B2 | 0x731b98 | — |
| block_3 | BlockNode | B3 | 0x731ba8 | — |
| block_4 | BlockNode | B4 | 0x731bc4 | — |
| block_5 | BlockNode | B5 | 0x731bd8 | — |
| block_6 | BlockNode | B6 | 0x731bdc | — |
| block_7 | BlockNode | B7 | 0x731bd0 | — |
| block_8 | BlockNode | B8 | 0x731be0 | — |
| block_9 | BlockNode | B9 | 0x731bf0 | — |
| block_10 | BlockNode | B10 | 0x731c04 | — |
| block_11 | BlockNode | B11 | 0x731c08 | — |
| block_12 | BlockNode | B12 | 0x731c20 | — |
| block_13 | BlockNode | B13 | 0x731bfc | — |
| block_14 | BlockNode | B14 | 0x731c0c | — |
| block_15 | BlockNode | B15 | 0x731c24 | — |
| block_16 | BlockNode | B16 | 0x731c30 | — |
| block_17 | BlockNode | B17 | 0x731c48 | — |
| block_18 | BlockNode | B18 | 0x731cb0 | — |
| block_19 | BlockNode | B19 | 0x731c54 | — |
| block_20 | BlockNode | B20 | 0x731c58 | — |
| block_21 | BlockNode | B21 | 0x731c6c | — |
| block_22 | BlockNode | B22 | 0x731c6c | — |
| block_23 | BlockNode | B23 | 0x731d64 | — |
| block_24 | BlockNode | B24 | 0x731c98 | — |
| block_25 | BlockNode | B25 | 0x731d68 | — |
| block_26 | BlockNode | B26 | 0x731da8 | — |
| block_27 | BlockNode | B27 | 0x731e7c | — |
| block_28 | BlockNode | B28 | 0x731dc0 | — |
| block_29 | BlockNode | B29 | 0x731dd0 | — |
| block_30 | BlockNode | B30 | 0x731dec | — |
| block_31 | BlockNode | B31 | 0x731dfc | — |
| block_32 | BlockNode | B32 | 0x731e10 | — |
| block_33 | BlockNode | B33 | 0x731e1c | — |
| block_34 | BlockNode | B34 | 0x731fe0 | — |
| block_35 | BlockNode | B35 | 0x73200c | — |
| block_36 | BlockNode | B36 | 0x731e44 | — |
| block_37 | BlockNode | B37 | 0x731e50 | — |
| block_38 | BlockNode | B38 | 0x732024 | — |
| block_39 | BlockNode | B39 | 0x731e54 | — |
| block_40 | BlockNode | B40 | 0x731e5c | — |
| block_41 | BlockNode | B41 | 0x731e64 | — |
| block_42 | BlockNode | B42 | 0x731e6c | — |
| block_43 | BlockNode | B43 | 0x731d7c | — |
| block_44 | BlockNode | B44 | 0x731d98 | — |
| block_45 | BlockNode | B45 | 0x731d9c | — |
| block_46 | BlockNode | B46 | 0x731e8c | — |
| block_47 | BlockNode | B47 | 0x731eb8 | — |
| block_48 | BlockNode | B48 | 0x731ebc | — |
| block_49 | BlockNode | B49 | 0x731ed0 | — |
| block_50 | BlockNode | B50 | 0x731ed8 | — |
| block_51 | BlockNode | B51 | 0x731ef0 | — |
| block_52 | BlockNode | B52 | 0x731ef4 | — |
| block_53 | BlockNode | B53 | 0x731ef8 | — |
| block_54 | BlockNode | B54 | 0x731efc | — |
| block_55 | BlockNode | B55 | 0x731f2c | — |
| block_56 | BlockNode | B56 | 0x731f40 | — |
| block_57 | BlockNode | B57 | 0x731f44 | — |
| block_58 | BlockNode | B58 | 0x731f6c | — |
| block_59 | BlockNode | B59 | 0x731f38 | — |
| block_60 | BlockNode | B60 | 0x731fa8 | — |
| block_61 | BlockNode | B61 | 0x731ccc | — |
| block_62 | BlockNode | B62 | 0x731ce4 | — |
| block_63 | BlockNode | B63 | 0x731cfc | — |
| block_64 | BlockNode | B64 | 0x731d00 | — |
| block_65 | BlockNode | B65 | 0x731d04 | — |
| block_66 | BlockNode | B66 | 0x731d1c | — |
| block_67 | BlockNode | B67 | 0x731d30 | — |
| block_68 | BlockNode | B68 | 0x731d40 | — |
| block_69 | BlockNode | B69 | 0x731c38 | — |
| block_70 | BlockNode | B70 | 0x731fa8 | — |
| block_71 | BlockNode | B71 | 0x731f74 | — |
| block_72 | BlockNode | B72 | 0x731f8c | — |
| block_73 | BlockNode | B73 | 0x731fa8 | — |
| stmt_0 | StmtNode | load | 0x731b78 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x731b78 | 1 |
| expr_3 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x731b78 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021c, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x731b7c | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x731b7c | 4 |
| expr_9 | ExprNode | (unique, 0x10000234, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x731b7c | 5 |
| expr_11 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x731b7c | 6 |
| expr_13 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x731b7c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000254, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x731b80 | 8 |
| expr_17 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x731b80 | 9 |
| expr_19 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x731b80 | 10 |
| expr_21 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x731b80 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028c, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x731b84 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x731b84 | 13 |
| expr_27 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x731b84 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a4, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x731b88 | 15 |
| expr_31 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x731b8c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x731b90 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x731b94 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x731b94 | 19 |
| expr_39 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x50, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x731b94 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x50, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x731b94 | 21 |
| expr_43 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x731b94 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c4, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x731b98 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x731b98 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000aba, 8), (unique, 0x10000ac2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x731b98 | 25 |
| expr_51 | ExprNode | (unique, 0x10000aba, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x731b98 | 26 |
| expr_53 | ExprNode | (unique, 0x10000ac2, 8) (unique, 0x10000ada, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x731b98 | 27 |
| expr_55 | ExprNode | (unique, 0x10000ada, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | load | 0x731b9c | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100008df, 8) | — | — |
| stmt_58 | StmtNode | load | 0x731b9c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x731b9c | 30 |
| expr_61 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x731b9c | 31 |
| expr_63 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x731b9c | 32 |
| expr_65 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100002e4, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x731b9c | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002f4, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x731b9c | 34 |
| expr_69 | ExprNode | (unique, 0x100008ab, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x731b9c | 35 |
| expr_71 | ExprNode | (unique, 0x100008df, 8) (unique, 0x100008ab, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x731ba4 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000018c, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x731ba4 | 37 |
| expr_75 | ExprNode | None (ram, 0x731bc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x731ba4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000018b, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x731ba4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000018c, 1) (unique, 0x1000018b, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | load | 0x731ba8 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x731ba8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x731ba8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x731ba8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031c, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x731bac | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x731bac | 45 |
| expr_91 | ExprNode | (unique, 0x10000334, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x731bac | 46 |
| expr_93 | ExprNode | (unique, 0x10000344, 8) (unique, 0x10000334, 8), (const, 0x14, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x731bac | 47 |
| expr_95 | ExprNode | (unique, 0x10000354, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x731bac | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000354, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x731bb0 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x731bb4 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x731bbc | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x40000000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x731bc0 | 52 |
| expr_105 | ExprNode | None (ram, 0x731c48, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | load | 0x731bc4 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100008b3, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x731bc4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x731bc4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000037c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x731bc4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036c, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x731bc4 | 57 |
| expr_115 | ExprNode | (unique, 0x100008b3, 8) (unique, 0x1000037c, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x731bc8 | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x731bcc | 59 |
| expr_119 | ExprNode | None (ram, 0x731bd8, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x731bd0 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x731bd4 | 61 |
| expr_123 | ExprNode | None (ram, 0x731be0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x731bd8 | 62 |
| expr_125 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x731bd8 | 63 |
| expr_127 | ExprNode | None (ram, 0x731bf0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x731bdc | 64 |
| expr_129 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_130 | StmtNode | load | 0x731be0 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x731be0 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x731be0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x731be0 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000038c, 8), (const, 0x24, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x731be8 | 69 |
| expr_139 | ExprNode | (unique, 0x100001a7, 1) (register, 0x4048, 1), (unique, 0x100001cb, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x731be8 | 70 |
| expr_141 | ExprNode | (unique, 0x100001a6, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x731be8 | 71 |
| expr_143 | ExprNode | (unique, 0x74700, 1) (unique, 0x100001a6, 1), (unique, 0x100001a7, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x731be8 | 72 |
| expr_145 | ExprNode | (unique, 0x100001cb, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_146 | StmtNode | store | 0x731bec | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x731bec | 74 |
| expr_149 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xb5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x731bec | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x731bec | 76 |
| expr_153 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x731bec | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a4, 8), (const, 0x24, 8) | — | — |
| stmt_156 | StmtNode | load | 0x731bf0 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x731bf0 | 79 |
| expr_159 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x731bf0 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x731bf0 | 81 |
| expr_163 | ExprNode | (unique, 0x100003bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x731bf0 | 82 |
| expr_165 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100003bc, 8), (const, 0x14, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x731bf0 | 83 |
| expr_167 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x731bf0 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003dc, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x731bf4 | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x731bf8 | 86 |
| expr_173 | ExprNode | None (ram, 0x731c04, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x731bfc | 87 |
| expr_175 | ExprNode | (register, 0x4050, 4) (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x731c00 | 88 |
| expr_177 | ExprNode | None (ram, 0x731c0c, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x731c04 | 89 |
| expr_179 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x731c04 | 90 |
| expr_181 | ExprNode | None (ram, 0x731c20, 1), (unique, 0x2b00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x731c08 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 4) (const, 0x8, 4) | — | — |
| stmt_184 | StmtNode | load | 0x731c0c | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x731c0c | 93 |
| expr_187 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x731c0c | 94 |
| expr_189 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x731c0c | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f4, 8), (const, 0x24, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x731c10 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 4) (unique, 0x10000ae3, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x731c10 | 97 |
| expr_195 | ExprNode | (unique, 0x10000ae3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x731c14 | 98 |
| expr_197 | ExprNode | (unique, 0x2a400, 4) (register, 0x4050, 4), (unique, 0x100001d4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x731c14 | 99 |
| expr_199 | ExprNode | (unique, 0x2a600, 4) (register, 0x4048, 4), (const, 0xfffffff0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x731c14 | 100 |
| expr_201 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a600, 4), (unique, 0x2a400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x731c14 | 101 |
| expr_203 | ExprNode | (unique, 0x100001d4, 4) (register, 0x4048, 4), (const, 0xf, 4) | — | — |
| stmt_204 | StmtNode | store | 0x731c18 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x731c18 | 103 |
| expr_207 | ExprNode | (unique, 0x74700, 1) (unique, 0x2a700, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x731c18 | 104 |
| expr_209 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xdb, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x731c18 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x731c18 | 106 |
| expr_213 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x731c18 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040c, 8), (const, 0x24, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x731c1c | 108 |
| expr_217 | ExprNode | None (ram, 0x731c24, 1) | — | — |
| stmt_218 | StmtNode | load | 0x731c20 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x731c20 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 4) (unique, 0x10000ae2, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x731c20 | 111 |
| expr_223 | ExprNode | (unique, 0x10000424, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x731c20 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000424, 8), (const, 0x24, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x731c20 | 113 |
| expr_227 | ExprNode | (unique, 0x10000ae2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x731c24 | 114 |
| expr_229 | ExprNode | (unique, 0x56300, 4) (register, 0x4048, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x731c24 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 4) (unique, 0x2a700, 4), (register, 0x4048, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x731c24 | 116 |
| expr_233 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x731c24 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x731c28 | 118 |
| expr_237 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xf, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x731c2c | 119 |
| expr_239 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x731c2c | 120 |
| expr_241 | ExprNode | None (ram, 0x731c48, 1), (unique, 0x31300, 1) | — | — |
| stmt_242 | StmtNode | load | 0x731c30 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x731c30 | 122 |
| expr_245 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x731c30 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000043c, 8), (const, 0x25, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x731c34 | 124 |
| expr_249 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000018e, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x731c34 | 125 |
| expr_251 | ExprNode | None (ram, 0x731c48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x731c34 | 126 |
| expr_253 | ExprNode | (unique, 0x1000018d, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x731c34 | 127 |
| expr_255 | ExprNode | (unique, 0x1000018e, 1) (unique, 0x1000018d, 1), (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x731c38 | 128 |
| expr_257 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_258 | StmtNode | store | 0x731c3c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x731c3c | 130 |
| expr_261 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xef, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x731c3c | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xef, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x731c3c | 132 |
| expr_265 | ExprNode | (unique, 0x10000454, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x731c3c | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000454, 8), (const, 0x25, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x731c40 | 134 |
| expr_269 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x731c40 | 135 |
| expr_271 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x731c40 | 136 |
| expr_273 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x731c40 | 137 |
| expr_275 | ExprNode | None (ram, 0x731f74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x731c48 | 138 |
| expr_277 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x731c48 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x731c48 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_282 | StmtNode | load | 0x731c4c | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000ae4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x731c4c | 142 |
| expr_285 | ExprNode | (unique, 0x10000474, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x731c4c | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000474, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x731c4c | 144 |
| expr_289 | ExprNode | (unique, 0x10000ae4, 8) (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x731c50 | 145 |
| expr_291 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x731c50 | 146 |
| expr_293 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x731c50 | 147 |
| expr_295 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x731c50 | 148 |
| expr_297 | ExprNode | None (ram, 0x731cb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x731c50 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x731c54 | 150 |
| expr_301 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x7, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x731c54 | 151 |
| expr_303 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x731c54 | 152 |
| expr_305 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x731c54 | 153 |
| expr_307 | ExprNode | None (ram, 0x731ccc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_308 | StmtNode | load | 0x731c58 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x731c58 | 155 |
| expr_311 | ExprNode | (unique, 0x1000048c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x731c58 | 156 |
| expr_313 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x1000048c, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x731c58 | 157 |
| expr_315 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x1000049c, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x731c58 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ac, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x731c60 | 159 |
| expr_319 | ExprNode | (unique, 0x100004c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x731c60 | 160 |
| expr_321 | ExprNode | (register, 0x40a8, 8) (unique, 0x100004c4, 8), (const, 0x14, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x731c60 | 161 |
| expr_323 | ExprNode | (unique, 0x1000090a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x731c60 | 162 |
| expr_325 | ExprNode | (unique, 0x10000912, 8) (unique, 0x1000090a, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x731c60 | 163 |
| expr_327 | ExprNode | (unique, 0x1000091a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x731c60 | 164 |
| expr_329 | ExprNode | (unique, 0x10000922, 8) (unique, 0x1000091a, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | load | 0x731c60 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000912, 8) | — | — |
| stmt_332 | StmtNode | load | 0x731c60 | 166 |
| expr_333 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000922, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x731c64 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x731c68 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x731c6c | 169 |
| expr_339 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x731c6c | 170 |
| expr_341 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000aaa, 8), (unique, 0x10000ab2, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x731c6c | 171 |
| expr_343 | ExprNode | (unique, 0x10000aaa, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x731c6c | 172 |
| expr_345 | ExprNode | (unique, 0x10000ab2, 8) (unique, 0x10000aec, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x731c6c | 173 |
| expr_347 | ExprNode | (unique, 0x10000aec, 8) (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x731c70 | 174 |
| expr_349 | ExprNode | (unique, 0x1000092a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x731c70 | 175 |
| expr_351 | ExprNode | (unique, 0x10000932, 8) (unique, 0x1000092a, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x731c70 | 176 |
| expr_353 | ExprNode | (unique, 0x1000093a, 8) (unique, 0x10000932, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x731c70 | 177 |
| expr_355 | ExprNode | (unique, 0x10000942, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x731c70 | 178 |
| expr_357 | ExprNode | (unique, 0x1000094a, 8) (unique, 0x10000942, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x731c70 | 179 |
| expr_359 | ExprNode | (unique, 0x10000952, 8) (unique, 0x1000094a, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | load | 0x731c70 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000093a, 8) | — | — |
| stmt_362 | StmtNode | load | 0x731c70 | 181 |
| expr_363 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000952, 8) | — | — |
| stmt_364 | StmtNode | load | 0x731c74 | 182 |
| expr_365 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x731c74 | 183 |
| expr_367 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x731c74 | 184 |
| expr_369 | ExprNode | (unique, 0x10000504, 8) (unique, 0x100004f4, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x731c74 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000504, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x731c78 | 186 |
| expr_373 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x731c78 | 187 |
| expr_375 | ExprNode | (unique, 0x1000051c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x731c78 | 188 |
| expr_377 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x1000051c, 8), (const, 0x14, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x731c78 | 189 |
| expr_379 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x1000052c, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x731c78 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000053c, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x731c7c | 191 |
| expr_383 | ExprNode | (register, 0x5040, 4) (unique, 0x10000af4, 4), (unique, 0x10000af8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x731c7c | 192 |
| expr_385 | ExprNode | (register, 0x5044, 4) (unique, 0x10000afc, 4), (unique, 0x10000b00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x731c7c | 193 |
| expr_387 | ExprNode | (unique, 0x10000af4, 4) (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x731c7c | 194 |
| expr_389 | ExprNode | (unique, 0x10000af8, 4) (register, 0x5020, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x731c7c | 195 |
| expr_391 | ExprNode | (unique, 0x10000afc, 4) (register, 0x5004, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x731c7c | 196 |
| expr_393 | ExprNode | (unique, 0x10000b00, 4) (register, 0x5024, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x731c80 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x731c80 | 198 |
| expr_397 | ExprNode | (register, 0x5004, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x731c84 | 199 |
| expr_399 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x731c94 | 200 |
| expr_401 | ExprNode | None (ram, 0x731d64, 1), (unique, 0x100001c1, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x731c94 | 201 |
| expr_403 | ExprNode | (unique, 0x100001c1, 1) (register, 0x5180, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x731c98 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x731ca0 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x731ca4 | 204 |
| expr_409 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x731ca8 | 205 |
| expr_411 | ExprNode | (register, 0x5100, 4) (register, 0x5044, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x731cac | 206 |
| expr_413 | ExprNode | None (ram, 0x731d68, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x731cac | 207 |
| expr_415 | ExprNode | (unique, 0x10000aca, 4) (register, 0x5100, 4) | — | — |
| stmt_416 | StmtNode | load | 0x731cb0 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x731cb0 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x731cbc | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2d0, 8) | — | — |
| stmt_422 | StmtNode | call | 0x731cc0 | 211 |
| expr_423 | ExprNode | None (ram, 0x319ae0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_424 | StmtNode | assignment | 0x731cc0 | 212 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x731b78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x731b78 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x1000021c, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 2 | 0x731b78 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021c, 8), (const, 0x20, 8) | inferred |
| 3 | 0x731b7c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x731b7c | (unique, 0x10000234, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x731b7c | (unique, 0x10000244, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 6 | 0x731b7c | (unique, 0x10000254, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 7 | 0x731b7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000254, 8), (const, 0x18, 8) | inferred |
| 8 | 0x731b80 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x731b80 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x731b80 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x731b80 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028c, 8), (const, 0x8, 8) | inferred |
| 12 | 0x731b84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x731b84 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100002a4, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 14 | 0x731b84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a4, 8), (const, 0xc, 8) | inferred |
| 15 | 0x731b88 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 16 | 0x731b8c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 17 | 0x731b90 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 18 | 0x731b94 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 19 | 0x731b94 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x50, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x50, 4) | inferred |
| 20 | 0x731b94 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x50, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x50, 4) | inferred |
| 21 | 0x731b94 | (unique, 0x100002c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x100002c4, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 22 | 0x731b94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c4, 8), (const, 0x20, 8) | inferred |
| 23 | 0x731b98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x731b98 | (unique, 0x3b500, 8) = phi((unique, 0x10000aba, 8), (unique, 0x10000ac2, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000aba, 8), (unique, 0x10000ac2, 8) | inferred |
| 25 | 0x731b98 | (unique, 0x10000aba, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000aba, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x731b98 | (unique, 0x10000ac2, 8) = copy((unique, 0x10000ada, 8)) | (unique, 0x10000ac2, 8) | (unique, 0x10000ada, 8) | inferred |
| 27 | 0x731b98 | (unique, 0x10000ada, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ada, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x731b9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100008df, 8) | exact |
| 29 | 0x731b9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x731b9c | (unique, 0x100002dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x731b9c | (unique, 0x100002e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x731b9c | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 33 | 0x731b9c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002f4, 8), (const, 0x4, 8) | inferred |
| 34 | 0x731b9c | (unique, 0x100008ab, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x100008ab, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 35 | 0x731b9c | (unique, 0x100008df, 8) = ptrsub((unique, 0x100008ab, 8), (const, 0x0, 8)) | (unique, 0x100008df, 8) | (unique, 0x100008ab, 8), (const, 0x0, 8) | inferred |
| 36 | 0x731ba4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000018c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000018c, 1), (const, 0x0, 1) | inferred |
| 37 | 0x731ba4 | if ((unique, 0x30c00, 1)) goto (ram, 0x731bc4, 1) |  | (ram, 0x731bc4, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x731ba4 | (unique, 0x1000018b, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000018b, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 39 | 0x731ba4 | (unique, 0x1000018c, 1) = int_and((unique, 0x1000018b, 1), (const, 0x1, 1)) | (unique, 0x1000018c, 1) | (unique, 0x1000018b, 1), (const, 0x1, 1) | inferred |
| 40 | 0x731ba8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x731ba8 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x731ba8 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 43 | 0x731ba8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031c, 8), (const, 0x8, 8) | inferred |
| 44 | 0x731bac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x731bac | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x731bac | (unique, 0x10000344, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x14, 8)) | (unique, 0x10000344, 8) | (unique, 0x10000334, 8), (const, 0x14, 8) | inferred |
| 47 | 0x731bac | (unique, 0x10000354, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 48 | 0x731bac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000354, 8), (const, 0x8, 8) | inferred |
| 49 | 0x731bb0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 50 | 0x731bb4 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 51 | 0x731bbc | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 52 | 0x731bc0 | if ((register, 0x100, 1)) goto (ram, 0x731c48, 1) |  | (ram, 0x731c48, 1), (register, 0x100, 1) | inferred |
| 53 | 0x731bc4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100008b3, 8) | exact |
| 54 | 0x731bc4 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x731bc4 | (unique, 0x1000037c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x731bc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036c, 8), (const, 0x14, 8) | inferred |
| 57 | 0x731bc4 | (unique, 0x100008b3, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x0, 8)) | (unique, 0x100008b3, 8) | (unique, 0x1000037c, 8), (const, 0x0, 8) | inferred |
| 58 | 0x731bc8 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x731bcc | if ((register, 0x100, 1)) goto (ram, 0x731bd8, 1) |  | (ram, 0x731bd8, 1), (register, 0x100, 1) | inferred |
| 60 | 0x731bd0 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x731bd4 | branch((ram, 0x731be0, 1)) |  | (ram, 0x731be0, 1) | inferred |
| 62 | 0x731bd8 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x731bd8 | if ((unique, 0x2b00, 1)) goto (ram, 0x731bf0, 1) |  | (ram, 0x731bf0, 1), (unique, 0x2b00, 1) | inferred |
| 64 | 0x731bdc | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 65 | 0x731be0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x731be0 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 67 | 0x731be0 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x731be0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038c, 8), (const, 0x24, 8) | inferred |
| 69 | 0x731be8 | (unique, 0x100001a7, 1) = int_or((register, 0x4048, 1), (unique, 0x100001cb, 1)) | (unique, 0x100001a7, 1) | (register, 0x4048, 1), (unique, 0x100001cb, 1) | inferred |
| 70 | 0x731be8 | (unique, 0x100001a6, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x100001a6, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 71 | 0x731be8 | (unique, 0x74700, 1) = int_or((unique, 0x100001a6, 1), (unique, 0x100001a7, 1)) | (unique, 0x74700, 1) | (unique, 0x100001a6, 1), (unique, 0x100001a7, 1) | inferred |
| 72 | 0x731be8 | (unique, 0x100001cb, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x100001cb, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 73 | 0x731bec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 74 | 0x731bec | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xb5, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xb5, 4) | inferred |
| 75 | 0x731bec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb5, 4) | inferred |
| 76 | 0x731bec | (unique, 0x100003a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x731bec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a4, 8), (const, 0x24, 8) | inferred |
| 78 | 0x731bf0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x731bf0 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 80 | 0x731bf0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 81 | 0x731bf0 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x731bf0 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x14, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100003bc, 8), (const, 0x14, 8) | inferred |
| 83 | 0x731bf0 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 84 | 0x731bf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003dc, 8), (const, 0x4, 8) | inferred |
| 85 | 0x731bf4 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x731bf8 | if ((register, 0x100, 1)) goto (ram, 0x731c04, 1) |  | (ram, 0x731c04, 1), (register, 0x100, 1) | inferred |
| 87 | 0x731bfc | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 88 | 0x731c00 | branch((ram, 0x731c0c, 1)) |  | (ram, 0x731c0c, 1) | inferred |
| 89 | 0x731c04 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x731c04 | if ((unique, 0x2b00, 1)) goto (ram, 0x731c20, 1) |  | (ram, 0x731c20, 1), (unique, 0x2b00, 1) | inferred |
| 91 | 0x731c08 | (register, 0x4050, 4) = copy((const, 0x8, 4)) | (register, 0x4050, 4) | (const, 0x8, 4) | inferred |
| 92 | 0x731c0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x731c0c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 94 | 0x731c0c | (unique, 0x100003f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x731c0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f4, 8), (const, 0x24, 8) | inferred |
| 96 | 0x731c10 | (register, 0x4048, 4) = int_zext((unique, 0x10000ae3, 1)) | (register, 0x4048, 4) | (unique, 0x10000ae3, 1) | inferred |
| 97 | 0x731c10 | (unique, 0x10000ae3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ae3, 1) | (unique, 0x4a100, 1) | inferred |
| 98 | 0x731c14 | (unique, 0x2a400, 4) = int_or((register, 0x4050, 4), (unique, 0x100001d4, 4)) | (unique, 0x2a400, 4) | (register, 0x4050, 4), (unique, 0x100001d4, 4) | inferred |
| 99 | 0x731c14 | (unique, 0x2a600, 4) = int_and((register, 0x4048, 4), (const, 0xfffffff0, 4)) | (unique, 0x2a600, 4) | (register, 0x4048, 4), (const, 0xfffffff0, 4) | inferred |
| 100 | 0x731c14 | (unique, 0x2a700, 4) = int_or((unique, 0x2a600, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a600, 4), (unique, 0x2a400, 4) | inferred |
| 101 | 0x731c14 | (unique, 0x100001d4, 4) = int_and((register, 0x4048, 4), (const, 0xf, 4)) | (unique, 0x100001d4, 4) | (register, 0x4048, 4), (const, 0xf, 4) | inferred |
| 102 | 0x731c18 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 103 | 0x731c18 | (unique, 0x74700, 1) = subpiece((unique, 0x2a700, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x2a700, 4), (const, 0x0, 4) | inferred |
| 104 | 0x731c18 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xdb, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xdb, 4) | inferred |
| 105 | 0x731c18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdb, 4) | inferred |
| 106 | 0x731c18 | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x731c18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040c, 8), (const, 0x24, 8) | inferred |
| 108 | 0x731c1c | branch((ram, 0x731c24, 1)) |  | (ram, 0x731c24, 1) | inferred |
| 109 | 0x731c20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x731c20 | (register, 0x4048, 4) = int_zext((unique, 0x10000ae2, 1)) | (register, 0x4048, 4) | (unique, 0x10000ae2, 1) | inferred |
| 111 | 0x731c20 | (unique, 0x10000424, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x731c20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000424, 8), (const, 0x24, 8) | inferred |
| 113 | 0x731c20 | (unique, 0x10000ae2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ae2, 1) | (unique, 0x4a100, 1) | inferred |
| 114 | 0x731c24 | (unique, 0x56300, 4) = int_negate((register, 0x4048, 4)) | (unique, 0x56300, 4) | (register, 0x4048, 4) | inferred |
| 115 | 0x731c24 | (register, 0x4048, 4) = phi((unique, 0x2a700, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x2a700, 4), (register, 0x4048, 4) | inferred |
| 116 | 0x731c24 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 117 | 0x731c24 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 118 | 0x731c28 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xf, 4) | inferred |
| 119 | 0x731c2c | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 120 | 0x731c2c | if ((unique, 0x31300, 1)) goto (ram, 0x731c48, 1) |  | (ram, 0x731c48, 1), (unique, 0x31300, 1) | inferred |
| 121 | 0x731c30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x731c30 | (unique, 0x1000043c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x731c30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000043c, 8), (const, 0x25, 8) | inferred |
| 124 | 0x731c34 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000018e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000018e, 1), (const, 0x0, 1) | inferred |
| 125 | 0x731c34 | if ((unique, 0x30c00, 1)) goto (ram, 0x731c48, 1) |  | (ram, 0x731c48, 1), (unique, 0x30c00, 1) | inferred |
| 126 | 0x731c34 | (unique, 0x1000018d, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000018d, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 127 | 0x731c34 | (unique, 0x1000018e, 1) = int_and((unique, 0x1000018d, 1), (const, 0x1, 1)) | (unique, 0x1000018e, 1) | (unique, 0x1000018d, 1), (const, 0x1, 1) | inferred |
| 128 | 0x731c38 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 129 | 0x731c3c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 130 | 0x731c3c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xef, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xef, 4) | inferred |
| 131 | 0x731c3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xef, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xef, 4) | inferred |
| 132 | 0x731c3c | (unique, 0x10000454, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x731c3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000454, 8), (const, 0x25, 8) | inferred |
| 134 | 0x731c40 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 135 | 0x731c40 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 136 | 0x731c40 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 137 | 0x731c40 | if ((unique, 0x30c00, 1)) goto (ram, 0x731f74, 1) |  | (ram, 0x731f74, 1), (unique, 0x30c00, 1) | inferred |
| 138 | 0x731c48 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 139 | 0x731c48 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 140 | 0x731c48 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 141 | 0x731c4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000ae4, 8) | exact |
| 142 | 0x731c4c | (unique, 0x10000474, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000474, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 143 | 0x731c4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000474, 8), (const, 0x8, 8) | inferred |
| 144 | 0x731c4c | (unique, 0x10000ae4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000ae4, 8) | (unique, 0xc200, 8) | inferred |
| 145 | 0x731c50 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x3, 4) | inferred |
| 146 | 0x731c50 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 147 | 0x731c50 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 148 | 0x731c50 | if ((unique, 0x30c00, 1)) goto (ram, 0x731cb0, 1) |  | (ram, 0x731cb0, 1), (unique, 0x30c00, 1) | inferred |
| 149 | 0x731c50 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 150 | 0x731c54 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x7, 4) | inferred |
| 151 | 0x731c54 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 152 | 0x731c54 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 153 | 0x731c54 | if ((unique, 0x30c00, 1)) goto (ram, 0x731ccc, 1) |  | (ram, 0x731ccc, 1), (unique, 0x30c00, 1) | inferred |
| 154 | 0x731c58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x731c58 | (unique, 0x1000048c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x731c58 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0x1000048c, 8), (const, 0x0, 8) | inferred |
| 157 | 0x731c58 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x1000049c, 8), (const, 0x0, 8) | inferred |
| 158 | 0x731c58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ac, 8), (const, 0x18, 8) | inferred |
| 159 | 0x731c60 | (unique, 0x100004c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x731c60 | (register, 0x40a8, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x14, 8)) | (register, 0x40a8, 8) | (unique, 0x100004c4, 8), (const, 0x14, 8) | inferred |
| 161 | 0x731c60 | (unique, 0x1000090a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000090a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 162 | 0x731c60 | (unique, 0x10000912, 8) = ptrsub((unique, 0x1000090a, 8), (const, 0x0, 8)) | (unique, 0x10000912, 8) | (unique, 0x1000090a, 8), (const, 0x0, 8) | inferred |
| 163 | 0x731c60 | (unique, 0x1000091a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000091a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 164 | 0x731c60 | (unique, 0x10000922, 8) = ptrsub((unique, 0x1000091a, 8), (const, 0x4, 8)) | (unique, 0x10000922, 8) | (unique, 0x1000091a, 8), (const, 0x4, 8) | inferred |
| 165 | 0x731c60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000912, 8) | exact |
| 166 | 0x731c60 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000922, 8) | exact |
| 167 | 0x731c64 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 168 | 0x731c68 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 169 | 0x731c6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 170 | 0x731c6c | (unique, 0x3b500, 8) = phi((unique, 0x10000aaa, 8), (unique, 0x10000ab2, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000aaa, 8), (unique, 0x10000ab2, 8) | inferred |
| 171 | 0x731c6c | (unique, 0x10000aaa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000aaa, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x731c6c | (unique, 0x10000ab2, 8) = copy((unique, 0x10000aec, 8)) | (unique, 0x10000ab2, 8) | (unique, 0x10000aec, 8) | inferred |
| 173 | 0x731c6c | (unique, 0x10000aec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aec, 8) | (unique, 0x23700, 8) | inferred |
| 174 | 0x731c70 | (unique, 0x1000092a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000092a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 175 | 0x731c70 | (unique, 0x10000932, 8) = ptrsub((unique, 0x1000092a, 8), (const, 0x0, 8)) | (unique, 0x10000932, 8) | (unique, 0x1000092a, 8), (const, 0x0, 8) | inferred |
| 176 | 0x731c70 | (unique, 0x1000093a, 8) = ptrsub((unique, 0x10000932, 8), (const, 0x0, 8)) | (unique, 0x1000093a, 8) | (unique, 0x10000932, 8), (const, 0x0, 8) | inferred |
| 177 | 0x731c70 | (unique, 0x10000942, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000942, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 178 | 0x731c70 | (unique, 0x1000094a, 8) = ptrsub((unique, 0x10000942, 8), (const, 0x0, 8)) | (unique, 0x1000094a, 8) | (unique, 0x10000942, 8), (const, 0x0, 8) | inferred |
| 179 | 0x731c70 | (unique, 0x10000952, 8) = ptrsub((unique, 0x1000094a, 8), (const, 0x4, 8)) | (unique, 0x10000952, 8) | (unique, 0x1000094a, 8), (const, 0x4, 8) | inferred |
| 180 | 0x731c70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000093a, 8) | exact |
| 181 | 0x731c70 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000952, 8) | exact |
| 182 | 0x731c74 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x731c74 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 184 | 0x731c74 | (unique, 0x10000504, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0x100004f4, 8), (const, 0x0, 8) | inferred |
| 185 | 0x731c74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000504, 8), (const, 0x8, 8) | inferred |
| 186 | 0x731c78 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x731c78 | (unique, 0x1000051c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x731c78 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x14, 8)) | (unique, 0x1000052c, 8) | (unique, 0x1000051c, 8), (const, 0x14, 8) | inferred |
| 189 | 0x731c78 | (unique, 0x1000053c, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0x1000052c, 8), (const, 0x0, 8) | inferred |
| 190 | 0x731c78 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053c, 8), (const, 0x8, 8) | inferred |
| 191 | 0x731c7c | (register, 0x5040, 4) = float_sub((unique, 0x10000af4, 4), (unique, 0x10000af8, 4)) | (register, 0x5040, 4) | (unique, 0x10000af4, 4), (unique, 0x10000af8, 4) | inferred |
| 192 | 0x731c7c | (register, 0x5044, 4) = float_sub((unique, 0x10000afc, 4), (unique, 0x10000b00, 4)) | (register, 0x5044, 4) | (unique, 0x10000afc, 4), (unique, 0x10000b00, 4) | inferred |
| 193 | 0x731c7c | (unique, 0x10000af4, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000af4, 4) | (register, 0x5000, 4) | inferred |
| 194 | 0x731c7c | (unique, 0x10000af8, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000af8, 4) | (register, 0x5020, 4) | inferred |
| 195 | 0x731c7c | (unique, 0x10000afc, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000afc, 4) | (register, 0x5004, 4) | inferred |
| 196 | 0x731c7c | (unique, 0x10000b00, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000b00, 4) | (register, 0x5024, 4) | inferred |
| 197 | 0x731c80 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 198 | 0x731c80 | (register, 0x5004, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5004, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 199 | 0x731c84 | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 200 | 0x731c94 | if ((unique, 0x100001c1, 1)) goto (ram, 0x731d64, 1) |  | (ram, 0x731d64, 1), (unique, 0x100001c1, 1) | inferred |
| 201 | 0x731c94 | (unique, 0x100001c1, 1) = float_lessequal((register, 0x5180, 4), (const, 0x0, 4)) | (unique, 0x100001c1, 1) | (register, 0x5180, 4), (const, 0x0, 4) | inferred |
| 202 | 0x731c98 | (register, 0x5000, 4) = float_sqrt((register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4) | inferred |
| 203 | 0x731ca0 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 204 | 0x731ca4 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 205 | 0x731ca8 | (register, 0x5100, 4) = float_mult((register, 0x5044, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5044, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x731cac | branch((ram, 0x731d68, 1)) |  | (ram, 0x731d68, 1) | inferred |
| 207 | 0x731cac | (unique, 0x10000aca, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000aca, 4) | (register, 0x5100, 4) | inferred |
| 208 | 0x731cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x731cb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 210 | 0x731cbc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d0, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2d0, 8) | inferred |
| 211 | 0x731cc0 | (ram, 0x319ae0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x319ae0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 212 | 0x731cc0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x433, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x433, 4) | inferred |
| 213 | 0x731cc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x433, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x433, 4) | inferred |
| 214 | 0x731cc4 | (register, 0x4040, 8) = copy((const, 0xfffffffffffffff7, 8)) | (register, 0x4040, 8) | (const, 0xfffffffffffffff7, 8) | inferred |
| 215 | 0x731cc8 | branch((ram, 0x731ce4, 1)) |  | (ram, 0x731ce4, 1) | inferred |
| 216 | 0x731ccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x731ccc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 218 | 0x731cd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d0, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2d0, 8) | inferred |
| 219 | 0x731cdc | (ram, 0x319ae0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x319ae0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 220 | 0x731cdc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x40c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x40c, 4) | inferred |
| 221 | 0x731cdc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x40c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x40c, 4) | inferred |
| 222 | 0x731ce0 | (register, 0x4040, 8) = copy((const, 0xffffffffffffff7f, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffff7f, 8) | inferred |
| 223 | 0x731ce4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000b64, 8) | exact |
| 224 | 0x731ce4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000b6c, 8) | exact |
| 225 | 0x731ce4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 226 | 0x731ce4 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 227 | 0x731ce4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 228 | 0x731ce4 | (unique, 0x10000574, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000574, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 229 | 0x731ce4 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000574, 8), (const, 0x8, 8) | inferred |
| 230 | 0x731ce4 | (unique, 0x10000b64, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b64, 8) | (unique, 0x23700, 8) | inferred |
| 231 | 0x731ce4 | (unique, 0x10000b6c, 8) = cast((unique, 0x48500, 8)) | (unique, 0x10000b6c, 8) | (unique, 0x48500, 8) | inferred |
| 232 | 0x731cf0 | (register, 0x4040, 8) = int_and((unique, 0x48700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (register, 0x4040, 8) | inferred |
| 233 | 0x731cf4 | *((unique, 0x10000b74, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b74, 8), (unique, 0x48400, 8) | exact |
| 234 | 0x731cf4 | *((unique, 0x10000b7c, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b7c, 8), (register, 0x4040, 8) | exact |
| 235 | 0x731cf4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x41b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x41b, 4) | inferred |
| 236 | 0x731cf4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x41d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x41d, 4) | inferred |
| 237 | 0x731cf4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x41b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x41b, 4) | inferred |
| 238 | 0x731cf4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x41d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x41d, 4) | inferred |
| 239 | 0x731cf4 | (unique, 0x1000058c, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000058c, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 240 | 0x731cf4 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000058c, 8), (const, 0x8, 8) | inferred |
| 241 | 0x731cf4 | (unique, 0x10000b74, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b74, 8) | (unique, 0x23700, 8) | inferred |
| 242 | 0x731cf4 | (unique, 0x10000b7c, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000b7c, 8) | (unique, 0x74100, 8) | inferred |
| 243 | 0x731cf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 244 | 0x731cf8 | (unique, 0x100005a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x731cf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a4, 8), (const, 0x24, 8) | inferred |
| 246 | 0x731cfc | (unique, 0x1000088d, 1) = int_notequal((unique, 0x100008a7, 1), (const, 0x0, 1)) | (unique, 0x1000088d, 1) | (unique, 0x100008a7, 1), (const, 0x0, 1) | inferred |
| 247 | 0x731cfc | if ((unique, 0x1000088d, 1)) goto (ram, 0x731d40, 1) |  | (ram, 0x731d40, 1), (unique, 0x1000088d, 1) | inferred |
| 248 | 0x731cfc | (unique, 0x100008a8, 1) = int_right((unique, 0x1000088c, 1), (const, 0x5, 4)) | (unique, 0x100008a8, 1) | (unique, 0x1000088c, 1), (const, 0x5, 4) | inferred |
| 249 | 0x731cfc | (unique, 0x100008a7, 1) = int_and((unique, 0x100008a8, 1), (const, 0x1, 1)) | (unique, 0x100008a7, 1) | (unique, 0x100008a8, 1), (const, 0x1, 1) | inferred |
| 250 | 0x731cfc | (unique, 0x1000088c, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x1000088c, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 251 | 0x731cfc | (unique, 0x1000088e, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (unique, 0x1000088e, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 252 | 0x731cfc | (unique, 0x10000896, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000896, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 253 | 0x731d00 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001bc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001bc, 1), (const, 0x0, 1) | inferred |
| 254 | 0x731d00 | if ((unique, 0x30c00, 1)) goto (ram, 0x731d30, 1) |  | (ram, 0x731d30, 1), (unique, 0x30c00, 1) | inferred |
| 255 | 0x731d00 | (unique, 0x100001bb, 1) = int_right((unique, 0x1000088c, 1), (const, 0x4, 4)) | (unique, 0x100001bb, 1) | (unique, 0x1000088c, 1), (const, 0x4, 4) | inferred |
| 256 | 0x731d00 | (unique, 0x100001bc, 1) = int_and((unique, 0x100001bb, 1), (const, 0x1, 1)) | (unique, 0x100001bc, 1) | (unique, 0x100001bb, 1), (const, 0x1, 1) | inferred |
| 257 | 0x731d10 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x100001fc, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x100001fc, 8), (register, 0x4008, 8) | inferred |
| 258 | 0x731d10 | (ram, 0xca88a8, 8) = indirect((unique, 0x1000088e, 8), (const, 0x319, 4)) | (ram, 0xca88a8, 8) | (unique, 0x1000088e, 8), (const, 0x319, 4) | inferred |
| 259 | 0x731d10 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000896, 4), (const, 0x319, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000896, 4), (const, 0x319, 4) | inferred |
| 260 | 0x731d10 | (unique, 0x100001fc, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100001fc, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 261 | 0x731d18 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 262 | 0x731d18 | if ((unique, 0x31500, 1)) goto (ram, 0x731d30, 1) |  | (ram, 0x731d30, 1), (unique, 0x31500, 1) | inferred |
| 263 | 0x731d2c | (ram, 0x331160, 8)((unique, 0x10000204, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x10000204, 8), (register, 0x4008, 8),... | inferred |
| 264 | 0x731d2c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x324, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x324, 4) | inferred |
| 265 | 0x731d2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x324, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x324, 4) | inferred |
| 266 | 0x731d2c | (unique, 0x10000204, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000204, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 267 | 0x731d30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 268 | 0x731d30 | (ram, 0xca88a8, 8) = phi((unique, 0x1000088e, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (unique, 0x1000088e, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 269 | 0x731d30 | (ram, 0xcdc580, 4) = phi((unique, 0x10000896, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000896, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 270 | 0x731d30 | (unique, 0x100005bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x731d30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005bc, 8), (const, 0x24, 8) | inferred |
| 272 | 0x731d38 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xdf, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xdf, 1) | inferred |
| 273 | 0x731d3c | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 274 | 0x731d3c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x32d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x32d, 4) | inferred |
| 275 | 0x731d3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32d, 4) | inferred |
| 276 | 0x731d3c | (unique, 0x100005d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x731d3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d4, 8), (const, 0x24, 8) | inferred |
| 278 | 0x731d40 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (unique, 0x1000088e, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (unique, 0x1000088e, 8) | inferred |
| 279 | 0x731d40 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (unique, 0x10000896, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (unique, 0x10000896, 4) | inferred |
| 280 | 0x731d48 | (ram, 0x731794, 8)((unique, 0x10000b84, 8), (register, 0x4008, 8)) |  | (ram, 0x731794, 8), (unique, 0x10000b84, 8), (register, 0x4008, 8) | inferred |
| 281 | 0x731d48 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x302, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x302, 4) | inferred |
| 282 | 0x731d48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x302, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x302, 4) | inferred |
| 283 | 0x731d48 | (unique, 0x10000b84, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b84, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 284 | 0x731d4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 285 | 0x731d4c | (unique, 0x100005ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x731d4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ec, 8), (const, 0x25, 8) | inferred |
| 287 | 0x731d58 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xef, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xef, 1) | inferred |
| 288 | 0x731d5c | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 289 | 0x731d5c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x30d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x30d, 4) | inferred |
| 290 | 0x731d5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x30d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x30d, 4) | inferred |
| 291 | 0x731d5c | (unique, 0x10000604, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000604, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 292 | 0x731d5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000604, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000604, 8), (const, 0x25, 8) | inferred |
| 293 | 0x731d64 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 294 | 0x731d64 | (unique, 0x10000ace, 4) = copy((register, 0x5044, 4)) | (unique, 0x10000ace, 4) | (register, 0x5044, 4) | inferred |
| 295 | 0x731d68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x731d68 | (unique, 0x10000137, 4) = phi((unique, 0x10000aca, 4), (unique, 0x10000ace, 4)) | (unique, 0x10000137, 4) | (unique, 0x10000aca, 4), (unique, 0x10000ace, 4) | inferred |
| 297 | 0x731d68 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 298 | 0x731d68 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 299 | 0x731d70 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 300 | 0x731d70 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1cc, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1cc, 4) | inferred |
| 301 | 0x731d70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1cc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1cc, 4) | inferred |
| 302 | 0x731d74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 303 | 0x731d74 | (unique, 0x10000624, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000624, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x731d74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000624, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000624, 8), (const, 0x10, 8) | inferred |
| 305 | 0x731d78 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x731d78 | if ((unique, 0x31600, 1)) goto (ram, 0x731da8, 1) |  | (ram, 0x731da8, 1), (unique, 0x31600, 1) | inferred |
| 307 | 0x731d7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x731d7c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 309 | 0x731d84 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 310 | 0x731d84 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1d7, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1d7, 4) | inferred |
| 311 | 0x731d84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d7, 4) | inferred |
| 312 | 0x731d8c | (register, 0x5000, 4) = copy((const, 0xbf8ccccd, 4)) | (register, 0x5000, 4) | (const, 0xbf8ccccd, 4) | inferred |
| 313 | 0x731d90 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 314 | 0x731d94 | (register, 0x5020, 4) = copy((const, 0xbf400000, 4)) | (register, 0x5020, 4) | (const, 0xbf400000, 4) | inferred |
| 315 | 0x731d98 | if ((register, 0x108, 1)) goto (ram, 0x731d9c, 1) |  | (ram, 0x731d9c, 1), (register, 0x108, 1) | inferred |
| 316 | 0x731d98 | (unique, 0x10000ad2, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000ad2, 4) | (register, 0x5020, 4) | inferred |
| 317 | 0x731d98 | (unique, 0x10000ad6, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000ad6, 4) | (register, 0x5000, 4) | inferred |
| 318 | 0x731d9c | (register, 0x5020, 4) = phi((unique, 0x10000ad2, 4), (unique, 0x10000ad6, 4)) | (register, 0x5020, 4) | (unique, 0x10000ad2, 4), (unique, 0x10000ad6, 4) | inferred |
| 319 | 0x731da0 | (ram, 0x31c560, 8)((register, 0x4000, 8), (unique, 0x10000b2c, 8)) |  | (ram, 0x31c560, 8), (register, 0x4000, 8), (unique, 0x10000b2c, 8) | inferred |
| 320 | 0x731da0 | (VARIABLE, 0x0, 8) = int_left((unique, 0x100001b1, 8), (const, 0x20, 4)) | (VARIABLE, 0x0, 8) | (unique, 0x100001b1, 8), (const, 0x20, 4) | inferred |
| 321 | 0x731da0 | (unique, 0x100001b1, 8) = int_zext((register, 0x5020, 4)) | (unique, 0x100001b1, 8) | (register, 0x5020, 4) | inferred |
| 322 | 0x731da0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x201, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x201, 4) | inferred |
| 323 | 0x731da0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x201, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x201, 4) | inferred |
| 324 | 0x731da0 | (unique, 0x10000b2c, 8) = cast((VARIABLE, 0x0, 8)) | (unique, 0x10000b2c, 8) | (VARIABLE, 0x0, 8) | inferred |
| 325 | 0x731da4 | branch((ram, 0x731e8c, 1)) |  | (ram, 0x731e8c, 1) | inferred |
| 326 | 0x731db0 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 327 | 0x731db0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x339, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x339, 4) | inferred |
| 328 | 0x731db0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x339, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x339, 4) | inferred |
| 329 | 0x731db8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 330 | 0x731db8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x33c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x33c, 4) | inferred |
| 331 | 0x731db8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33c, 4) | inferred |
| 332 | 0x731dbc | if ((register, 0x4000, 1)) goto (ram, 0x731e7c, 1) |  | (ram, 0x731e7c, 1), (register, 0x4000, 1) | inferred |
| 333 | 0x731dc4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 334 | 0x731dc4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x345, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x345, 4) | inferred |
| 335 | 0x731dc4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x345, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x345, 4) | inferred |
| 336 | 0x731dc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 337 | 0x731dc8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 338 | 0x731dcc | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 339 | 0x731dcc | if ((unique, 0x31300, 1)) goto (ram, 0x731e64, 1) |  | (ram, 0x731e64, 1), (unique, 0x31300, 1) | inferred |
| 340 | 0x731dd0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 341 | 0x731dd0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 342 | 0x731dd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 343 | 0x731ddc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 344 | 0x731ddc | (unique, 0x10000664, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000664, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 345 | 0x731ddc | (unique, 0x10000674, 8) = ptradd((unique, 0x10000664, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000674, 8) | (unique, 0x10000664, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 346 | 0x731ddc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000674, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000674, 8), (const, 0x0, 8) | inferred |
| 347 | 0x731de0 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 348 | 0x731de0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x35b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x35b, 4) | inferred |
| 349 | 0x731de0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x35b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x35b, 4) | inferred |
| 350 | 0x731de4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 351 | 0x731de4 | (unique, 0x10000684, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000684, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 352 | 0x731de4 | (unique, 0x10000b0c, 8) = (unique, 0x10000b04, 8) + (const, 0x1, 8) | (unique, 0x10000b0c, 8) | (unique, 0x10000b04, 8), (const, 0x1, 8) | exact |
| 353 | 0x731de4 | (unique, 0x10000b04, 8) = cast((unique, 0x10000684, 8)) | (unique, 0x10000b04, 8) | (unique, 0x10000684, 8) | inferred |
| 354 | 0x731de4 | (unique, 0xbc00, 8) = cast((unique, 0x10000b0c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b0c, 8) | inferred |
| 355 | 0x731de8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000192, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000192, 1), (const, 0x0, 1) | inferred |
| 356 | 0x731de8 | if ((unique, 0x30c00, 1)) goto (ram, 0x731e44, 1) |  | (ram, 0x731e44, 1), (unique, 0x30c00, 1) | inferred |
| 357 | 0x731de8 | (unique, 0x10000191, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000191, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 358 | 0x731de8 | (unique, 0x10000192, 1) = int_and((unique, 0x10000191, 1), (const, 0x1, 1)) | (unique, 0x10000192, 1) | (unique, 0x10000191, 1), (const, 0x1, 1) | inferred |
| 359 | 0x731dec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x731dec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 361 | 0x731df4 | (register, 0x4000, 8) = (ram, 0x31f5d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 362 | 0x731df4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x369, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x369, 4) | inferred |
| 363 | 0x731df4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x369, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x369, 4) | inferred |
| 364 | 0x731df8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 365 | 0x731df8 | if ((unique, 0x31600, 1)) goto (ram, 0x731e10, 1) |  | (ram, 0x731e10, 1), (unique, 0x31600, 1) | inferred |
| 366 | 0x731dfc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x731dfc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 368 | 0x731e04 | (register, 0x4000, 8) = (ram, 0x31f5d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 369 | 0x731e04 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x371, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x371, 4) | inferred |
| 370 | 0x731e04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x371, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x371, 4) | inferred |
| 371 | 0x731e08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x731e08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 373 | 0x731e0c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 374 | 0x731e0c | if ((unique, 0x31400, 1)) goto (ram, 0x731e44, 1) |  | (ram, 0x731e44, 1), (unique, 0x31400, 1) | inferred |
| 375 | 0x731e10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 376 | 0x731e10 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 377 | 0x731e10 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 378 | 0x731e10 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 379 | 0x731e10 | (unique, 0x10000aa2, 8) = copy((ram, 0xca88a8, 8)) | (unique, 0x10000aa2, 8) | (ram, 0xca88a8, 8) | inferred |
| 380 | 0x731e14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 381 | 0x731e14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 382 | 0x731e18 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 383 | 0x731e18 | if ((unique, 0x31300, 1)) goto (ram, 0x731e44, 1) |  | (ram, 0x731e44, 1), (unique, 0x31300, 1) | inferred |
| 384 | 0x731e28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 385 | 0x731e28 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 386 | 0x731e28 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 387 | 0x731e2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 388 | 0x731e2c | (unique, 0x100006c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006c4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 389 | 0x731e2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006c4, 8), (const, 0xea, 8) | inferred |
| 390 | 0x731e38 | (register, 0x4000, 1) = (ram, 0x31de90, 8)((unique, 0x100001f4, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31de90, 8), (unique, 0x100001f4, 8), (register, 0x4008, 4) | inferred |
| 391 | 0x731e38 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 392 | 0x731e38 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x38c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x38c, 4) | inferred |
| 393 | 0x731e38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x38c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x38c, 4) | inferred |
| 394 | 0x731e38 | (unique, 0x100001f4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001f4, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 395 | 0x731e40 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 396 | 0x731e40 | if ((unique, 0x31500, 1)) goto (ram, 0x731fe0, 1) |  | (ram, 0x731fe0, 1), (unique, 0x31500, 1) | inferred |
| 397 | 0x731e44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 398 | 0x731e44 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 399 | 0x731e44 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 400 | 0x731e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x550, 8) | inferred |
| 401 | 0x731e48 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 402 | 0x731e4c | if ((register, 0x108, 1)) goto (ram, 0x731e5c, 1) |  | (ram, 0x731e5c, 1), (register, 0x108, 1) | inferred |
| 403 | 0x731e50 | (register, 0x4008, 4) = copy((const, 0x6, 4)) | (register, 0x4008, 4) | (const, 0x6, 4) | inferred |
| 404 | 0x731e54 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x59b00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x59b00, 4) | inferred |
| 405 | 0x731e54 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 406 | 0x731e54 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 407 | 0x731e58 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (register, 0x4008, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (register, 0x4008, 4) | inferred |
| 408 | 0x731e58 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x3a5, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x3a5, 4) | inferred |
| 409 | 0x731e58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a5, 4) | inferred |
| 410 | 0x731e5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 411 | 0x731e5c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 412 | 0x731e5c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 413 | 0x731e5c | (unique, 0x100006e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 414 | 0x731e5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006e4, 8), (const, 0x25, 8) | inferred |
| 415 | 0x731e60 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000193, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000193, 1), (const, 0x0, 1) | inferred |
| 416 | 0x731e60 | if ((unique, 0x30c00, 1)) goto (ram, 0x731fd4, 1) |  | (ram, 0x731fd4, 1), (unique, 0x30c00, 1) | inferred |
| 417 | 0x731e60 | (unique, 0x10000193, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000193, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 418 | 0x731e64 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 419 | 0x731e64 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 420 | 0x731e68 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 421 | 0x731e6c | (ram, 0x32d710, 8)((unique, 0x10000b1c, 8), (register, 0x4008, 8)) |  | (ram, 0x32d710, 8), (unique, 0x10000b1c, 8), (register, 0x4008, 8) | inferred |
| 422 | 0x731e6c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x40a8, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x40a8, 8) | inferred |
| 423 | 0x731e6c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x3b1, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x3b1, 4) | inferred |
| 424 | 0x731e6c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 425 | 0x731e6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3b1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3b1, 4) | inferred |
| 426 | 0x731e6c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 427 | 0x731e6c | (unique, 0x10000b1c, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b1c, 8) | (register, 0x4008, 8) | inferred |
| 428 | 0x731e74 | (ram, 0x327430, 8)((unique, 0x10000b24, 8)) |  | (ram, 0x327430, 8), (unique, 0x10000b24, 8) | inferred |
| 429 | 0x731e74 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x3b4, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x3b4, 4) | inferred |
| 430 | 0x731e74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3b4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3b4, 4) | inferred |
| 431 | 0x731e74 | (unique, 0x10000b24, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b24, 8) | (register, 0x4008, 8) | inferred |
| 432 | 0x731e78 | branch((ram, 0x731e8c, 1)) |  | (ram, 0x731e8c, 1) | inferred |
| 433 | 0x731e7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100008ef, 8) | exact |
| 434 | 0x731e7c | (unique, 0x100006fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 435 | 0x731e7c | (unique, 0x100008c3, 8) = ptrsub((unique, 0x100006fc, 8), (const, 0x0, 8)) | (unique, 0x100008c3, 8) | (unique, 0x100006fc, 8), (const, 0x0, 8) | inferred |
| 436 | 0x731e7c | (unique, 0x100008e7, 8) = ptrsub((unique, 0x100008c3, 8), (const, 0x0, 8)) | (unique, 0x100008e7, 8) | (unique, 0x100008c3, 8), (const, 0x0, 8) | inferred |
| 437 | 0x731e7c | (unique, 0x100008ef, 8) = ptrsub((unique, 0x100008e7, 8), (const, 0x0, 8)) | (unique, 0x100008ef, 8) | (unique, 0x100008e7, 8), (const, 0x0, 8) | inferred |
| 438 | 0x731e84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x731e84 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 440 | 0x731e88 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 441 | 0x731e88 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x3fa, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x3fa, 4) | inferred |
| 442 | 0x731e88 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3fa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3fa, 4) | inferred |
| 443 | 0x731e8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 444 | 0x731e8c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 445 | 0x731e8c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 446 | 0x731e8c | (unique, 0x10000704, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000704, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 447 | 0x731e8c | (unique, 0x10000714, 8) = ptrsub((unique, 0x10000704, 8), (const, 0x0, 8)) | (unique, 0x10000714, 8) | (unique, 0x10000704, 8), (const, 0x0, 8) | inferred |
| 448 | 0x731e8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000714, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000714, 8), (const, 0x8, 8) | inferred |
| 449 | 0x731e90 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 450 | 0x731e90 | (unique, 0x1000072c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000072c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 451 | 0x731e90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000072c, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072c, 8), (const, 0x20, 8) | inferred |
| 452 | 0x731e94 | (unique, 0x1000095a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000095a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 453 | 0x731e94 | (unique, 0x10000962, 8) = ptrsub((unique, 0x1000095a, 8), (const, 0x14, 8)) | (unique, 0x10000962, 8) | (unique, 0x1000095a, 8), (const, 0x14, 8) | inferred |
| 454 | 0x731e94 | (unique, 0x1000096a, 8) = ptrsub((unique, 0x10000962, 8), (const, 0x0, 8)) | (unique, 0x1000096a, 8) | (unique, 0x10000962, 8), (const, 0x0, 8) | inferred |
| 455 | 0x731e94 | (unique, 0x10000972, 8) = ptrsub((unique, 0x1000096a, 8), (const, 0x0, 8)) | (unique, 0x10000972, 8) | (unique, 0x1000096a, 8), (const, 0x0, 8) | inferred |
| 456 | 0x731e94 | (unique, 0x1000097a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000097a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 457 | 0x731e94 | (unique, 0x10000982, 8) = ptrsub((unique, 0x1000097a, 8), (const, 0x14, 8)) | (unique, 0x10000982, 8) | (unique, 0x1000097a, 8), (const, 0x14, 8) | inferred |
| 458 | 0x731e94 | (unique, 0x1000098a, 8) = ptrsub((unique, 0x10000982, 8), (const, 0x0, 8)) | (unique, 0x1000098a, 8) | (unique, 0x10000982, 8), (const, 0x0, 8) | inferred |
| 459 | 0x731e94 | (unique, 0x10000992, 8) = ptrsub((unique, 0x1000098a, 8), (const, 0x4, 8)) | (unique, 0x10000992, 8) | (unique, 0x1000098a, 8), (const, 0x4, 8) | inferred |
| 460 | 0x731e94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000972, 8) | exact |
| 461 | 0x731e94 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000992, 8) | exact |
| 462 | 0x731e98 | (unique, 0x1000099a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000099a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 463 | 0x731e98 | (unique, 0x100009a2, 8) = ptrsub((unique, 0x1000099a, 8), (const, 0x0, 8)) | (unique, 0x100009a2, 8) | (unique, 0x1000099a, 8), (const, 0x0, 8) | inferred |
| 464 | 0x731e98 | (unique, 0x100009aa, 8) = ptrsub((unique, 0x100009a2, 8), (const, 0x0, 8)) | (unique, 0x100009aa, 8) | (unique, 0x100009a2, 8), (const, 0x0, 8) | inferred |
| 465 | 0x731e98 | (unique, 0x100009b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100009b2, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 466 | 0x731e98 | (unique, 0x100009ba, 8) = ptrsub((unique, 0x100009b2, 8), (const, 0x0, 8)) | (unique, 0x100009ba, 8) | (unique, 0x100009b2, 8), (const, 0x0, 8) | inferred |
| 467 | 0x731e98 | (unique, 0x100009c2, 8) = ptrsub((unique, 0x100009ba, 8), (const, 0x4, 8)) | (unique, 0x100009c2, 8) | (unique, 0x100009ba, 8), (const, 0x4, 8) | inferred |
| 468 | 0x731e98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100009aa, 8) | exact |
| 469 | 0x731e98 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100009c2, 8) | exact |
| 470 | 0x731e9c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 471 | 0x731e9c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x217, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x217, 4) | inferred |
| 472 | 0x731e9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x217, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x217, 4) | inferred |
| 473 | 0x731e9c | (unique, 0x10000774, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000774, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 474 | 0x731e9c | (unique, 0x10000784, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x0, 8)) | (unique, 0x10000784, 8) | (unique, 0x10000774, 8), (const, 0x0, 8) | inferred |
| 475 | 0x731e9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000784, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000784, 8), (const, 0x8, 8) | inferred |
| 476 | 0x731ea0 | (unique, 0x100009ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100009ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 477 | 0x731ea0 | (unique, 0x100009d2, 8) = ptrsub((unique, 0x100009ca, 8), (const, 0x0, 8)) | (unique, 0x100009d2, 8) | (unique, 0x100009ca, 8), (const, 0x0, 8) | inferred |
| 478 | 0x731ea0 | (unique, 0x100009da, 8) = ptrsub((unique, 0x100009d2, 8), (const, 0x0, 8)) | (unique, 0x100009da, 8) | (unique, 0x100009d2, 8), (const, 0x0, 8) | inferred |
| 479 | 0x731ea0 | (unique, 0x100009e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100009e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 480 | 0x731ea0 | (unique, 0x100009ea, 8) = ptrsub((unique, 0x100009e2, 8), (const, 0x0, 8)) | (unique, 0x100009ea, 8) | (unique, 0x100009e2, 8), (const, 0x0, 8) | inferred |
| 481 | 0x731ea0 | (unique, 0x100009f2, 8) = ptrsub((unique, 0x100009ea, 8), (const, 0x4, 8)) | (unique, 0x100009f2, 8) | (unique, 0x100009ea, 8), (const, 0x4, 8) | inferred |
| 482 | 0x731ea0 | (unique, 0x100009fa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100009fa, 4) | (const, 0x1b1, 4), (unique, 0x100009da, 8) | exact |
| 483 | 0x731ea0 | (unique, 0x100009fe, 4) = *((const, 0x1b1, 4)) | (unique, 0x100009fe, 4) | (const, 0x1b1, 4), (unique, 0x100009f2, 8) | exact |
| 484 | 0x731ea4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 485 | 0x731ea4 | (unique, 0x100007a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 486 | 0x731ea4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007a4, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007a4, 8), (const, 0x25, 8) | inferred |
| 487 | 0x731ea8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 488 | 0x731eac | (register, 0x100, 1) = float_less((register, 0x5180, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5180, 4), (register, 0x5040, 4) | inferred |
| 489 | 0x731eb0 | *((unique, 0x10000a12, 8)) = (unique, 0x100009fa, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a12, 8), (unique, 0x100009fa, 4) | exact |
| 490 | 0x731eb0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x22f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x22f, 4) | inferred |
| 491 | 0x731eb0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22f, 4) | inferred |
| 492 | 0x731eb0 | (unique, 0x10000a02, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000a02, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 493 | 0x731eb0 | (unique, 0x10000a0a, 8) = ptrsub((unique, 0x10000a02, 8), (const, 0x0, 8)) | (unique, 0x10000a0a, 8) | (unique, 0x10000a02, 8), (const, 0x0, 8) | inferred |
| 494 | 0x731eb0 | (unique, 0x10000a12, 8) = ptrsub((unique, 0x10000a0a, 8), (const, 0x0, 8)) | (unique, 0x10000a12, 8) | (unique, 0x10000a0a, 8), (const, 0x0, 8) | inferred |
| 495 | 0x731eb0 | (unique, 0x10000a1a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000a1a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 496 | 0x731eb0 | (unique, 0x10000a22, 8) = ptrsub((unique, 0x10000a1a, 8), (const, 0x0, 8)) | (unique, 0x10000a22, 8) | (unique, 0x10000a1a, 8), (const, 0x0, 8) | inferred |
| 497 | 0x731eb0 | (unique, 0x10000a2a, 8) = ptrsub((unique, 0x10000a22, 8), (const, 0x4, 8)) | (unique, 0x10000a2a, 8) | (unique, 0x10000a22, 8), (const, 0x4, 8) | inferred |
| 498 | 0x731eb0 | *((unique, 0x10000a2a, 8)) = (unique, 0x100009fe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a2a, 8), (unique, 0x100009fe, 4) | exact |
| 499 | 0x731eb4 | if ((register, 0x100, 1)) goto (ram, 0x731ef4, 1) |  | (ram, 0x731ef4, 1), (register, 0x100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 74 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x731b4c\n0x731b98"]
    BB1["Block 1\n0x731b98\n0x731b98"]
    BB2["Block 2\n0x731b98\n0x731ba4"]
    BB3["Block 3\n0x731ba8\n0x731bc0"]
    BB4["Block 4\n0x731bc4\n0x731bcc"]
    BB5["Block 5\n0x731bd8\n0x731bd8"]
    BB6["Block 6\n0x731bdc\n0x731bdc"]
    BB7["Block 7\n0x731bd0\n0x731bd4"]
    BB8["Block 8\n0x731be0\n0x731bec"]
    BB9["Block 9\n0x731bf0\n0x731bf8"]
    BB10["Block 10\n0x731c04\n0x731c04"]
    BB11["Block 11\n0x731c08\n0x731c08"]
    BB12["Block 12\n0x731c20\n0x731c20"]
    BB13["Block 13\n0x731bfc\n0x731c00"]
    BB14["Block 14\n0x731c0c\n0x731c1c"]
    BB15["Block 15\n0x731c24\n0x731c2c"]
    BB16["Block 16\n0x731c30\n0x731c34"]
    BB17["Block 17\n0x731c48\n0x731c50"]
    BB18["Block 18\n0x731cb0\n0x731cc8"]
    BB19["Block 19\n0x731c54\n0x731c54"]
    BB20["Block 20\n0x731c58\n0x731c6c"]
    BB21["Block 21\n0x731c6c\n0x731c6c"]
    BB22["Block 22\n0x731c6c\n0x731c94"]
    BB23["Block 23\n0x731d64\n0x731d64"]
    BB24["Block 24\n0x731c98\n0x731cac"]
    BB25["Block 25\n0x731d68\n0x731d78"]
    BB26["Block 26\n0x731da8\n0x731dbc"]
    BB27["Block 27\n0x731e7c\n0x731e88"]
    BB28["Block 28\n0x731dc0\n0x731dcc"]
    BB29["Block 29\n0x731dd0\n0x731de8"]
    BB30["Block 30\n0x731dec\n0x731df8"]
    BB31["Block 31\n0x731dfc\n0x731e0c"]
    BB32["Block 32\n0x731e10\n0x731e18"]
    BB33["Block 33\n0x731e1c\n0x731e40"]
    BB34["Block 34\n0x731fe0\n0x732008"]
    BB35["Block 35\n0x73200c\n0x732020"]
    BB36["Block 36\n0x731e44\n0x731e4c"]
    BB37["Block 37\n0x731e50\n0x731e50"]
    BB38["Block 38\n0x732024\n0x732028"]
    BB39["Block 39\n0x731e54\n0x731e58"]
    BB40["Block 40\n0x731e5c\n0x731e60"]
    BB41["Block 41\n0x731e64\n0x731e68"]
    BB42["Block 42\n0x731e6c\n0x731e78"]
    BB43["Block 43\n0x731d7c\n0x731d98"]
    BB44["Block 44\n0x731d98\n0x731d98"]
    BB45["Block 45\n0x731d9c\n0x731da4"]
    BB46["Block 46\n0x731e8c\n0x731eb4"]
    BB47["Block 47\n0x731eb8\n0x731eb8"]
    BB48["Block 48\n0x731ebc\n0x731ecc"]
    BB49["Block 49\n0x731ed0\n0x731ed4"]
    BB50["Block 50\n0x731ed8\n0x731eec"]
    BB51["Block 51\n0x731ef0\n0x731ef0"]
    BB52["Block 52\n0x731ef4\n0x731ef4"]
    BB53["Block 53\n0x731ef8\n0x731ef8"]
    BB54["Block 54\n0x731efc\n0x731f28"]
    BB55["Block 55\n0x731f2c\n0x731f38"]
    BB56["Block 56\n0x731f40\n0x731f40"]
    BB57["Block 57\n0x731f44\n0x731f64"]
    BB58["Block 58\n0x731f6c\n0x731f70"]
    BB59["Block 59\n0x731f38\n0x731f38"]
    BB60["Block 60\n0x731fa8\n0x731fd0"]
    BB61["Block 61\n0x731ccc\n0x731ce0"]
    BB62["Block 62\n0x731ce4\n0x731cfc"]
    BB63["Block 63\n0x731cfc\n0x731cfc"]
    BB64["Block 64\n0x731d00\n0x731d00"]
    BB65["Block 65\n0x731d04\n0x731d18"]
    BB66["Block 66\n0x731d1c\n0x731d2c"]
    BB67["Block 67\n0x731d30\n0x731d3c"]
    BB68["Block 68\n0x731d40\n0x731fd0"]
    BB69["Block 69\n0x731c38\n0x731c40"]
    BB70["Block 70\n0x731fa8\n0x731fd0"]
    BB71["Block 71\n0x731f74\n0x731f88"]
    BB72["Block 72\n0x731f8c\n0x731fd0"]
    BB73["Block 73\n0x731fa8\n0x731fd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB69
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB62
    BB19 -->|"branch false"| BB61
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB43
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB46
    BB28 -->|"branch false"| BB41
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB46
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB52
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB52
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB55
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB55
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB59
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB63
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB71
    BB59 -->|"branch true"| BB73
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB68
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB68
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB73
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731b4c | 0x731b98 | 0 | 2 |
| 1 | 0x731b98 | 0x731b98 | 1 | 1 |
| 2 | 0x731b98 | 0x731ba4 | 2 | 2 |
| 3 | 0x731ba8 | 0x731bc0 | 1 | 2 |
| 4 | 0x731bc4 | 0x731bcc | 2 | 2 |
| 5 | 0x731bd8 | 0x731bd8 | 1 | 2 |
| 6 | 0x731bdc | 0x731bdc | 1 | 1 |
| 7 | 0x731bd0 | 0x731bd4 | 1 | 1 |
| 8 | 0x731be0 | 0x731bec | 2 | 1 |
| 9 | 0x731bf0 | 0x731bf8 | 2 | 2 |
| 10 | 0x731c04 | 0x731c04 | 1 | 2 |
| 11 | 0x731c08 | 0x731c08 | 1 | 1 |
| 12 | 0x731c20 | 0x731c20 | 1 | 1 |
| 13 | 0x731bfc | 0x731c00 | 1 | 1 |
| 14 | 0x731c0c | 0x731c1c | 2 | 1 |
| 15 | 0x731c24 | 0x731c2c | 2 | 2 |
| 16 | 0x731c30 | 0x731c34 | 1 | 2 |
| 17 | 0x731c48 | 0x731c50 | 3 | 2 |
| 18 | 0x731cb0 | 0x731cc8 | 1 | 1 |
| 19 | 0x731c54 | 0x731c54 | 1 | 2 |
| 20 | 0x731c58 | 0x731c6c | 1 | 2 |
| 21 | 0x731c6c | 0x731c6c | 1 | 1 |
| 22 | 0x731c6c | 0x731c94 | 2 | 2 |
| 23 | 0x731d64 | 0x731d64 | 1 | 1 |
| 24 | 0x731c98 | 0x731cac | 1 | 1 |
| 25 | 0x731d68 | 0x731d78 | 2 | 2 |
| 26 | 0x731da8 | 0x731dbc | 1 | 2 |
| 27 | 0x731e7c | 0x731e88 | 1 | 1 |
| 28 | 0x731dc0 | 0x731dcc | 1 | 2 |
| 29 | 0x731dd0 | 0x731de8 | 1 | 2 |
| 30 | 0x731dec | 0x731df8 | 1 | 2 |
| 31 | 0x731dfc | 0x731e0c | 1 | 2 |
| 32 | 0x731e10 | 0x731e18 | 2 | 2 |
| 33 | 0x731e1c | 0x731e40 | 1 | 2 |
| 34 | 0x731fe0 | 0x732008 | 1 | 2 |
| 35 | 0x73200c | 0x732020 | 1 | 2 |
| 36 | 0x731e44 | 0x731e4c | 6 | 2 |
| 37 | 0x731e50 | 0x731e50 | 1 | 1 |
| 38 | 0x732024 | 0x732028 | 1 | 1 |
| 39 | 0x731e54 | 0x731e58 | 2 | 1 |
| 40 | 0x731e5c | 0x731e60 | 2 | 2 |
| 41 | 0x731e64 | 0x731e68 | 2 | 1 |
| 42 | 0x731e6c | 0x731e78 | 2 | 1 |
| 43 | 0x731d7c | 0x731d98 | 1 | 2 |
| 44 | 0x731d98 | 0x731d98 | 1 | 1 |
| 45 | 0x731d9c | 0x731da4 | 2 | 1 |
| 46 | 0x731e8c | 0x731eb4 | 3 | 2 |
| 47 | 0x731eb8 | 0x731eb8 | 1 | 2 |
| 48 | 0x731ebc | 0x731ecc | 1 | 2 |
| 49 | 0x731ed0 | 0x731ed4 | 1 | 2 |
| 50 | 0x731ed8 | 0x731eec | 2 | 2 |
| 51 | 0x731ef0 | 0x731ef0 | 1 | 2 |
| 52 | 0x731ef4 | 0x731ef4 | 4 | 2 |
| 53 | 0x731ef8 | 0x731ef8 | 1 | 2 |
| 54 | 0x731efc | 0x731f28 | 1 | 2 |
| 55 | 0x731f2c | 0x731f38 | 3 | 1 |
| 56 | 0x731f40 | 0x731f40 | 3 | 2 |
| 57 | 0x731f44 | 0x731f64 | 1 | 1 |
| 58 | 0x731f6c | 0x731f70 | 1 | 1 |
| 59 | 0x731f38 | 0x731f38 | 2 | 2 |
| 60 | 0x731fa8 | 0x731fd0 | 1 | 0 |
| 61 | 0x731ccc | 0x731ce0 | 1 | 1 |
| 62 | 0x731ce4 | 0x731cfc | 2 | 1 |
| 63 | 0x731cfc | 0x731cfc | 2 | 2 |
| 64 | 0x731d00 | 0x731d00 | 1 | 2 |
| 65 | 0x731d04 | 0x731d18 | 1 | 2 |
| 66 | 0x731d1c | 0x731d2c | 1 | 1 |
| 67 | 0x731d30 | 0x731d3c | 3 | 1 |
| 68 | 0x731d40 | 0x731fd0 | 2 | 0 |
| 69 | 0x731c38 | 0x731c40 | 1 | 2 |
| 70 | 0x731fa8 | 0x731fd0 | 1 | 0 |
| 71 | 0x731f74 | 0x731f88 | 2 | 2 |
| 72 | 0x731f8c | 0x731fd0 | 1 | 0 |
| 73 | 0x731fa8 | 0x731fd0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 69 | **Edges:** 109

```mermaid
flowchart TD
    BB0["Block 0\n0x731b4c\n0x731ba7"]
    BB1["Block 1\n0x731ba8\n0x731bc3"]
    BB2["Block 2\n0x731bc4\n0x731bcf"]
    BB3["Block 3\n0x731bd0\n0x731bd7"]
    BB4["Block 4\n0x731bd8\n0x731bdb"]
    BB5["Block 5\n0x731bdc\n0x731bdf"]
    BB6["Block 6\n0x731be0\n0x731bef"]
    BB7["Block 7\n0x731bf0\n0x731bfb"]
    BB8["Block 8\n0x731bfc\n0x731c03"]
    BB9["Block 9\n0x731c04\n0x731c07"]
    BB10["Block 10\n0x731c08\n0x731c0b"]
    BB11["Block 11\n0x731c0c\n0x731c1f"]
    BB12["Block 12\n0x731c20\n0x731c23"]
    BB13["Block 13\n0x731c24\n0x731c2f"]
    BB14["Block 14\n0x731c30\n0x731c37"]
    BB15["Block 15\n0x731c38\n0x731c43"]
    BB16["Block 16\n0x731c44\n0x731c47"]
    BB17["Block 17\n0x731c48\n0x731c53"]
    BB18["Block 18\n0x731c54\n0x731c57"]
    BB19["Block 19\n0x731c58\n0x731c97"]
    BB20["Block 20\n0x731c98\n0x731caf"]
    BB21["Block 21\n0x731cb0\n0x731ccb"]
    BB22["Block 22\n0x731ccc\n0x731ce3"]
    BB23["Block 23\n0x731ce4\n0x731cff"]
    BB24["Block 24\n0x731d00\n0x731d03"]
    BB25["Block 25\n0x731d04\n0x731d1b"]
    BB26["Block 26\n0x731d1c\n0x731d2f"]
    BB27["Block 27\n0x731d30\n0x731d3f"]
    BB28["Block 28\n0x731d40\n0x731d63"]
    BB29["Block 29\n0x731d64\n0x731d67"]
    BB30["Block 30\n0x731d68\n0x731d7b"]
    BB31["Block 31\n0x731d7c\n0x731da7"]
    BB32["Block 32\n0x731da8\n0x731dbf"]
    BB33["Block 33\n0x731dc0\n0x731dcf"]
    BB34["Block 34\n0x731dd0\n0x731deb"]
    BB35["Block 35\n0x731dec\n0x731dfb"]
    BB36["Block 36\n0x731dfc\n0x731e0f"]
    BB37["Block 37\n0x731e10\n0x731e1b"]
    BB38["Block 38\n0x731e1c\n0x731e43"]
    BB39["Block 39\n0x731e44\n0x731e4f"]
    BB40["Block 40\n0x731e50\n0x731e53"]
    BB41["Block 41\n0x731e54\n0x731e5b"]
    BB42["Block 42\n0x731e5c\n0x731e63"]
    BB43["Block 43\n0x731e64\n0x731e6b"]
    BB44["Block 44\n0x731e6c\n0x731e7b"]
    BB45["Block 45\n0x731e7c\n0x731e8b"]
    BB46["Block 46\n0x731e8c\n0x731eb7"]
    BB47["Block 47\n0x731eb8\n0x731ebb"]
    BB48["Block 48\n0x731ebc\n0x731ecf"]
    BB49["Block 49\n0x731ed0\n0x731ed7"]
    BB50["Block 50\n0x731ed8\n0x731eef"]
    BB51["Block 51\n0x731ef0\n0x731ef3"]
    BB52["Block 52\n0x731ef4\n0x731ef7"]
    BB53["Block 53\n0x731ef8\n0x731efb"]
    BB54["Block 54\n0x731efc\n0x731f2b"]
    BB55["Block 55\n0x731f2c\n0x731f3b"]
    BB56["Block 56\n0x731f3c\n0x731f3f"]
    BB57["Block 57\n0x731f40\n0x731f43"]
    BB58["Block 58\n0x731f44\n0x731f67"]
    BB59["Block 59\n0x731f68\n0x731f6b"]
    BB60["Block 60\n0x731f6c\n0x731f73"]
    BB61["Block 61\n0x731f74\n0x731f8b"]
    BB62["Block 62\n0x731f8c\n0x731fa7"]
    BB63["Block 63\n0x731fa8\n0x731fab"]
    BB64["Block 64\n0x731fac\n0x731fd3"]
    BB65["Block 65\n0x731fd4\n0x731fdf"]
    BB66["Block 66\n0x731fe0\n0x73200b"]
    BB67["Block 67\n0x73200c\n0x732023"]
    BB68["Block 68\n0x732024\n0x73202b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB61
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB63
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB30
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB64
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB46
    BB32 -->|"CONDITIONAL JUMP"| BB45
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB43
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB66
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB65
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB55
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB57
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB63
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB61
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB24
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB28
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB65 -->|"UNCONDITIONAL JUMP"| BB44
    BB66 -->|"CONDITIONAL JUMP"| BB39
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB39
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x731b4c | 0x731ba7 | 23 |
| 1 | 0x731ba8 | 0x731bc3 | 7 |
| 2 | 0x731bc4 | 0x731bcf | 3 |
| 3 | 0x731bd0 | 0x731bd7 | 2 |
| 4 | 0x731bd8 | 0x731bdb | 1 |
| 5 | 0x731bdc | 0x731bdf | 1 |
| 6 | 0x731be0 | 0x731bef | 4 |
| 7 | 0x731bf0 | 0x731bfb | 3 |
| 8 | 0x731bfc | 0x731c03 | 2 |
| 9 | 0x731c04 | 0x731c07 | 1 |
| 10 | 0x731c08 | 0x731c0b | 1 |
| 11 | 0x731c0c | 0x731c1f | 5 |
| 12 | 0x731c20 | 0x731c23 | 1 |
| 13 | 0x731c24 | 0x731c2f | 3 |
| 14 | 0x731c30 | 0x731c37 | 2 |
| 15 | 0x731c38 | 0x731c43 | 3 |
| 16 | 0x731c44 | 0x731c47 | 1 |
| 17 | 0x731c48 | 0x731c53 | 3 |
| 18 | 0x731c54 | 0x731c57 | 1 |
| 19 | 0x731c58 | 0x731c97 | 16 |
| 20 | 0x731c98 | 0x731caf | 6 |
| 21 | 0x731cb0 | 0x731ccb | 7 |
| 22 | 0x731ccc | 0x731ce3 | 6 |
| 23 | 0x731ce4 | 0x731cff | 7 |
| 24 | 0x731d00 | 0x731d03 | 1 |
| 25 | 0x731d04 | 0x731d1b | 6 |
| 26 | 0x731d1c | 0x731d2f | 5 |
| 27 | 0x731d30 | 0x731d3f | 4 |
| 28 | 0x731d40 | 0x731d63 | 9 |
| 29 | 0x731d64 | 0x731d67 | 1 |
| 30 | 0x731d68 | 0x731d7b | 5 |
| 31 | 0x731d7c | 0x731da7 | 11 |
| 32 | 0x731da8 | 0x731dbf | 6 |
| 33 | 0x731dc0 | 0x731dcf | 4 |
| 34 | 0x731dd0 | 0x731deb | 7 |
| 35 | 0x731dec | 0x731dfb | 4 |
| 36 | 0x731dfc | 0x731e0f | 5 |
| 37 | 0x731e10 | 0x731e1b | 3 |
| 38 | 0x731e1c | 0x731e43 | 10 |
| 39 | 0x731e44 | 0x731e4f | 3 |
| 40 | 0x731e50 | 0x731e53 | 1 |
| 41 | 0x731e54 | 0x731e5b | 2 |
| 42 | 0x731e5c | 0x731e63 | 2 |
| 43 | 0x731e64 | 0x731e6b | 2 |
| 44 | 0x731e6c | 0x731e7b | 4 |
| 45 | 0x731e7c | 0x731e8b | 4 |
| 46 | 0x731e8c | 0x731eb7 | 11 |
| 47 | 0x731eb8 | 0x731ebb | 1 |
| 48 | 0x731ebc | 0x731ecf | 5 |
| 49 | 0x731ed0 | 0x731ed7 | 2 |
| 50 | 0x731ed8 | 0x731eef | 6 |
| 51 | 0x731ef0 | 0x731ef3 | 1 |
| 52 | 0x731ef4 | 0x731ef7 | 1 |
| 53 | 0x731ef8 | 0x731efb | 1 |
| 54 | 0x731efc | 0x731f2b | 12 |
| 55 | 0x731f2c | 0x731f3b | 4 |
| 56 | 0x731f3c | 0x731f3f | 1 |
| 57 | 0x731f40 | 0x731f43 | 1 |
| 58 | 0x731f44 | 0x731f67 | 9 |
| 59 | 0x731f68 | 0x731f6b | 1 |
| 60 | 0x731f6c | 0x731f73 | 2 |
| 61 | 0x731f74 | 0x731f8b | 6 |
| 62 | 0x731f8c | 0x731fa7 | 7 |
| 63 | 0x731fa8 | 0x731fab | 1 |
| 64 | 0x731fac | 0x731fd3 | 10 |
| 65 | 0x731fd4 | 0x731fdf | 3 |
| 66 | 0x731fe0 | 0x73200b | 11 |
| 67 | 0x73200c | 0x732023 | 6 |
| 68 | 0x732024 | 0x73202b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 9 | 14 |
| 9 | 15 |
| 15 | 16 |
| 2 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 29 | 36 |
| 36 | 37 |
| 35 | 38 |
| 29 | 39 |
| 29 | 40 |
| 28 | 41 |
| 28 | 42 |
| 25 | 43 |
| 43 | 44 |
| 43 | 45 |
| 25 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 46 | 52 |
| 52 | 53 |
| 53 | 54 |
| 46 | 55 |
| 52 | 56 |
| 56 | 57 |
| 56 | 58 |
| 46 | 59 |
| 19 | 61 |
| 17 | 62 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |
| 63 | 68 |
| 16 | 69 |
| 71 | 72 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleGoToPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319ae0, 8) |
| call_arg | callee: (ram, 0x319ae0, 8) |
| global_write | addr: (unique, 0x10000b74, 8) |
| global_write | addr: (unique, 0x10000b7c, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x731794, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c560, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31f5d0, 8) |
| call_arg | callee: (ram, 0x31f5d0, 8) |
| call_arg | callee: (ram, 0x31de90, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x32d710, 8) |
| call_arg | callee: (ram, 0x327430, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000a12, 8) |
| global_write | addr: (unique, 0x10000a2a, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ScanForEventsNow_callee["ScanForEventsNow"]
    ProcessPed -->|"call"| ScanForEventsNow_callee
    ScanForEventsNow_callee["ScanForEventsNow"]
    ProcessPed -->|"call"| ScanForEventsNow_callee
    IsLooking_callee["IsLooking"]
    ProcessPed -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    ProcessPed -->|"call"| AbortLookAt_callee
    SetUpIK_callee["SetUpIK"]
    ProcessPed -->|"call"| SetUpIK_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ProcessPed -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ProcessPed -->|"call"| GetTaskDuck_callee
    ControlDuckMove_callee["ControlDuckMove"]
    ProcessPed -->|"call"| ControlDuckMove_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    GetPad_callee["GetPad"]
    ProcessPed -->|"call"| GetPad_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ProcessPed -->|"call"| GetWeaponInfo_callee
    GetTaskHold_callee["GetTaskHold"]
    ProcessPed -->|"call"| GetTaskHold_callee
    GetTaskHold_callee["GetTaskHold"]
    ProcessPed -->|"call"| GetTaskHold_callee
    CantSprintOn_callee["CantSprintOn"]
    ProcessPed -->|"call"| CantSprintOn_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    SetPlayerMoveBlendRatio_callee["SetPlayerMoveBlendRatio"]
    ProcessPed -->|"call"| SetPlayerMoveBlendRatio_callee
    SetRealMoveAnim_callee["SetRealMoveAnim"]
    ProcessPed -->|"call"| SetRealMoveAnim_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ProcessPed -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ProcessPed -->|"call"| LimitRadianAngle_callee
    IsLooking_callee["IsLooking"]
    ProcessPed -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    ProcessPed -->|"call"| AbortLookAt_callee
    GetAnimation_callee["GetAnimation"]
    ProcessPed -->|"call"| GetAnimation_callee
    GetAnimation_callee["GetAnimation"]
    ProcessPed -->|"call"| GetAnimation_callee
    ControlButtonSprint_callee["ControlButtonSprint"]
    ProcessPed -->|"call"| ControlButtonSprint_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScanForEventsNow` | `CEventScanner` | `0x319ae0` | `0x731cc0` | No | Yes | ScanForEventsNow |
| `ScanForEventsNow` | `CEventScanner` | `0x319ae0` | `0x731cdc` | No | Yes | ScanForEventsNow |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x731d10` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x731d2c` | No | Yes | AbortLookAt |
| `SetUpIK` | `CTaskSimpleGoTo` | `0x731794` | `0x731d48` | No | No |  |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x731d70` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x731d84` | No | Yes | GetTaskDuck |
| `ControlDuckMove` | `CTaskSimpleDuck` | `0x31c560` | `0x731da0` | No | Yes | ControlDuckMove |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x731db0` | No | Yes | SetMoveState |
| `IsPlayer` | `CPed` | `0x328750` | `0x731db8` | No | Yes | IsPlayer |
| `GetPad` | `CPad` | `0x32fa20` | `0x731dc4` | No | Yes | GetPad |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x731de0` | No | Yes | GetWeaponInfo |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x731df4` | No | Yes | GetTaskHold |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x731e04` | No | Yes | GetTaskHold |
| `CantSprintOn` | `SurfaceInfos_c` | `0x31de90` | `0x731e38` | No | Yes | CantSprintOn |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x731e58` | No | Yes | SetMoveState |
| `SetPlayerMoveBlendRatio` | `CPlayerPed` | `0x32d710` | `0x731e6c` | No | Yes | SetPlayerMoveBlendRatio |
| `SetRealMoveAnim` | `CPlayerPed` | `0x327430` | `0x731e74` | No | Yes | SetRealMoveAnim |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x731e88` | Yes | No |  |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x731f54` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x731f58` | No | Yes | LimitRadianAngle |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x731f80` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x731f9c` | No | Yes | AbortLookAt |
| `GetAnimation` | `CAnimBlendAssocGroup` | `0x32f9e0` | `0x731fec` | No | Yes | GetAnimation |
| `GetAnimation` | `CAnimBlendAssocGroup` | `0x32f9e0` | `0x731ffc` | No | Yes | GetAnimation |
| `ControlButtonSprint` | `CPlayerPed` | `0x3247f0` | `0x732014` | No | Yes | ControlButtonSprint |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882840` | — | — | INDIRECTION | No | Yes |
| `0x8f9d60` | — | — | DATA | No | Yes |
| `0x938fc8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleGoToPoint`

```mermaid
classDiagram
    class CTaskSimpleGoToPoint {
        CTaskSimpleGoTo super_CTaskSimpleGoTo
        uint8:1 m_bSlowSmoothlyApproachTarget
        uint8:1 m_bAborting
        uint8:1 m_bSuccessful
        uint8:1 m_bMustOverShootTarget
        CTaskSimpleGoToPoint()
        CTaskSimpleGoToPoint()
        virtual ~CTaskSimpleGoToPoint()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938f70`
