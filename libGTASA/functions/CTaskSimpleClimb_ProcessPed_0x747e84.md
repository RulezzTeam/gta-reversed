# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleClimb::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747e84` |
| **Signature** | `bool ProcessPed(CTaskSimpleClimb * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 690 |
| **Body Range** | `0x747e84` .. `0x74894b` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:2484
DWARF DIE: fea224
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleClimb * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x747e84
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: bool ProcessPed(CTaskSimpleClimb * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: StartAnim @ 0x74894c | CTaskSimpleClimb
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: ScanToGrab @ 0x749244 | CTaskSimpleClimb
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x31d840 | CEvent
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetJump @ 0x31d5d0 | CPad
 * CALLEE: GetAutoClimb @ 0x32d7e0 | CPad
 * CALLEE: JumpJustDown @ 0x31eeb0 | CPad
 * CALLEE: GetAbortClimb @ 0x323650 | CPad
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * TYPE: CPad * | CPad
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: byte | byte
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: /DWARF/Events.h/CEventEditableResponse
pack(disabled)
Structure CEventEditableResponse {
   0   CEve | /DWARF/Events.h/CEventEditableResponse
pack(disabled)
Structure CEventEditableResponse {
   0   CEvent   13   super_CEvent   ""
   13   bool   1   m_bWitnessedFirstHand   ""
   14   int16   2   m_iTaskType   ""
   16   int16   2   m_iFacialTaskType   ""
}
Length: 24 Alignment: 1
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: ulong | ulong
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
 * TYPE: _func_int * * | _func_int
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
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
 * TYPE: int | int
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: char | char
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:2484
   DWARF DIE: fea224
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleClimb * this, CPed * pPed) */

bool __thiscall CTaskSimpleClimb::ProcessPed(CTaskSimpleClimb *this,CPed *pPed)

{
  CPedFlags *pCVar1;
  int iVar2;
  CSimpleTransform *pCVar3;
  char cVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  RwReal RVar8;
  RwReal RVar9;
  RwReal RVar10;
  bool bVar11;
  CMatrix *pCVar12;
  CEventGroup *this_00;
  CPad *this_01;
  UInt16 Phrase;
  byte bVar13;
  undefined4 uVar14;
  CEntity *pCVar15;
  ulong uVar16;
  CAnimBlendAssociation *pCVar17;
  _func_int **pp_Var18;
  undefined4 uVar19;
  undefined8 uVar20;
  ulong uVar21;
  CPhysical *this_02;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float unaff_s8;
  float fVar27;
  float fVar28;
  float fVar29;
  float unaff_s13;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  CVector CVar34;
  CVector vecForce;
  CEventEditableResponse local_d8;
  CPed *local_c0;
  undefined8 uStack_b8;
  undefined1[12] local_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  RwV3d local_a0;
  RwV3d local_90;
  uint8 auStack_38 [4];
  float fStack_34;
  
                    /* Unresolved local var: float CLIMB_VAULT_FALL_SPEED_Y@[???]
                       Unresolved local var: float CLIMB_VAULT_FALL_SPEED_Z@[???]
                       Unresolved local var: float fTempHoldHeading@[???]
                       Unresolved local var: CVector vecTempHoldPos@[???]
                       Unresolved local var: bool bDoThePositionChange@[???]
                       Unresolved local var: CPad * pPad@[???] */
  if (this->m_bIsFinished != false) goto LAB_00747ebc;
  pCVar15 = this->m_pClimbEnt;
  if (pCVar15 == (CEntity *)0x0) {
LAB_00747f50:
    (*(this->super_CTaskSimple).super_CTask._vptr_CTask[7])(this,pPed,1,0);
    return true;
  }
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
  bVar13 = (byte)pCVar15->m_info & 7;
  if (bVar13 == 2) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if ((*(int *)&pCVar15[0x13].super_CPlaceable.m_pMat == 6) &&
       (fVar22 = pCVar15[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x,
       fVar31 = pCVar15[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y,
       fVar23 = pCVar15[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z,
       0.1 < SQRT(fVar31 * fVar31 + fVar22 * fVar22 + fVar23 * fVar23))) goto LAB_00747f50;
  }
  else {
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
    if ((bVar13 == 4) &&
       ((((ulong)pCVar15->m_nFlags & 0x40004) == 0 &&
        ((*(byte *)((long)&pCVar15[1].super_CPlaceable._vptr_CPlaceable + 4) >> 2 & 1) == 0))))
    goto LAB_00747f50;
  }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((byte)pCVar15->m_info & 7) == 2) {
    (pPed->super_CPhysical).m_pNOCollisionVehicle = pCVar15;
  }
  if ((this->m_pAnim == (CAnimBlendAssociation *)0x0) || (this->m_bChangeAnimation != false)) {
    StartAnim(this,pPed);
                    /* Begin: inline void StartSpeech(CTaskSimpleClimb * this, CPed * pPed) */
    bVar11 = CPed::IsPlayer(pPed);
    if (bVar11) {
      if (this->m_nHeightForAnim == '\x03') {
        Phrase = 0x163;
      }
      else {
        if (this->m_nHeightForAnim != '\x02') goto LAB_00747ff0;
        Phrase = 0x162;
      }
      CPed::Say(pPed,Phrase,0,1.0,'\0','\0','\0');
    }
  }
LAB_00747ff0:
  local_a0.z = (this->m_vecHandholdPos).super_RwV3d.z;
  fVar31 = this->m_fHandholdHeading;
  local_a0.x = (this->m_vecHandholdPos).super_RwV3d.x;
  local_a0.y = (this->m_vecHandholdPos).super_RwV3d.y;
  this_02 = (CPhysical *)this->m_pClimbEnt;
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
  if ((byte)(((byte)(this_02->super_CEntity).m_info & 7) - 2) < 3) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar12 = (this_02->super_CEntity).super_CPlaceable.m_pMat;
    if (pCVar12 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix((CPlaceable *)this_02);
      CSimpleTransform::UpdateMatrix
                (&(this_02->super_CEntity).super_CPlaceable.m_transform,
                 (this_02->super_CEntity).super_CPlaceable.m_pMat);
      pCVar12 = (this_02->super_CEntity).super_CPlaceable.m_pMat;
    }
    CVar34 = operator*(pCVar12,(CVector *)&local_a0);
    local_a0.z = CVar34.super_RwV3d.z;
    local_a0._0_8_ = CVar34.super_RwV3d._0_8_;
    this_02 = (CPhysical *)this->m_pClimbEnt;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar12 = (this_02->super_CEntity).super_CPlaceable.m_pMat;
    if (pCVar12 == (CMatrix *)0x0) {
      fVar22 = (this_02->super_CEntity).super_CPlaceable.m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar22 = atan2f(-pCVar12->xy,pCVar12->yy);
    }
    fVar31 = fVar31 + fVar22;
  }
  RVar10 = local_a0.z;
  if (((this->m_bChangePosition == false) || (this->m_pAnim == (CAnimBlendAssociation *)0x0)) ||
     (this->m_pAnim->m_fBlendAmount != 1.0)) {
    bVar11 = false;
  }
  else {
    bVar11 = true;
    this->m_bChangePosition = false;
    this->m_nHeightForPos = this->m_nHeightForAnim;
  }
  bVar13 = this->m_nHeightForPos;
  uVar7 = (int)(char)bVar13 - 1;
  if ((char)bVar13 < 1) {
    if (!bVar11) goto LAB_007485c8;
LAB_00748444:
    if ((bVar13 | 2) == 6) {
      this->m_bIsFinished = true;
      pCVar1 = &pPed->m_nPedFlags;
      uVar16 = *(ulong *)pCVar1;
      uVar20 = *(undefined8 *)&(pPed->m_nPedFlags).field_0x8;
      uVar21 = uVar16 & 0xfffffffffffff9ff;
      *(ulong *)pCVar1 = uVar21;
      pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      if (this->m_nHeightForPos == '\x06') {
        fVar31 = pCVar12->yy;
        fVar22 = pCVar12->zy;
        fVar23 = 0.02;
        fVar28 = -0.05;
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
        uVar16 = uVar16 & 0xfffffffffffff9fe;
      }
      else {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar23 = 0.05;
        fVar31 = pCVar12->yy;
        fVar22 = pCVar12->zy;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar28 = -0.01;
        uVar16 = uVar21 | 1;
      }
                    /* Begin: inline void SetWasStanding(CPed * this, bool bWasStanding) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = pCVar12->xy * fVar23 + 0.0;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar31 * fVar23 + 0.0;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar28 + fVar23 * fVar22;
      *(ulong *)pCVar1 = uVar16 | 2;
      *(undefined8 *)&(pPed->m_nPedFlags).field_0x8 = uVar20;
      bVar11 = CPed::IsPlayer(pPed);
      if (bVar11) {
                    /* Begin: lexical_block_20
                       Unresolved local var: CEventSoundQuiet eventFootstepNoise@[???]
                       Begin: inline void CEventSoundQuiet(CEventSoundQuiet * this, CEntity *
                       pEntityMakingSound, float Volume, int iTimeHeard, CVector *
                       vTargetPosAtHeardTime) */
        CEventEditableResponse::CEventEditableResponse(&local_d8);
        uStack_b8 = 0xffffffff42480000;
        local_b0 = 0;
        uStack_ac = 0;
        fStack_a8 = 0.0;
        local_d8.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
        local_c0 = pPed;
        CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&local_c0);
        if (uStack_b8._4_4_ == -1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          uStack_b8 = CONCAT44(CTimer::m_snTimeInMilliseconds,(undefined4)uStack_b8);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar12 = (local_c0->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar3 = &(local_c0->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar12 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar12->tx;
          }
          fStack_a8 = (pCVar3->m_translate).super_RwV3d.z;
          uVar14 = (pCVar3->m_translate).super_RwV3d.x;
          uVar19 = (pCVar3->m_translate).super_RwV3d.y;
          local_b0 = uVar14;
          uStack_ac = uVar19;
        }
        this_00 = &GetEventGlobalGroup()->super_CEventGroup;
        CEventGroup::Add(this_00,&local_d8.super_CEvent,false);
                    /* Begin: inline void ~CEventSoundQuiet(CEventSoundQuiet * this) */
        local_d8.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
        if (local_c0 != (CPed *)0x0) {
          CEntity::CleanUpOldReference((CEntity *)local_c0,(CEntity **)&local_c0);
        }
        CEvent::~CEvent(&local_d8.super_CEvent);
      }
      if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        this->m_pAnim->m_fBlendDelta = -8.0;
      }
LAB_00747ebc:
      if ((pPed->super_CPhysical).m_pNOCollisionVehicle != this->m_pClimbEnt) {
        return true;
      }
      (pPed->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)0x0;
      return true;
    }
  }
  else {
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: float fDiff@[???]
                       Unresolved local var: CVector vecDiff@[???]
                       Unresolved local var: CVector vecTargetPos@[???]
                       Unresolved local var: CVector vecSpeedOfHandHold@[???] */
    if (uVar7 < 6) {
      uVar16 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3;
      unaff_s8 = **(float **)((long)&PTR_ms_fHangingOffsetHorz_0093a790 + uVar16);
      unaff_s13 = **(float **)((long)&PTR_ms_fHangingOffsetVert_0093a7c0 + uVar16);
    }
    RVar8 = local_a0.x;
    RVar9 = local_a0.y;
                    /* Begin: inline float Sin(float f) */
    fVar22 = sinf(fVar31);
    fVar28 = RVar8 - fVar22 * unaff_s8;
                    /* Begin: inline float Cos(float f) */
    fVar23 = cosf(fVar31);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
    pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar12 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar12->tx;
    }
    fVar29 = RVar9 + fVar23 * unaff_s8;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar33 = (pCVar3->m_translate).super_RwV3d.x;
    fVar27 = (pCVar3->m_translate).super_RwV3d.y;
    fVar32 = (pCVar3->m_translate).super_RwV3d.z;
    fVar30 = unaff_s13 + RVar10;
    fVar24 = 0.0;
    if (((ulong)(this_02->super_CEntity).m_nFlags & 0x40004) == 0) {
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
      fVar25 = 0.0;
      fVar26 = 0.0;
      if ((byte)(((byte)(this_02->super_CEntity).m_info & 7) - 2) < 3) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar12 = (this_02->super_CEntity).super_CPlaceable.m_pMat;
        pCVar3 = &(this_02->super_CEntity).super_CPlaceable.m_transform;
        if (pCVar12 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar12->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        CVar34.super_RwV3d.x = fVar28 - (pCVar3->m_translate).super_RwV3d.x;
        CVar34.super_RwV3d.y = fVar29 - (pCVar3->m_translate).super_RwV3d.y;
        CVar34.super_RwV3d.z = fVar30 - (pCVar3->m_translate).super_RwV3d.z;
        CVar34 = CPhysical::GetSpeed(this_02,CVar34);
        fVar26 = CVar34.super_RwV3d.z;
        fVar25 = CVar34.super_RwV3d.y;
        fVar24 = CVar34.super_RwV3d.x;
      }
    }
    else {
      fVar25 = 0.0;
      fVar26 = 0.0;
    }
    if (bVar11) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar12 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x
             = fVar28;
        (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y
             = fVar29;
        (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z
             = fVar30;
      }
      else {
        pCVar12->tx = fVar28;
        ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar29;
        ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar30;
      }
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar24;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar25;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar26;
      bVar13 = this->m_nHeightForPos;
      goto LAB_00748444;
    }
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
    fVar29 = fVar29 - fVar27;
    fVar28 = fVar28 - fVar33;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar30 = fVar30 - fVar32;
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffffe;
    fVar27 = CTimer::ms_fTimeStep;
    if (0.1 <= fVar29 * fVar29 + fVar28 * fVar28 + fVar30 * fVar30) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
      fVar22 = 1.0 / CTimer::ms_fTimeStep;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar23 = fVar29 * 0.25 * fVar22;
      fVar28 = fVar28 * 0.25 * fVar22;
      fVar22 = fVar30 * 0.25 * fVar22;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar29 = SQRT(fVar23 * fVar23 + fVar28 * fVar28 + fVar22 * fVar22);
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar28;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar23;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar22;
      if (0.2 < fVar29) {
        fVar29 = 0.2 / fVar29;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        fVar28 = fVar28 * fVar29;
        fVar23 = fVar29 * fVar23;
        fVar22 = fVar29 * fVar22;
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar28;
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar23;
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar22;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar24 + fVar28;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar25 + fVar23;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar26 + fVar22;
      pCVar17 = this->m_pAnim;
      if (((pCVar17->m_bitsFlag & 1) == 0) || (pCVar17->m_animId == 0x81)) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
        iVar2 = (int)((fVar27 / 50.0) * 1000.0) + (uint)(ushort)this->m_nGetToPosCounter;
        sVar6 = (short)iVar2;
        this->m_nGetToPosCounter = sVar6;
        if ((0x3e80000 < iVar2 * 0x10000) || ((500 < sVar6 && (pCVar17->m_animId == 0x81)))) {
          pp_Var18 = (this->super_CTaskSimple).super_CTask._vptr_CTask;
          this->m_bInvalidClimb = true;
          (*pp_Var18[7])(this,pPed,1,0);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
          pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar22 = (pPed->super_CPhysical).m_fMass * -0.1;
          vecForce.super_RwV3d.x = fVar22 * pCVar12->xy;
          vecForce.super_RwV3d.y = fVar22 * pCVar12->yy;
          vecForce.super_RwV3d.z = fVar22 * pCVar12->zy;
          CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce);
        }
      }
    }
    else {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
      fVar27 = 1.0 / CTimer::ms_fTimeStep;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar24 + fVar27 * fVar28;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar25 + fVar27 * fVar29;
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar26 + fVar27 * fVar30;
      pCVar17 = this->m_pAnim;
                    /* Begin: inline bool IsFlagSet(CAnimBlendAssociation * this, uint32 flag) */
      uVar5 = pCVar17->m_bitsFlag;
      if (((uVar5 & 1) == 0) && (this->m_nHeightForAnim == '\x03')) {
                    /* Begin: inline bool TestForVault(CTaskSimpleClimb * this, CPed * pPed, CVector
                       * vecHoldPos, float fHoldHeading)
                       Unresolved local var: uint8 nTemp@[???]
                       Unresolved local var: float fTemp@[???]
                       Unresolved local var: CVector vecTemp@[???]
                       Unresolved local var: CVector vecTargetPos@[???] */
        local_90.x = local_a0.x;
        local_90.y = local_a0.y;
        local_90.y = local_90.y + ms_fAtEdgeOffsetHorz * fVar23;
        local_90.x = local_90.x - ms_fAtEdgeOffsetHorz * fVar22;
        local_90.z = ms_fAtEdgeOffsetVert + local_a0.z;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if (((byte)this->m_pClimbEnt->m_info & 7) != 2) {
          pCVar15 = ScanToGrab(pPed,(CVector *)&local_d8,&fStack_34,auStack_38,false,false,true,
                               (CVector *)&local_90);
          if (pCVar15 == (CEntity *)0x0) {
            this->m_nHeightForAnim = '\x05';
            this->m_bChangeAnimation = true;
            goto LAB_007485c8;
          }
          pCVar17 = this->m_pAnim;
          uVar5 = pCVar17->m_bitsFlag;
        }
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
        pCVar17->m_bitsFlag = uVar5 | 1;
      }
    }
  }
LAB_007485c8:
  bVar11 = CPed::IsPlayer(pPed);
  if (bVar11) {
    this_01 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)pPed);
    pCVar17 = this->m_pAnim;
    if (pCVar17 == (CAnimBlendAssociation *)0x0) goto LAB_00748718;
LAB_007485f8:
    if (pCVar17->m_fBlendAmount != 1.0) goto LAB_00748718;
    switch(pCVar17->m_animId) {
    case 0x80:
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      if (pCVar17->m_fCurrentTime + pCVar17->m_fTimeStep <
          pCVar17->m_pAnimBlendHierarchy->m_fTotalTime) goto LAB_00748718;
      if ((this->m_bForceClimb != false) ||
         ((this_01 != (CPad *)0x0 &&
          ((bVar11 = CPad::GetJump(this_01), bVar11 ||
           (bVar11 = CPad::GetAutoClimb(this_01), bVar11)))))) {
        this->m_bChangeAnimation = true;
        this->m_nHeightForAnim = this->m_nHeightForAnim + '\x01';
      }
      StartAnim(this,pPed);
      if (this_01 != (CPad *)0x0) goto LAB_0074871c;
      goto LAB_00748728;
    case 0x81:
      if (this->m_bForceClimb == false) {
        if (this_01 == (CPad *)0x0) goto LAB_00748728;
        bVar11 = CPad::GetJump(this_01);
        if ((!bVar11) && (bVar11 = CPad::GetAutoClimb(this_01), !bVar11)) goto LAB_0074871c;
      }
      break;
    case 0x82:
    case 0x83:
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      if (pCVar17->m_fCurrentTime != pCVar17->m_pAnimBlendHierarchy->m_fTotalTime)
      goto LAB_00748718;
      break;
    default:
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      if ((pCVar17->m_fCurrentTime != pCVar17->m_pAnimBlendHierarchy->m_fTotalTime) ||
         (((this_01 == (CPad *)0x0 || (bVar11 = CPad::JumpJustDown(this_01), !bVar11)) &&
          (this->m_bForceClimb == false)))) goto LAB_00748718;
      break;
    case 0x85:
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      if (pCVar17->m_fCurrentTime + pCVar17->m_fTimeStep <
          pCVar17->m_pAnimBlendHierarchy->m_fTotalTime) goto LAB_00748718;
    }
    this->m_bChangeAnimation = true;
    this->m_nHeightForAnim = this->m_nHeightForAnim + '\x01';
  }
  else {
    this_01 = (CPad *)0x0;
    pCVar17 = this->m_pAnim;
    if (pCVar17 != (CAnimBlendAssociation *)0x0) goto LAB_007485f8;
  }
LAB_00748718:
  if (this_01 == (CPad *)0x0) {
LAB_00748728:
    cVar4 = this->m_nHeightForPos;
    if ((((cVar4 != '\x05') && (cVar4 != '\x03')) || (this->m_pAnim == (CAnimBlendAssociation *)0x0)
        ) || ((this->m_pAnim->m_bitsFlag & 1) == 0)) {
      if ((this->m_nHeightForAnim == '\x03') && (cVar4 < '\x03')) {
                    /* Begin: inline bool TestForVault(CTaskSimpleClimb * this, CPed * pPed, CVector
                       * vecHoldPos, float fHoldHeading)
                       Unresolved local var: CVector vecTargetPos@[???]
                       Unresolved local var: uint8 nTemp@[???]
                       Unresolved local var: float fTemp@[???]
                       Unresolved local var: CVector vecTemp@[???] */
                    /* Begin: inline float Sin(float f) */
        local_90.x = local_a0.x;
        local_90.y = local_a0.y;
        local_90.z = local_a0.z;
        fVar23 = sinf(fVar31);
        fVar22 = ms_fAtEdgeOffsetHorz;
        local_90.x = local_90.x - ms_fAtEdgeOffsetHorz * fVar23;
                    /* Begin: inline float Cos(float f) */
        fVar23 = cosf(fVar31);
        local_90.y = local_90.y + fVar23 * fVar22;
        local_90.z = ms_fAtEdgeOffsetVert + local_90.z;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if ((((byte)this->m_pClimbEnt->m_info & 7) != 2) &&
           (pCVar15 = ScanToGrab(pPed,(CVector *)&local_d8,&fStack_34,auStack_38,false,false,true,
                                 (CVector *)&local_90), pCVar15 == (CEntity *)0x0)) {
          this->m_nHeightForAnim = '\x05';
        }
      }
      goto LAB_007488a8;
    }
                    /* Begin: inline bool TestForStandUp(CTaskSimpleClimb * this, CPed * pPed,
                       CVector * vecHoldPos, float fHoldHeading)
                       Unresolved local var: CVector vecTargetPos@[???]
                       Unresolved local var: uint8 nTemp@[???]
                       Unresolved local var: float fTemp@[???]
                       Unresolved local var: CVector vecTemp@[???] */
                    /* Begin: inline float Sin(float f) */
    local_90.x = local_a0.x;
    local_90.y = local_a0.y;
    local_90.z = local_a0.z;
    fVar23 = sinf(fVar31);
    fVar22 = ms_fAtEdgeOffsetHorz;
    local_90.x = local_90.x - ms_fAtEdgeOffsetHorz * fVar23;
                    /* Begin: inline float Cos(float f) */
    fVar23 = cosf(fVar31);
    local_90.y = local_90.y + fVar23 * fVar22;
    local_90.z = ms_fAtEdgeOffsetVert + local_90.z;
    pCVar15 = ScanToGrab(pPed,(CVector *)&local_d8,&fStack_34,auStack_38,false,true,false,
                         (CVector *)&local_90);
    if (pCVar15 == (CEntity *)0x0) goto LAB_007488a8;
  }
  else {
LAB_0074871c:
    bVar11 = CPad::GetAbortClimb(this_01);
    if (!bVar11) goto LAB_00748728;
  }
  (*(this->super_CTaskSimple).super_CTask._vptr_CTask[7])(this,pPed,1,0);
LAB_007488a8:
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
  pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pPed->m_fDesiredHeading = fVar31;
  pPed->m_fCurrentHeading = fVar31;
  if (pCVar12 == (CMatrix *)0x0) {
    (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar31;
  }
  else {
                    /* Begin: lexical_block_38_0
                       Unresolved local var: CVector vec@[???] */
    fVar22 = pCVar12->tx;
    fVar23 = pCVar12->ty;
    fVar28 = pCVar12->tz;
    CMatrix::SetRotate(pCVar12,0.0,0.0,fVar31);
    pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    pCVar12->tx = fVar22 + pCVar12->tx;
    pCVar12->ty = fVar23 + pCVar12->ty;
    pCVar12->tz = fVar28 + pCVar12->tz;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x747eb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x747eb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x747eb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x747eb8` | **CBRANCH** | `` | `(ram, 0x747ed4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x747ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x747ebc` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x747ebc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x747ebc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x747ebc` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x747ebc` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x747ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000396, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x747ec0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x747ec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x747ec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 14 | `0x747ec8` | **CBRANCH** | `` | `(ram, 0x747f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x747ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x747ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x747ed8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x747ed8` | **CBRANCH** | `` | `(ram, 0x747f50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x747edc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x747edc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x747ee4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001489, 1), (const, 0x7, 1)` | Bitwise AND |
| 22 | `0x747ee4` | **CAST** | `(unique, 0x10001489, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 23 | `0x747ee8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 24 | `0x747eec` | **CBRANCH** | `` | `(ram, 0x747f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x747ef0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 26 | `0x747ef4` | **CBRANCH** | `` | `(ram, 0x747f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x747ef8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x747ef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x747efc` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10001492, 8), (const, 0x40004, 8)` | Bitwise AND |
| 30 | `0x747efc` | **CAST** | `(unique, 0x10001492, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 31 | `0x747f00` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x747f00` | **CBRANCH** | `` | `(ram, 0x747f74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x747f04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x747f04` | **PTRADD** | `(unique, 0x100003ce, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x747f04` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x747f04` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x747f04` | **INT_ADD** | `(unique, 0x100014a2, 8)` | `(unique, 0x1000149a, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x747f04` | **CAST** | `(unique, 0x1000149a, 8)` | `(unique, 0x100003e6, 8)` | Type cast without changing bit representation |
| 39 | `0x747f04` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100014a2, 8)` | Type cast without changing bit representation |
| 40 | `0x747f08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x747f08` | **CBRANCH** | `` | `(ram, 0x747f50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x747f08` | **INT_RIGHT** | `(unique, 0x100002c3, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x747f08` | **INT_AND** | `(unique, 0x100002c4, 1)` | `(unique, 0x100002c3, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x747f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x747f10` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x747f10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x747f10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x747f10` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x747f10` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x747f10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f6, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x747f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000148a, 8)` | Load value from memory address |
| 52 | `0x747f1c` | **PTRADD** | `(unique, 0x1000040e, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x747f1c` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x747f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000416, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x747f1c` | **CAST** | `(unique, 0x1000148a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 56 | `0x747f20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 57 | `0x747f24` | **CBRANCH** | `` | `(ram, 0x747f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x747f28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001353, 8)` | Load value from memory address |
| 59 | `0x747f28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 60 | `0x747f28` | **PTRADD** | `(unique, 0x1000042e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x747f28` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x747f28` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x747f28` | **PTRADD** | `(unique, 0x1000044e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x747f28` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x747f28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000436, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x747f28` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x10000456, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x747f28` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x1000046e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x747f28` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x1000047e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x747f28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000048e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x747f28` | **PTRSUB** | `(unique, 0x100012df, 8)` | `(unique, 0x10000446, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x747f28` | **PTRSUB** | `(unique, 0x10001353, 8)` | `(unique, 0x100012df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x747f2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x747f2c` | **PTRADD** | `(unique, 0x100004a6, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x747f2c` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x747f2c` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x100004ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x747f2c` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x100004be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x747f2c` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100004ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x747f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x747f38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 80 | `0x747f3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 81 | `0x747f3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x747f40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 83 | `0x747f40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x747f44` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 85 | `0x747f4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 86 | `0x747f4c` | **CBRANCH** | `` | `(ram, 0x747f74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x747f50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000135b, 8)` | Load value from memory address |
| 88 | `0x747f50` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x747f50` | **PTRSUB** | `(unique, 0x100012e7, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x747f50` | **PTRSUB** | `(unique, 0x1000135b, 8)` | `(unique, 0x100012e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x747f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x747f60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x747f6c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 94 | `0x747f6c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x747f6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x747f6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x747f6c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x747f74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x747f74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x747f78` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100014aa, 1), (const, 0x7, 1)` | Bitwise AND |
| 101 | `0x747f78` | **CAST** | `(unique, 0x100014aa, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 102 | `0x747f7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 103 | `0x747f80` | **CBRANCH** | `` | `(ram, 0x747f88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x747f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 105 | `0x747f84` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x747f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x747f84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x747f84` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x747f84` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x747f84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000506, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x747f88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x747f88` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x747f88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x747f88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x747f88` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x747f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x747f8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 118 | `0x747f8c` | **CBRANCH** | `` | `(ram, 0x747f98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x747f90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x747f90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x747f94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 122 | `0x747f94` | **CBRANCH** | `` | `(ram, 0x747ff0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x747fa0` | **CALL** | `` | `(ram, 0x74894c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 124 | `0x747fa0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x747fa0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x747fa0` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x747fa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x747fa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x747fa0` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x747fa8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 131 | `0x747fa8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x747fa8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x747fa8` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x747fa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x747fa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x747fa8` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x747fac` | **CBRANCH** | `` | `(ram, 0x747ff0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 138 | `0x747fb0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x747fb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x747fb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 141 | `0x747fb8` | **CBRANCH** | `` | `(ram, 0x747fd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x747fbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 143 | `0x747fc0` | **CBRANCH** | `` | `(ram, 0x747ff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x747fc8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x162, 2)` | Direct copy/assignment of a value |
| 145 | `0x747fcc` | **BRANCH** | `` | `(ram, 0x747fd8, 1)` | Unconditional jump to target address |
| 146 | `0x747fd4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x163, 2)` | Direct copy/assignment of a value |
| 147 | `0x747fd8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x747fec` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 149 | `0x747fec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x747fec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x747fec` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x747fec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x747fec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x747fec` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x747ff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x747ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x747ff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x747ff0` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x747ff0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x747ff0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x747ff0` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x747ff0` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x747ff0` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x10000536, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x747ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000546, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x747ff4` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x747ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x747ffc` | **PTRSUB** | `(unique, 0x100013a5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x747ffc` | **PTRSUB** | `(unique, 0x100013ad, 8)` | `(unique, 0x100013a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x747ffc` | **PTRSUB** | `(unique, 0x100013b5, 8)` | `(unique, 0x100013ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x747ffc` | **PTRSUB** | `(unique, 0x100013bd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x747ffc` | **PTRSUB** | `(unique, 0x100013c5, 8)` | `(unique, 0x100013bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x747ffc` | **PTRSUB** | `(unique, 0x100013cd, 8)` | `(unique, 0x100013c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x747ffc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 174 | `0x747ffc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100013b5, 8)` | Load value from memory address |
| 175 | `0x747ffc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100013cd, 8)` | Load value from memory address |
| 176 | `0x748004` | **LOAD** | `(unique, 0x100014ab, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x748004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x748004` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100014ab, 8)` | Type cast without changing bit representation |
| 179 | `0x748008` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x748008` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x748008` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000057e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x74800c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100014b3, 1), (const, 0x7, 1)` | Bitwise AND |
| 183 | `0x74800c` | **CAST** | `(unique, 0x100014b3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 184 | `0x748010` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 185 | `0x74801c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100014b4, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 186 | `0x74801c` | **CBRANCH** | `` | `(ram, 0x748074, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 187 | `0x74801c` | **CAST** | `(unique, 0x100014b4, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 188 | `0x748020` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x748020` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x748020` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x10000596, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x748020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x748024` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 193 | `0x748024` | **CBRANCH** | `` | `(ram, 0x748040, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 194 | `0x74802c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100014b5, 8)` | Direct function call |
| 195 | `0x74802c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x74802c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x74802c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x74802c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x74802c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x74802c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x74802c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x74802c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x74802c` | **CAST** | `(unique, 0x100014b5, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 204 | `0x748030` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x748030` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x748030` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x100005be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x748030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x748034` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x748034` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100005e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x748034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x748038` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 212 | `0x748038` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x748038` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x748038` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x748038` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x748038` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x748038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x748038` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x748038` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x74803c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x74803c` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x74803c` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x74803c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x748040` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x748040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x748040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x748040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x748040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x748040` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x748040` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x748040` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x748040` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x748040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x748044` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100014bd, 8)` | Direct function call |
| 235 | `0x748044` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x748044` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x748044` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x748044` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x748044` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x748044` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x748044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x748044` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x748044` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x748044` | **CAST** | `(unique, 0x100014bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 245 | `0x748048` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x748050` | **LOAD** | `(unique, 0x100014c5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x748050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x748050` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100014c5, 8)` | Type cast without changing bit representation |
| 249 | `0x748054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x748054` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x748054` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x748054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000656, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x748058` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 254 | `0x748058` | **CBRANCH** | `` | `(ram, 0x74806c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 255 | `0x74805c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 256 | `0x74805c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 257 | `0x74805c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x74805c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x748060` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 260 | `0x748064` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 261 | `0x748064` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x748064` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x748064` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x748064` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x748064` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x748064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x748064` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x748064` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x748068` | **BRANCH** | `` | `(ram, 0x748070, 1)` | Unconditional jump to target address |
| 270 | `0x74806c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 271 | `0x74806c` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x74806c` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x74806c` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x1000068e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x74806c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000069e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x748070` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 276 | `0x748070` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x748070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x748070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x748070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x748070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x748070` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x748070` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x748070` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x748070` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x748074` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 286 | `0x748074` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x748074` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x748074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x748074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x748074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x748074` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x748074` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x748074` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x748074` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x748074` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x748074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x748074` | **COPY** | `(unique, 0x1000141d, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 298 | `0x748078` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 299 | `0x748078` | **CBRANCH** | `` | `(ram, 0x7480a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 300 | `0x74807c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x74807c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x748080` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 303 | `0x748080` | **CBRANCH** | `` | `(ram, 0x7480a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 304 | `0x748084` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 305 | `0x748084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x74808c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 307 | `0x748090` | **CBRANCH** | `` | `(ram, 0x7480a8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 308 | `0x748094` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 309 | `0x748094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x748098` | **COPY** | `(unique, 0x10000324, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 311 | `0x74809c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 312 | `0x74809c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x74809c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x74809c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x74809c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x74809c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7480a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 318 | `0x7480a0` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7480a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7480a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7480a0` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7480a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7480a4` | **BRANCH** | `` | `(ram, 0x7480ac, 1)` | Unconditional jump to target address |
| 324 | `0x7480a8` | **COPY** | `(unique, 0x10000323, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 325 | `0x7480ac` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 326 | `0x7480ac` | **MULTIEQUAL** | `(unique, 0x10000321, 1)` | `(unique, 0x10000324, 1), (unique, 0x10000323, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7480ac` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7480ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7480ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7480ac` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7480ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7480b0` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 333 | `0x7480b0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 334 | `0x7480b0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x100014cd, 1)` | Sign-extend integer to a larger bit-width |
| 335 | `0x7480b0` | **CAST** | `(unique, 0x100014cd, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 336 | `0x7480b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 337 | `0x7480b4` | **CBRANCH** | `` | `(ram, 0x748268, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 338 | `0x7480bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x7a800, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 339 | `0x7480bc` | **CBRANCH** | `` | `(ram, 0x7480e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 340 | `0x7480c0` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 341 | `0x7480c0` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100001d3, 4)` | Zero-extend integer to a larger bit-width |
| 342 | `0x7480c0` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 343 | `0x7480c0` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 344 | `0x7480c0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 345 | `0x7480c0` | **INT_RIGHT** | `(unique, 0x100001d3, 4)` | `(unique, 0x7a800, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 346 | `0x7480d4` | **INT_ADD** | `(unique, 0x100014d6, 8)` | `(unique, 0x100014ce, 8), (register, 0x4040, 8)` | Integer addition |
| 347 | `0x7480d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 348 | `0x7480d4` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(const, 0x0, 8), (const, 0x93a790, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7480d4` | **CAST** | `(unique, 0x100014ce, 8)` | `(unique, 0x1000037e, 8)` | Type cast without changing bit representation |
| 350 | `0x7480d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100014d6, 8)` | Type cast without changing bit representation |
| 351 | `0x7480d8` | **INT_ADD** | `(unique, 0x100014e6, 8)` | `(unique, 0x100014de, 8), (register, 0x4040, 8)` | Integer addition |
| 352 | `0x7480d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 353 | `0x7480d8` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(const, 0x0, 8), (const, 0x93a7c0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7480d8` | **CAST** | `(unique, 0x100014de, 8)` | `(unique, 0x10000386, 8)` | Type cast without changing bit representation |
| 355 | `0x7480d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100014e6, 8)` | Type cast without changing bit representation |
| 356 | `0x7480dc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 357 | `0x7480e0` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 358 | `0x7480e4` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 359 | `0x7480e4` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 360 | `0x7480e4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7480e4` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7480e4` | **COPY** | `(unique, 0x10001415, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 363 | `0x7480e4` | **COPY** | `(unique, 0x10001419, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 364 | `0x7480f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x51c0, 4)` | Direct function call |
| 365 | `0x7480f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7480f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7480f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7480f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7480f0` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7480f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7480f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7480f0` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7480f8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 374 | `0x7480f8` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(unique, 0x10001415, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 375 | `0x748100` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x51c0, 4)` | Direct function call |
| 376 | `0x748100` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x748100` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x748100` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x748100` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x748100` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x748100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x748100` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x748100` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x748104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 385 | `0x748104` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x748104` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x100006ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x748104` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x100006fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x748104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000070e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x748108` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x748108` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x10000726, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x748108` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(unique, 0x10000736, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x748108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000746, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x748110` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x748110` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x748110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000075e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x748114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x748118` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 398 | `0x74811c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x74811c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001441, 8), (unique, 0x10001449, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x74811c` | **COPY** | `(unique, 0x10001441, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 401 | `0x74811c` | **COPY** | `(unique, 0x10001449, 8)` | `(unique, 0x100014ee, 8)` | Direct copy/assignment of a value |
| 402 | `0x74811c` | **CAST** | `(unique, 0x100014ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 403 | `0x748120` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 404 | `0x748120` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x10001419, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 405 | `0x748124` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001363, 8)` | Load value from memory address |
| 406 | `0x748124` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 407 | `0x748124` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x748124` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x748124` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x10000786, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x748124` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000796, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x748124` | **PTRSUB** | `(unique, 0x100012ef, 8)` | `(unique, 0x1000077e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x748124` | **PTRSUB** | `(unique, 0x10001363, 8)` | `(unique, 0x100012ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x748128` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 414 | `0x748128` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x748128` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x100007ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x748128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x74812c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (unique, 0x1000141d, 4)` | Floating-point addition |
| 418 | `0x748130` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100014f6, 8), (const, 0x40004, 8)` | Bitwise AND |
| 419 | `0x748130` | **CAST** | `(unique, 0x100014f6, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 420 | `0x748134` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 421 | `0x748138` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 422 | `0x748138` | **CBRANCH** | `` | `(ram, 0x748270, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 423 | `0x74813c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 424 | `0x748140` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 425 | `0x748148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x748150` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 427 | `0x748154` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001580, 8)` | Load value from memory address |
| 428 | `0x748154` | **CAST** | `(unique, 0x10001580, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 429 | `0x74815c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5160, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 430 | `0x748160` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 431 | `0x748164` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x51a0, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 432 | `0x748168` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 433 | `0x748168` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 434 | `0x74816c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 435 | `0x74816c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 436 | `0x748170` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 437 | `0x748174` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 438 | `0x748178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001588, 8), (register, 0x4048, 8)` | Store value to memory address |
| 439 | `0x748178` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x748178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x748178` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x748178` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x748178` | **COPY** | `(unique, 0x10001411, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 444 | `0x748178` | **CAST** | `(unique, 0x10001588, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 445 | `0x74817c` | **CBRANCH** | `` | `(ram, 0x7482e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 446 | `0x748190` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (ram, 0xcdc580, 4)` | Floating-point division |
| 447 | `0x748194` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 448 | `0x748194` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000035d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 449 | `0x748198` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 450 | `0x748198` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000359, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 451 | `0x74819c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 452 | `0x74819c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000361, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 453 | `0x7481a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012f7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 454 | `0x7481a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 455 | `0x7481a0` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7481a0` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7481a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7481a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7481a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7481a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7481a0` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7481a0` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7481a0` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7481a0` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7481a0` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7481a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007de, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7481a0` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(unique, 0x100007f6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7481a0` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(unique, 0x1000080e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7481a0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000081e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7481a0` | **PTRSUB** | `(unique, 0x100012f7, 8)` | `(unique, 0x100007ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7481a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 472 | `0x7481a4` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7481a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7481a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7481a4` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7481a4` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7481a4` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x10000836, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x7481a4` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(unique, 0x10000846, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7481a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000856, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7481a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x7481a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7481b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 483 | `0x7481b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7481b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c9, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 485 | `0x7481b4` | **CBRANCH** | `` | `(ram, 0x7485c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 486 | `0x7481b4` | **INT_AND** | `(unique, 0x100002c9, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 487 | `0x7481b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 488 | `0x7481b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7481bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 490 | `0x7481c0` | **CBRANCH** | `` | `(ram, 0x7485c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 491 | `0x7481d8` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 492 | `0x7481ec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0x98ce14, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 493 | `0x7481ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 494 | `0x7481f0` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000365, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 495 | `0x7481fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x98ce14, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 496 | `0x7481fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 497 | `0x748200` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 498 | `0x748200` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 499 | `0x748200` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 500 | `0x74820c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd9f4f0, 4), (unique, 0x1000036d, 4)` | Floating-point addition |
| 501 | `0x748214` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 502 | `0x748214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x748218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 504 | `0x748218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x74821c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000159a, 1), (const, 0x7, 1)` | Bitwise AND |
| 506 | `0x74821c` | **CAST** | `(unique, 0x1000159a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 507 | `0x748220` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 508 | `0x748224` | **CBRANCH** | `` | `(ram, 0x74825c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 509 | `0x748228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x74822c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x748230` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x748238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x74824c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x749244, 8), (register, 0x4008, 8), (unique, 0x1000159b, 8), (...` | Direct function call |
| 514 | `0x74824c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000365, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x74824c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000036d, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x74824c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x74824c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x74824c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x74824c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x74824c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x74824c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x74824c` | **CAST** | `(unique, 0x1000159b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 523 | `0x74824c` | **CAST** | `(unique, 0x100015a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 524 | `0x748250` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 525 | `0x748250` | **CBRANCH** | `` | `(ram, 0x7485bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 526 | `0x748254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 527 | `0x748254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x748258` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 529 | `0x748258` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x74825c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 531 | `0x74825c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x74825c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x74825c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000365, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x74825c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000036d, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x74825c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x74825c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x74825c` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x74825c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x74825c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x74825c` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x748260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 542 | `0x748260` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x748260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x748260` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x748260` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x748260` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x748264` | **BRANCH** | `` | `(ram, 0x7485c8, 1)` | Unconditional jump to target address |
| 548 | `0x748268` | **CBRANCH** | `` | `(ram, 0x748444, 1), (unique, 0x1000037d, 1)` | Conditional branch based on boolean condition |
| 549 | `0x748268` | **BOOL_NEGATE** | `(unique, 0x1000037d, 1)` | `(unique, 0x10000321, 1)` | Boolean NOT (logical negation) |
| 550 | `0x748270` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 551 | `0x748270` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x748270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ce, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x748274` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 554 | `0x748278` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 555 | `0x74827c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100014fe, 1), (const, 0x7, 1)` | Bitwise AND |
| 556 | `0x74827c` | **CAST** | `(unique, 0x100014fe, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 557 | `0x748280` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 558 | `0x74828c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100014ff, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 559 | `0x74828c` | **CBRANCH** | `` | `(ram, 0x7482c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 560 | `0x74828c` | **CAST** | `(unique, 0x100014ff, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 561 | `0x748290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 562 | `0x748290` | **PTRSUB** | `(unique, 0x100008e6, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x748290` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(unique, 0x100008e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x748290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x748294` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x748294` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0x1000090e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x748294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000091e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x74829c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7482a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 570 | `0x7482a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 571 | `0x7482a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001431, 8), (unique, 0x10001439, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7482a4` | **COPY** | `(unique, 0x10001431, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 573 | `0x7482a4` | **COPY** | `(unique, 0x10001439, 8)` | `(unique, 0x10001500, 8)` | Direct copy/assignment of a value |
| 574 | `0x7482a4` | **CAST** | `(unique, 0x10001500, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 575 | `0x7482a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000136b, 8)` | Load value from memory address |
| 576 | `0x7482a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 577 | `0x7482a8` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x7482a8` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x7482a8` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(unique, 0x10000946, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x7482a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000956, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7482a8` | **PTRSUB** | `(unique, 0x100012ff, 8)` | `(unique, 0x1000093e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x7482a8` | **PTRSUB** | `(unique, 0x1000136b, 8)` | `(unique, 0x100012ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x7482ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 584 | `0x7482ac` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7482ac` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(unique, 0x1000096e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x7482ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000097e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x7482b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 588 | `0x7482b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 589 | `0x7482b8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 590 | `0x7482bc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (register, 0x40a8, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 591 | `0x7482bc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 592 | `0x7482bc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 593 | `0x7482bc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 594 | `0x7482bc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 595 | `0x7482bc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 596 | `0x7482bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7482bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7482bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7482bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7482bc` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7482bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7482bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7482bc` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7482c0` | **CBRANCH** | `` | `(ram, 0x748148, 1), (unique, 0x10000321, 1)` | Conditional branch based on boolean condition |
| 605 | `0x7482c0` | **MULTIEQUAL** | `(unique, 0x10000359, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x7482c0` | **MULTIEQUAL** | `(unique, 0x1000035d, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x7482c0` | **MULTIEQUAL** | `(unique, 0x10000361, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x7482c0` | **MULTIEQUAL** | `(unique, 0x10000365, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x7482c0` | **MULTIEQUAL** | `(unique, 0x1000036d, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x7482c0` | **MULTIEQUAL** | `(unique, 0x10000371, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x7482c0` | **MULTIEQUAL** | `(unique, 0x10000379, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x7482c0` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x7482c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x7482c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x7482c0` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x7482c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 617 | `0x7482c4` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7482c4` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(unique, 0x10000996, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x7482c4` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(unique, 0x100009a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7482c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x7482c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 622 | `0x7482c8` | **CBRANCH** | `` | `(ram, 0x74842c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 623 | `0x7482cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 624 | `0x7482cc` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7482cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7482cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7482cc` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7482cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x7482d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 630 | `0x7482d0` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x7482d0` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(unique, 0x100009d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x7482d0` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(unique, 0x100009e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x7482d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x7482d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4)` | Store value to memory address |
| 635 | `0x7482d4` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7482d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7482d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7482d4` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7482d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x7482d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 641 | `0x7482d8` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x7482d8` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(unique, 0x10000a16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x7482d8` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(unique, 0x10000a26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x7482d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a36, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x7482dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 646 | `0x7482dc` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7482dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7482dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7482dc` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7482dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x7482e0` | **BRANCH** | `` | `(ram, 0x748434, 1)` | Unconditional jump to target address |
| 652 | `0x7482f4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 653 | `0x748300` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 654 | `0x748304` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 655 | `0x748308` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(const, 0x3f800000, 4), (ram, 0xcdc580, 4)` | Floating-point division |
| 656 | `0x74830c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 657 | `0x748310` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 658 | `0x748314` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 659 | `0x748318` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 660 | `0x748320` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 661 | `0x748320` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 662 | `0x748324` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 663 | `0x748324` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 664 | `0x748328` | **FLOAT_SQRT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4)` | Floating-point square root |
| 665 | `0x748330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001307, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 666 | `0x748330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 667 | `0x748330` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x748330` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x748330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x748330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x748330` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x748330` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x748330` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x748330` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x748330` | **PTRSUB** | `(unique, 0x10000a56, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x748330` | **PTRSUB** | `(unique, 0x10000a66, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x748330` | **PTRSUB** | `(unique, 0x10000a6e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x748330` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a56, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x748330` | **PTRSUB** | `(unique, 0x10000a86, 8)` | `(unique, 0x10000a6e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x748330` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(unique, 0x10000a86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x748330` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a96, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x748330` | **PTRSUB** | `(unique, 0x10001307, 8)` | `(unique, 0x10000a66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x748334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 684 | `0x748334` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x748334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x748334` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x748334` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x748334` | **PTRSUB** | `(unique, 0x10000aae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x748334` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(unique, 0x10000aae, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x748334` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(unique, 0x10000abe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x748334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ace, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x748338` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 693 | `0x748338` | **CBRANCH** | `` | `(ram, 0x748354, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 694 | `0x74833c` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(const, 0x3e4ccccd, 4), (register, 0x5200, 4)` | Floating-point division |
| 695 | `0x748340` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 696 | `0x748344` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 697 | `0x748348` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 698 | `0x74834c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000130f, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 699 | `0x74834c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 700 | `0x74834c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x74834c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x74834c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x74834c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x74834c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x74834c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x74834c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x74834c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x74834c` | **PTRSUB** | `(unique, 0x10000ae6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x74834c` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x74834c` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x74834c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ae6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x74834c` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(unique, 0x10000afe, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x74834c` | **PTRSUB** | `(unique, 0x10000b26, 8)` | `(unique, 0x10000b16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x74834c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000b26, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x74834c` | **PTRSUB** | `(unique, 0x1000130f, 8)` | `(unique, 0x10000af6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x748350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 717 | `0x748350` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x748350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x748350` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x748350` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x748350` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x748350` | **PTRSUB** | `(unique, 0x10000b4e, 8)` | `(unique, 0x10000b3e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x748350` | **PTRSUB** | `(unique, 0x10000b5e, 8)` | `(unique, 0x10000b4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x748350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b5e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x748354` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000035d, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 726 | `0x748354` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x748354` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x748354` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x748354` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x748354` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x748354` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x748354` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x748358` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000359, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 734 | `0x74835c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000361, 4), (register, 0x5080, 4)` | Floating-point addition |
| 735 | `0x748364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001317, 8), (register, 0x5000, 4)` | Store value to memory address |
| 736 | `0x748364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 737 | `0x748364` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x748364` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x748364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x748364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x748364` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x748364` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x748364` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x748364` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x748364` | **PTRSUB** | `(unique, 0x10000b76, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x748364` | **PTRSUB** | `(unique, 0x10000b86, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x748364` | **PTRSUB** | `(unique, 0x10000b8e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x748364` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b76, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x748364` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(unique, 0x10000b8e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x748364` | **PTRSUB** | `(unique, 0x10000bb6, 8)` | `(unique, 0x10000ba6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x748364` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000bb6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x748364` | **PTRSUB** | `(unique, 0x10001317, 8)` | `(unique, 0x10000b86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x748368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 754 | `0x748368` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x748368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x748368` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x748368` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x748368` | **PTRSUB** | `(unique, 0x10000bce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x748368` | **PTRSUB** | `(unique, 0x10000bde, 8)` | `(unique, 0x10000bce, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x748368` | **PTRSUB** | `(unique, 0x10000bee, 8)` | `(unique, 0x10000bde, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x748368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x74836c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 763 | `0x74836c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x748370` | **LOAD** | `(unique, 0x100013d5, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 765 | `0x748370` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x748374` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002cb, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 767 | `0x748374` | **CBRANCH** | `` | `(ram, 0x748384, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 768 | `0x748374` | **INT_AND** | `(unique, 0x100002cb, 1)` | `(unique, 0x100013d5, 2), (const, 0x1, 2)` | Bitwise AND |
| 769 | `0x748378` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 770 | `0x748378` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x74837c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x81, 2)` | Integer equality comparison (==) |
| 772 | `0x748380` | **CBRANCH** | `` | `(ram, 0x7485c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 773 | `0x748394` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 774 | `0x748394` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x74839c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x10001411, 4), (const, 0x42480000, 4)` | Floating-point division |
| 776 | `0x7483a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 777 | `0x7483a4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 778 | `0x7483a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer addition |
| 779 | `0x7483a8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10001590, 2)` | Zero-extend integer to a larger bit-width |
| 780 | `0x7483a8` | **CAST** | `(unique, 0x10001590, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 781 | `0x7483ac` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x10000, 4)` | Integer multiplication |
| 782 | `0x7483b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 783 | `0x7483b4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 784 | `0x7483b4` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7483b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7483b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7483b4` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7483b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x7483b8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3e80000, 4), (unique, 0x4fd00, 4)` | Signed integer less-than (<) |
| 790 | `0x7483b8` | **CBRANCH** | `` | `(ram, 0x7483d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 791 | `0x7483c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1f4, 2), (unique, 0x74a00, 2)` | Signed integer less-than (<) |
| 792 | `0x7483c4` | **CBRANCH** | `` | `(ram, 0x7485c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 793 | `0x7483c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 794 | `0x7483c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x7483cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x81, 2)` | Integer equality comparison (==) |
| 796 | `0x7483d0` | **CBRANCH** | `` | `(ram, 0x7485c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 797 | `0x7483d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001373, 8)` | Load value from memory address |
| 798 | `0x7483d4` | **PTRSUB** | `(unique, 0x10000c36, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x7483d4` | **PTRSUB** | `(unique, 0x1000131f, 8)` | `(unique, 0x10000c36, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x7483d4` | **PTRSUB** | `(unique, 0x10001373, 8)` | `(unique, 0x1000131f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x7483dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 802 | `0x7483dc` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7483dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7483dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7483dc` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7483dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x7483e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 808 | `0x7483e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x7483f4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 810 | `0x7483f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000365, 8), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7483f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000036d, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7483f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000371, 8), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7483f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000379, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7483f4` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7483f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7483f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7483f4` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7483f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 819 | `0x7483f8` | **PTRSUB** | `(unique, 0x10000c46, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x7483f8` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(unique, 0x10000c46, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x7483f8` | **PTRSUB** | `(unique, 0x10000c66, 8)` | `(unique, 0x10000c56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x7483f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c66, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x748400` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 824 | `0x748400` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x748400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c7e, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x748408` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 827 | `0x748408` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 828 | `0x748408` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x748408` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x74840c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 831 | `0x74840c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x748414` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 833 | `0x748418` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 834 | `0x74841c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 835 | `0x748420` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 836 | `0x748424` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10001592, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 837 | `0x748424` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 838 | `0x748424` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 839 | `0x748424` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x748424` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x748424` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x748424` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x748424` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x748424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x748424` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x748424` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x748424` | **PTRSUB** | `(unique, 0x10001592, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 848 | `0x748428` | **BRANCH** | `` | `(ram, 0x7485c8, 1)` | Unconditional jump to target address |
| 849 | `0x74842c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000137b, 8), (register, 0x5160, 4)` | Store value to memory address |
| 850 | `0x74842c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5180, 4)` | Store value to memory address |
| 851 | `0x74842c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x74842c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x74842c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x74842c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x74842c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x74842c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x74842c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x74842c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x74842c` | **PTRSUB** | `(unique, 0x10000cae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x74842c` | **PTRSUB** | `(unique, 0x10000cbe, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x74842c` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x74842c` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(unique, 0x10000cae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x74842c` | **PTRSUB** | `(unique, 0x10000ce6, 8)` | `(unique, 0x10000cc6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x74842c` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(unique, 0x10000cd6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x74842c` | **PTRSUB** | `(unique, 0x10000d06, 8)` | `(unique, 0x10000ce6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x74842c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000cf6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x74842c` | **PTRSUB** | `(unique, 0x10000d1e, 8)` | `(unique, 0x10000d06, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x74842c` | **PTRSUB** | `(unique, 0x10000d2e, 8)` | `(unique, 0x10000d1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x74842c` | **PTRSUB** | `(unique, 0x10000d3e, 8)` | `(unique, 0x10000d2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x74842c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000d3e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x74842c` | **PTRSUB** | `(unique, 0x10001327, 8)` | `(unique, 0x10000cbe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x74842c` | **PTRSUB** | `(unique, 0x1000137b, 8)` | `(unique, 0x10001327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x748430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 874 | `0x748430` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x748430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x748430` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x748430` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x748430` | **PTRSUB** | `(unique, 0x10000d56, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x748430` | **PTRSUB** | `(unique, 0x10000d66, 8)` | `(unique, 0x10000d56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x748430` | **PTRSUB** | `(unique, 0x10000d76, 8)` | `(unique, 0x10000d66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x748430` | **PTRSUB** | `(unique, 0x10000d86, 8)` | `(unique, 0x10000d76, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x748430` | **PTRSUB** | `(unique, 0x10000d96, 8)` | `(unique, 0x10000d86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x748430` | **PTRSUB** | `(unique, 0x10000da6, 8)` | `(unique, 0x10000d96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x748430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000da6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x748434` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x748434` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x748434` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x748434` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x748438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000132f, 8), (unique, 0x1000035d, 4)` | Store value to memory address |
| 890 | `0x748438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000359, 4)` | Store value to memory address |
| 891 | `0x748438` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x748438` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x748438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x748438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x748438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x748438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x748438` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x748438` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x748438` | **PTRSUB** | `(unique, 0x10000dbe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x748438` | **PTRSUB** | `(unique, 0x10000dce, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x748438` | **PTRSUB** | `(unique, 0x10000dd6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x748438` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000dbe, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x748438` | **PTRSUB** | `(unique, 0x10000dee, 8)` | `(unique, 0x10000dd6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x748438` | **PTRSUB** | `(unique, 0x10000dfe, 8)` | `(unique, 0x10000dee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x748438` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000dfe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x748438` | **PTRSUB** | `(unique, 0x1000132f, 8)` | `(unique, 0x10000dce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x74843c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000361, 4)` | Store value to memory address |
| 908 | `0x74843c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x74843c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x74843c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x74843c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x74843c` | **PTRSUB** | `(unique, 0x10000e16, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x74843c` | **PTRSUB** | `(unique, 0x10000e26, 8)` | `(unique, 0x10000e16, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x74843c` | **PTRSUB** | `(unique, 0x10000e36, 8)` | `(unique, 0x10000e26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x74843c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e36, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x748440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 917 | `0x748440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x748444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000365, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x748444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000036d, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x748444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000371, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x748444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000379, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x748444` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4ab00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x748444` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x748444` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x748444` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x748444` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x748448` | **INT_OR** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0x2, 1)` | Bitwise OR |
| 928 | `0x74844c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 929 | `0x748450` | **CBRANCH** | `` | `(ram, 0x7485c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 930 | `0x748458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 931 | `0x748458` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x748458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x748458` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x748458` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x748458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x74845c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x748460` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001508, 8)` | Load value from memory address |
| 938 | `0x748460` | **CAST** | `(unique, 0x10001508, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 939 | `0x748464` | **PTRSUB** | `(unique, 0x10000e66, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x748464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e66, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x748468` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001510, 8)` | Load value from memory address |
| 942 | `0x748468` | **CAST** | `(unique, 0x10001510, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 943 | `0x74846c` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffff9ff, 8)` | Bitwise AND |
| 944 | `0x748470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001518, 8), (register, 0x4060, 8)` | Store value to memory address |
| 945 | `0x748470` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x748470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x748470` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x748470` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x748470` | **CAST** | `(unique, 0x10001518, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 950 | `0x748474` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 951 | `0x748474` | **PTRSUB** | `(unique, 0x10000e7e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x748474` | **PTRSUB** | `(unique, 0x10000e8e, 8)` | `(unique, 0x10000e7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x748474` | **PTRSUB** | `(unique, 0x10000e9e, 8)` | `(unique, 0x10000e8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x748474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e9e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x748478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 956 | `0x748478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x74847c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 958 | `0x74847c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x748480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 960 | `0x748484` | **CBRANCH** | `` | `(ram, 0x7484ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 961 | `0x74848c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 962 | `0x74848c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 963 | `0x74848c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x74848c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x748494` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 966 | `0x748498` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| 967 | `0x7484a0` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffff9fe, 8)` | Bitwise AND |
| 968 | `0x7484a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 969 | `0x7484a8` | **BRANCH** | `` | `(ram, 0x7484c8, 1)` | Unconditional jump to target address |
| 970 | `0x7484b0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 971 | `0x7484b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 972 | `0x7484b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 973 | `0x7484b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x7484b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x7484bc` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xbc23d70a, 4)` | Direct copy/assignment of a value |
| 976 | `0x7484c4` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Bitwise OR |
| 977 | `0x7484c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 978 | `0x7484c8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x7484c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x7484c8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x7484c8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x7484c8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7484cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 984 | `0x7484cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 985 | `0x7484d4` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Bitwise OR |
| 986 | `0x7484d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 987 | `0x7484dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 988 | `0x7484e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001337, 8), (register, 0x5000, 4)` | Store value to memory address |
| 989 | `0x7484e4` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7484e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7484e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7484e4` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7484e4` | **PTRSUB** | `(unique, 0x10000ee6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x7484e4` | **PTRSUB** | `(unique, 0x10000ef6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x7484e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ee6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x7484e4` | **PTRSUB** | `(unique, 0x10001337, 8)` | `(unique, 0x10000ef6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x7484e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 998 | `0x7484e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 999 | `0x7484e8` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7484e8` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7484e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7484e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7484e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7484e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7484e8` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7484e8` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7484e8` | **PTRSUB** | `(unique, 0x10000f06, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x7484e8` | **PTRSUB** | `(unique, 0x10000f16, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x7484e8` | **PTRSUB** | `(unique, 0x10000f26, 8)` | `(unique, 0x10000f06, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x7484e8` | **PTRSUB** | `(unique, 0x10000f36, 8)` | `(unique, 0x10000f16, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x7484e8` | **PTRSUB** | `(unique, 0x10000f46, 8)` | `(unique, 0x10000f26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x7484e8` | **PTRSUB** | `(unique, 0x10000f56, 8)` | `(unique, 0x10000f36, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x7484e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f46, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x7484e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000f56, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x7484ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001520, 8), (register, 0x4050, 8)` | Store value to memory address |
| 1016 | `0x7484ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001528, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1017 | `0x7484ec` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7484ec` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7484ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7484ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7484ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7484ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7484ec` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7484ec` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7484ec` | **PTRSUB** | `(unique, 0x10000f76, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x7484ec` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000f76, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x7484ec` | **CAST** | `(unique, 0x10001520, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1028 | `0x7484ec` | **CAST** | `(unique, 0x10001528, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 1029 | `0x7484f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1030 | `0x7484f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7484f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7484f0` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7484f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7484f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7484f0` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7484f4` | **CBRANCH** | `` | `(ram, 0x7485a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1037 | `0x7484f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x748500` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 1039 | `0x748500` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x748500` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x748500` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x748500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x748500` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x748500` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x74850c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x748518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x748528` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0xffffffff42480000, 8)` | Direct copy/assignment of a value |
| 1048 | `0x74852c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1049 | `0x748530` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1050 | `0x748530` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1051 | `0x748534` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10001538, 8), (unique, 0x10001540, 8)` | Direct function call |
| 1052 | `0x748534` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10001451, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x748534` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10001469, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x748534` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x748534` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x748534` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x748534` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x748534` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x748534` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x748534` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x748534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x748534` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x748534` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x748534` | **COPY** | `(unique, 0x10001451, 8)` | `(unique, 0x10001530, 8)` | Direct copy/assignment of a value |
| 1065 | `0x748534` | **COPY** | `(unique, 0x10001469, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1066 | `0x748534` | **CAST** | `(unique, 0x10001530, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1067 | `0x748534` | **CAST** | `(unique, 0x10001538, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1068 | `0x748534` | **CAST** | `(unique, 0x10001540, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1069 | `0x748538` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1070 | `0x74853c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1071 | `0x748540` | **CBRANCH** | `` | `(ram, 0x74857c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1072 | `0x748554` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1073 | `0x748554` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(ram, 0xcdc558, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 1074 | `0x748558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1075 | `0x748558` | **PTRSUB** | `(unique, 0x10000f9e, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x748558` | **PTRSUB** | `(unique, 0x10000fae, 8)` | `(unique, 0x10000f9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x748558` | **PTRSUB** | `(unique, 0x10000fbe, 8)` | `(unique, 0x10000fae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x748558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fbe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x74855c` | **PTRSUB** | `(unique, 0x10000fd6, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x74855c` | **PTRSUB** | `(unique, 0x10000fe6, 8)` | `(unique, 0x10000fd6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x74855c` | **PTRSUB** | `(unique, 0x10000ff6, 8)` | `(unique, 0x10000fe6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x74855c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ff6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x748560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x748564` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1085 | `0x748568` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1086 | `0x748568` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001421, 8), (unique, 0x10001429, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x748568` | **COPY** | `(unique, 0x10001421, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1088 | `0x748568` | **COPY** | `(unique, 0x10001429, 8)` | `(unique, 0x10001548, 8)` | Direct copy/assignment of a value |
| 1089 | `0x748568` | **CAST** | `(unique, 0x10001548, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1090 | `0x74856c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1091 | `0x74856c` | **PTRSUB** | `(unique, 0x10001016, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x74856c` | **PTRSUB** | `(unique, 0x10001026, 8)` | `(unique, 0x10001016, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x74856c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001026, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x748574` | **PTRSUB** | `(unique, 0x100013d7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x748574` | **PTRSUB** | `(unique, 0x100013df, 8)` | `(unique, 0x100013d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x748574` | **PTRSUB** | `(unique, 0x100013e7, 8)` | `(unique, 0x100013df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x748574` | **PTRSUB** | `(unique, 0x100013ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x748574` | **PTRSUB** | `(unique, 0x100013f7, 8)` | `(unique, 0x100013ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x748574` | **PTRSUB** | `(unique, 0x100013ff, 8)` | `(unique, 0x100013f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x748574` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100013e7, 8)` | Load value from memory address |
| 1101 | `0x748574` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100013ff, 8)` | Load value from memory address |
| 1102 | `0x748578` | **COPY** | `(unique, 0x10001471, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1103 | `0x748578` | **COPY** | `(unique, 0x10001475, 4)` | `(register, 0x4044, 4)` | Direct copy/assignment of a value |
| 1104 | `0x74857c` | **CALL** | `(unique, 0x10001550, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 1105 | `0x74857c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x74857c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x74857c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x74857c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x74857c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x74857c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x10001471, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x74857c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x74857c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x10001475, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x74857c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x74857c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x74857c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x74857c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x74857c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x74857c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x74857c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x74857c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x74857c` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10001550, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1122 | `0x748580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x748588` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10001558, 8), (...` | Direct function call |
| 1124 | `0x748588` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x748588` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x748588` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x748588` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x748588` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x748588` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x748588` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x748588` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x748588` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x748588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x748588` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x748588` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x748588` | **PTRSUB** | `(unique, 0x10001558, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1137 | `0x748594` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1138 | `0x748594` | **CBRANCH** | `` | `(ram, 0x7485a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1139 | `0x748594` | **COPY** | `(unique, 0x10001461, 8)` | `(unique, 0x10001560, 8)` | Direct copy/assignment of a value |
| 1140 | `0x748594` | **CAST** | `(unique, 0x10001560, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1141 | `0x74859c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10001568, 8), (unique, 0x10001570, 8)` | Direct function call |
| 1142 | `0x74859c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10001459, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x74859c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x74859c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x74859c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x74859c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x74859c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x74859c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x74859c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x74859c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x74859c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x74859c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x74859c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x74859c` | **COPY** | `(unique, 0x10001459, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1155 | `0x74859c` | **CAST** | `(unique, 0x10001568, 8)` | `(stack, 0xffffffffffffff40, 8)` | Type cast without changing bit representation |
| 1156 | `0x74859c` | **CAST** | `(unique, 0x10001570, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1157 | `0x7485a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10001461, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x7485a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x7485a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x7485a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x7485a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x7485a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x7485a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x7485a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x7485a0` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x7485a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x7485a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x7485a0` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x7485a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x7485a4` | **CALL** | `` | `(ram, 0x31d840, 8), (unique, 0x10001578, 8)` | Direct function call |
| 1171 | `0x7485a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7485a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7485a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7485a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7485a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7485a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7485a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7485a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7485a4` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7485a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7485a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7485a4` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7485a4` | **PTRSUB** | `(unique, 0x10001578, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1184 | `0x7485a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1185 | `0x7485a8` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x7485a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x7485a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x7485a8` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x7485a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x7485ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1191 | `0x7485ac` | **CBRANCH** | `` | `(ram, 0x747ebc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1192 | `0x7485b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 1193 | `0x7485b4` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7485b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7485b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7485b4` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x7485b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x7485b8` | **BRANCH** | `` | `(ram, 0x747ebc, 1)` | Unconditional jump to target address |
| 1199 | `0x7485c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 1200 | `0x7485c0` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x7485c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7485c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x7485c0` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x7485c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x7485c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1206 | `0x7485c4` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x7485c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7485c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7485c4` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7485c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x7485c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000365, 8), (unique, 0x10000365, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x7485c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000036d, 4), (unique, 0x1000036d, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x7485c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000371, 8), (unique, 0x10000371, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x7485c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000379, 4), (unique, 0x10000379, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x7485c8` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x7485c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x7485c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x7485c8` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x7485cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1220 | `0x7485cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7485cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7485cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7485cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7485cc` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7485cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7485cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7485cc` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7485d0` | **CBRANCH** | `` | `(ram, 0x7485ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1229 | `0x7485d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (unique, 0x100015ab, 8)` | Direct function call |
| 1230 | `0x7485d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7485d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7485d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7485d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7485d8` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7485d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7485d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7485d8` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7485d8` | **CAST** | `(unique, 0x100015ab, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1239 | `0x7485e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1240 | `0x7485e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x7485e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1242 | `0x7485e4` | **CBRANCH** | `` | `(ram, 0x7485f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1243 | `0x7485ec` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1244 | `0x7485f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1245 | `0x7485f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x7485f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1247 | `0x7485f4` | **CBRANCH** | `` | `(ram, 0x748718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1248 | `0x7485f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1249 | `0x7485f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x7485f8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x7485f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x7485f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x7485f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x7485f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x7485f8` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x7485f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x7485f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x7485f8` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x7485f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x748600` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 1261 | `0x748604` | **CBRANCH** | `` | `(ram, 0x748718, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1262 | `0x748608` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1263 | `0x748608` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x748628` | **BRANCHIND** | `` | `(unique, 0x4bb00, 2)` | Indirect (computed) branch; target from register/memory |
| 1265 | `0x74862c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1266 | `0x74862c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x748630` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1268 | `0x748630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x748634` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1270 | `0x748634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x748638` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 1272 | `0x74863c` | **CBRANCH** | `` | `(ram, 0x748704, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1273 | `0x748644` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1274 | `0x748644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x748648` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1276 | `0x748648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x74864c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1278 | `0x74864c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x748650` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1280 | `0x748650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x748654` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1282 | `0x748658` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1283 | `0x74865c` | **CBRANCH** | `` | `(ram, 0x748718, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1284 | `0x748660` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1285 | `0x748660` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x748664` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1287 | `0x748664` | **CBRANCH** | `` | `(ram, 0x74892c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1288 | `0x748668` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1289 | `0x748668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x748668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x748668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x748668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x748668` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x748668` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x748668` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x748668` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x748668` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x748670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1299 | `0x748670` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x748670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x748670` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x748670` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x748670` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x748674` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 1305 | `0x748678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 1306 | `0x748678` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x748678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x748678` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x748678` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x748678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x74867c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x74867c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x74867c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x74867c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x74867c` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x74867c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x74867c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x74867c` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x748684` | **CALL** | `` | `(ram, 0x74894c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1320 | `0x748684` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x748684` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x748684` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x748684` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x748684` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x748684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x748684` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x748684` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x748688` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1329 | `0x748688` | **CBRANCH** | `` | `(ram, 0x74871c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1330 | `0x748690` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1331 | `0x748690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x748694` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1333 | `0x748694` | **CBRANCH** | `` | `(ram, 0x748704, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1334 | `0x748698` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1335 | `0x748698` | **CBRANCH** | `` | `(ram, 0x748728, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1336 | `0x7486a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d5d0, 8), (register, 0x40a8, 8)` | Direct function call |
| 1337 | `0x7486a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7486a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7486a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7486a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7486a0` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7486a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7486a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7486a0` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7486a4` | **CBRANCH** | `` | `(ram, 0x748704, 1), (unique, 0x10000346, 1)` | Conditional branch based on boolean condition |
| 1346 | `0x7486a4` | **BOOL_NEGATE** | `(unique, 0x10000346, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1347 | `0x7486ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d7e0, 8), (register, 0x40a8, 8)` | Direct function call |
| 1348 | `0x7486ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7486ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7486ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7486ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7486ac` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7486ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7486ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7486ac` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7486b0` | **CBRANCH** | `` | `(ram, 0x748704, 1), (unique, 0x10000347, 1)` | Conditional branch based on boolean condition |
| 1357 | `0x7486b0` | **BOOL_NEGATE** | `(unique, 0x10000347, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1358 | `0x7486b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1359 | `0x7486b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x7486bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1361 | `0x7486bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x7486c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1363 | `0x7486c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x7486c4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 1365 | `0x7486c8` | **CBRANCH** | `` | `(ram, 0x748718, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1366 | `0x7486cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1367 | `0x7486cc` | **CBRANCH** | `` | `(ram, 0x7486dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1368 | `0x7486d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31eeb0, 8), (register, 0x40a8, 8)` | Direct function call |
| 1369 | `0x7486d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7486d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7486d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7486d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7486d4` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7486d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7486d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7486d4` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7486d8` | **CBRANCH** | `` | `(ram, 0x748704, 1), (unique, 0x10001351, 1)` | Conditional branch based on boolean condition |
| 1378 | `0x7486d8` | **BOOL_NEGATE** | `(unique, 0x10001351, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1379 | `0x7486dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1380 | `0x7486dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x7486dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x7486dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x7486dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x7486dc` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x7486dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x7486dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x7486dc` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x7486dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x7486e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1390 | `0x7486e0` | **CBRANCH** | `` | `(ram, 0x748704, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1391 | `0x7486e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1392 | `0x7486e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x7486ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1394 | `0x7486ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x7486f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1396 | `0x7486f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x7486f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1398 | `0x7486f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x7486f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1400 | `0x7486fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1401 | `0x748700` | **CBRANCH** | `` | `(ram, 0x748718, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1402 | `0x748704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1403 | `0x748704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x748704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x748704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x748704` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x748704` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x748704` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x748704` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x748704` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x748704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x74870c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1413 | `0x74870c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x74870c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x74870c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x74870c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x74870c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x748710` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 1419 | `0x748714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 1420 | `0x748714` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x748714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x748714` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x748714` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x748714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x748718` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1426 | `0x748718` | **CBRANCH** | `` | `(ram, 0x748728, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1427 | `0x748718` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x748718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x748718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x748718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x748718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x748718` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x748718` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x748718` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x748718` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x74871c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x74871c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x74871c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x74871c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x74871c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x74871c` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x74871c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x74871c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x74871c` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x748720` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323650, 8), (register, 0x40a8, 8)` | Direct function call |
| 1446 | `0x748720` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x748720` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x748720` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x748720` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x748720` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x748720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x748720` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x748720` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x748724` | **CBRANCH** | `` | `(ram, 0x74888c, 1), (unique, 0x10000350, 1)` | Conditional branch based on boolean condition |
| 1455 | `0x748724` | **BOOL_NEGATE** | `(unique, 0x10000350, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1456 | `0x748728` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1457 | `0x748728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x748728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x748728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x748728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x748728` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x748728` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x748728` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x748728` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x748728` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x74872c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 1467 | `0x748730` | **CBRANCH** | `` | `(ram, 0x74873c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1468 | `0x748734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 1469 | `0x748738` | **CBRANCH** | `` | `(ram, 0x74874c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1470 | `0x74873c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1471 | `0x74873c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x748740` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1473 | `0x748740` | **CBRANCH** | `` | `(ram, 0x74874c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1474 | `0x748744` | **LOAD** | `(unique, 0x10001407, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1475 | `0x748744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x748748` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002d0, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1477 | `0x748748` | **CBRANCH** | `` | `(ram, 0x748808, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1478 | `0x748748` | **INT_AND** | `(unique, 0x100002d0, 1)` | `(unique, 0x10001407, 2), (const, 0x1, 2)` | Bitwise AND |
| 1479 | `0x74874c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1480 | `0x74874c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x748750` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1482 | `0x748754` | **CBRANCH** | `` | `(ram, 0x7488a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1483 | `0x748760` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 1484 | `0x748760` | **CBRANCH** | `` | `(ram, 0x7488a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1485 | `0x748770` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1486 | `0x748770` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1487 | `0x748770` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1488 | `0x748770` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 1489 | `0x748770` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 1490 | `0x748774` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 1491 | `0x748778` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x51c0, 4)` | Direct function call |
| 1492 | `0x748778` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x748778` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x748778` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x748778` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x748778` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x748778` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x748778` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x748778` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x748778` | **COPY** | `(unique, 0x10001409, 4)` | `(ram, 0x98ce14, 4)` | Direct copy/assignment of a value |
| 1501 | `0x748784` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1502 | `0x74878c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0x98ce14, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1503 | `0x74878c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1504 | `0x748790` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1505 | `0x748798` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x51c0, 4)` | Direct function call |
| 1506 | `0x748798` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x748798` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x748798` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x748798` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000147d, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x748798` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10001479, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x748798` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x748798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x748798` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x748798` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x748798` | **COPY** | `(unique, 0x10001479, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 1516 | `0x748798` | **COPY** | `(unique, 0x1000147d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1517 | `0x7487a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10001409, 4)` | Floating-point multiplication |
| 1518 | `0x7487a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1519 | `0x7487ac` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1520 | `0x7487ac` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1521 | `0x7487b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd9f4f0, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| 1522 | `0x7487c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1523 | `0x7487c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x7487c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1525 | `0x7487c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x7487c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100015b3, 1), (const, 0x7, 1)` | Bitwise AND |
| 1527 | `0x7487c8` | **CAST** | `(unique, 0x100015b3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1528 | `0x7487cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1529 | `0x7487d0` | **CBRANCH** | `` | `(ram, 0x7488a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1530 | `0x7487d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x7487d8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x7487dc` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x7487e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x7487f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x749244, 8), (register, 0x4008, 8), (unique, 0x100015b4, 8), (...` | Direct function call |
| 1535 | `0x7487f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x7487f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7487f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7487f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7487f4` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7487f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7487f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7487f4` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x7487f4` | **CAST** | `(unique, 0x100015b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1544 | `0x7487f4` | **CAST** | `(unique, 0x100015bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1545 | `0x7487f8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1546 | `0x7487f8` | **CBRANCH** | `` | `(ram, 0x7488a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1547 | `0x748800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 1548 | `0x748800` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x748800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x748800` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x748800` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x748800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x748804` | **BRANCH** | `` | `(ram, 0x7488a8, 1)` | Unconditional jump to target address |
| 1554 | `0x748814` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1555 | `0x748814` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1556 | `0x748814` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1557 | `0x748814` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 1558 | `0x748814` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 1559 | `0x748818` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 1560 | `0x74881c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x51c0, 4)` | Direct function call |
| 1561 | `0x74881c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x74881c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x74881c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x74881c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x74881c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x74881c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x74881c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x74881c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x74881c` | **COPY** | `(unique, 0x1000140d, 4)` | `(ram, 0x98ce14, 4)` | Direct copy/assignment of a value |
| 1570 | `0x748828` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1571 | `0x748830` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0x98ce14, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1572 | `0x748830` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1573 | `0x748834` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1574 | `0x74883c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x51c0, 4)` | Direct function call |
| 1575 | `0x74883c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x74883c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x74883c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x74883c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10001485, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x74883c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10001481, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x74883c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x74883c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x74883c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x74883c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x74883c` | **COPY** | `(unique, 0x10001481, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 1585 | `0x74883c` | **COPY** | `(unique, 0x10001485, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1586 | `0x74884c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x748850` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x1000140d, 4)` | Floating-point multiplication |
| 1588 | `0x748850` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1589 | `0x748854` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1590 | `0x748854` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1591 | `0x748860` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 1592 | `0x748864` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 1593 | `0x74886c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd9f4f0, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| 1594 | `0x748870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x748884` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x749244, 8), (register, 0x4008, 8), (unique, 0x100015c4, 8), (...` | Direct function call |
| 1596 | `0x748884` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x748884` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x748884` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x748884` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x748884` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x748884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x748884` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x748884` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x748884` | **CAST** | `(unique, 0x100015c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1605 | `0x748884` | **CAST** | `(unique, 0x100015cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1606 | `0x748888` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1607 | `0x748888` | **CBRANCH** | `` | `(ram, 0x7488a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1608 | `0x74888c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001383, 8)` | Load value from memory address |
| 1609 | `0x74888c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x74888c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x74888c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x74888c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x74888c` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x74888c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x74888c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x74888c` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x74888c` | **PTRSUB** | `(unique, 0x100011c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x74888c` | **PTRSUB** | `(unique, 0x10001347, 8)` | `(unique, 0x100011c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x74888c` | **PTRSUB** | `(unique, 0x10001383, 8)` | `(unique, 0x10001347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x74889c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1621 | `0x74889c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1622 | `0x7488a4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 1623 | `0x7488a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x7488a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x7488a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x7488a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x7488a4` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x7488a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7488a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7488a4` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7488a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1632 | `0x7488a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x7488a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x7488a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x7488a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x7488a8` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x7488a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x7488a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x7488a8` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x7488a8` | **PTRSUB** | `(unique, 0x100011ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1641 | `0x7488a8` | **PTRSUB** | `(unique, 0x100011de, 8)` | `(unique, 0x100011ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x7488a8` | **PTRSUB** | `(unique, 0x100011ee, 8)` | `(unique, 0x100011de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x7488a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x7488ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 1645 | `0x7488ac` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7488ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7488ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7488ac` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7488ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x7488b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 1651 | `0x7488b0` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7488b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7488b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7488b0` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7488b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x7488b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1657 | `0x7488b4` | **CBRANCH** | `` | `(ram, 0x7488f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1658 | `0x7488b8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1659 | `0x7488b8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1660 | `0x7488b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x7488b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x7488bc` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1663 | `0x7488bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x7488cc` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1665 | `0x7488cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7488cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7488cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7488cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7488cc` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7488cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7488cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x7488cc` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7488d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1674 | `0x7488d0` | **PTRSUB** | `(unique, 0x1000122e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x7488d0` | **PTRSUB** | `(unique, 0x1000123e, 8)` | `(unique, 0x1000122e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x7488d0` | **PTRSUB** | `(unique, 0x1000124e, 8)` | `(unique, 0x1000123e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x7488d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000124e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x7488d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1679 | `0x7488d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1680 | `0x7488d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x7488d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x7488dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1683 | `0x7488dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x7488e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1685 | `0x7488e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1686 | `0x7488e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1687 | `0x7488ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1688 | `0x7488ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1689 | `0x7488ec` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x7488ec` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x7488ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x7488ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x7488ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x7488ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x7488ec` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7488ec` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x7488ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x7488ec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x7488f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1700 | `0x7488f0` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x7488f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x7488f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x7488f0` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x7488f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1705 | `0x7488f4` | **BRANCH** | `` | `(ram, 0x748900, 1)` | Unconditional jump to target address |
| 1706 | `0x7488fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 1707 | `0x7488fc` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x7488fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x7488fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x7488fc` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x7488fc` | **PTRSUB** | `(unique, 0x10001296, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x7488fc` | **PTRSUB** | `(unique, 0x100012a6, 8)` | `(unique, 0x10001296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x7488fc` | **PTRSUB** | `(unique, 0x100012b6, 8)` | `(unique, 0x100012a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x7488fc` | **PTRSUB** | `(unique, 0x100012c6, 8)` | `(unique, 0x100012b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x7488fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012c6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x748900` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x748900` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x748900` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x748900` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x748928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1721 | `0x748928` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1722 | `0x748928` | **COPY** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4)` | Direct copy/assignment of a value |
| 1723 | `0x748928` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1724 | `0x748928` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1725 | `0x748928` | **COPY** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4)` | Direct copy/assignment of a value |
| 1726 | `0x748928` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1727 | `0x748928` | **COPY** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4)` | Direct copy/assignment of a value |
| 1728 | `0x748928` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1729 | `0x748928` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1730 | `0x748928` | **COPY** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4)` | Direct copy/assignment of a value |
| 1731 | `0x748928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1732 | `0x748928` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1733 | `0x748928` | **COPY** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4)` | Direct copy/assignment of a value |
| 1734 | `0x748928` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1735 | `0x748928` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1736 | `0x748928` | **COPY** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4)` | Direct copy/assignment of a value |
| 1737 | `0x748928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1738 | `0x748928` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1739 | `0x748928` | **COPY** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4)` | Direct copy/assignment of a value |
| 1740 | `0x748928` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1741 | `0x748928` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1742 | `0x748928` | **COPY** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4)` | Direct copy/assignment of a value |
| 1743 | `0x748928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1744 | `0x74892c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1745 | `0x74892c` | **CBRANCH** | `` | `(ram, 0x74867c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1746 | `0x748934` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d5d0, 8), (register, 0x40a8, 8)` | Direct function call |
| 1747 | `0x748934` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x748934` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x748934` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x748934` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x748934` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x748934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x748934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x748934` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x748938` | **CBRANCH** | `` | `(ram, 0x748668, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1756 | `0x748940` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d7e0, 8), (register, 0x40a8, 8)` | Direct function call |
| 1757 | `0x748940` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x748940` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x748940` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x748940` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x748940` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x748940` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x748940` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x748940` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x748944` | **CBRANCH** | `` | `(ram, 0x748668, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 876 | 5177 | 4301 |
| this_01 | (register, 0x40a8, 8) | ? | — | 887 | 5178 | 4291 |
| this_01 | (register, 0x40a8, 8) | ? | — | 883 | 5178 | 4295 |
| this_01 | (register, 0x40a8, 8) | ? | — | 1374 | 5178 | 3804 |
| this_01 | (register, 0x40a8, 8) | ? | — | 1407 | 5177 | 3770 |
| this_00 | (register, 0x4000, 8) | ? | — | 2053 | 13343 | 11290 |
| bVar13 | (unique, 0x24300, 1) | ? | — | 159 | 12118 | 11959 |
| bVar13 | (unique, 0x4a100, 1) | ? | — | 1778 | 12172 | 10394 |
| bVar13 | (unique, 0x4ab00, 1) | ? | — | 427 | 13324 | 12897 |
| bVar13 | (register, 0x4040, 1) | ? | — | 12172 | 12174 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 274 | 10044 | 9770 |
| Phrase | (register, 0x4008, 2) | ? | — | 10042 | 10044 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 10043 | 10044 | 1 |
| local_d8 | (unique, 0x10001451, 8) | ? | — | 10544 | 13302 | 2758 |
| local_d8 | (unique, 0x10001459, 8) | ? | — | 10547 | 13303 | 2756 |
| local_d8 | (unique, 0x10001461, 8) | ? | — | 10580 | 13304 | 2724 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 10544 | 10545 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 10545 | 10546 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 10546 | 10546 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 10547 | 10580 | 33 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 10548 | 10580 | 32 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | ? | — | 10548 | 10548 | 0 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 852 | 853 | 1 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1074 | 1075 | 1 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1266 | 1267 | 1 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 143 | 12750 | 12607 |
| local_c0 | (unique, 0x10001469, 8) | ? | — | 10606 | 13305 | 2699 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10606 | 13097 | 2491 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10607 | 10608 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2058 | 13346 | 11288 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10609 | 10642 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10610 | 10642 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 10610 | 10610 | 0 |
| uVar14 | (register, 0x4040, 4) | ? | — | 13276 | 13306 | 30 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 1569 | 12980 | 11411 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 4747 | 12871 | 8124 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 714 | 12861 | 12147 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 856 | 12870 | 12014 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 4766 | 13139 | 8373 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 879 | 4766 | 3887 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 1409 | 4766 | 3357 |
| uVar16 | (register, 0x4040, 8) | ? | — | 469 | 494 | 25 |
| uVar16 | (register, 0x4050, 8) | ? | — | 1891 | 4967 | 3076 |
| uVar16 | (register, 0x4050, 8) | ? | — | 1871 | 4967 | 3096 |
| uVar16 | (register, 0x4050, 8) | ? | — | 2111 | 4967 | 2856 |
| uVar16 | (register, 0x4050, 8) | ? | — | 1808 | 1871 | 63 |
| local_a0 | (unique, 0x10000365, 8) | ? | — | 10938 | 12232 | 1294 |
| local_a0 | (register, 0x4040, 8) | ? | — | 10924 | 13264 | 2340 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10924 | 10925 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10925 | 10980 | 55 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10926 | 10980 | 54 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10926 | 10926 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10919 | 10978 | 59 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10927 | 10978 | 51 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10978 | 10979 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10914 | 10979 | 65 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10928 | 10929 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10929 | 12232 | 1303 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10940 | 10964 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10960 | 10964 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10930 | 12232 | 1302 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10938 | 10939 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10939 | 10960 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10931 | 10974 | 43 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10931 | 10932 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10932 | 10933 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10933 | 10934 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10934 | 10935 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10935 | 10969 | 34 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10936 | 10969 | 33 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10937 | 10969 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10937 | 10937 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10941 | 10960 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10941 | 10977 | 36 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10942 | 10977 | 35 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10943 | 10977 | 34 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10958 | 10959 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10948 | 10959 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10948 | 10962 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10944 | 10963 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10945 | 10963 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10943 | 10965 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10963 | 10966 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10963 | 10966 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10961 | 10966 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10949 | 10961 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10949 | 10973 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10950 | 13285 | 2335 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10954 | 10955 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10955 | 10967 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10956 | 10967 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10950 | 10951 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10951 | 10952 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10952 | 10973 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10953 | 10973 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10953 | 10967 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10957 | 10967 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10957 | 10957 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10946 | 10958 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 10947 | 10959 | 12 |
| uVar19 | (register, 0x4044, 4) | ? | — | 13277 | 13307 | 30 |
| pp_Var18 | (register, 0x4040, 8) | ? | — | 1679 | 13221 | 11542 |
| uVar21 | (register, 0x4060, 8) | ? | — | 1818 | 2111 | 293 |
| local_b0 | (unique, 0x10001471, 4) | ? | — | 10776 | 13306 | 2530 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1970 | 10738 | 8768 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10738 | 10776 | 38 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10739 | 10740 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10739 | 10776 | 37 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10740 | 10774 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10741 | 10774 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10742 | 10774 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 10742 | 10742 | 0 |
| uVar20 | (register, 0x4048, 8) | ? | — | 1817 | 1914 | 97 |
| fVar22 | (unique, 0x10001409, 4) | ? | — | 1010 | 13290 | 12280 |
| fVar22 | (unique, 0x1000140d, 4) | ? | — | 1227 | 13291 | 12064 |
| fVar22 | (register, 0x5000, 4) | ? | — | 375 | 10074 | 9699 |
| fVar22 | (register, 0x5000, 4) | ? | — | 373 | 10074 | 9701 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2226 | 10074 | 7848 |
| fVar22 | (register, 0x5000, 4) | ? | — | 530 | 775 | 245 |
| fVar22 | (register, 0x5020, 4) | ? | — | 2266 | 2295 | 29 |
| fVar22 | (register, 0x5040, 4) | ? | — | 1883 | 10232 | 8349 |
| fVar22 | (register, 0x5040, 4) | ? | — | 1852 | 10232 | 8380 |
| fVar22 | (register, 0x5040, 4) | ? | — | 2095 | 10232 | 8137 |
| fVar22 | (register, 0x5080, 4) | ? | — | 1551 | 6832 | 5281 |
| fVar22 | (register, 0x5080, 4) | ? | — | 1469 | 6832 | 5363 |
| fVar22 | (register, 0x5080, 4) | ? | — | 1530 | 6832 | 5302 |
| fVar22 | (register, 0x50a0, 4) | ? | — | 1727 | 1742 | 15 |
| fVar22 | (register, 0x5100, 4) | ? | — | 1091 | 1147 | 56 |
| fVar22 | (register, 0x5200, 4) | ? | — | 1454 | 1469 | 15 |
| this_02 | (register, 0x40a8, 8) | ? | — | 2217 | 12880 | 10663 |
| this_02 | (register, 0x40a8, 8) | ? | — | 5182 | 13321 | 8139 |
| this_02 | (register, 0x40a8, 8) | ? | — | 5182 | 13323 | 8141 |
| CVar34 | (VARIABLE, 0x0, 12) | ? | — | 342 | 10919 | 10577 |
| CVar34 | (VARIABLE, 0x0, 12) | ? | — | 2217 | 2593 | 376 |
| CVar34 | (VARIABLE, 0x0, 12) | ? | — | 2217 | 2594 | 377 |
| local_90 | (unique, 0x10000371, 8) | ? | — | 11080 | 12234 | 1154 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11063 | 11123 | 60 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11063 | 11064 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11064 | 11123 | 59 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11065 | 11123 | 58 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11066 | 11123 | 57 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11066 | 11067 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11067 | 11122 | 55 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11068 | 11122 | 54 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11068 | 11120 | 52 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11069 | 11120 | 51 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11120 | 11121 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11070 | 11121 | 51 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11070 | 11071 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11071 | 12234 | 1163 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11057 | 11106 | 49 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11082 | 11106 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11102 | 11106 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11072 | 12234 | 1162 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11080 | 11081 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11081 | 11102 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11102 | 11116 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11083 | 11102 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11083 | 11119 | 36 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11084 | 11119 | 35 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11085 | 11119 | 34 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11100 | 11101 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11090 | 11101 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11090 | 11104 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11086 | 11105 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11087 | 11105 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11085 | 11107 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11105 | 11108 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11105 | 11108 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11103 | 11108 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11091 | 11103 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11091 | 11115 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11104 | 11109 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11096 | 13280 | 2184 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11045 | 11096 | 51 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11059 | 11109 | 50 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11098 | 11109 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11092 | 13286 | 2194 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11046 | 11092 | 46 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11061 | 11094 | 33 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11094 | 11115 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11095 | 11115 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11095 | 11109 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11099 | 11109 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11099 | 11099 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11088 | 11100 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 11089 | 11101 | 12 |
| fVar23 | (register, 0x5000, 4) | ? | — | 541 | 787 | 246 |
| fVar23 | (register, 0x5000, 4) | ? | — | 976 | 992 | 16 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1000 | 1010 | 10 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1186 | 1202 | 16 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1210 | 1227 | 17 |
| fVar23 | (register, 0x5040, 4) | ? | — | 2278 | 2297 | 19 |
| fVar23 | (register, 0x5060, 4) | ? | — | 1872 | 6517 | 4645 |
| fVar23 | (register, 0x5060, 4) | ? | — | 1859 | 6517 | 4658 |
| fVar23 | (register, 0x5060, 4) | ? | — | 2082 | 6517 | 4435 |
| fVar23 | (register, 0x50a0, 4) | ? | — | 1546 | 7152 | 5606 |
| fVar23 | (register, 0x50a0, 4) | ? | — | 1459 | 7152 | 5693 |
| fVar23 | (register, 0x50a0, 4) | ? | — | 1525 | 7152 | 5627 |
| fVar23 | (register, 0x5120, 4) | ? | — | 1097 | 1152 | 55 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 1626 | 3327 | 1701 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 13050 | 13337 | 287 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 894 | 961 | 67 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3168 | 12836 | 9668 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3160 | 12892 | 9732 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3158 | 13272 | 10114 |
| pCVar3 | (unique, 0x10001421, 8) | ? | — | 3158 | 13296 | 10138 |
| pCVar3 | (unique, 0x10001429, 8) | ? | — | 3158 | 13297 | 10139 |
| pCVar3 | (unique, 0x10001431, 8) | ? | — | 3160 | 13298 | 10138 |
| pCVar3 | (unique, 0x10001439, 8) | ? | — | 3160 | 13299 | 10139 |
| pCVar3 | (unique, 0x10001441, 8) | ? | — | 3168 | 13300 | 10132 |
| pCVar3 | (unique, 0x10001449, 8) | ? | — | 3168 | 13301 | 10133 |
| sVar6 | (unique, 0x74a00, 2) | ? | — | 1643 | 3327 | 1684 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 860 | 10391 | 9531 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 722 | 10391 | 9669 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 858 | 10391 | 9533 |
| RVar8 | (unique, 0x10001415, 4) | ? | — | 536 | 13293 | 12757 |
| uVar7 | (unique, 0x7a800, 4) | ? | — | 432 | 10095 | 9663 |
| RVar10 | (unique, 0x1000141d, 4) | ? | — | 597 | 13295 | 12698 |
| RVar9 | (unique, 0x10001419, 4) | ? | — | 578 | 13294 | 12716 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 342 | 4187 | 3845 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 315 | 4187 | 3872 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 333 | 4187 | 3854 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1083 | 13171 | 12088 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 352 | 12797 | 12445 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 543 | 12829 | 12286 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2153 | 12885 | 10732 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1751 | 12904 | 11153 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 2003 | 13104 | 11101 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1694 | 12995 | 11301 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1126 | 13184 | 12058 |
| pCVar12 | (register, 0x4058, 8) | ? | — | 1822 | 13066 | 11244 |
| bVar11 | (unique, 0x10000321, 1) | ? | — | 2219 | 12700 | 10481 |
| bVar11 | (unique, 0x10000323, 1) | ? | — | 12145 | 12147 | 2 |
| bVar11 | (unique, 0x10000324, 1) | ? | — | 12145 | 12148 | 3 |
| bVar11 | (register, 0x4000, 1) | ? | — | 225 | 230 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1916 | 1921 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 868 | 873 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1378 | 13211 | 11833 |
| bVar11 | (register, 0x4000, 1) | ? | — | 2395 | 12193 | 9798 |
| bVar11 | (register, 0x4000, 1) | ? | — | 2403 | 12194 | 9791 |
| bVar11 | (register, 0x4000, 1) | ? | — | 2482 | 2487 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 2490 | 2495 | 5 |
| bVar11 | (register, 0x4000, 1) | ? | — | 887 | 12203 | 11316 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1967 | 10671 | 8704 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10655 | 10712 | 57 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10657 | 10712 | 55 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10672 | 10673 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10672 | 10712 | 40 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10673 | 10707 | 34 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10674 | 10707 | 33 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10675 | 10707 | 32 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 10675 | 10675 | 0 |
| fStack_a8 | (unique, 0x48f00, 4) | ? | — | 2033 | 10902 | 8869 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10724 | 10864 | 140 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10864 | 10902 | 38 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10865 | 10866 | 1 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10865 | 10902 | 37 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10866 | 10900 | 34 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10867 | 10900 | 33 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10868 | 10900 | 32 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10868 | 10868 | 0 |
| uStack_ac | (unique, 0x10001475, 4) | ? | — | 10839 | 13307 | 2468 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 10723 | 10801 | 78 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 10801 | 10839 | 38 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 10802 | 10803 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 10802 | 10839 | 37 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 10803 | 10837 | 34 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 10804 | 10837 | 33 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 10805 | 10837 | 32 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 10805 | 10805 | 0 |
| this | (register, 0x4000, 8) | ? | — | 222 | 13261 | 13039 |
| pPed | (register, 0x4008, 8) | ? | — | 222 | 13356 | 13134 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 1748 | 2600 | 852 |
| fVar24 | (unique, 0x1000035d, 4) | ? | — | 702 | 12230 | 11528 |
| fVar24 | (register, 0x5000, 4) | ? | — | 5332 | 12230 | 6898 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2593 | 12230 | 9637 |
| fVar26 | (unique, 0x10000361, 4) | ? | — | 706 | 12231 | 11525 |
| fVar26 | (register, 0x5040, 4) | ? | — | 6133 | 12231 | 6098 |
| fVar26 | (register, 0x5040, 4) | ? | — | 6139 | 12231 | 6092 |
| fVar26 | (register, 0x5040, 4) | ? | — | 2590 | 12231 | 9641 |
| fVar25 | (unique, 0x10000359, 4) | ? | — | 704 | 12229 | 11525 |
| fVar25 | (register, 0x5020, 4) | ? | — | 612 | 12229 | 11617 |
| fVar25 | (register, 0x5020, 4) | ? | — | 2122 | 12229 | 10107 |
| fVar25 | (register, 0x5020, 4) | ? | — | 2592 | 12229 | 9637 |
| fVar27 | (unique, 0x10001411, 4) | ? | — | 1611 | 13292 | 11681 |
| fVar27 | (register, 0x5060, 4) | ? | — | 696 | 705 | 9 |
| fVar27 | (register, 0x5100, 4) | ? | — | 586 | 633 | 47 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 535 | 12141 | 11606 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 12141 | 12141 | 0 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 497 | 12141 | 11644 |
| fVar29 | (register, 0x5080, 4) | ? | — | 633 | 1432 | 799 |
| fVar29 | (register, 0x50e0, 4) | ? | — | 1515 | 1530 | 15 |
| fVar29 | (register, 0x5180, 4) | ? | — | 578 | 2206 | 1628 |
| fVar29 | (register, 0x5200, 4) | ? | — | 1489 | 1515 | 26 |
| fVar28 | (register, 0x5080, 4) | ? | — | 1884 | 6843 | 4959 |
| fVar28 | (register, 0x5080, 4) | ? | — | 1865 | 6843 | 4978 |
| fVar28 | (register, 0x5080, 4) | ? | — | 2101 | 6843 | 4742 |
| fVar28 | (register, 0x50c0, 4) | ? | — | 646 | 1444 | 798 |
| fVar28 | (register, 0x50c0, 4) | ? | — | 1541 | 7467 | 5926 |
| fVar28 | (register, 0x50c0, 4) | ? | — | 1464 | 7467 | 6003 |
| fVar28 | (register, 0x50c0, 4) | ? | — | 1520 | 7467 | 5947 |
| fVar28 | (register, 0x5140, 4) | ? | — | 1103 | 1157 | 54 |
| fVar28 | (register, 0x5160, 4) | ? | — | 536 | 2201 | 1665 |
| fVar30 | (register, 0x50a0, 4) | ? | — | 656 | 1449 | 793 |
| fVar30 | (register, 0x51a0, 4) | ? | — | 597 | 2211 | 1614 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 597 | 12143 | 11546 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 12143 | 12143 | 0 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 503 | 12143 | 11640 |
| fVar32 | (register, 0x51c0, 4) | ? | — | 592 | 656 | 64 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2272 | 2290 | 18 |
| fVar31 | (register, 0x5020, 4) | ? | — | 1878 | 5824 | 3946 |
| fVar31 | (register, 0x5020, 4) | ? | — | 1846 | 5824 | 3978 |
| fVar31 | (register, 0x5020, 4) | ? | — | 2089 | 5824 | 3735 |
| fVar31 | (register, 0x51c0, 4) | ? | — | 530 | 10078 | 9548 |
| fVar31 | (register, 0x51c0, 4) | ? | — | 279 | 10078 | 9799 |
| fVar31 | (register, 0x51c0, 4) | ? | — | 375 | 10078 | 9703 |
| fVar33 | (register, 0x51e0, 4) | ? | — | 580 | 646 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleClimb * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |
| bVar11 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x40a8, 8) | 0x74871c | CALL@0x748720 |
| this_01 | (register, 0x40a8, 8) | 0x748718 | INT_EQUAL@0x748718, MULTIEQUAL@0x74871c |
| this_01 | (register, 0x40a8, 8) | 0x7485f8 | INT_EQUAL@0x7486cc, CALL@0x7486d4, INT_EQUAL@0x748698, CALL@0x7486a0, CALL@0x7486ac, MU... |
| bVar13 | (register, 0x4040, 1) | 0x748444 | INT_OR@0x748448 |
| Phrase | (register, 0x4008, 2) | 0x747fd8 | CALL@0x747fec |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x7485a0 | INDIRECT@0x7485a4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7485a0 | INDIRECT@0x7485a4 |
| pCVar17 | (register, 0x4040, 8) | 0x74825c | PTRSUB@0x748260 |
| pCVar17 | (register, 0x4040, 8) | 0x7485f8 | PTRSUB@0x7485f8, PTRSUB@0x748608, PTRSUB@0x7486e8, PTRSUB@0x7486ec, PTRSUB@0x7486f0, PT... |
| uVar16 | (register, 0x4050, 8) | 0x7484c8 | INT_OR@0x7484d4 |
| local_a0 | (unique, 0x10000365, 8) | 0x7482c0 | MULTIEQUAL@0x748444, INDIRECT@0x7483f4, SUBPIECE@0x7481d8, SUBPIECE@0x7481f0, INDIRECT@... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x748040 | INDIRECT@0x748044 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x748070 | MULTIEQUAL@0x748074 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x748074 | SUBPIECE@0x7480e4, SUBPIECE@0x7480e4, INDIRECT@0x7480f0, MULTIEQUAL@0x748444, MULTIEQUA... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x74825c | MULTIEQUAL@0x7485c8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x748444 | INDIRECT@0x7484f0, MULTIEQUAL@0x7485c8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x7485a0 | INDIRECT@0x7485a4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x7485c8 | INDIRECT@0x7485cc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x7485f8 | INDIRECT@0x7486d4, MULTIEQUAL@0x7486dc, INDIRECT@0x7486a0, MULTIEQUAL@0x748704, MULTIEQ... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x748668 | MULTIEQUAL@0x74867c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x74867c | INDIRECT@0x748684 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x7486dc | MULTIEQUAL@0x748704, MULTIEQUAL@0x748718 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x748704 | MULTIEQUAL@0x748718 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x748718 | MULTIEQUAL@0x74871c, MULTIEQUAL@0x748728 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x74871c | INDIRECT@0x748720 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x748728 | SUBPIECE@0x748770, SUBPIECE@0x748770, INDIRECT@0x748778, SUBPIECE@0x748814, SUBPIECE@0x... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x74888c | INDIRECT@0x7488a4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x7488a8 | INDIRECT@0x7488cc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x74857c | INDIRECT@0x74857c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7485a0 | INDIRECT@0x7485a4 |
| fVar22 | (register, 0x5000, 4) | 0x748070 | FLOAT_ADD@0x748070 |
| fVar22 | (register, 0x5040, 4) | 0x7484c8 | FLOAT_MULT@0x7484cc |
| fVar22 | (register, 0x5080, 4) | 0x748354 | FLOAT_ADD@0x74835c |
| this_02 | (register, 0x40a8, 8) | 0x748074 | PTRSUB@0x748110, PTRSUB@0x748270, PTRSUB@0x748290, PTRSUB@0x748294, CALL@0x7482bc |
| local_90 | (unique, 0x10000371, 8) | 0x7482c0 | MULTIEQUAL@0x748444, INDIRECT@0x7483f4, MULTIEQUAL@0x7485c8, MULTIEQUAL@0x7485c8, MULTI... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x747ff0 | INDIRECT@0x74802c, MULTIEQUAL@0x748040, MULTIEQUAL@0x748074 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x748040 | INDIRECT@0x748044 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x748070 | MULTIEQUAL@0x748074 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x748074 | INDIRECT@0x7480f0, MULTIEQUAL@0x748444, MULTIEQUAL@0x7485c8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x74825c | MULTIEQUAL@0x7485c8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x748444 | MULTIEQUAL@0x7485c8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7485c8 | INDIRECT@0x7485cc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7485f8 | INDIRECT@0x7486d4, MULTIEQUAL@0x7486dc, INDIRECT@0x7486a0, MULTIEQUAL@0x748704, MULTIEQ... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x748668 | MULTIEQUAL@0x74867c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x74867c | INDIRECT@0x748684 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7486dc | MULTIEQUAL@0x748704, MULTIEQUAL@0x748718 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x748704 | MULTIEQUAL@0x748718 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x748718 | MULTIEQUAL@0x74871c, MULTIEQUAL@0x748728 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x74871c | INDIRECT@0x748720 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x748728 | MULTIEQUAL@0x7488a8, MULTIEQUAL@0x7488a8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x74888c | INDIRECT@0x7488a4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x7488a8 | INDIRECT@0x7488cc |
| fVar23 | (register, 0x5060, 4) | 0x7484c8 | FLOAT_MULT@0x7484a4, FLOAT_MULT@0x7484c8, FLOAT_MULT@0x7484cc |
| fVar23 | (register, 0x50a0, 4) | 0x748354 | FLOAT_ADD@0x748358 |
| pCVar3 | (unique, 0x3b500, 8) | 0x74811c | PTRSUB@0x748124, PTRSUB@0x748124, PTRSUB@0x748128 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7482a4 | PTRSUB@0x7482a8, PTRSUB@0x7482a8, PTRSUB@0x7482ac |
| pCVar3 | (unique, 0x3b500, 8) | 0x748568 | PTRSUB@0x74856c, PTRSUB@0x748574, PTRSUB@0x748574 |
| uVar5 | (unique, 0x4a500, 2) | 0x74825c | INT_OR@0x74825c |
| pCVar12 | (register, 0x4000, 8) | 0x748040 | CALL@0x748044 |
| bVar11 | (unique, 0x10000321, 1) | 0x7480ac | BOOL_NEGATE@0x748268, CBRANCH@0x7482c0 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x74857c | INDIRECT@0x74857c |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x7485a0 | INDIRECT@0x7485a4 |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x74857c | INDIRECT@0x74857c |
| fStack_a8 | (stack, 0xffffffffffffff58, 4) | 0x7485a0 | INDIRECT@0x7485a4 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x74857c | INDIRECT@0x74857c |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x7485a0 | INDIRECT@0x7485a4 |
| fVar24 | (unique, 0x1000035d, 4) | 0x7482c0 | STORE@0x748438, FLOAT_ADD@0x748354, FLOAT_ADD@0x748194 |
| fVar26 | (unique, 0x10000361, 4) | 0x7482c0 | STORE@0x74843c, FLOAT_ADD@0x74835c, FLOAT_ADD@0x74819c |
| fVar25 | (unique, 0x10000359, 4) | 0x7482c0 | STORE@0x748438, FLOAT_ADD@0x748358, FLOAT_ADD@0x748198 |
| unaff_s8 | (register, 0x5100, 4) | 0x7480e4 | FLOAT_MULT@0x7480f8, FLOAT_MULT@0x748120 |
| fVar28 | (register, 0x5080, 4) | 0x7484c8 | FLOAT_ADD@0x7484cc |
| fVar28 | (register, 0x50c0, 4) | 0x748354 | FLOAT_ADD@0x748354 |
| unaff_s13 | (register, 0x51a0, 4) | 0x7480e4 | FLOAT_ADD@0x74812c |
| fVar31 | (register, 0x5020, 4) | 0x7484c8 | FLOAT_MULT@0x7484c8 |
| fVar31 | (register, 0x51c0, 4) | 0x748074 | CALL@0x7480f0, CALL@0x748100, CALL@0x748778, CALL@0x748798, CALL@0x74881c, CALL@0x74883... |

### SSA Def-Use Graph

Nodes: 318 | Edges: 1021

## Decompiler AST

Nodes: 3654 | Edges: 3653

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x747e84 | — |
| block_1 | BlockNode | B1 | 0x747ed4 | — |
| block_2 | BlockNode | B2 | 0x747edc | — |
| block_3 | BlockNode | B3 | 0x747f1c | — |
| block_4 | BlockNode | B4 | 0x747f28 | — |
| block_5 | BlockNode | B5 | 0x747ef0 | — |
| block_6 | BlockNode | B6 | 0x747ef8 | — |
| block_7 | BlockNode | B7 | 0x747f04 | — |
| block_8 | BlockNode | B8 | 0x747f50 | — |
| block_9 | BlockNode | B9 | 0x747f74 | — |
| block_10 | BlockNode | B10 | 0x747f84 | — |
| block_11 | BlockNode | B11 | 0x747f88 | — |
| block_12 | BlockNode | B12 | 0x747f90 | — |
| block_13 | BlockNode | B13 | 0x747f98 | — |
| block_14 | BlockNode | B14 | 0x747fb0 | — |
| block_15 | BlockNode | B15 | 0x747fd0 | — |
| block_16 | BlockNode | B16 | 0x747fbc | — |
| block_17 | BlockNode | B17 | 0x747fc4 | — |
| block_18 | BlockNode | B18 | 0x747fd8 | — |
| block_19 | BlockNode | B19 | 0x747ff0 | — |
| block_20 | BlockNode | B20 | 0x748020 | — |
| block_21 | BlockNode | B21 | 0x748028 | — |
| block_22 | BlockNode | B22 | 0x748040 | — |
| block_23 | BlockNode | B23 | 0x74806c | — |
| block_24 | BlockNode | B24 | 0x74805c | — |
| block_25 | BlockNode | B25 | 0x748070 | — |
| block_26 | BlockNode | B26 | 0x748074 | — |
| block_27 | BlockNode | B27 | 0x74807c | — |
| block_28 | BlockNode | B28 | 0x748084 | — |
| block_29 | BlockNode | B29 | 0x7480a8 | — |
| block_30 | BlockNode | B30 | 0x748094 | — |
| block_31 | BlockNode | B31 | 0x7480ac | — |
| block_32 | BlockNode | B32 | 0x748268 | — |
| block_33 | BlockNode | B33 | 0x7480b8 | — |
| block_34 | BlockNode | B34 | 0x7480c0 | — |
| block_35 | BlockNode | B35 | 0x7480e4 | — |
| block_36 | BlockNode | B36 | 0x74811c | — |
| block_37 | BlockNode | B37 | 0x74811c | — |
| block_38 | BlockNode | B38 | 0x748270 | — |
| block_39 | BlockNode | B39 | 0x748290 | — |
| block_40 | BlockNode | B40 | 0x7482a4 | — |
| block_41 | BlockNode | B41 | 0x7482a4 | — |
| block_42 | BlockNode | B42 | 0x74813c | — |
| block_43 | BlockNode | B43 | 0x7482c0 | — |
| block_44 | BlockNode | B44 | 0x7482c4 | — |
| block_45 | BlockNode | B45 | 0x74842c | — |
| block_46 | BlockNode | B46 | 0x7482cc | — |
| block_47 | BlockNode | B47 | 0x748434 | — |
| block_48 | BlockNode | B48 | 0x748444 | — |
| block_49 | BlockNode | B49 | 0x748454 | — |
| block_50 | BlockNode | B50 | 0x7484ac | — |
| block_51 | BlockNode | B51 | 0x748488 | — |
| block_52 | BlockNode | B52 | 0x7484c8 | — |
| block_53 | BlockNode | B53 | 0x7484f8 | — |
| block_54 | BlockNode | B54 | 0x748544 | — |
| block_55 | BlockNode | B55 | 0x748568 | — |
| block_56 | BlockNode | B56 | 0x748568 | — |
| block_57 | BlockNode | B57 | 0x74857c | — |
| block_58 | BlockNode | B58 | 0x748598 | — |
| block_59 | BlockNode | B59 | 0x7485a0 | — |
| block_60 | BlockNode | B60 | 0x7485a8 | — |
| block_61 | BlockNode | B61 | 0x7485b0 | — |
| block_62 | BlockNode | B62 | 0x747ebc | — |
| block_63 | BlockNode | B63 | 0x747f10 | — |
| block_64 | BlockNode | B64 | 0x747ecc | — |
| block_65 | BlockNode | B65 | 0x748148 | — |
| block_66 | BlockNode | B66 | 0x7482e4 | — |
| block_67 | BlockNode | B67 | 0x74833c | — |
| block_68 | BlockNode | B68 | 0x748354 | — |
| block_69 | BlockNode | B69 | 0x748378 | — |
| block_70 | BlockNode | B70 | 0x748384 | — |
| block_71 | BlockNode | B71 | 0x7483bc | — |
| block_72 | BlockNode | B72 | 0x7483c8 | — |
| block_73 | BlockNode | B73 | 0x7483d4 | — |
| block_74 | BlockNode | B74 | 0x748180 | — |
| block_75 | BlockNode | B75 | 0x7481b8 | — |
| block_76 | BlockNode | B76 | 0x7481c4 | — |
| block_77 | BlockNode | B77 | 0x748228 | — |
| block_78 | BlockNode | B78 | 0x7485bc | — |
| block_79 | BlockNode | B79 | 0x748254 | — |
| block_80 | BlockNode | B80 | 0x74825c | — |
| block_81 | BlockNode | B81 | 0x7485c8 | — |
| block_82 | BlockNode | B82 | 0x7485ec | — |
| block_83 | BlockNode | B83 | 0x7485d4 | — |
| block_84 | BlockNode | B84 | 0x7485f8 | — |
| block_85 | BlockNode | B85 | 0x748608 | — |
| block_86 | BlockNode | B86 | 0x7486e8 | — |
| block_87 | BlockNode | B87 | 0x7486b8 | — |
| block_88 | BlockNode | B88 | 0x7486cc | — |
| block_89 | BlockNode | B89 | 0x7486d0 | — |
| block_90 | BlockNode | B90 | 0x7486dc | — |
| block_91 | BlockNode | B91 | 0x74862c | — |
| block_92 | BlockNode | B92 | 0x748690 | — |
| block_93 | BlockNode | B93 | 0x748698 | — |
| block_94 | BlockNode | B94 | 0x74869c | — |
| block_95 | BlockNode | B95 | 0x7486a8 | — |
| block_96 | BlockNode | B96 | 0x748704 | — |
| block_97 | BlockNode | B97 | 0x748644 | — |
| block_98 | BlockNode | B98 | 0x748718 | — |
| block_99 | BlockNode | B99 | 0x748660 | — |
| block_100 | BlockNode | B100 | 0x74892c | — |
| block_101 | BlockNode | B101 | 0x748930 | — |
| block_102 | BlockNode | B102 | 0x74893c | — |
| block_103 | BlockNode | B103 | 0x748668 | — |
| block_104 | BlockNode | B104 | 0x74867c | — |
| block_105 | BlockNode | B105 | 0x74871c | — |
| block_106 | BlockNode | B106 | 0x748728 | — |
| block_107 | BlockNode | B107 | 0x748734 | — |
| block_108 | BlockNode | B108 | 0x74873c | — |
| block_109 | BlockNode | B109 | 0x748744 | — |
| block_110 | BlockNode | B110 | 0x74874c | — |
| block_111 | BlockNode | B111 | 0x748758 | — |
| block_112 | BlockNode | B112 | 0x748764 | — |
| block_113 | BlockNode | B113 | 0x7487d4 | — |
| block_114 | BlockNode | B114 | 0x7487fc | — |
| block_115 | BlockNode | B115 | 0x748808 | — |
| block_116 | BlockNode | B116 | 0x74888c | — |
| block_117 | BlockNode | B117 | 0x7488a8 | — |
| block_118 | BlockNode | B118 | 0x7488f8 | — |
| block_119 | BlockNode | B119 | 0x7488b8 | — |
| block_120 | BlockNode | B120 | 0x748900 | — |
| stmt_0 | StmtNode | load | 0x747eb0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x747eb0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x747eb8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x747eb8 | 3 |
| expr_7 | ExprNode | None (ram, 0x747ed4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x747ebc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x747ebc | 5 |
| expr_11 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x747ebc | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x747ebc | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x747ebc | 8 |
| expr_17 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x747ebc | 9 |
| expr_19 | ExprNode | (unique, 0x10000396, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x747ebc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000396, 8), (const, 0x180, 8) | — | — |
| stmt_22 | StmtNode | load | 0x747ec0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x747ec0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x747ec4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x747ec8 | 14 |
| expr_29 | ExprNode | None (ram, 0x747f10, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x747ed4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x747ed4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x747ed8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x747ed8 | 18 |
| expr_37 | ExprNode | None (ram, 0x747f50, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x747edc | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x747edc | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x747ee4 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 1) (unique, 0x10001489, 1), (const, 0x7, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x747ee4 | 22 |
| expr_45 | ExprNode | (unique, 0x10001489, 1) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x747ee8 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x747eec | 24 |
| expr_49 | ExprNode | None (ram, 0x747f1c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x747ef0 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x747ef4 | 26 |
| expr_53 | ExprNode | None (ram, 0x747f74, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x747ef8 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x747ef8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x747efc | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x10001492, 8), (const, 0x40004, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x747efc | 30 |
| expr_61 | ExprNode | (unique, 0x10001492, 8) (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x747f00 | 31 |
| expr_63 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x747f00 | 32 |
| expr_65 | ExprNode | None (ram, 0x747f74, 1), (unique, 0x31400, 1) | — | — |
| stmt_66 | StmtNode | load | 0x747f04 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x747f04 | 34 |
| expr_69 | ExprNode | (unique, 0x100003ce, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x747f04 | 35 |
| expr_71 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003ce, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x747f04 | 36 |
| expr_73 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x747f04 | 37 |
| expr_75 | ExprNode | (unique, 0x100014a2, 8) (unique, 0x1000149a, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x747f04 | 38 |
| expr_77 | ExprNode | (unique, 0x1000149a, 8) (unique, 0x100003e6, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x747f04 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100014a2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x747f08 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002c4, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x747f08 | 41 |
| expr_83 | ExprNode | None (ram, 0x747f50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x747f08 | 42 |
| expr_85 | ExprNode | (unique, 0x100002c3, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x747f08 | 43 |
| expr_87 | ExprNode | (unique, 0x100002c4, 1) (unique, 0x100002c3, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | store | 0x747f10 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x747f10 | 45 |
| expr_91 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0x8b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x747f10 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x747f10 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x747f10 | 48 |
| expr_97 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0x8b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x747f10 | 49 |
| expr_99 | ExprNode | (unique, 0x100003f6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x747f10 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f6, 8), (const, 0x180, 8) | — | — |
| stmt_102 | StmtNode | load | 0x747f1c | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000148a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x747f1c | 52 |
| expr_105 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_106 | StmtNode | assignment | 0x747f1c | 53 |
| expr_107 | ExprNode | (unique, 0x10000416, 8) (unique, 0x1000040e, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x747f1c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000416, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x747f1c | 55 |
| expr_111 | ExprNode | (unique, 0x1000148a, 8) (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x747f20 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x747f24 | 57 |
| expr_115 | ExprNode | None (ram, 0x747f74, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x747f28 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10001353, 8) | — | — |
| stmt_118 | StmtNode | load | 0x747f28 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x747f28 | 60 |
| expr_121 | ExprNode | (unique, 0x1000042e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x747f28 | 61 |
| expr_123 | ExprNode | (unique, 0x10000436, 8) (unique, 0x1000042e, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x747f28 | 62 |
| expr_125 | ExprNode | (unique, 0x10000446, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x747f28 | 63 |
| expr_127 | ExprNode | (unique, 0x1000044e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x747f28 | 64 |
| expr_129 | ExprNode | (unique, 0x10000456, 8) (unique, 0x1000044e, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x747f28 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000436, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x747f28 | 66 |
| expr_133 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x10000456, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x747f28 | 67 |
| expr_135 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x1000046e, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x747f28 | 68 |
| expr_137 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x1000047e, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x747f28 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000048e, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x747f28 | 70 |
| expr_141 | ExprNode | (unique, 0x100012df, 8) (unique, 0x10000446, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x747f28 | 71 |
| expr_143 | ExprNode | (unique, 0x10001353, 8) (unique, 0x100012df, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x747f2c | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x747f2c | 73 |
| expr_147 | ExprNode | (unique, 0x100004a6, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x747f2c | 74 |
| expr_149 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x100004a6, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x747f2c | 75 |
| expr_151 | ExprNode | (unique, 0x100004be, 8) (unique, 0x100004ae, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x747f2c | 76 |
| expr_153 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x100004be, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x747f2c | 77 |
| expr_155 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100004ce, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x747f2c | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004de, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x747f38 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x747f3c | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x747f3c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x747f40 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x747f40 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x747f44 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x747f4c | 85 |
| expr_171 | ExprNode | (unique, 0x2b00, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x747f4c | 86 |
| expr_173 | ExprNode | None (ram, 0x747f74, 1), (unique, 0x2b00, 1) | — | — |
| stmt_174 | StmtNode | load | 0x747f50 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000135b, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x747f50 | 88 |
| expr_177 | ExprNode | (unique, 0x100004f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x747f50 | 89 |
| expr_179 | ExprNode | (unique, 0x100012e7, 8) (unique, 0x100004f6, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x747f50 | 90 |
| expr_181 | ExprNode | (unique, 0x1000135b, 8) (unique, 0x100012e7, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x747f60 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x747f60 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x747f6c | 93 |
| expr_187 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_188 | StmtNode | assignment | 0x747f6c | 94 |
| expr_189 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0x8c8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x747f6c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x747f6c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8c8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x747f6c | 97 |
| expr_195 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0x8c8, 4) | — | — |
| stmt_196 | StmtNode | load | 0x747f74 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x747f74 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x747f78 | 100 |
| expr_201 | ExprNode | (unique, 0x24300, 1) (unique, 0x100014aa, 1), (const, 0x7, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x747f78 | 101 |
| expr_203 | ExprNode | (unique, 0x100014aa, 1) (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x747f7c | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x747f80 | 103 |
| expr_207 | ExprNode | None (ram, 0x747f88, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | store | 0x747f84 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x747f84 | 105 |
| expr_211 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0xd1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x747f84 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x747f84 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x747f84 | 108 |
| expr_217 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0xd1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x747f84 | 109 |
| expr_219 | ExprNode | (unique, 0x10000506, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x747f84 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000506, 8), (const, 0x180, 8) | — | — |
| stmt_222 | StmtNode | load | 0x747f88 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x747f88 | 112 |
| expr_225 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x747f88 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x747f88 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x747f88 | 115 |
| expr_231 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x747f88 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x747f8c | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x747f8c | 118 |
| expr_237 | ExprNode | None (ram, 0x747f98, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | load | 0x747f90 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x747f90 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x747f94 | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x747f94 | 122 |
| expr_245 | ExprNode | None (ram, 0x747ff0, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | call | 0x747fa0 | 123 |
| expr_247 | ExprNode | None (ram, 0x74894c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x747fa0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xde, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x747fa0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xde, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x747fa0 | 126 |
| expr_253 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0xde, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x747fa0 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x747fa0 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xde, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x747fa0 | 129 |
| expr_259 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0xde, 4) | — | — |
| stmt_260 | StmtNode | call | 0x747fa8 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x747fa8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xe1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x747fa8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xe1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x747fa8 | 133 |
| expr_267 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0xe1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x747fa8 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x747fa8 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x747fa8 | 136 |
| expr_273 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0xe1, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x747fac | 137 |
| expr_275 | ExprNode | None (ram, 0x747ff0, 1), (register, 0x4000, 1) | — | — |
| stmt_276 | StmtNode | load | 0x747fb0 | 138 |
| expr_277 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x747fb0 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x747fb4 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x3, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x747fb8 | 141 |
| expr_283 | ExprNode | None (ram, 0x747fd0, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x747fbc | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x747fc0 | 143 |
| expr_287 | ExprNode | None (ram, 0x747ff0, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x747fc8 | 144 |
| expr_289 | ExprNode | (register, 0x4008, 2) (const, 0x162, 2) | — | — |
| stmt_290 | StmtNode | branch | 0x747fcc | 145 |
| expr_291 | ExprNode | None (ram, 0x747fd8, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x747fd4 | 146 |
| expr_293 | ExprNode | (register, 0x4008, 2) (const, 0x163, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x747fd8 | 147 |
| expr_295 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_296 | StmtNode | call | 0x747fec | 148 |
| expr_297 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (const... | — | — |
| stmt_298 | StmtNode | assignment | 0x747fec | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x112, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x747fec | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x112, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x747fec | 151 |
| expr_303 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0x112, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x747fec | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x747fec | 153 |
| expr_307 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x112, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x747fec | 154 |
| expr_309 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0x112, 4) | — | — |
| stmt_310 | StmtNode | load | 0x747ff0 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x747ff0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x747ff0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x747ff0 | 158 |
| expr_317 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4)... | — | — |
| stmt_318 | StmtNode | assignment | 0x747ff0 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_320 | StmtNode | assignment | 0x747ff0 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_322 | StmtNode | assignment | 0x747ff0 | 161 |
| expr_323 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)... | — | — |
| stmt_324 | StmtNode | assignment | 0x747ff0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000536, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x747ff0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000546, 8) (unique, 0x10000536, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x747ff0 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000546, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | load | 0x747ff4 | 165 |
| expr_331 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x747ff4 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x747ffc | 167 |
| expr_335 | ExprNode | (unique, 0x100013a5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x747ffc | 168 |
| expr_337 | ExprNode | (unique, 0x100013ad, 8) (unique, 0x100013a5, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x747ffc | 169 |
| expr_339 | ExprNode | (unique, 0x100013b5, 8) (unique, 0x100013ad, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x747ffc | 170 |
| expr_341 | ExprNode | (unique, 0x100013bd, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x747ffc | 171 |
| expr_343 | ExprNode | (unique, 0x100013c5, 8) (unique, 0x100013bd, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x747ffc | 172 |
| expr_345 | ExprNode | (unique, 0x100013cd, 8) (unique, 0x100013c5, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x747ffc | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_348 | StmtNode | load | 0x747ffc | 174 |
| expr_349 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100013b5, 8) | — | — |
| stmt_350 | StmtNode | load | 0x747ffc | 175 |
| expr_351 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100013cd, 8) | — | — |
| stmt_352 | StmtNode | load | 0x748004 | 176 |
| expr_353 | ExprNode | (unique, 0x100014ab, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x748004 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x748004 | 178 |
| expr_357 | ExprNode | (register, 0x40a8, 8) (unique, 0x100014ab, 8) | — | — |
| stmt_358 | StmtNode | load | 0x748008 | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x748008 | 180 |
| expr_361 | ExprNode | (unique, 0x1000057e, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x748008 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000057e, 8), (const, 0x5a, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x74800c | 182 |
| expr_365 | ExprNode | (unique, 0x24300, 1) (unique, 0x100014b3, 1), (const, 0x7, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x74800c | 183 |
| expr_367 | ExprNode | (unique, 0x100014b3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x748010 | 184 |
| expr_369 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x74801c | 185 |
| expr_371 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100014b4, 1), (const, 0x3, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x74801c | 186 |
| expr_373 | ExprNode | None (ram, 0x748074, 1), (unique, 0x1d00, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x74801c | 187 |
| expr_375 | ExprNode | (unique, 0x100014b4, 1) (unique, 0x78c00, 1) | — | — |
| stmt_376 | StmtNode | load | 0x748020 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x747eb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x747eb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x747eb8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x747eb8 | if ((unique, 0x31500, 1)) goto (ram, 0x747ed4, 1) |  | (ram, 0x747ed4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x747ebc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x747ebc | (ram, 0x98ce14, 4) = phi((ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | inferred |
| 6 | 0x747ebc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 7 | 0x747ebc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 8 | 0x747ebc | (ram, 0xd9f4f0, 4) = phi((ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | inferred |
| 9 | 0x747ebc | (unique, 0x10000396, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x747ebc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x10000396, 8), (const, 0x180, 8) | inferred |
| 11 | 0x747ec0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x747ec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x747ec4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 14 | 0x747ec8 | if ((register, 0x108, 1)) goto (ram, 0x747f10, 1) |  | (ram, 0x747f10, 1), (register, 0x108, 1) | inferred |
| 15 | 0x747ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x747ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x747ed8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x747ed8 | if ((unique, 0x31600, 1)) goto (ram, 0x747f50, 1) |  | (ram, 0x747f50, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x747edc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x747edc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 21 | 0x747ee4 | (unique, 0x24300, 1) = int_and((unique, 0x10001489, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001489, 1), (const, 0x7, 1) | inferred |
| 22 | 0x747ee4 | (unique, 0x10001489, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001489, 1) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x747ee8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 24 | 0x747eec | if ((register, 0x108, 1)) goto (ram, 0x747f1c, 1) |  | (ram, 0x747f1c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x747ef0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 26 | 0x747ef4 | if ((register, 0x108, 1)) goto (ram, 0x747f74, 1) |  | (ram, 0x747f74, 1), (register, 0x108, 1) | inferred |
| 27 | 0x747ef8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x747ef8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 29 | 0x747efc | (register, 0x4048, 8) = int_and((unique, 0x10001492, 8), (const, 0x40004, 8)) | (register, 0x4048, 8) | (unique, 0x10001492, 8), (const, 0x40004, 8) | inferred |
| 30 | 0x747efc | (unique, 0x10001492, 8) = cast((register, 0x4048, 8)) | (unique, 0x10001492, 8) | (register, 0x4048, 8) | inferred |
| 31 | 0x747f00 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x747f00 | if ((unique, 0x31400, 1)) goto (ram, 0x747f74, 1) |  | (ram, 0x747f74, 1), (unique, 0x31400, 1) | inferred |
| 33 | 0x747f04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x747f04 | (unique, 0x100003ce, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100003ce, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 35 | 0x747f04 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 36 | 0x747f04 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 37 | 0x747f04 | (unique, 0x100014a2, 8) = (unique, 0x1000149a, 8) + (const, 0x4, 8) | (unique, 0x100014a2, 8) | (unique, 0x1000149a, 8), (const, 0x4, 8) | exact |
| 38 | 0x747f04 | (unique, 0x1000149a, 8) = cast((unique, 0x100003e6, 8)) | (unique, 0x1000149a, 8) | (unique, 0x100003e6, 8) | inferred |
| 39 | 0x747f04 | (unique, 0xbc00, 8) = cast((unique, 0x100014a2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100014a2, 8) | inferred |
| 40 | 0x747f08 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002c4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002c4, 1), (const, 0x0, 1) | inferred |
| 41 | 0x747f08 | if ((unique, 0x30c00, 1)) goto (ram, 0x747f50, 1) |  | (ram, 0x747f50, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x747f08 | (unique, 0x100002c3, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100002c3, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 43 | 0x747f08 | (unique, 0x100002c4, 1) = int_and((unique, 0x100002c3, 1), (const, 0x1, 1)) | (unique, 0x100002c4, 1) | (unique, 0x100002c3, 1), (const, 0x1, 1) | inferred |
| 44 | 0x747f10 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 45 | 0x747f10 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x8b, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x8b, 4) | inferred |
| 46 | 0x747f10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 47 | 0x747f10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8b, 4) | inferred |
| 48 | 0x747f10 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x8b, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x8b, 4) | inferred |
| 49 | 0x747f10 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x747f10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f6, 8), (const, 0x180, 8) | inferred |
| 51 | 0x747f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000148a, 8) | exact |
| 52 | 0x747f1c | (unique, 0x1000040e, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x1000040e, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 53 | 0x747f1c | (unique, 0x10000416, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x1000040e, 8), (const, 0x0, 8) | inferred |
| 54 | 0x747f1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000416, 8), (const, 0x18, 8) | inferred |
| 55 | 0x747f1c | (unique, 0x1000148a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000148a, 8) | (unique, 0xc000, 8) | inferred |
| 56 | 0x747f20 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 57 | 0x747f24 | if ((register, 0x108, 1)) goto (ram, 0x747f74, 1) |  | (ram, 0x747f74, 1), (register, 0x108, 1) | inferred |
| 58 | 0x747f28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001353, 8) | exact |
| 59 | 0x747f28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 60 | 0x747f28 | (unique, 0x1000042e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000042e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 61 | 0x747f28 | (unique, 0x10000436, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 62 | 0x747f28 | (unique, 0x10000446, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 63 | 0x747f28 | (unique, 0x1000044e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000044e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 64 | 0x747f28 | (unique, 0x10000456, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 65 | 0x747f28 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000436, 8), (const, 0x8, 8) | inferred |
| 66 | 0x747f28 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x8, 8)) | (unique, 0x1000046e, 8) | (unique, 0x10000456, 8), (const, 0x8, 8) | inferred |
| 67 | 0x747f28 | (unique, 0x1000047e, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x1000046e, 8), (const, 0x0, 8) | inferred |
| 68 | 0x747f28 | (unique, 0x1000048e, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x1000047e, 8), (const, 0x0, 8) | inferred |
| 69 | 0x747f28 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000048e, 8), (const, 0x4, 8) | inferred |
| 70 | 0x747f28 | (unique, 0x100012df, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x0, 8)) | (unique, 0x100012df, 8) | (unique, 0x10000446, 8), (const, 0x0, 8) | inferred |
| 71 | 0x747f28 | (unique, 0x10001353, 8) = ptrsub((unique, 0x100012df, 8), (const, 0x0, 8)) | (unique, 0x10001353, 8) | (unique, 0x100012df, 8), (const, 0x0, 8) | inferred |
| 72 | 0x747f2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x747f2c | (unique, 0x100004a6, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100004a6, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 74 | 0x747f2c | (unique, 0x100004ae, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (unique, 0x100004a6, 8), (const, 0x0, 8) | inferred |
| 75 | 0x747f2c | (unique, 0x100004be, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x8, 8)) | (unique, 0x100004be, 8) | (unique, 0x100004ae, 8), (const, 0x8, 8) | inferred |
| 76 | 0x747f2c | (unique, 0x100004ce, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100004be, 8), (const, 0x0, 8) | inferred |
| 77 | 0x747f2c | (unique, 0x100004de, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x100004ce, 8), (const, 0x0, 8) | inferred |
| 78 | 0x747f2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004de, 8), (const, 0x8, 8) | inferred |
| 79 | 0x747f38 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x747f3c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 81 | 0x747f3c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x747f40 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x747f40 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x747f44 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 85 | 0x747f4c | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x747f4c | if ((unique, 0x2b00, 1)) goto (ram, 0x747f74, 1) |  | (ram, 0x747f74, 1), (unique, 0x2b00, 1) | inferred |
| 87 | 0x747f50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000135b, 8) | exact |
| 88 | 0x747f50 | (unique, 0x100004f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x747f50 | (unique, 0x100012e7, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x0, 8)) | (unique, 0x100012e7, 8) | (unique, 0x100004f6, 8), (const, 0x0, 8) | inferred |
| 90 | 0x747f50 | (unique, 0x1000135b, 8) = ptrsub((unique, 0x100012e7, 8), (const, 0x0, 8)) | (unique, 0x1000135b, 8) | (unique, 0x100012e7, 8), (const, 0x0, 8) | inferred |
| 91 | 0x747f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x747f60 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 93 | 0x747f6c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 94 | 0x747f6c | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x8c8, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x8c8, 4) | inferred |
| 95 | 0x747f6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c8, 4) | inferred |
| 96 | 0x747f6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8c8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8c8, 4) | inferred |
| 97 | 0x747f6c | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x8c8, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x8c8, 4) | inferred |
| 98 | 0x747f74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x747f74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 100 | 0x747f78 | (unique, 0x24300, 1) = int_and((unique, 0x100014aa, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100014aa, 1), (const, 0x7, 1) | inferred |
| 101 | 0x747f78 | (unique, 0x100014aa, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100014aa, 1) | (unique, 0x4a100, 1) | inferred |
| 102 | 0x747f7c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 103 | 0x747f80 | if ((register, 0x108, 1)) goto (ram, 0x747f88, 1) |  | (ram, 0x747f88, 1), (register, 0x108, 1) | inferred |
| 104 | 0x747f84 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 105 | 0x747f84 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0xd1, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0xd1, 4) | inferred |
| 106 | 0x747f84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 107 | 0x747f84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd1, 4) | inferred |
| 108 | 0x747f84 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0xd1, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0xd1, 4) | inferred |
| 109 | 0x747f84 | (unique, 0x10000506, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 110 | 0x747f84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x10000506, 8), (const, 0x180, 8) | inferred |
| 111 | 0x747f88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x747f88 | (ram, 0x98ce14, 4) = phi((ram, 0x98ce14, 4), (ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | inferred |
| 113 | 0x747f88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 114 | 0x747f88 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 115 | 0x747f88 | (ram, 0xd9f4f0, 4) = phi((ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | inferred |
| 116 | 0x747f88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 117 | 0x747f8c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x747f8c | if ((unique, 0x31600, 1)) goto (ram, 0x747f98, 1) |  | (ram, 0x747f98, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x747f90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x747f90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 121 | 0x747f94 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 122 | 0x747f94 | if ((unique, 0x31500, 1)) goto (ram, 0x747ff0, 1) |  | (ram, 0x747ff0, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x747fa0 | (ram, 0x74894c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x74894c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 124 | 0x747fa0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xde, 4) | inferred |
| 125 | 0x747fa0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xde, 4) | inferred |
| 126 | 0x747fa0 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0xde, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0xde, 4) | inferred |
| 127 | 0x747fa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 128 | 0x747fa0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xde, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xde, 4) | inferred |
| 129 | 0x747fa0 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0xde, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0xde, 4) | inferred |
| 130 | 0x747fa8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 131 | 0x747fa8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xe1, 4) | inferred |
| 132 | 0x747fa8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe1, 4) | inferred |
| 133 | 0x747fa8 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0xe1, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0xe1, 4) | inferred |
| 134 | 0x747fa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 135 | 0x747fa8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe1, 4) | inferred |
| 136 | 0x747fa8 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0xe1, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0xe1, 4) | inferred |
| 137 | 0x747fac | if ((register, 0x4000, 1)) goto (ram, 0x747ff0, 1) |  | (ram, 0x747ff0, 1), (register, 0x4000, 1) | inferred |
| 138 | 0x747fb0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x747fb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 140 | 0x747fb4 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 141 | 0x747fb8 | if ((register, 0x108, 1)) goto (ram, 0x747fd0, 1) |  | (ram, 0x747fd0, 1), (register, 0x108, 1) | inferred |
| 142 | 0x747fbc | (register, 0x108, 1) = int_notequal((unique, 0x4ab00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 143 | 0x747fc0 | if ((register, 0x108, 1)) goto (ram, 0x747ff0, 1) |  | (ram, 0x747ff0, 1), (register, 0x108, 1) | inferred |
| 144 | 0x747fc8 | (register, 0x4008, 2) = copy((const, 0x162, 2)) | (register, 0x4008, 2) | (const, 0x162, 2) | inferred |
| 145 | 0x747fcc | branch((ram, 0x747fd8, 1)) |  | (ram, 0x747fd8, 1) | inferred |
| 146 | 0x747fd4 | (register, 0x4008, 2) = copy((const, 0x163, 2)) | (register, 0x4008, 2) | (const, 0x163, 2) | inferred |
| 147 | 0x747fd8 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 148 | 0x747fec | (ram, 0x325d10, 8)((register, 0x4008, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (... | inferred |
| 149 | 0x747fec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x112, 4) | inferred |
| 150 | 0x747fec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x112, 4) | inferred |
| 151 | 0x747fec | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x112, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x112, 4) | inferred |
| 152 | 0x747fec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 153 | 0x747fec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x112, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x112, 4) | inferred |
| 154 | 0x747fec | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x112, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x112, 4) | inferred |
| 155 | 0x747ff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x747ff0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 157 | 0x747ff0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 158 | 0x747ff0 | (ram, 0x98ce14, 4) = phi((ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0x98ce14, 4), (ram, 0... | inferred |
| 159 | 0x747ff0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 160 | 0x747ff0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 161 | 0x747ff0 | (ram, 0xd9f4f0, 4) = phi((ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4), (ram, 0... | inferred |
| 162 | 0x747ff0 | (unique, 0x10000536, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000536, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 163 | 0x747ff0 | (unique, 0x10000546, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0x10000536, 8), (const, 0x0, 8) | inferred |
| 164 | 0x747ff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000546, 8), (const, 0x8, 8) | inferred |
| 165 | 0x747ff4 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x747ff4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 167 | 0x747ffc | (unique, 0x100013a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100013a5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 168 | 0x747ffc | (unique, 0x100013ad, 8) = ptrsub((unique, 0x100013a5, 8), (const, 0x0, 8)) | (unique, 0x100013ad, 8) | (unique, 0x100013a5, 8), (const, 0x0, 8) | inferred |
| 169 | 0x747ffc | (unique, 0x100013b5, 8) = ptrsub((unique, 0x100013ad, 8), (const, 0x0, 8)) | (unique, 0x100013b5, 8) | (unique, 0x100013ad, 8), (const, 0x0, 8) | inferred |
| 170 | 0x747ffc | (unique, 0x100013bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100013bd, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 171 | 0x747ffc | (unique, 0x100013c5, 8) = ptrsub((unique, 0x100013bd, 8), (const, 0x0, 8)) | (unique, 0x100013c5, 8) | (unique, 0x100013bd, 8), (const, 0x0, 8) | inferred |
| 172 | 0x747ffc | (unique, 0x100013cd, 8) = ptrsub((unique, 0x100013c5, 8), (const, 0x4, 8)) | (unique, 0x100013cd, 8) | (unique, 0x100013c5, 8), (const, 0x4, 8) | inferred |
| 173 | 0x747ffc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 174 | 0x747ffc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100013b5, 8) | exact |
| 175 | 0x747ffc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100013cd, 8) | exact |
| 176 | 0x748004 | (unique, 0x100014ab, 8) = *((const, 0x1b1, 4)) | (unique, 0x100014ab, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x748004 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 178 | 0x748004 | (register, 0x40a8, 8) = cast((unique, 0x100014ab, 8)) | (register, 0x40a8, 8) | (unique, 0x100014ab, 8) | inferred |
| 179 | 0x748008 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x748008 | (unique, 0x1000057e, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 181 | 0x748008 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000057e, 8), (const, 0x5a, 8) | inferred |
| 182 | 0x74800c | (unique, 0x24300, 1) = int_and((unique, 0x100014b3, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100014b3, 1), (const, 0x7, 1) | inferred |
| 183 | 0x74800c | (unique, 0x100014b3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100014b3, 1) | (unique, 0x4a100, 1) | inferred |
| 184 | 0x748010 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 185 | 0x74801c | (unique, 0x1d00, 1) = int_less((unique, 0x100014b4, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100014b4, 1), (const, 0x3, 1) | inferred |
| 186 | 0x74801c | if ((unique, 0x1d00, 1)) goto (ram, 0x748074, 1) |  | (ram, 0x748074, 1), (unique, 0x1d00, 1) | inferred |
| 187 | 0x74801c | (unique, 0x100014b4, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x100014b4, 1) | (unique, 0x78c00, 1) | inferred |
| 188 | 0x748020 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x748020 | (unique, 0x10000596, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 190 | 0x748020 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x10000596, 8), (const, 0x0, 8) | inferred |
| 191 | 0x748020 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a6, 8), (const, 0x18, 8) | inferred |
| 192 | 0x748024 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x748024 | if ((unique, 0x31400, 1)) goto (ram, 0x748040, 1) |  | (ram, 0x748040, 1), (unique, 0x31400, 1) | inferred |
| 194 | 0x74802c | (ram, 0x325610, 8)((unique, 0x100014b5, 8)) |  | (ram, 0x325610, 8), (unique, 0x100014b5, 8) | inferred |
| 195 | 0x74802c | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x4040, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4040, 8), (const, 0x140, 4) | inferred |
| 196 | 0x74802c | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x48f00, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48f00, 4), (const, 0x140, 4) | inferred |
| 197 | 0x74802c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x140, 4) | inferred |
| 198 | 0x74802c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x140, 4) | inferred |
| 199 | 0x74802c | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x140, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x140, 4) | inferred |
| 200 | 0x74802c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 201 | 0x74802c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x140, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x140, 4) | inferred |
| 202 | 0x74802c | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x140, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x140, 4) | inferred |
| 203 | 0x74802c | (unique, 0x100014b5, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100014b5, 8) | (register, 0x40a8, 8) | inferred |
| 204 | 0x748030 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x748030 | (unique, 0x100005be, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 206 | 0x748030 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x100005be, 8), (const, 0x0, 8) | inferred |
| 207 | 0x748030 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ce, 8), (const, 0x18, 8) | inferred |
| 208 | 0x748034 | (unique, 0x100005e6, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 209 | 0x748034 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100005e6, 8), (const, 0x0, 8) | inferred |
| 210 | 0x748034 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 211 | 0x748038 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 212 | 0x748038 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x14b, 4) | inferred |
| 213 | 0x748038 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x14b, 4) | inferred |
| 214 | 0x748038 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x14b, 4) | inferred |
| 215 | 0x748038 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x14b, 4) | inferred |
| 216 | 0x748038 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x14b, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x14b, 4) | inferred |
| 217 | 0x748038 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14b, 4) | inferred |
| 218 | 0x748038 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14b, 4) | inferred |
| 219 | 0x748038 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x14b, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x14b, 4) | inferred |
| 220 | 0x74803c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x74803c | (unique, 0x1000060e, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 222 | 0x74803c | (unique, 0x1000061e, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 223 | 0x74803c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000061e, 8), (const, 0x18, 8) | inferred |
| 224 | 0x748040 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x748040 | (stack, 0xffffffffffffff60, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 226 | 0x748040 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 227 | 0x748040 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 228 | 0x748040 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 229 | 0x748040 | (ram, 0x98ce14, 4) = phi((ram, 0x98ce14, 4), (ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | inferred |
| 230 | 0x748040 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 231 | 0x748040 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 232 | 0x748040 | (ram, 0xd9f4f0, 4) = phi((ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | inferred |
| 233 | 0x748040 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 234 | 0x748044 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100014bd, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100014bd, 8) | inferred |
| 235 | 0x748044 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 236 | 0x748044 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x156, 4) | inferred |
| 237 | 0x748044 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x156, 4) | inferred |
| 238 | 0x748044 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x156, 4) | inferred |
| 239 | 0x748044 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x156, 4) | inferred |
| 240 | 0x748044 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x156, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x156, 4) | inferred |
| 241 | 0x748044 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x156, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x156, 4) | inferred |
| 242 | 0x748044 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x156, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x156, 4) | inferred |
| 243 | 0x748044 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x156, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x156, 4) | inferred |
| 244 | 0x748044 | (unique, 0x100014bd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100014bd, 8) | (unique, 0x23700, 8) | inferred |
| 245 | 0x748048 | (stack, 0xffffffffffffff60, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff60, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 246 | 0x748050 | (unique, 0x100014c5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100014c5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x748050 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 248 | 0x748050 | (register, 0x40a8, 8) = cast((unique, 0x100014c5, 8)) | (register, 0x40a8, 8) | (unique, 0x100014c5, 8) | inferred |
| 249 | 0x748054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x748054 | (unique, 0x10000646, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 251 | 0x748054 | (unique, 0x10000656, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 252 | 0x748054 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000656, 8), (const, 0x18, 8) | inferred |
| 253 | 0x748058 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 254 | 0x748058 | if ((unique, 0x31600, 1)) goto (ram, 0x74806c, 1) |  | (ram, 0x74806c, 1), (unique, 0x31600, 1) | inferred |
| 255 | 0x74805c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 256 | 0x74805c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 257 | 0x74805c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 258 | 0x74805c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 259 | 0x748060 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 260 | 0x748064 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 261 | 0x748064 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x175, 4) | inferred |
| 262 | 0x748064 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x175, 4) | inferred |
| 263 | 0x748064 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x175, 4) | inferred |
| 264 | 0x748064 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x175, 4) | inferred |
| 265 | 0x748064 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x175, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x175, 4) | inferred |
| 266 | 0x748064 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 267 | 0x748064 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x175, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x175, 4) | inferred |
| 268 | 0x748064 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x175, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x175, 4) | inferred |
| 269 | 0x748068 | branch((ram, 0x748070, 1)) |  | (ram, 0x748070, 1) | inferred |
| 270 | 0x74806c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 271 | 0x74806c | (unique, 0x1000067e, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 272 | 0x74806c | (unique, 0x1000068e, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (unique, 0x1000067e, 8), (const, 0x0, 8) | inferred |
| 273 | 0x74806c | (unique, 0x1000069e, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x8, 8)) | (unique, 0x1000069e, 8) | (unique, 0x1000068e, 8), (const, 0x8, 8) | inferred |
| 274 | 0x74806c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000069e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000069e, 8), (const, 0xc, 8) | inferred |
| 275 | 0x748070 | (register, 0x51c0, 4) = float_add((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 276 | 0x748070 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 277 | 0x748070 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 278 | 0x748070 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (register, 0x5040, 4) | inferred |
| 279 | 0x748070 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 280 | 0x748070 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 281 | 0x748070 | (ram, 0x98ce14, 4) = phi((ram, 0x98ce14, 4), (ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | inferred |
| 282 | 0x748070 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 283 | 0x748070 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 284 | 0x748070 | (ram, 0xd9f4f0, 4) = phi((ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | inferred |
| 285 | 0x748074 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 286 | 0x748074 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 287 | 0x748074 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 288 | 0x748074 | (stack, 0xffffffffffffff60, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 289 | 0x748074 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 290 | 0x748074 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 291 | 0x748074 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 292 | 0x748074 | (ram, 0x98ce14, 4) = phi((ram, 0x98ce14, 4), (ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | inferred |
| 293 | 0x748074 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 294 | 0x748074 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 295 | 0x748074 | (ram, 0xd9f4f0, 4) = phi((ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | inferred |
| 296 | 0x748074 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 297 | 0x748074 | (unique, 0x1000141d, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x1000141d, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 298 | 0x748078 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 299 | 0x748078 | if ((unique, 0x31500, 1)) goto (ram, 0x7480a8, 1) |  | (ram, 0x7480a8, 1), (unique, 0x31500, 1) | inferred |
| 300 | 0x74807c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x74807c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 302 | 0x748080 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 303 | 0x748080 | if ((unique, 0x31600, 1)) goto (ram, 0x7480a8, 1) |  | (ram, 0x7480a8, 1), (unique, 0x31600, 1) | inferred |
| 304 | 0x748084 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 305 | 0x748084 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 306 | 0x74808c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 307 | 0x748090 | if ((register, 0x101, 1)) goto (ram, 0x7480a8, 1) |  | (ram, 0x7480a8, 1), (register, 0x101, 1) | inferred |
| 308 | 0x748094 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 309 | 0x748094 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 310 | 0x748098 | (unique, 0x10000324, 1) = copy((const, 0x1, 1)) | (unique, 0x10000324, 1) | (const, 0x1, 1) | inferred |
| 311 | 0x74809c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 312 | 0x74809c | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x1a5, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x1a5, 4) | inferred |
| 313 | 0x74809c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a5, 4) | inferred |
| 314 | 0x74809c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a5, 4) | inferred |
| 315 | 0x74809c | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x1a5, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x1a5, 4) | inferred |
| 316 | 0x74809c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 317 | 0x7480a0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 318 | 0x7480a0 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x1a8, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x1a8, 4) | inferred |
| 319 | 0x7480a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a8, 4) | inferred |
| 320 | 0x7480a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a8, 4) | inferred |
| 321 | 0x7480a0 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x1a8, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x1a8, 4) | inferred |
| 322 | 0x7480a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 323 | 0x7480a4 | branch((ram, 0x7480ac, 1)) |  | (ram, 0x7480ac, 1) | inferred |
| 324 | 0x7480a8 | (unique, 0x10000323, 1) = copy((const, 0x0, 1)) | (unique, 0x10000323, 1) | (const, 0x0, 1) | inferred |
| 325 | 0x7480ac | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 326 | 0x7480ac | (unique, 0x10000321, 1) = phi((unique, 0x10000324, 1), (unique, 0x10000323, 1)) | (unique, 0x10000321, 1) | (unique, 0x10000324, 1), (unique, 0x10000323, 1) | inferred |
| 327 | 0x7480ac | (ram, 0x98ce14, 4) = phi((ram, 0x98ce14, 4), (ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | inferred |
| 328 | 0x7480ac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 329 | 0x7480ac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 330 | 0x7480ac | (ram, 0xd9f4f0, 4) = phi((ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | inferred |
| 331 | 0x7480ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 332 | 0x7480b0 | (unique, 0x7a800, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 333 | 0x7480b0 | (register, 0x4048, 8) = int_zext((unique, 0x7a800, 4)) | (register, 0x4048, 8) | (unique, 0x7a800, 4) | inferred |
| 334 | 0x7480b0 | (register, 0x4040, 4) = int_sext((unique, 0x100014cd, 1)) | (register, 0x4040, 4) | (unique, 0x100014cd, 1) | inferred |
| 335 | 0x7480b0 | (unique, 0x100014cd, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100014cd, 1) | (unique, 0x4ab00, 1) | inferred |
| 336 | 0x7480b4 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 337 | 0x7480b4 | if ((unique, 0x2400, 1)) goto (ram, 0x748268, 1) |  | (ram, 0x748268, 1), (unique, 0x2400, 1) | inferred |
| 338 | 0x7480bc | (unique, 0x1d00, 1) = int_less((unique, 0x7a800, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x7a800, 4), (const, 0x6, 4) | inferred |
| 339 | 0x7480bc | if ((unique, 0x1d00, 1)) goto (ram, 0x7480e4, 1) |  | (ram, 0x7480e4, 1), (unique, 0x1d00, 1) | inferred |
| 340 | 0x7480c0 | (unique, 0x67500, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 341 | 0x7480c0 | (unique, 0x67600, 8) = int_zext((unique, 0x100001d3, 4)) | (unique, 0x67600, 8) | (unique, 0x100001d3, 4) | inferred |
| 342 | 0x7480c0 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 343 | 0x7480c0 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 344 | 0x7480c0 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 345 | 0x7480c0 | (unique, 0x100001d3, 4) = int_right((unique, 0x7a800, 4), (const, 0x1f, 8)) | (unique, 0x100001d3, 4) | (unique, 0x7a800, 4), (const, 0x1f, 8) | inferred |
| 346 | 0x7480d4 | (unique, 0x100014d6, 8) = (unique, 0x100014ce, 8) + (register, 0x4040, 8) | (unique, 0x100014d6, 8) | (unique, 0x100014ce, 8), (register, 0x4040, 8) | exact |
| 347 | 0x7480d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 348 | 0x7480d4 | (unique, 0x1000037e, 8) = ptrsub((const, 0x0, 8), (const, 0x93a790, 8)) | (unique, 0x1000037e, 8) | (const, 0x0, 8), (const, 0x93a790, 8) | inferred |
| 349 | 0x7480d4 | (unique, 0x100014ce, 8) = cast((unique, 0x1000037e, 8)) | (unique, 0x100014ce, 8) | (unique, 0x1000037e, 8) | inferred |
| 350 | 0x7480d4 | (unique, 0xe300, 8) = cast((unique, 0x100014d6, 8)) | (unique, 0xe300, 8) | (unique, 0x100014d6, 8) | inferred |
| 351 | 0x7480d8 | (unique, 0x100014e6, 8) = (unique, 0x100014de, 8) + (register, 0x4040, 8) | (unique, 0x100014e6, 8) | (unique, 0x100014de, 8), (register, 0x4040, 8) | exact |
| 352 | 0x7480d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 353 | 0x7480d8 | (unique, 0x10000386, 8) = ptrsub((const, 0x0, 8), (const, 0x93a7c0, 8)) | (unique, 0x10000386, 8) | (const, 0x0, 8), (const, 0x93a7c0, 8) | inferred |
| 354 | 0x7480d8 | (unique, 0x100014de, 8) = cast((unique, 0x10000386, 8)) | (unique, 0x100014de, 8) | (unique, 0x10000386, 8) | inferred |
| 355 | 0x7480d8 | (unique, 0xe300, 8) = cast((unique, 0x100014e6, 8)) | (unique, 0xe300, 8) | (unique, 0x100014e6, 8) | inferred |
| 356 | 0x7480dc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 357 | 0x7480e0 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 358 | 0x7480e4 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 359 | 0x7480e4 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | inferred |
| 360 | 0x7480e4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 361 | 0x7480e4 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 362 | 0x7480e4 | (unique, 0x10001415, 4) = copy((stack, 0xffffffffffffff60, 4)) | (unique, 0x10001415, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 363 | 0x7480e4 | (unique, 0x10001419, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x10001419, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 364 | 0x7480f0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x51c0, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x51c0, 4) | inferred |
| 365 | 0x7480f0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x212, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x212, 4) | inferred |
| 366 | 0x7480f0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x212, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x212, 4) | inferred |
| 367 | 0x7480f0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x212, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x212, 4) | inferred |
| 368 | 0x7480f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x212, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x212, 4) | inferred |
| 369 | 0x7480f0 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x212, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x212, 4) | inferred |
| 370 | 0x7480f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x212, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x212, 4) | inferred |
| 371 | 0x7480f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x212, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x212, 4) | inferred |
| 372 | 0x7480f0 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x212, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x212, 4) | inferred |
| 373 | 0x7480f8 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 374 | 0x7480f8 | (register, 0x5160, 4) = float_sub((unique, 0x10001415, 4), (unique, 0x190f00, 4)) | (register, 0x5160, 4) | (unique, 0x10001415, 4), (unique, 0x190f00, 4) | inferred |
| 375 | 0x748100 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x51c0, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x51c0, 4) | inferred |
| 376 | 0x748100 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x21d, 4) | inferred |
| 377 | 0x748100 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x21d, 4) | inferred |
| 378 | 0x748100 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x21d, 4) | inferred |
| 379 | 0x748100 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x21d, 4) | inferred |
| 380 | 0x748100 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x21d, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x21d, 4) | inferred |
| 381 | 0x748100 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21d, 4) | inferred |
| 382 | 0x748100 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21d, 4) | inferred |
| 383 | 0x748100 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x21d, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x21d, 4) | inferred |
| 384 | 0x748104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 385 | 0x748104 | (unique, 0x100006ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 386 | 0x748104 | (unique, 0x100006fe, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x0, 8)) | (unique, 0x100006fe, 8) | (unique, 0x100006ee, 8), (const, 0x0, 8) | inferred |
| 387 | 0x748104 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (unique, 0x100006fe, 8), (const, 0x0, 8) | inferred |
| 388 | 0x748104 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000070e, 8), (const, 0x18, 8) | inferred |
| 389 | 0x748108 | (unique, 0x10000726, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000726, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 390 | 0x748108 | (unique, 0x10000736, 8) = ptrsub((unique, 0x10000726, 8), (const, 0x0, 8)) | (unique, 0x10000736, 8) | (unique, 0x10000726, 8), (const, 0x0, 8) | inferred |
| 391 | 0x748108 | (unique, 0x10000746, 8) = ptrsub((unique, 0x10000736, 8), (const, 0x0, 8)) | (unique, 0x10000746, 8) | (unique, 0x10000736, 8), (const, 0x0, 8) | inferred |
| 392 | 0x748108 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000746, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000746, 8), (const, 0x8, 8) | inferred |
| 393 | 0x748110 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x748110 | (unique, 0x1000075e, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000075e, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 395 | 0x748110 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000075e, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000075e, 8), (const, 0x28, 8) | inferred |
| 396 | 0x748114 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 397 | 0x748118 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 398 | 0x74811c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 399 | 0x74811c | (unique, 0x3b500, 8) = phi((unique, 0x10001441, 8), (unique, 0x10001449, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001441, 8), (unique, 0x10001449, 8) | inferred |
| 400 | 0x74811c | (unique, 0x10001441, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001441, 8) | (unique, 0x23700, 8) | inferred |
| 401 | 0x74811c | (unique, 0x10001449, 8) = copy((unique, 0x100014ee, 8)) | (unique, 0x10001449, 8) | (unique, 0x100014ee, 8) | inferred |
| 402 | 0x74811c | (unique, 0x100014ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100014ee, 8) | (unique, 0x23700, 8) | inferred |
| 403 | 0x748120 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 404 | 0x748120 | (register, 0x5180, 4) = float_add((unique, 0x10001419, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (unique, 0x10001419, 4), (unique, 0x176400, 4) | inferred |
| 405 | 0x748124 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x10001363, 8) | exact |
| 406 | 0x748124 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 407 | 0x748124 | (unique, 0x1000077e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000077e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 408 | 0x748124 | (unique, 0x10000786, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000786, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 409 | 0x748124 | (unique, 0x10000796, 8) = ptrsub((unique, 0x10000786, 8), (const, 0x0, 8)) | (unique, 0x10000796, 8) | (unique, 0x10000786, 8), (const, 0x0, 8) | inferred |
| 410 | 0x748124 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000796, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000796, 8), (const, 0x4, 8) | inferred |
| 411 | 0x748124 | (unique, 0x100012ef, 8) = ptrsub((unique, 0x1000077e, 8), (const, 0x0, 8)) | (unique, 0x100012ef, 8) | (unique, 0x1000077e, 8), (const, 0x0, 8) | inferred |
| 412 | 0x748124 | (unique, 0x10001363, 8) = ptrsub((unique, 0x100012ef, 8), (const, 0x0, 8)) | (unique, 0x10001363, 8) | (unique, 0x100012ef, 8), (const, 0x0, 8) | inferred |
| 413 | 0x748128 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 414 | 0x748128 | (unique, 0x100007ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 415 | 0x748128 | (unique, 0x100007be, 8) = ptrsub((unique, 0x100007ae, 8), (const, 0x0, 8)) | (unique, 0x100007be, 8) | (unique, 0x100007ae, 8), (const, 0x0, 8) | inferred |
| 416 | 0x748128 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007be, 8), (const, 0x8, 8) | inferred |
| 417 | 0x74812c | (register, 0x51a0, 4) = float_add((register, 0x51a0, 4), (unique, 0x1000141d, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (unique, 0x1000141d, 4) | inferred |
| 418 | 0x748130 | (register, 0x4040, 8) = int_and((unique, 0x100014f6, 8), (const, 0x40004, 8)) | (register, 0x4040, 8) | (unique, 0x100014f6, 8), (const, 0x40004, 8) | inferred |
| 419 | 0x748130 | (unique, 0x100014f6, 8) = cast((register, 0x4050, 8)) | (unique, 0x100014f6, 8) | (register, 0x4050, 8) | inferred |
| 420 | 0x748134 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 421 | 0x748138 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 422 | 0x748138 | if ((unique, 0x31600, 1)) goto (ram, 0x748270, 1) |  | (ram, 0x748270, 1), (unique, 0x31600, 1) | inferred |
| 423 | 0x74813c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 424 | 0x748140 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 425 | 0x748148 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 426 | 0x748150 | (register, 0x5080, 4) = float_sub((register, 0x5180, 4), (register, 0x5100, 4)) | (register, 0x5080, 4) | (register, 0x5180, 4), (register, 0x5100, 4) | inferred |
| 427 | 0x748154 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10001580, 8) | exact |
| 428 | 0x748154 | (unique, 0x10001580, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001580, 8) | (unique, 0x23700, 8) | inferred |
| 429 | 0x74815c | (register, 0x50c0, 4) = float_sub((register, 0x5160, 4), (register, 0x51e0, 4)) | (register, 0x50c0, 4) | (register, 0x5160, 4), (register, 0x51e0, 4) | inferred |
| 430 | 0x748160 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 431 | 0x748164 | (register, 0x50a0, 4) = float_sub((register, 0x51a0, 4), (register, 0x51c0, 4)) | (register, 0x50a0, 4) | (register, 0x51a0, 4), (register, 0x51c0, 4) | inferred |
| 432 | 0x748168 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 433 | 0x748168 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 434 | 0x74816c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 435 | 0x74816c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 436 | 0x748170 | (register, 0x4048, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 437 | 0x748174 | (register, 0x100, 1) = float_lessequal((const, 0x3dcccccd, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x3dcccccd, 4), (register, 0x5060, 4) | inferred |
| 438 | 0x748178 | *((unique, 0x10001588, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10001588, 8), (register, 0x4048, 8) | exact |
| 439 | 0x748178 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x2a7, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x2a7, 4) | inferred |
| 440 | 0x748178 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a7, 4) | inferred |
| 441 | 0x748178 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a7, 4) | inferred |
| 442 | 0x748178 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x2a7, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x2a7, 4) | inferred |
| 443 | 0x748178 | (unique, 0x10001411, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10001411, 4) | (ram, 0xcdc580, 4) | inferred |
| 444 | 0x748178 | (unique, 0x10001588, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001588, 8) | (unique, 0x23700, 8) | inferred |
| 445 | 0x74817c | if ((register, 0x100, 1)) goto (ram, 0x7482e4, 1) |  | (ram, 0x7482e4, 1), (register, 0x100, 1) | inferred |
| 446 | 0x748190 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (ram, 0xcdc580, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (ram, 0xcdc580, 4) | inferred |
| 447 | 0x748194 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 448 | 0x748194 | (register, 0x5000, 4) = float_add((unique, 0x1000035d, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x1000035d, 4), (unique, 0x176400, 4) | inferred |
| 449 | 0x748198 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 450 | 0x748198 | (register, 0x5020, 4) = float_add((unique, 0x10000359, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x10000359, 4), (unique, 0x176400, 4) | inferred |
| 451 | 0x74819c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 452 | 0x74819c | (register, 0x5040, 4) = float_add((unique, 0x10000361, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (unique, 0x10000361, 4), (unique, 0x176400, 4) | inferred |
| 453 | 0x7481a0 | *((unique, 0x100012f7, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100012f7, 8), (register, 0x5000, 4) | exact |
| 454 | 0x7481a0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 455 | 0x7481a0 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x2c4, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x2c4, 4) | inferred |
| 456 | 0x7481a0 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x2c6, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x2c6, 4) | inferred |
| 457 | 0x7481a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c4, 4) | inferred |
| 458 | 0x7481a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c6, 4) | inferred |
| 459 | 0x7481a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2c4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2c4, 4) | inferred |
| 460 | 0x7481a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2c6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2c6, 4) | inferred |
| 461 | 0x7481a0 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x2c4, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x2c4, 4) | inferred |
| 462 | 0x7481a0 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x2c6, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x2c6, 4) | inferred |
| 463 | 0x7481a0 | (unique, 0x100007de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100007de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 464 | 0x7481a0 | (unique, 0x100007ee, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100007ee, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 465 | 0x7481a0 | (unique, 0x100007f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100007f6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 466 | 0x7481a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100007de, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100007de, 8), (const, 0x68, 8) | inferred |
| 467 | 0x7481a0 | (unique, 0x1000080e, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x68, 8)) | (unique, 0x1000080e, 8) | (unique, 0x100007f6, 8), (const, 0x68, 8) | inferred |
| 468 | 0x7481a0 | (unique, 0x1000081e, 8) = ptrsub((unique, 0x1000080e, 8), (const, 0x0, 8)) | (unique, 0x1000081e, 8) | (unique, 0x1000080e, 8), (const, 0x0, 8) | inferred |
| 469 | 0x7481a0 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000081e, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000081e, 8), (const, 0x4, 8) | inferred |
| 470 | 0x7481a0 | (unique, 0x100012f7, 8) = ptrsub((unique, 0x100007ee, 8), (const, 0x0, 8)) | (unique, 0x100012f7, 8) | (unique, 0x100007ee, 8), (const, 0x0, 8) | inferred |
| 471 | 0x7481a4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 472 | 0x7481a4 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x2c8, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x2c8, 4) | inferred |
| 473 | 0x7481a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c8, 4) | inferred |
| 474 | 0x7481a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2c8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2c8, 4) | inferred |
| 475 | 0x7481a4 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x2c8, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x2c8, 4) | inferred |
| 476 | 0x7481a4 | (unique, 0x10000836, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 477 | 0x7481a4 | (unique, 0x10000846, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x68, 8)) | (unique, 0x10000846, 8) | (unique, 0x10000836, 8), (const, 0x68, 8) | inferred |
| 478 | 0x7481a4 | (unique, 0x10000856, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x0, 8)) | (unique, 0x10000856, 8) | (unique, 0x10000846, 8), (const, 0x0, 8) | inferred |
| 479 | 0x7481a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000856, 8), (const, 0x8, 8) | inferred |
| 480 | 0x7481a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x7481a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 482 | 0x7481b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 483 | 0x7481b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 484 | 0x7481b4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002c9, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100002c9, 2), (const, 0x0, 2) | inferred |
| 485 | 0x7481b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7485c8, 1) |  | (ram, 0x7485c8, 1), (unique, 0x30c00, 1) | inferred |
| 486 | 0x7481b4 | (unique, 0x100002c9, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x100002c9, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 487 | 0x7481b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 488 | 0x7481b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 489 | 0x7481bc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 490 | 0x7481c0 | if ((register, 0x108, 1)) goto (ram, 0x7485c8, 1) |  | (ram, 0x7485c8, 1), (register, 0x108, 1) | inferred |
| 491 | 0x7481d8 | (stack, 0xffffffffffffff70, 4) = subpiece((unique, 0x10000365, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 492 | 0x7481ec | (unique, 0x190f00, 4) = float_mult((ram, 0x98ce14, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0x98ce14, 4), (register, 0x5000, 4) | inferred |
| 493 | 0x7481ec | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff70, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff70, 4), (unique, 0x190f00, 4) | inferred |
| 494 | 0x7481f0 | (stack, 0xffffffffffffff74, 4) = subpiece((unique, 0x10000365, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000365, 8), (const, 0x4, 8) | inferred |
| 495 | 0x7481fc | (unique, 0x176400, 4) = float_mult((ram, 0x98ce14, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (ram, 0x98ce14, 4), (register, 0x5000, 4) | inferred |
| 496 | 0x7481fc | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff74, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff74, 4), (unique, 0x176400, 4) | inferred |
| 497 | 0x748200 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 498 | 0x748200 | (stack, 0xffffffffffffff74, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4) | inferred |
| 499 | 0x748200 | (stack, 0xffffffffffffff70, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5020, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[12] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 121 | **Edges:** 201

```mermaid
flowchart TD
    BB0["Block 0\n0x747e84\n0x747eb8"]
    BB1["Block 1\n0x747ed4\n0x747ed8"]
    BB2["Block 2\n0x747edc\n0x747eec"]
    BB3["Block 3\n0x747f1c\n0x747f24"]
    BB4["Block 4\n0x747f28\n0x747f4c"]
    BB5["Block 5\n0x747ef0\n0x747ef4"]
    BB6["Block 6\n0x747ef8\n0x747f00"]
    BB7["Block 7\n0x747f04\n0x747f08"]
    BB8["Block 8\n0x747f50\n0x748928"]
    BB9["Block 9\n0x747f74\n0x747f80"]
    BB10["Block 10\n0x747f84\n0x747f84"]
    BB11["Block 11\n0x747f88\n0x747f8c"]
    BB12["Block 12\n0x747f90\n0x747f94"]
    BB13["Block 13\n0x747f98\n0x747fac"]
    BB14["Block 14\n0x747fb0\n0x747fb8"]
    BB15["Block 15\n0x747fd0\n0x747fd4"]
    BB16["Block 16\n0x747fbc\n0x747fc0"]
    BB17["Block 17\n0x747fc4\n0x747fcc"]
    BB18["Block 18\n0x747fd8\n0x747fec"]
    BB19["Block 19\n0x747ff0\n0x74801c"]
    BB20["Block 20\n0x748020\n0x748024"]
    BB21["Block 21\n0x748028\n0x74803c"]
    BB22["Block 22\n0x748040\n0x748058"]
    BB23["Block 23\n0x74806c\n0x74806c"]
    BB24["Block 24\n0x74805c\n0x748068"]
    BB25["Block 25\n0x748070\n0x748070"]
    BB26["Block 26\n0x748074\n0x748078"]
    BB27["Block 27\n0x74807c\n0x748080"]
    BB28["Block 28\n0x748084\n0x748090"]
    BB29["Block 29\n0x7480a8\n0x7480a8"]
    BB30["Block 30\n0x748094\n0x7480a4"]
    BB31["Block 31\n0x7480ac\n0x7480b4"]
    BB32["Block 32\n0x748268\n0x748268"]
    BB33["Block 33\n0x7480b8\n0x7480bc"]
    BB34["Block 34\n0x7480c0\n0x7480e0"]
    BB35["Block 35\n0x7480e4\n0x74811c"]
    BB36["Block 36\n0x74811c\n0x74811c"]
    BB37["Block 37\n0x74811c\n0x748138"]
    BB38["Block 38\n0x748270\n0x74828c"]
    BB39["Block 39\n0x748290\n0x7482a4"]
    BB40["Block 40\n0x7482a4\n0x7482a4"]
    BB41["Block 41\n0x7482a4\n0x7482bc"]
    BB42["Block 42\n0x74813c\n0x748144"]
    BB43["Block 43\n0x7482c0\n0x7482c0"]
    BB44["Block 44\n0x7482c4\n0x7482c8"]
    BB45["Block 45\n0x74842c\n0x748430"]
    BB46["Block 46\n0x7482cc\n0x7482e0"]
    BB47["Block 47\n0x748434\n0x748440"]
    BB48["Block 48\n0x748444\n0x748450"]
    BB49["Block 49\n0x748454\n0x748484"]
    BB50["Block 50\n0x7484ac\n0x7484c4"]
    BB51["Block 51\n0x748488\n0x7484a8"]
    BB52["Block 52\n0x7484c8\n0x7484f4"]
    BB53["Block 53\n0x7484f8\n0x748540"]
    BB54["Block 54\n0x748544\n0x748568"]
    BB55["Block 55\n0x748568\n0x748568"]
    BB56["Block 56\n0x748568\n0x748578"]
    BB57["Block 57\n0x74857c\n0x748594"]
    BB58["Block 58\n0x748598\n0x74859c"]
    BB59["Block 59\n0x7485a0\n0x7485a4"]
    BB60["Block 60\n0x7485a8\n0x7485ac"]
    BB61["Block 61\n0x7485b0\n0x7485b8"]
    BB62["Block 62\n0x747ebc\n0x747ec8"]
    BB63["Block 63\n0x747f10\n0x748928"]
    BB64["Block 64\n0x747ecc\n0x748928"]
    BB65["Block 65\n0x748148\n0x74817c"]
    BB66["Block 66\n0x7482e4\n0x748338"]
    BB67["Block 67\n0x74833c\n0x748350"]
    BB68["Block 68\n0x748354\n0x748374"]
    BB69["Block 69\n0x748378\n0x748380"]
    BB70["Block 70\n0x748384\n0x7483b8"]
    BB71["Block 71\n0x7483bc\n0x7483c4"]
    BB72["Block 72\n0x7483c8\n0x7483d0"]
    BB73["Block 73\n0x7483d4\n0x748428"]
    BB74["Block 74\n0x748180\n0x7481b4"]
    BB75["Block 75\n0x7481b8\n0x7481c0"]
    BB76["Block 76\n0x7481c4\n0x748224"]
    BB77["Block 77\n0x748228\n0x748250"]
    BB78["Block 78\n0x7485bc\n0x7485c4"]
    BB79["Block 79\n0x748254\n0x748258"]
    BB80["Block 80\n0x74825c\n0x748264"]
    BB81["Block 81\n0x7485c8\n0x7485d0"]
    BB82["Block 82\n0x7485ec\n0x7485f4"]
    BB83["Block 83\n0x7485d4\n0x7485e4"]
    BB84["Block 84\n0x7485f8\n0x748604"]
    BB85["Block 85\n0x748608\n0x748628"]
    BB86["Block 86\n0x7486e8\n0x748700"]
    BB87["Block 87\n0x7486b8\n0x7486c8"]
    BB88["Block 88\n0x7486cc\n0x7486cc"]
    BB89["Block 89\n0x7486d0\n0x7486d8"]
    BB90["Block 90\n0x7486dc\n0x7486e0"]
    BB91["Block 91\n0x74862c\n0x74863c"]
    BB92["Block 92\n0x748690\n0x748694"]
    BB93["Block 93\n0x748698\n0x748698"]
    BB94["Block 94\n0x74869c\n0x7486a4"]
    BB95["Block 95\n0x7486a8\n0x7486b0"]
    BB96["Block 96\n0x748704\n0x748714"]
    BB97["Block 97\n0x748644\n0x74865c"]
    BB98["Block 98\n0x748718\n0x748718"]
    BB99["Block 99\n0x748660\n0x748664"]
    BB100["Block 100\n0x74892c\n0x74892c"]
    BB101["Block 101\n0x748930\n0x748938"]
    BB102["Block 102\n0x74893c\n0x748944"]
    BB103["Block 103\n0x748668\n0x748678"]
    BB104["Block 104\n0x74867c\n0x748688"]
    BB105["Block 105\n0x74871c\n0x748724"]
    BB106["Block 106\n0x748728\n0x748730"]
    BB107["Block 107\n0x748734\n0x748738"]
    BB108["Block 108\n0x74873c\n0x748740"]
    BB109["Block 109\n0x748744\n0x748748"]
    BB110["Block 110\n0x74874c\n0x748754"]
    BB111["Block 111\n0x748758\n0x748760"]
    BB112["Block 112\n0x748764\n0x7487d0"]
    BB113["Block 113\n0x7487d4\n0x7487f8"]
    BB114["Block 114\n0x7487fc\n0x748804"]
    BB115["Block 115\n0x748808\n0x748888"]
    BB116["Block 116\n0x74888c\n0x7488a4"]
    BB117["Block 117\n0x7488a8\n0x7488b4"]
    BB118["Block 118\n0x7488f8\n0x7488fc"]
    BB119["Block 119\n0x7488b8\n0x7488f4"]
    BB120["Block 120\n0x748900\n0x748928"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB62
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB48
    BB32 -->|"branch true"| BB81
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB65
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB81
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB60
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB64
    BB65 -->|"branch false"| BB74
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB70
    BB69 -->|"branch false"| BB81
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB73
    BB71 -->|"branch false"| BB81
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB81
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB81
    BB74 -->|"branch false"| BB81
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB81
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB80
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB81
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB83
    BB82 -->|"branch false"| BB98
    BB82 -->|"branch true"| BB84
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB98
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB98
    BB85 -->|"switch case"| BB97
    BB85 -->|"switch case"| BB92
    BB85 -->|"switch case"| BB91
    BB85 -->|"switch case"| BB87
    BB85 -->|"switch case"| BB86
    BB86 -->|"branch false"| BB96
    BB86 -->|"branch true"| BB98
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB98
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"branch false"| BB96
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB96
    BB90 -->|"branch true"| BB98
    BB91 -->|"branch false"| BB96
    BB91 -->|"branch true"| BB98
    BB92 -->|"branch false"| BB96
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB106
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB105
    BB96 -->|"fallthrough"| BB98
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB105
    BB98 -->|"branch true"| BB106
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB103
    BB100 -->|"branch false"| BB104
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB103
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB116
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB110
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB110
    BB109 -->|"branch false"| BB115
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB117
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB117
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB117
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB117
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB117
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB117
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB120
    BB119 -->|"fallthrough"| BB120
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747e84 | 0x747eb8 | 0 | 2 |
| 1 | 0x747ed4 | 0x747ed8 | 1 | 2 |
| 2 | 0x747edc | 0x747eec | 1 | 2 |
| 3 | 0x747f1c | 0x747f24 | 1 | 2 |
| 4 | 0x747f28 | 0x747f4c | 1 | 2 |
| 5 | 0x747ef0 | 0x747ef4 | 1 | 2 |
| 6 | 0x747ef8 | 0x747f00 | 1 | 2 |
| 7 | 0x747f04 | 0x747f08 | 1 | 2 |
| 8 | 0x747f50 | 0x748928 | 3 | 0 |
| 9 | 0x747f74 | 0x747f80 | 5 | 2 |
| 10 | 0x747f84 | 0x747f84 | 1 | 1 |
| 11 | 0x747f88 | 0x747f8c | 2 | 2 |
| 12 | 0x747f90 | 0x747f94 | 1 | 2 |
| 13 | 0x747f98 | 0x747fac | 2 | 2 |
| 14 | 0x747fb0 | 0x747fb8 | 1 | 2 |
| 15 | 0x747fd0 | 0x747fd4 | 1 | 1 |
| 16 | 0x747fbc | 0x747fc0 | 1 | 2 |
| 17 | 0x747fc4 | 0x747fcc | 1 | 1 |
| 18 | 0x747fd8 | 0x747fec | 2 | 1 |
| 19 | 0x747ff0 | 0x74801c | 4 | 2 |
| 20 | 0x748020 | 0x748024 | 1 | 2 |
| 21 | 0x748028 | 0x74803c | 1 | 1 |
| 22 | 0x748040 | 0x748058 | 2 | 2 |
| 23 | 0x74806c | 0x74806c | 1 | 1 |
| 24 | 0x74805c | 0x748068 | 1 | 1 |
| 25 | 0x748070 | 0x748070 | 2 | 1 |
| 26 | 0x748074 | 0x748078 | 2 | 2 |
| 27 | 0x74807c | 0x748080 | 1 | 2 |
| 28 | 0x748084 | 0x748090 | 1 | 2 |
| 29 | 0x7480a8 | 0x7480a8 | 3 | 1 |
| 30 | 0x748094 | 0x7480a4 | 1 | 1 |
| 31 | 0x7480ac | 0x7480b4 | 2 | 2 |
| 32 | 0x748268 | 0x748268 | 1 | 2 |
| 33 | 0x7480b8 | 0x7480bc | 1 | 2 |
| 34 | 0x7480c0 | 0x7480e0 | 1 | 1 |
| 35 | 0x7480e4 | 0x74811c | 2 | 2 |
| 36 | 0x74811c | 0x74811c | 1 | 1 |
| 37 | 0x74811c | 0x748138 | 2 | 2 |
| 38 | 0x748270 | 0x74828c | 1 | 2 |
| 39 | 0x748290 | 0x7482a4 | 1 | 2 |
| 40 | 0x7482a4 | 0x7482a4 | 1 | 1 |
| 41 | 0x7482a4 | 0x7482bc | 2 | 1 |
| 42 | 0x74813c | 0x748144 | 1 | 1 |
| 43 | 0x7482c0 | 0x7482c0 | 3 | 2 |
| 44 | 0x7482c4 | 0x7482c8 | 1 | 2 |
| 45 | 0x74842c | 0x748430 | 1 | 1 |
| 46 | 0x7482cc | 0x7482e0 | 1 | 1 |
| 47 | 0x748434 | 0x748440 | 2 | 1 |
| 48 | 0x748444 | 0x748450 | 2 | 2 |
| 49 | 0x748454 | 0x748484 | 1 | 2 |
| 50 | 0x7484ac | 0x7484c4 | 1 | 1 |
| 51 | 0x748488 | 0x7484a8 | 1 | 1 |
| 52 | 0x7484c8 | 0x7484f4 | 2 | 2 |
| 53 | 0x7484f8 | 0x748540 | 1 | 2 |
| 54 | 0x748544 | 0x748568 | 1 | 2 |
| 55 | 0x748568 | 0x748568 | 1 | 1 |
| 56 | 0x748568 | 0x748578 | 2 | 1 |
| 57 | 0x74857c | 0x748594 | 2 | 2 |
| 58 | 0x748598 | 0x74859c | 1 | 1 |
| 59 | 0x7485a0 | 0x7485a4 | 2 | 1 |
| 60 | 0x7485a8 | 0x7485ac | 2 | 2 |
| 61 | 0x7485b0 | 0x7485b8 | 1 | 1 |
| 62 | 0x747ebc | 0x747ec8 | 3 | 2 |
| 63 | 0x747f10 | 0x748928 | 1 | 0 |
| 64 | 0x747ecc | 0x748928 | 1 | 0 |
| 65 | 0x748148 | 0x74817c | 1 | 2 |
| 66 | 0x7482e4 | 0x748338 | 1 | 2 |
| 67 | 0x74833c | 0x748350 | 1 | 1 |
| 68 | 0x748354 | 0x748374 | 2 | 2 |
| 69 | 0x748378 | 0x748380 | 1 | 2 |
| 70 | 0x748384 | 0x7483b8 | 2 | 2 |
| 71 | 0x7483bc | 0x7483c4 | 1 | 2 |
| 72 | 0x7483c8 | 0x7483d0 | 1 | 2 |
| 73 | 0x7483d4 | 0x748428 | 2 | 1 |
| 74 | 0x748180 | 0x7481b4 | 1 | 2 |
| 75 | 0x7481b8 | 0x7481c0 | 1 | 2 |
| 76 | 0x7481c4 | 0x748224 | 1 | 2 |
| 77 | 0x748228 | 0x748250 | 1 | 2 |
| 78 | 0x7485bc | 0x7485c4 | 1 | 1 |
| 79 | 0x748254 | 0x748258 | 1 | 1 |
| 80 | 0x74825c | 0x748264 | 2 | 1 |
| 81 | 0x7485c8 | 0x7485d0 | 10 | 2 |
| 82 | 0x7485ec | 0x7485f4 | 1 | 2 |
| 83 | 0x7485d4 | 0x7485e4 | 1 | 2 |
| 84 | 0x7485f8 | 0x748604 | 2 | 2 |
| 85 | 0x748608 | 0x748628 | 1 | 5 |
| 86 | 0x7486e8 | 0x748700 | 1 | 2 |
| 87 | 0x7486b8 | 0x7486c8 | 1 | 2 |
| 88 | 0x7486cc | 0x7486cc | 1 | 2 |
| 89 | 0x7486d0 | 0x7486d8 | 1 | 2 |
| 90 | 0x7486dc | 0x7486e0 | 2 | 2 |
| 91 | 0x74862c | 0x74863c | 1 | 2 |
| 92 | 0x748690 | 0x748694 | 1 | 2 |
| 93 | 0x748698 | 0x748698 | 1 | 2 |
| 94 | 0x74869c | 0x7486a4 | 1 | 2 |
| 95 | 0x7486a8 | 0x7486b0 | 1 | 2 |
| 96 | 0x748704 | 0x748714 | 7 | 1 |
| 97 | 0x748644 | 0x74865c | 1 | 2 |
| 98 | 0x748718 | 0x748718 | 9 | 2 |
| 99 | 0x748660 | 0x748664 | 1 | 2 |
| 100 | 0x74892c | 0x74892c | 1 | 2 |
| 101 | 0x748930 | 0x748938 | 1 | 2 |
| 102 | 0x74893c | 0x748944 | 1 | 2 |
| 103 | 0x748668 | 0x748678 | 3 | 1 |
| 104 | 0x74867c | 0x748688 | 3 | 2 |
| 105 | 0x74871c | 0x748724 | 3 | 2 |
| 106 | 0x748728 | 0x748730 | 4 | 2 |
| 107 | 0x748734 | 0x748738 | 1 | 2 |
| 108 | 0x74873c | 0x748740 | 2 | 2 |
| 109 | 0x748744 | 0x748748 | 1 | 2 |
| 110 | 0x74874c | 0x748754 | 3 | 2 |
| 111 | 0x748758 | 0x748760 | 1 | 2 |
| 112 | 0x748764 | 0x7487d0 | 1 | 2 |
| 113 | 0x7487d4 | 0x7487f8 | 1 | 2 |
| 114 | 0x7487fc | 0x748804 | 1 | 1 |
| 115 | 0x748808 | 0x748888 | 1 | 2 |
| 116 | 0x74888c | 0x7488a4 | 2 | 1 |
| 117 | 0x7488a8 | 0x7488b4 | 7 | 2 |
| 118 | 0x7488f8 | 0x7488fc | 1 | 1 |
| 119 | 0x7488b8 | 0x7488f4 | 1 | 1 |
| 120 | 0x748900 | 0x748928 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 125 | **Edges:** 207

```mermaid
flowchart TD
    BB0["Block 0\n0x747e84\n0x747ebb"]
    BB1["Block 1\n0x747ebc\n0x747ecb"]
    BB2["Block 2\n0x747ecc\n0x747ed3"]
    BB3["Block 3\n0x747ed4\n0x747edb"]
    BB4["Block 4\n0x747edc\n0x747eef"]
    BB5["Block 5\n0x747ef0\n0x747ef7"]
    BB6["Block 6\n0x747ef8\n0x747f03"]
    BB7["Block 7\n0x747f04\n0x747f0b"]
    BB8["Block 8\n0x747f0c\n0x747f0f"]
    BB9["Block 9\n0x747f10\n0x747f1b"]
    BB10["Block 10\n0x747f1c\n0x747f27"]
    BB11["Block 11\n0x747f28\n0x747f4f"]
    BB12["Block 12\n0x747f50\n0x747f73"]
    BB13["Block 13\n0x747f74\n0x747f83"]
    BB14["Block 14\n0x747f84\n0x747f87"]
    BB15["Block 15\n0x747f88\n0x747f8f"]
    BB16["Block 16\n0x747f90\n0x747f97"]
    BB17["Block 17\n0x747f98\n0x747faf"]
    BB18["Block 18\n0x747fb0\n0x747fbb"]
    BB19["Block 19\n0x747fbc\n0x747fc3"]
    BB20["Block 20\n0x747fc4\n0x747fcf"]
    BB21["Block 21\n0x747fd0\n0x747fd7"]
    BB22["Block 22\n0x747fd8\n0x747fef"]
    BB23["Block 23\n0x747ff0\n0x74801f"]
    BB24["Block 24\n0x748020\n0x748027"]
    BB25["Block 25\n0x748028\n0x74803f"]
    BB26["Block 26\n0x748040\n0x74805b"]
    BB27["Block 27\n0x74805c\n0x74806b"]
    BB28["Block 28\n0x74806c\n0x74806f"]
    BB29["Block 29\n0x748070\n0x748073"]
    BB30["Block 30\n0x748074\n0x74807b"]
    BB31["Block 31\n0x74807c\n0x748083"]
    BB32["Block 32\n0x748084\n0x748093"]
    BB33["Block 33\n0x748094\n0x7480a7"]
    BB34["Block 34\n0x7480a8\n0x7480ab"]
    BB35["Block 35\n0x7480ac\n0x7480b7"]
    BB36["Block 36\n0x7480b8\n0x7480bf"]
    BB37["Block 37\n0x7480c0\n0x7480e3"]
    BB38["Block 38\n0x7480e4\n0x74813b"]
    BB39["Block 39\n0x74813c\n0x748147"]
    BB40["Block 40\n0x748148\n0x74817f"]
    BB41["Block 41\n0x748180\n0x7481b7"]
    BB42["Block 42\n0x7481b8\n0x7481c3"]
    BB43["Block 43\n0x7481c4\n0x748227"]
    BB44["Block 44\n0x748228\n0x748253"]
    BB45["Block 45\n0x748254\n0x74825b"]
    BB46["Block 46\n0x74825c\n0x748267"]
    BB47["Block 47\n0x748268\n0x74826b"]
    BB48["Block 48\n0x74826c\n0x74826f"]
    BB49["Block 49\n0x748270\n0x74828f"]
    BB50["Block 50\n0x748290\n0x7482bf"]
    BB51["Block 51\n0x7482c0\n0x7482c3"]
    BB52["Block 52\n0x7482c4\n0x7482cb"]
    BB53["Block 53\n0x7482cc\n0x7482e3"]
    BB54["Block 54\n0x7482e4\n0x74833b"]
    BB55["Block 55\n0x74833c\n0x748353"]
    BB56["Block 56\n0x748354\n0x748377"]
    BB57["Block 57\n0x748378\n0x748383"]
    BB58["Block 58\n0x748384\n0x7483bb"]
    BB59["Block 59\n0x7483bc\n0x7483c7"]
    BB60["Block 60\n0x7483c8\n0x7483d3"]
    BB61["Block 61\n0x7483d4\n0x74842b"]
    BB62["Block 62\n0x74842c\n0x748433"]
    BB63["Block 63\n0x748434\n0x748443"]
    BB64["Block 64\n0x748444\n0x748453"]
    BB65["Block 65\n0x748454\n0x748487"]
    BB66["Block 66\n0x748488\n0x7484ab"]
    BB67["Block 67\n0x7484ac\n0x7484c7"]
    BB68["Block 68\n0x7484c8\n0x7484f7"]
    BB69["Block 69\n0x7484f8\n0x748543"]
    BB70["Block 70\n0x748544\n0x74857b"]
    BB71["Block 71\n0x74857c\n0x748597"]
    BB72["Block 72\n0x748598\n0x74859f"]
    BB73["Block 73\n0x7485a0\n0x7485a7"]
    BB74["Block 74\n0x7485a8\n0x7485af"]
    BB75["Block 75\n0x7485b0\n0x7485bb"]
    BB76["Block 76\n0x7485bc\n0x7485c7"]
    BB77["Block 77\n0x7485c8\n0x7485d3"]
    BB78["Block 78\n0x7485d4\n0x7485e7"]
    BB79["Block 79\n0x7485e8\n0x7485eb"]
    BB80["Block 80\n0x7485ec\n0x7485f7"]
    BB81["Block 81\n0x7485f8\n0x748607"]
    BB82["Block 82\n0x748608\n0x748617"]
    BB83["Block 83\n0x748618\n0x748627"]
    BB84["Block 84\n0x748628\n0x74862b"]
    BB85["Block 85\n0x74862c\n0x74863f"]
    BB86["Block 86\n0x748640\n0x748643"]
    BB87["Block 87\n0x748644\n0x74865f"]
    BB88["Block 88\n0x748660\n0x748667"]
    BB89["Block 89\n0x748668\n0x74867b"]
    BB90["Block 90\n0x74867c\n0x74868b"]
    BB91["Block 91\n0x74868c\n0x74868f"]
    BB92["Block 92\n0x748690\n0x748697"]
    BB93["Block 93\n0x748698\n0x74869b"]
    BB94["Block 94\n0x74869c\n0x7486a7"]
    BB95["Block 95\n0x7486a8\n0x7486b3"]
    BB96["Block 96\n0x7486b4\n0x7486b7"]
    BB97["Block 97\n0x7486b8\n0x7486cb"]
    BB98["Block 98\n0x7486cc\n0x7486cf"]
    BB99["Block 99\n0x7486d0\n0x7486db"]
    BB100["Block 100\n0x7486dc\n0x7486e3"]
    BB101["Block 101\n0x7486e4\n0x7486e7"]
    BB102["Block 102\n0x7486e8\n0x748703"]
    BB103["Block 103\n0x748704\n0x748717"]
    BB104["Block 104\n0x748718\n0x74871b"]
    BB105["Block 105\n0x74871c\n0x748727"]
    BB106["Block 106\n0x748728\n0x748733"]
    BB107["Block 107\n0x748734\n0x74873b"]
    BB108["Block 108\n0x74873c\n0x748743"]
    BB109["Block 109\n0x748744\n0x74874b"]
    BB110["Block 110\n0x74874c\n0x748757"]
    BB111["Block 111\n0x748758\n0x748763"]
    BB112["Block 112\n0x748764\n0x7487d3"]
    BB113["Block 113\n0x7487d4\n0x7487fb"]
    BB114["Block 114\n0x7487fc\n0x748807"]
    BB115["Block 115\n0x748808\n0x74888b"]
    BB116["Block 116\n0x74888c\n0x7488a7"]
    BB117["Block 117\n0x7488a8\n0x7488b7"]
    BB118["Block 118\n0x7488b8\n0x7488f7"]
    BB119["Block 119\n0x7488f8\n0x7488ff"]
    BB120["Block 120\n0x748900\n0x74892b"]
    BB121["Block 121\n0x74892c\n0x74892f"]
    BB122["Block 122\n0x748930\n0x74893b"]
    BB123["Block 123\n0x74893c\n0x748947"]
    BB124["Block 124\n0x748948\n0x74894b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB120
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"UNCONDITIONAL JUMP"| BB120
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB120
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB47
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB49
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB52
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB54
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB77
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB77
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB76
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB77
    BB47 -->|"CONDITIONAL JUMP"| BB64
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB77
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB40
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB62
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB63
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB77
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB77
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB77
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB77
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB77
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB68
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB74
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB1
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB1
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB81
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB104
    BB80 -->|"CONDITIONAL JUMP"| BB104
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB104
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB97
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"COMPUTED JUMP"| BB87
    BB84 -->|"COMPUTED JUMP"| BB92
    BB84 -->|"COMPUTED JUMP"| BB85
    BB84 -->|"COMPUTED JUMP"| BB97
    BB84 -->|"COMPUTED JUMP"| BB102
    BB85 -->|"CONDITIONAL JUMP"| BB103
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB104
    BB87 -->|"CONDITIONAL JUMP"| BB104
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB121
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB105
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB106
    BB92 -->|"CONDITIONAL JUMP"| BB103
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB106
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB103
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB103
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB105
    BB97 -->|"CONDITIONAL JUMP"| BB104
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB103
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB103
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"UNCONDITIONAL JUMP"| BB104
    BB102 -->|"CONDITIONAL JUMP"| BB104
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB116
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB110
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB110
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB115
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB117
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB117
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB117
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB117
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"UNCONDITIONAL JUMP"| BB117
    BB115 -->|"CONDITIONAL JUMP"| BB117
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB119
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"UNCONDITIONAL JUMP"| BB120
    BB119 -->|"FALL THROUGH"| BB120
    BB121 -->|"CONDITIONAL JUMP"| BB90
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB89
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB89
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"UNCONDITIONAL JUMP"| BB90
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x747e84 | 0x747ebb | 14 |
| 1 | 0x747ebc | 0x747ecb | 4 |
| 2 | 0x747ecc | 0x747ed3 | 2 |
| 3 | 0x747ed4 | 0x747edb | 2 |
| 4 | 0x747edc | 0x747eef | 5 |
| 5 | 0x747ef0 | 0x747ef7 | 2 |
| 6 | 0x747ef8 | 0x747f03 | 3 |
| 7 | 0x747f04 | 0x747f0b | 2 |
| 8 | 0x747f0c | 0x747f0f | 1 |
| 9 | 0x747f10 | 0x747f1b | 3 |
| 10 | 0x747f1c | 0x747f27 | 3 |
| 11 | 0x747f28 | 0x747f4f | 10 |
| 12 | 0x747f50 | 0x747f73 | 9 |
| 13 | 0x747f74 | 0x747f83 | 4 |
| 14 | 0x747f84 | 0x747f87 | 1 |
| 15 | 0x747f88 | 0x747f8f | 2 |
| 16 | 0x747f90 | 0x747f97 | 2 |
| 17 | 0x747f98 | 0x747faf | 6 |
| 18 | 0x747fb0 | 0x747fbb | 3 |
| 19 | 0x747fbc | 0x747fc3 | 2 |
| 20 | 0x747fc4 | 0x747fcf | 3 |
| 21 | 0x747fd0 | 0x747fd7 | 2 |
| 22 | 0x747fd8 | 0x747fef | 6 |
| 23 | 0x747ff0 | 0x74801f | 12 |
| 24 | 0x748020 | 0x748027 | 2 |
| 25 | 0x748028 | 0x74803f | 6 |
| 26 | 0x748040 | 0x74805b | 7 |
| 27 | 0x74805c | 0x74806b | 4 |
| 28 | 0x74806c | 0x74806f | 1 |
| 29 | 0x748070 | 0x748073 | 1 |
| 30 | 0x748074 | 0x74807b | 2 |
| 31 | 0x74807c | 0x748083 | 2 |
| 32 | 0x748084 | 0x748093 | 4 |
| 33 | 0x748094 | 0x7480a7 | 5 |
| 34 | 0x7480a8 | 0x7480ab | 1 |
| 35 | 0x7480ac | 0x7480b7 | 3 |
| 36 | 0x7480b8 | 0x7480bf | 2 |
| 37 | 0x7480c0 | 0x7480e3 | 9 |
| 38 | 0x7480e4 | 0x74813b | 22 |
| 39 | 0x74813c | 0x748147 | 3 |
| 40 | 0x748148 | 0x74817f | 14 |
| 41 | 0x748180 | 0x7481b7 | 14 |
| 42 | 0x7481b8 | 0x7481c3 | 3 |
| 43 | 0x7481c4 | 0x748227 | 25 |
| 44 | 0x748228 | 0x748253 | 11 |
| 45 | 0x748254 | 0x74825b | 2 |
| 46 | 0x74825c | 0x748267 | 3 |
| 47 | 0x748268 | 0x74826b | 1 |
| 48 | 0x74826c | 0x74826f | 1 |
| 49 | 0x748270 | 0x74828f | 8 |
| 50 | 0x748290 | 0x7482bf | 12 |
| 51 | 0x7482c0 | 0x7482c3 | 1 |
| 52 | 0x7482c4 | 0x7482cb | 2 |
| 53 | 0x7482cc | 0x7482e3 | 6 |
| 54 | 0x7482e4 | 0x74833b | 22 |
| 55 | 0x74833c | 0x748353 | 6 |
| 56 | 0x748354 | 0x748377 | 9 |
| 57 | 0x748378 | 0x748383 | 3 |
| 58 | 0x748384 | 0x7483bb | 14 |
| 59 | 0x7483bc | 0x7483c7 | 3 |
| 60 | 0x7483c8 | 0x7483d3 | 3 |
| 61 | 0x7483d4 | 0x74842b | 22 |
| 62 | 0x74842c | 0x748433 | 2 |
| 63 | 0x748434 | 0x748443 | 4 |
| 64 | 0x748444 | 0x748453 | 4 |
| 65 | 0x748454 | 0x748487 | 13 |
| 66 | 0x748488 | 0x7484ab | 9 |
| 67 | 0x7484ac | 0x7484c7 | 7 |
| 68 | 0x7484c8 | 0x7484f7 | 12 |
| 69 | 0x7484f8 | 0x748543 | 19 |
| 70 | 0x748544 | 0x74857b | 14 |
| 71 | 0x74857c | 0x748597 | 7 |
| 72 | 0x748598 | 0x74859f | 2 |
| 73 | 0x7485a0 | 0x7485a7 | 2 |
| 74 | 0x7485a8 | 0x7485af | 2 |
| 75 | 0x7485b0 | 0x7485bb | 3 |
| 76 | 0x7485bc | 0x7485c7 | 3 |
| 77 | 0x7485c8 | 0x7485d3 | 3 |
| 78 | 0x7485d4 | 0x7485e7 | 5 |
| 79 | 0x7485e8 | 0x7485eb | 1 |
| 80 | 0x7485ec | 0x7485f7 | 3 |
| 81 | 0x7485f8 | 0x748607 | 4 |
| 82 | 0x748608 | 0x748617 | 4 |
| 83 | 0x748618 | 0x748627 | 4 |
| 84 | 0x748628 | 0x74862b | 1 |
| 85 | 0x74862c | 0x74863f | 5 |
| 86 | 0x748640 | 0x748643 | 1 |
| 87 | 0x748644 | 0x74865f | 7 |
| 88 | 0x748660 | 0x748667 | 2 |
| 89 | 0x748668 | 0x74867b | 5 |
| 90 | 0x74867c | 0x74868b | 4 |
| 91 | 0x74868c | 0x74868f | 1 |
| 92 | 0x748690 | 0x748697 | 2 |
| 93 | 0x748698 | 0x74869b | 1 |
| 94 | 0x74869c | 0x7486a7 | 3 |
| 95 | 0x7486a8 | 0x7486b3 | 3 |
| 96 | 0x7486b4 | 0x7486b7 | 1 |
| 97 | 0x7486b8 | 0x7486cb | 5 |
| 98 | 0x7486cc | 0x7486cf | 1 |
| 99 | 0x7486d0 | 0x7486db | 3 |
| 100 | 0x7486dc | 0x7486e3 | 2 |
| 101 | 0x7486e4 | 0x7486e7 | 1 |
| 102 | 0x7486e8 | 0x748703 | 7 |
| 103 | 0x748704 | 0x748717 | 5 |
| 104 | 0x748718 | 0x74871b | 1 |
| 105 | 0x74871c | 0x748727 | 3 |
| 106 | 0x748728 | 0x748733 | 3 |
| 107 | 0x748734 | 0x74873b | 2 |
| 108 | 0x74873c | 0x748743 | 2 |
| 109 | 0x748744 | 0x74874b | 2 |
| 110 | 0x74874c | 0x748757 | 3 |
| 111 | 0x748758 | 0x748763 | 3 |
| 112 | 0x748764 | 0x7487d3 | 28 |
| 113 | 0x7487d4 | 0x7487fb | 10 |
| 114 | 0x7487fc | 0x748807 | 3 |
| 115 | 0x748808 | 0x74888b | 33 |
| 116 | 0x74888c | 0x7488a7 | 7 |
| 117 | 0x7488a8 | 0x7488b7 | 4 |
| 118 | 0x7488b8 | 0x7488f7 | 16 |
| 119 | 0x7488f8 | 0x7488ff | 2 |
| 120 | 0x748900 | 0x74892b | 11 |
| 121 | 0x74892c | 0x74892f | 1 |
| 122 | 0x748930 | 0x74893b | 3 |
| 123 | 0x74893c | 0x748947 | 3 |
| 124 | 0x748948 | 0x74894b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 1 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 11 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 19 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 28 | 30 |
| 26 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 37 | 38 |
| 38 | 39 |
| 37 | 42 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 44 | 47 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 49 | 52 |
| 52 | 53 |
| 53 | 54 |
| 57 | 58 |
| 57 | 59 |
| 60 | 61 |
| 62 | 63 |
| 62 | 64 |
| 43 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 71 | 72 |
| 70 | 73 |
| 65 | 74 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 77 | 79 |
| 76 | 80 |
| 81 | 82 |
| 81 | 83 |
| 81 | 84 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 88 | 89 |
| 88 | 90 |
| 85 | 91 |
| 85 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 85 | 96 |
| 85 | 97 |
| 81 | 98 |
| 97 | 99 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 99 | 103 |
| 99 | 104 |
| 81 | 105 |
| 81 | 106 |
| 106 | 107 |
| 106 | 108 |
| 108 | 109 |
| 106 | 110 |
| 110 | 111 |
| 111 | 112 |
| 112 | 113 |
| 113 | 114 |
| 109 | 115 |
| 81 | 116 |
| 81 | 117 |
| 117 | 118 |
| 117 | 119 |
| 117 | 120 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 85 | — | 5 | 0..4 | 97, 92, 91, 87, 86 | out_edges=5 |
| jump_table_candidate | 8 | 0x748628 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleClimb * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x74894c, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x10001588, 8) |
| global_write | addr: (unique, 0x100012f7, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x749244, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10001307, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000130f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessPed -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessPed -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    ProcessPed -->|"call"| operator__callee
    atan2f_callee["atan2f"]
    ProcessPed -->|"call"| atan2f_callee
    sinf_callee["sinf"]
    ProcessPed -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ProcessPed -->|"call"| cosf_callee
    ScanToGrab_callee["ScanToGrab"]
    ProcessPed -->|"call"| ScanToGrab_callee
    GetSpeed_callee["GetSpeed"]
    ProcessPed -->|"call"| GetSpeed_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessPed -->|"call"| ApplyMoveForce_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    ProcessPed -->|"call"| CEventEditableResponse_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    ProcessPed -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessPed -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    ProcessPed -->|"call"| _CEvent_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessPed -->|"call"| GetPadFromPlayer_callee
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
    GetJump_callee["GetJump"]
    ProcessPed -->|"call"| GetJump_callee
    GetAutoClimb_callee["GetAutoClimb"]
    ProcessPed -->|"call"| GetAutoClimb_callee
    JumpJustDown_callee["JumpJustDown"]
    ProcessPed -->|"call"| JumpJustDown_callee
    GetAbortClimb_callee["GetAbortClimb"]
    ProcessPed -->|"call"| GetAbortClimb_callee
    sinf_callee["sinf"]
    ProcessPed -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ProcessPed -->|"call"| cosf_callee
    ScanToGrab_callee["ScanToGrab"]
    ProcessPed -->|"call"| ScanToGrab_callee
    sinf_callee["sinf"]
    ProcessPed -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ProcessPed -->|"call"| cosf_callee
    ScanToGrab_callee["ScanToGrab"]
    ProcessPed -->|"call"| ScanToGrab_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    SetRotate_callee["SetRotate"]
    ProcessPed -->|"call"| SetRotate_callee
    GetJump_callee["GetJump"]
    ProcessPed -->|"call"| GetJump_callee
    GetAutoClimb_callee["GetAutoClimb"]
    ProcessPed -->|"call"| GetAutoClimb_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x747f6c` | Yes | No |  |
| `StartAnim` | `CTaskSimpleClimb` | `0x74894c` | `0x747fa0` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x747fa8` | No | Yes | IsPlayer |
| `Say` | `CPed` | `0x325d10` | `0x747fec` | No | Yes | Say |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x74802c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x748038` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x748044` | No | Yes | operator* |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x748064` | No | Yes | atan2f |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7480f0` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x748100` | No | Yes | cosf |
| `ScanToGrab` | `CTaskSimpleClimb` | `0x749244` | `0x74824c` | No | No |  |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x7482bc` | No | Yes | GetSpeed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7483f4` | Yes | No |  |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x748424` | No | Yes | ApplyMoveForce |
| `IsPlayer` | `CPed` | `0x328750` | `0x7484f0` | No | Yes | IsPlayer |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x748500` | No | Yes | CEventEditableResponse |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x748534` | No | Yes | RegisterReference |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x74857c` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x748588` | No | Yes | Add |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x74859c` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x31d840` | `0x7485a4` | No | Yes | ~CEvent |
| `IsPlayer` | `CPed` | `0x328750` | `0x7485cc` | No | Yes | IsPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x7485d8` | No | Yes | GetPadFromPlayer |
| `StartAnim` | `CTaskSimpleClimb` | `0x74894c` | `0x748684` | No | No |  |
| `GetJump` | `CPad` | `0x31d5d0` | `0x7486a0` | No | Yes | GetJump |
| `GetAutoClimb` | `CPad` | `0x32d7e0` | `0x7486ac` | No | Yes | GetAutoClimb |
| `JumpJustDown` | `CPad` | `0x31eeb0` | `0x7486d4` | No | Yes | JumpJustDown |
| `GetAbortClimb` | `CPad` | `0x323650` | `0x748720` | No | Yes | GetAbortClimb |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x748778` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x748798` | No | Yes | cosf |
| `ScanToGrab` | `CTaskSimpleClimb` | `0x749244` | `0x7487f4` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x74881c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x74883c` | No | Yes | cosf |
| `ScanToGrab` | `CTaskSimpleClimb` | `0x749244` | `0x748884` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7488a4` | Yes | No |  |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x7488cc` | No | Yes | SetRotate |
| `GetJump` | `CPad` | `0x31d5d0` | `0x748934` | No | Yes | GetJump |
| `GetAutoClimb` | `CPad` | `0x32d7e0` | `0x748940` | No | Yes | GetAutoClimb |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883670` | — | — | INDIRECTION | No | Yes |
| `0x8fd8b0` | — | — | DATA | No | Yes |
| `0x93a6a0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
