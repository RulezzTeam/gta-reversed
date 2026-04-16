# Function: `ProcessPed`

> **Qualified Name:** `CTaskInteriorLieInBed::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7429b4` |
| **Signature** | `bool ProcessPed(CTaskInteriorLieInBed * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskInteriorLieInBed` |
| **Class** | `CTaskInteriorLieInBed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 279 |
| **Body Range** | `0x7429b4` .. `0x742e0f` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1368
DWARF DIE: fe45f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskInteriorLieInBed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7429b4
 * Qualified namespace: CTaskInteriorLieInBed
 * Class / struct (namespace): CTaskInteriorLieInBed
 * Signature: bool ProcessPed(CTaskInteriorLieInBed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: AreAnimsLoaded @ 0x32ef60 | InteriorManager_c
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskInteriorLieInBed * | CTaskInteriorLieInBed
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
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: AnimationId | AnimationId
 * TYPE: CVector * | CVector
 * TYPE: RpClump * | RpClump
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:1368
   DWARF DIE: fe45f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskInteriorLieInBed * this, CPed * pPed) */

bool __thiscall CTaskInteriorLieInBed::ProcessPed(CTaskInteriorLieInBed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  uint uVar2;
  int iVar3;
  uint32 uVar4;
  uint8 uVar5;
  uint32 uVar6;
  bool8 bVar7;
  CAnimBlendAssociation *pCVar8;
  CMatrix *pCVar9;
  RpClump *pClump;
  CVector *v;
  AnimationId AVar10;
  CPedIntelligence *pCVar11;
  InteriorInfo_t *pIVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  CVector CVar21;
  
                    /* Unresolved local var: int32 currAnimId@[???] */
  if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
    uVar13 = 0xffffffff;
  }
  else {
                    /* Begin: inline int32 GetAnimId(CAnimBlendAssociation * this) */
    uVar13 = (uint)this->m_pAnim->m_animId;
  }
  CPed::SetMoveState(pPed,PEDMOVE_STILL);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
  if ((this->m_taskFinished != '\0') &&
     (pCVar8 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                          this->m_animOffset + 2), pCVar8 == (CAnimBlendAssociation *)0x0)) {
LAB_00742a9c:
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pCVar11 = pPed->m_pPedIntelligence;
                    /* Begin: inline void SetPedThreatScannerActivationState(CPedIntelligence *
                       this, bool bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands)
                       Begin: inline void SetActivationState(CPedAcquaintanceScanner * this, bool
                       bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands) */
    (pCVar11->m_eventScanner).m_acquaintanceScanner.m_bActivatedEverywhere = true;
    (pCVar11->m_eventScanner).m_acquaintanceScanner.m_bActivatedInVehicle = false;
    (pCVar11->m_eventScanner).m_acquaintanceScanner.m_bActivatedDuringScriptCommands = false;
    return true;
  }
  if (this->m_taskAborting == '\0') {
LAB_00742b00:
    pCVar8 = this->m_pAnim;
  }
  else {
    bVar7 = InteriorManager_c::AreAnimsLoaded(&g_interiorMan,0);
    if (bVar7 == '\0') goto LAB_00742a9c;
    uVar2 = this->m_animOffset;
    if (uVar13 != uVar2) {
      if (uVar13 == uVar2 + 1) {
        if (this->m_updatePedPos == '\0') {
          CAnimBlendAssociation::SetDeleteCallback
                    (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
          pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
          AVar10 = this->m_animOffset + ANIM_STD_RUNFAST;
          goto LAB_00742cbc;
        }
      }
      else if (uVar13 == uVar2 + 2) {
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
        this->m_pAnim->m_fSpeed = 3.0;
      }
      goto LAB_00742b00;
    }
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    this->m_pAnim->m_fBlendDelta = -8.0;
    pCVar8 = this->m_pAnim;
  }
  if (pCVar8 == (CAnimBlendAssociation *)0x0) {
    bVar7 = InteriorManager_c::AreAnimsLoaded(&g_interiorMan,0);
    uVar6 = CTimer::m_snTimeInMilliseconds;
    if (bVar7 == '\0') {
      return false;
    }
    AVar10 = this->m_prevAnimId;
    if (AVar10 == ~ANIM_STD_WALK) {
      pCVar11 = pPed->m_pPedIntelligence;
                    /* Begin: inline void SetPedThreatScannerActivationState(CPedIntelligence *
                       this, bool bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands)
                       Begin: inline void SetActivationState(CPedAcquaintanceScanner * this, bool
                       bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands) */
      (pCVar11->m_eventScanner).m_acquaintanceScanner.m_bActivatedEverywhere = false;
      (pCVar11->m_eventScanner).m_acquaintanceScanner.m_bActivatedInVehicle = false;
      (pCVar11->m_eventScanner).m_acquaintanceScanner.m_bActivatedDuringScriptCommands = false;
      uVar6 = CTimer::m_snTimeInMilliseconds;
      if (this->m_doInstantly == '\0') {
        pCVar8 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            ANIM_INT_HOUSE_PED,this->m_animOffset,4.0);
        this->m_pAnim = pCVar8;
        CAnimBlendAssociation::SetFinishCallback(pCVar8,FinishAnimCB,this);
        return false;
      }
      iVar3 = this->m_duration;
      if (-1 < iVar3) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        (this->m_taskTimer).m_bIsActive = '\x01';
        (this->m_taskTimer).m_iStartTime = uVar6;
        (this->m_taskTimer).m_iDuration = iVar3;
      }
      AVar10 = this->m_animOffset;
    }
    else {
      if (AVar10 != this->m_animOffset) {
        return false;
      }
      iVar3 = this->m_duration;
      if (-1 < iVar3) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        (this->m_taskTimer).m_bIsActive = '\x01';
        (this->m_taskTimer).m_iStartTime = uVar6;
        (this->m_taskTimer).m_iDuration = iVar3;
      }
    }
    pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    AVar10 = AVar10 + ANIM_STD_RUN;
LAB_00742cbc:
    pCVar8 = CAnimManager::BlendAnimation(pClump,ANIM_INT_HOUSE_PED,AVar10,1000.0);
    this->m_pAnim = pCVar8;
    CAnimBlendAssociation::SetFinishCallback(pCVar8,FinishAnimCB,this);
    this->m_updatePedPos = '\x01';
    return false;
  }
  if (this->m_updatePedPos != '\0') {
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: CVector pedPos@[???]
                       Unresolved local var: float pedZ@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
    fVar14 = (pCVar1->m_translate).super_RwV3d.z;
    if ((uVar13 | 1) == 0x153) {
      v = &CCarEnterExit::ms_vecPedBedLAnimOffset;
LAB_00742b54:
      CVar21 = operator*(pCVar9,v);
      fVar16 = CVar21.super_RwV3d.y;
      fVar15 = CVar21.super_RwV3d.x;
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      if (pCVar9 == (CMatrix *)0x0) goto LAB_00742b88;
LAB_00742b68:
      pCVar9->tx = fVar15;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar16;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar14;
    }
    else {
      if (uVar13 - 0x155 < 2) {
        v = &CCarEnterExit::ms_vecPedBedRAnimOffset;
        goto LAB_00742b54;
      }
      fVar15 = (pCVar1->m_translate).super_RwV3d.x;
      fVar16 = (pCVar1->m_translate).super_RwV3d.y;
      if (pCVar9 != (CMatrix *)0x0) goto LAB_00742b68;
LAB_00742b88:
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           fVar15;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           fVar16;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           fVar14;
    }
    this->m_updatePedPos = '\0';
    if (uVar13 == this->m_animOffset + 1U) {
                    /* Begin: lexical_block_10_2 - Disjoint
                       Unresolved local var: float heading@[???] */
      fVar14 = CGeneral::LimitRadianAngle(pPed->m_fCurrentHeading + 3.1415927);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pPed->m_fDesiredHeading = fVar14;
      pPed->m_fCurrentHeading = fVar14;
      if (pCVar9 == (CMatrix *)0x0) {
        (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar14;
        uVar5 = (this->m_taskTimer).m_bIsActive;
        goto joined_r0x00742bd0;
      }
      CMatrix::SetRotateZOnly(pCVar9,fVar14);
    }
  }
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
  uVar5 = (this->m_taskTimer).m_bIsActive;
joined_r0x00742bd0:
  uVar6 = CTimer::m_snTimeInMilliseconds;
  if (uVar5 != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_taskTimer).m_bIsStopped == '\0') {
      uVar4 = (this->m_taskTimer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_taskTimer).m_bIsStopped = '\0';
      (this->m_taskTimer).m_iStartTime = uVar6;
      uVar4 = uVar6;
    }
    if (((this->m_taskTimer).m_iDuration + uVar4 <= uVar6) &&
       (this->m_animOffset + 2 != (int)this->m_pAnim->m_animId)) {
      CAnimBlendAssociation::SetDeleteCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      pCVar8 = CAnimManager::BlendAnimation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                          ANIM_INT_HOUSE_PED,this->m_animOffset + ANIM_STD_RUNFAST,1000.0);
      this->m_pAnim = pCVar8;
      CAnimBlendAssociation::SetFinishCallback(pCVar8,FinishAnimCB,this);
      this->m_updatePedPos = '\x01';
    }
  }
  if (this->m_animOffset != (int)this->m_pAnim->m_animId) {
    return false;
  }
                    /* Begin: lexical_block_15
                       Unresolved local var: float len@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: float heading@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector pedRight@[???]
                       Unresolved local var: CVector pedForward@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pIVar12 = this->m_pInteriorInfo;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar9->tx;
  }
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
  fVar17 = (pIVar12->pos).y - (pCVar1->m_translate).super_RwV3d.y;
  fVar16 = (pIVar12->pos).x - (pCVar1->m_translate).super_RwV3d.x;
  fVar18 = (pIVar12->pos).z - (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar14 = SQRT(fVar17 * fVar17 + fVar16 * fVar16 + fVar18 * fVar18);
  fVar15 = 1.0 / fVar14;
  fVar14 = (float)NEON_fminnm(fVar14,0x3ca3d70a);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar19 = pCVar9->xy;
  fVar20 = pCVar9->yy;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar16 = fVar16 * fVar15 * fVar14;
  fVar17 = fVar17 * fVar15 * fVar14;
  fVar14 = fVar18 * fVar15 * fVar14;
  fVar15 = pCVar9->zy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  (pPed->m_extractedVelocity).x = pCVar9->yx * fVar17 + fVar16 * pCVar9->xx + fVar14 * pCVar9->zx;
  (pPed->m_extractedVelocity).y = fVar20 * fVar17 + fVar16 * fVar19 + fVar15 * fVar14;
  fVar14 = CGeneral::GetRadianAngleBetweenPoints
                     ((this->m_pInteriorInfo->dir).x,(this->m_pInteriorInfo->dir).y,0.0,0.0);
  fVar14 = CGeneral::LimitRadianAngle(fVar14);
                    /* Begin: inline void SetDesiredHeading(CPed * this, float fDesiredHeading) */
  pPed->m_fDesiredHeading = fVar14;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7429c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7429c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7429d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x7429d0` | **CBRANCH** | `` | `(ram, 0x7429dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7429d4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x7429d4` | **INT_SEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7429d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7429d8` | **BRANCH** | `` | `(ram, 0x7429e0, 1)` | Unconditional jump to target address |
| 8 | `0x7429dc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x7429e0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7429e8` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 11 | `0x7429e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7429ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7429ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7429f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x7429f0` | **CBRANCH** | `` | `(ram, 0x742a08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7429f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x7429f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7429f8` | **LOAD** | `(unique, 0x10000a9c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7429f8` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7429f8` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7429f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7429f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a9c, 8)` | Type cast without changing bit representation |
| 23 | `0x7429fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 24 | `0x742a00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x22f00, 4)` | Direct function call |
| 25 | `0x742a00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x742a04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x742a04` | **CBRANCH** | `` | `(ram, 0x742a9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x742a08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x742a08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x742a08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x742a0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x742a0c` | **CBRANCH** | `` | `(ram, 0x742b00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x742a1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ef60, 8), (unique, 0x10000127, 8), (const, 0x0, 4)` | Direct function call |
| 34 | `0x742a1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x742a1c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x742a24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x742a24` | **CBRANCH** | `` | `(ram, 0x742a9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x742a28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x742a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x742a2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 41 | `0x742a30` | **CBRANCH** | `` | `(ram, 0x742ab0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x742a34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x742a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x742a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 45 | `0x742a3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x742a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x742a40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x742a40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x742a54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ef60, 8), (unique, 0x1000012f, 8), (const, 0x0, 4)` | Direct function call |
| 50 | `0x742a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x742a54` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x742a54` | **COPY** | `(unique, 0x10000a6c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 53 | `0x742a5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x742a5c` | **CBRANCH** | `` | `(ram, 0x742dfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x742a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x742a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x742a64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 58 | `0x742a68` | **CBRANCH** | `` | `(ram, 0x742c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x742a6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x742a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x742a70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 62 | `0x742a74` | **CBRANCH** | `` | `(ram, 0x742dfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x742a78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x742a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x742a7c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 66 | `0x742a7c` | **CBRANCH** | `` | `(ram, 0x742cb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x742a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 68 | `0x742a90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x742a90` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x742a90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x742a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x10000a6c, 4)` | Store value to memory address |
| 72 | `0x742a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 73 | `0x742a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x742a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x742a94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x742a94` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x742a94` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x742a94` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x742a98` | **BRANCH** | `` | `(ram, 0x742cb4, 1)` | Unconditional jump to target address |
| 80 | `0x742a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x742a9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x742a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x742aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a1c, 8), (const, 0x1, 1)` | Store value to memory address |
| 84 | `0x742aa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x742aa4` | **PTRSUB** | `(unique, 0x10000a0c, 8)` | `(register, 0x4040, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x742aa4` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x10000a0c, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x742aa4` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(unique, 0x10000a14, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x742aa4` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(register, 0x4040, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x742aa4` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(unique, 0x10000a24, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x742aa4` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x10000a2c, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x742aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a34, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x742aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 93 | `0x742aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x742aa8` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4040, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x742aa8` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x100001ef, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x742aa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000615, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x742ab0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 98 | `0x742ab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | Integer equality comparison (==) |
| 99 | `0x742ab8` | **CBRANCH** | `` | `(ram, 0x742ae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x742abc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x742abc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x742ac0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 103 | `0x742ac0` | **CBRANCH** | `` | `(ram, 0x742b00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x742ac8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x742ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x742ad4` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000ff, 8), (...` | Direct function call |
| 107 | `0x742ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x742ad4` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x742ad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x742ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x742adc` | **LOAD** | `(unique, 0x10000aa4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x742adc` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x742adc` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x742adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000625, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x742adc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000aa4, 8)` | Type cast without changing bit representation |
| 116 | `0x742ae0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 117 | `0x742ae4` | **BRANCH** | `` | `(ram, 0x742cbc, 1)` | Unconditional jump to target address |
| 118 | `0x742ae8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 119 | `0x742aec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | Integer equality comparison (==) |
| 120 | `0x742af0` | **CBRANCH** | `` | `(ram, 0x742b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x742af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x742af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x742afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4)` | Store value to memory address |
| 124 | `0x742afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x742afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x742b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x742b00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x742b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x742b04` | **INT_EQUAL** | `(unique, 0x100000f9, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 130 | `0x742b04` | **CBRANCH** | `` | `(ram, 0x742a48, 1), (unique, 0x100000f9, 1)` | Conditional branch based on boolean condition |
| 131 | `0x742b04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x742b04` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x742b08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x742b08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x742b0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x742b0c` | **CBRANCH** | `` | `(ram, 0x742bcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x742b10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x742b10` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x742b10` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x742b10` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(unique, 0x10000635, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x742b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000815, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x742b14` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x742b14` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x742b14` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(unique, 0x10000645, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x742b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000825, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x742b18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x742b1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x742b20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x742b20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a88, 8), (unique, 0x10000a90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x742b20` | **COPY** | `(unique, 0x10000a88, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 151 | `0x742b20` | **COPY** | `(unique, 0x10000a90, 8)` | `(unique, 0x10000abc, 8)` | Direct copy/assignment of a value |
| 152 | `0x742b20` | **CAST** | `(unique, 0x10000abc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 153 | `0x742b24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x742b24` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x742b24` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x742b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000655, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x742b28` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Bitwise OR |
| 158 | `0x742b2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x153, 4)` | Integer equality comparison (==) |
| 159 | `0x742b30` | **CBRANCH** | `` | `(ram, 0x742b40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x742b38` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xd9ec3c, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x742b3c` | **BRANCH** | `` | `(ram, 0x742b54, 1)` | Unconditional jump to target address |
| 162 | `0x742b40` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x155, 4)` | Integer subtraction |
| 163 | `0x742b48` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 164 | `0x742b48` | **CBRANCH** | `` | `(ram, 0x742b80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x742b50` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xd9ec48, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x742b54` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 167 | `0x742b54` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x742b54` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x742b54` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x742b54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x742b58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x742b58` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x742b58` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x742b58` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x10000665, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x742b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000083d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x742b64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 177 | `0x742b64` | **CBRANCH** | `` | `(ram, 0x742b88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x742b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 179 | `0x742b68` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x742b68` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x5000, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x742b68` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x5020, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x742b68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x742b68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x742b68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x742b6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x742b6c` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x742b6c` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x742b6c` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x10000675, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x742b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x742b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 191 | `0x742b70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x742b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x742b74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x742b74` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x742b74` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x742b74` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x742b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x742b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 199 | `0x742b78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x742b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x742b7c` | **BRANCH** | `` | `(ram, 0x742b90, 1)` | Unconditional jump to target address |
| 202 | `0x742b80` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086d, 8)` | Load value from memory address |
| 203 | `0x742b80` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 204 | `0x742b80` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x742b80` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x742b80` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x742b80` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x742b80` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x10000695, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x742b80` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000069d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x742b84` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 211 | `0x742b84` | **CBRANCH** | `` | `(ram, 0x742b68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 212 | `0x742b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000087d, 8), (register, 0x4048, 4)` | Store value to memory address |
| 213 | `0x742b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 214 | `0x742b88` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x5000, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x742b88` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x5020, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x742b88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x742b88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x742b88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x742b88` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x742b88` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x742b88` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x742b88` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x742b88` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x742b88` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x742b88` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0x100006ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x742b88` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0x100006b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x742b88` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x100006c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x742b88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000885, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x742b88` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(unique, 0x10000895, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x742b88` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(unique, 0x10000965, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x742b88` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(unique, 0x100009ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x742b88` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100009d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x742b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 234 | `0x742b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x742b8c` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x742b8c` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x742b8c` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x100006d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x742b8c` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(unique, 0x100008a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x742b8c` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0x10000975, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x742b8c` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x100009bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x742b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x742b90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x742b90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x742b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x742b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 246 | `0x742b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x742b94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x742b98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 249 | `0x742b9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | Integer equality comparison (==) |
| 250 | `0x742ba0` | **CBRANCH** | `` | `(ram, 0x742bcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 251 | `0x742ba8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x742ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x742bb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 254 | `0x742bb4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 255 | `0x742bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x742bb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x742bb8` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x742bb8` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x742bb8` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x100006e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x742bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x742bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 262 | `0x742bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x742bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x742bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 265 | `0x742bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x742bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x742bc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 268 | `0x742bc4` | **CBRANCH** | `` | `(ram, 0x742cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 269 | `0x742bc8` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 270 | `0x742bc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x742bcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 272 | `0x742bcc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x742bcc` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x742bcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x742bd0` | **INT_NOTEQUAL** | `(unique, 0x100000fa, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 276 | `0x742bd0` | **CBRANCH** | `` | `(ram, 0x742cfc, 1), (unique, 0x100000fa, 1)` | Conditional branch based on boolean condition |
| 277 | `0x742bd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x742bd0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x742bd0` | **COPY** | `(unique, 0x10000a70, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 280 | `0x742bd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 281 | `0x742bd4` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x742bd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x742bd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 284 | `0x742bd8` | **CBRANCH** | `` | `(ram, 0x742bf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 285 | `0x742be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 286 | `0x742be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x742be8` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x742be8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x742bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000387, 8), (unique, 0x10000a70, 4)` | Store value to memory address |
| 290 | `0x742bf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x742bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x742bf0` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x742bf4` | **BRANCH** | `` | `(ram, 0x742c08, 1)` | Unconditional jump to target address |
| 294 | `0x742bf4` | **COPY** | `(unique, 0x10000a98, 4)` | `(unique, 0x10000a70, 4)` | Direct copy/assignment of a value |
| 295 | `0x742bfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000397, 8)` | Load value from memory address |
| 296 | `0x742bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x742bfc` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x742c08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 299 | `0x742c08` | **MULTIEQUAL** | `(unique, 0x100000c9, 4)` | `(unique, 0x10000a98, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x742c08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x742c08` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x742c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x742c0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100000c9, 4)` | Integer addition |
| 304 | `0x742c14` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000a70, 4)` | Unsigned integer less-than-or-equal (<=) |
| 305 | `0x742c14` | **CBRANCH** | `` | `(ram, 0x742cfc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 306 | `0x742c18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 307 | `0x742c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x742c1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 309 | `0x742c1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x742c20` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 311 | `0x742c20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x742c24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 313 | `0x742c28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 314 | `0x742c28` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 315 | `0x742c2c` | **CBRANCH** | `` | `(ram, 0x742cfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 316 | `0x742c3c` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000107, 8), (...` | Direct function call |
| 317 | `0x742c3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x742c3c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x742c40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 320 | `0x742c40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x742c44` | **LOAD** | `(unique, 0x10000ac4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x742c44` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x742c44` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x742c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000715, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x742c44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ac4, 8)` | Type cast without changing bit representation |
| 326 | `0x742c4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 327 | `0x742c58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x54, 4), (unique,...` | Direct function call |
| 328 | `0x742c58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x742c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 330 | `0x742c5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x742c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x742c6c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000010f, 8), (...` | Direct function call |
| 333 | `0x742c6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x742c6c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0x742e10, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x742c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 336 | `0x742c74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x742c74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x742c78` | **BRANCH** | `` | `(ram, 0x742cfc, 1)` | Unconditional jump to target address |
| 339 | `0x742c7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x742c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x742c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a4c, 8), (const, 0x0, 1)` | Store value to memory address |
| 342 | `0x742c80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x742c80` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(register, 0x4040, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x742c80` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(unique, 0x10000a3c, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x742c80` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(unique, 0x10000a44, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x742c80` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(register, 0x4040, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x742c80` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(unique, 0x10000a54, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x742c80` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(unique, 0x10000a5c, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x742c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a64, 8), (const, 0x0, 1)` | Store value to memory address |
| 350 | `0x742c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 351 | `0x742c84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x742c84` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4040, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x742c84` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0x10000407, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x742c84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000735, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x742c84` | **COPY** | `(unique, 0x10000a74, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 356 | `0x742c88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 357 | `0x742c88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x742c8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 359 | `0x742c8c` | **CBRANCH** | `` | `(ram, 0x742dd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 360 | `0x742c90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x742c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x742c94` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 363 | `0x742c94` | **CBRANCH** | `` | `(ram, 0x742cb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 364 | `0x742ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 365 | `0x742ca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x742ca8` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x742ca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000427, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x742cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043f, 8), (unique, 0x10000a74, 4)` | Store value to memory address |
| 369 | `0x742cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 370 | `0x742cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x742cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x742cac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x742cac` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x742cac` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x742cac` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000447, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x742cb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x742cb0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x742cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x742cb4` | **LOAD** | `(unique, 0x10000ab4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x742cb4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x742cb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x742cb4` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x742cb4` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x742cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000755, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x742cb4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ab4, 8)` | Type cast without changing bit representation |
| 386 | `0x742cb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 387 | `0x742cbc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x742cbc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x742cbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x742cc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x54, 4), (registe...` | Direct function call |
| 391 | `0x742cc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x742ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 393 | `0x742ccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x742ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x742cdc` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000117, 8), (...` | Direct function call |
| 396 | `0x742cdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x742cdc` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0x742e10, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x742ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 399 | `0x742ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x742ce8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x742cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 402 | `0x742cf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x742cf0` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x742cf0` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x742cf0` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0x10000765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x742cf0` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(unique, 0x100008e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x742cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000098d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x742cf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 409 | `0x742cf4` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x742cf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x742cfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x742cfc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x742cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x742d00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 415 | `0x742d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x742d04` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 417 | `0x742d04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x742d08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 419 | `0x742d08` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 420 | `0x742d0c` | **CBRANCH** | `` | `(ram, 0x742dfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 421 | `0x742d10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x742d10` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x742d10` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x100004b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x742d10` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(unique, 0x1000077d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x742d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x742d14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x742d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x742d1c` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x742d1c` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x742d1c` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(unique, 0x1000078d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x742d1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000905, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x742d24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x742d28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 434 | `0x742d2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x742d2c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a78, 8), (unique, 0x10000a80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x742d2c` | **COPY** | `(unique, 0x10000a78, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 437 | `0x742d2c` | **COPY** | `(unique, 0x10000a80, 8)` | `(unique, 0x10000acc, 8)` | Direct copy/assignment of a value |
| 438 | `0x742d2c` | **CAST** | `(unique, 0x10000acc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 439 | `0x742d30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ef, 8)` | Load value from memory address |
| 440 | `0x742d30` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 441 | `0x742d30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x742d30` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x742d30` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x742d30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x742d34` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000915, 8)` | Load value from memory address |
| 446 | `0x742d34` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 447 | `0x742d34` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x742d34` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x742d34` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x742d34` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x1000050f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x742d34` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(unique, 0x100007a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x742d34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x742d38` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 454 | `0x742d38` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x742d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x742d3c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 457 | `0x742d3c` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x742d3c` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x1000052f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x742d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x742d44` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 461 | `0x742d48` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 462 | `0x742d4c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 463 | `0x742d50` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 464 | `0x742d54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 465 | `0x742d54` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 466 | `0x742d58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 467 | `0x742d58` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 468 | `0x742d5c` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 469 | `0x742d60` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x50e0, 4)` | Floating-point division |
| 470 | `0x742d64` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053f, 8)` | Load value from memory address |
| 471 | `0x742d64` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 472 | `0x742d64` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x742d64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x742d68` | **CALLOTHER** | `(unique, 0x10000ad4, 4)` | `(const, 0xa9, 4), (register, 0x50e0, 4), (const, 0x3ca3d70a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 475 | `0x742d68` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000ad4, 4)` | Type cast without changing bit representation |
| 476 | `0x742d6c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 477 | `0x742d70` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 478 | `0x742d74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 479 | `0x742d78` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 480 | `0x742d78` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 481 | `0x742d78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x742d78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x742d7c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 484 | `0x742d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x742d80` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 486 | `0x742d84` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 487 | `0x742d88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 488 | `0x742d8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 489 | `0x742d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x742d90` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 491 | `0x742d94` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 492 | `0x742d98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 493 | `0x742d98` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 494 | `0x742d9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 495 | `0x742d9c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 496 | `0x742da0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 497 | `0x742da0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 498 | `0x742da4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 499 | `0x742da4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 500 | `0x742da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000577, 8), (register, 0x5060, 4)` | Store value to memory address |
| 501 | `0x742da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x742da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x742da8` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x742dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 505 | `0x742dac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x742dac` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x742dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x742db0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 509 | `0x742db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x742dbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059f, 8)` | Load value from memory address |
| 511 | `0x742dbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 512 | `0x742dbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x742dbc` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x742dbc` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x742dbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x742dc0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 517 | `0x742dc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x742dc4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 519 | `0x742dc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x742dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 521 | `0x742dcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x742dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x742dd4` | **LOAD** | `(unique, 0x10000aac, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 524 | `0x742dd4` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x742dd4` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x100005bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x742dd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x742dd4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000aac, 8)` | Type cast without changing bit representation |
| 528 | `0x742dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 529 | `0x742dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x742de4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x54, 4), (unique,...` | Direct function call |
| 531 | `0x742de4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x742de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 533 | `0x742de8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x742de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x742df8` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000011f, 8), (...` | Direct function call |
| 536 | `0x742df8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x742df8` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0x742e10, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x742e00` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 539 | `0x742e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 540 | `0x742e0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 541 | `0x742e0c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 542 | `0x742e0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 543 | `0x742e0c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 544 | `0x742e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 545 | `0x742e0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 546 | `0x742e0c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 547 | `0x742e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 548 | `0x742e0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 549 | `0x742e0c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 550 | `0x742e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 551 | `0x742e0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 552 | `0x742e0c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 553 | `0x742e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 554 | `0x742e0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 555 | `0x742e0c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 556 | `0x742e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 557 | `0x742e0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 558 | `0x742e0c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 559 | `0x742e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1687 | 3873 | 2186 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 342 | 1687 | 1345 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 289 | 3868 | 3579 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 406 | 414 | 8 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 547 | 3964 | 3417 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 57 | 58 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 274 | 282 | 8 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 181 | 189 | 8 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 513 | 521 | 8 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 882 | 3802 | 2920 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 881 | 3802 | 2921 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 96 | 3802 | 3706 |
| bVar7 | (register, 0x4000, 1) | ? | — | 71 | 74 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 105 | 108 | 3 |
| uVar6 | (unique, 0x10000a6c, 4) | ? | — | 159 | 4153 | 3994 |
| uVar6 | (unique, 0x10000a70, 4) | ? | — | 437 | 4160 | 3723 |
| uVar6 | (unique, 0x10000a74, 4) | ? | — | 256 | 4155 | 3899 |
| uVar5 | (unique, 0x4a100, 1) | ? | — | 418 | 3803 | 3385 |
| uVar5 | (unique, 0x4a100, 1) | ? | — | 416 | 3803 | 3387 |
| uVar5 | (unique, 0x4a100, 1) | ? | — | 796 | 3803 | 3007 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 786 | 3502 | 2716 |
| uVar4 | (unique, 0x100000c9, 4) | ? | — | 445 | 3502 | 3057 |
| uVar4 | (unique, 0x10000a98, 4) | ? | — | 3502 | 4160 | 658 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 236 | 258 | 22 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 139 | 161 | 22 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 77 | 887 | 810 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1220 | 3881 | 2661 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1218 | 3957 | 2739 |
| pCVar1 | (unique, 0x10000a78, 8) | ? | — | 1218 | 4156 | 2938 |
| pCVar1 | (unique, 0x10000a80, 8) | ? | — | 1218 | 4157 | 2939 |
| pCVar1 | (unique, 0x10000a88, 8) | ? | — | 1220 | 4158 | 2938 |
| pCVar1 | (unique, 0x10000a90, 8) | ? | — | 1220 | 4159 | 2939 |
| this | (register, 0x4000, 8) | ? | — | 189 | 3978 | 3789 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 340 | 958 | 618 |
| fVar20 | (register, 0x50e0, 4) | ? | — | 695 | 732 | 37 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 689 | 739 | 50 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 636 | 683 | 47 |
| fVar17 | (register, 0x5060, 4) | ? | — | 626 | 678 | 52 |
| fVar17 | (register, 0x5060, 4) | ? | — | 711 | 732 | 21 |
| fVar16 | (unique, 0x48000, 4) | ? | — | 830 | 3492 | 2662 |
| fVar16 | (register, 0x4040, 4) | ? | — | 805 | 3492 | 2687 |
| fVar16 | (register, 0x4040, 4) | ? | — | 354 | 3491 | 3137 |
| fVar16 | (register, 0x5020, 4) | ? | — | 957 | 3492 | 2535 |
| fVar16 | (register, 0x5040, 4) | ? | — | 631 | 673 | 42 |
| fVar16 | (register, 0x5040, 4) | ? | — | 706 | 739 | 33 |
| fVar15 | (unique, 0x47c00, 4) | ? | — | 827 | 3486 | 2659 |
| fVar15 | (register, 0x4048, 4) | ? | — | 803 | 3486 | 2683 |
| fVar15 | (register, 0x4048, 4) | ? | — | 350 | 3485 | 3135 |
| fVar15 | (register, 0x5000, 4) | ? | — | 958 | 3486 | 2528 |
| fVar15 | (register, 0x5020, 4) | ? | — | 655 | 683 | 28 |
| fVar15 | (register, 0x5020, 4) | ? | — | 722 | 743 | 21 |
| fVar14 | (unique, 0x48f00, 4) | ? | — | 319 | 807 | 488 |
| fVar14 | (register, 0x5000, 4) | ? | — | 404 | 794 | 390 |
| fVar14 | (register, 0x5000, 4) | ? | — | 716 | 743 | 27 |
| fVar14 | (register, 0x5000, 4) | ? | — | 706 | 4168 | 3462 |
| fVar14 | (register, 0x5000, 4) | ? | — | 776 | 778 | 2 |
| fVar14 | (register, 0x5000, 4) | ? | — | 778 | 782 | 4 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 650 | 672 | 22 |
| uVar13 | (register, 0x40a8, 4) | ? | — | 83 | 3446 | 3363 |
| uVar13 | (register, 0x40a8, 4) | ? | — | 3444 | 3446 | 2 |
| uVar13 | (register, 0x40a8, 4) | ? | — | 3445 | 3446 | 1 |
| pIVar12 | (register, 0x4040, 8) | ? | — | 549 | 3955 | 3406 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 908 | 4142 | 3234 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 221 | 4149 | 3928 |
| AVar10 | (unique, 0x22f00, 4) | ? | — | 168 | 3472 | 3304 |
| AVar10 | (unique, 0x22f00, 4) | ? | — | 875 | 3472 | 2597 |
| AVar10 | (unique, 0x48f00, 4) | ? | — | 111 | 3449 | 3338 |
| AVar10 | (unique, 0x48f00, 4) | ? | — | 260 | 3449 | 3189 |
| AVar10 | (register, 0x4010, 4) | ? | — | 181 | 3472 | 3291 |
| AVar10 | (register, 0x4040, 4) | ? | — | 168 | 3449 | 3281 |
| v | (register, 0x4008, 8) | ? | — | 340 | 1721 | 1381 |
| v | (register, 0x4008, 8) | ? | — | 337 | 1721 | 1384 |
| v | (register, 0x4008, 8) | ? | — | 825 | 1721 | 896 |
| pClump | (register, 0x4000, 8) | ? | — | 181 | 1683 | 1502 |
| pClump | (register, 0x4000, 8) | ? | — | 1683 | 4164 | 2481 |
| pClump | (register, 0x4000, 8) | ? | — | 1683 | 4162 | 2479 |
| pPed | (register, 0x4008, 8) | ? | — | 38 | 3975 | 3937 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorLieInBed * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar7 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar7 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar9 | (register, 0x4000, 8) | 0x742b68 | PTRSUB@0x742b68 |
| pCVar8 | (register, 0x4040, 8) | 0x742b04 | INT_EQUAL@0x742b04 |
| uVar5 | (unique, 0x4a100, 1) | 0x742bd0 | INT_NOTEQUAL@0x742bd0 |
| uVar4 | (unique, 0x100000c9, 4) | 0x742c08 | INT_ADD@0x742c0c |
| pCVar1 | (unique, 0x3b500, 8) | 0x742b20 | PTRSUB@0x742b24, PTRSUB@0x742b80, PTRSUB@0x742b80 |
| pCVar1 | (unique, 0x3b500, 8) | 0x742d2c | PTRSUB@0x742d34, PTRSUB@0x742d34, PTRSUB@0x742d3c |
| fVar16 | (register, 0x4040, 4) | 0x742b88 | STORE@0x742b88 |
| fVar16 | (register, 0x4040, 4) | 0x742b68 | STORE@0x742b70 |
| fVar15 | (register, 0x4048, 4) | 0x742b88 | STORE@0x742b88 |
| fVar15 | (register, 0x4048, 4) | 0x742b68 | STORE@0x742b68 |
| uVar13 | (register, 0x40a8, 4) | 0x7429e0 | INT_NOTEQUAL@0x742a2c, INT_EQUAL@0x742ab4, INT_EQUAL@0x742aec, INT_OR@0x742b28, INT_SUB... |
| AVar10 | (register, 0x4010, 4) | 0x742cbc | CALL@0x742cc8 |
| AVar10 | (register, 0x4040, 4) | 0x742cb4 | INT_ADD@0x742cb8 |
| v | (register, 0x4008, 8) | 0x742b54 | CALL@0x742b54 |
| pClump | (register, 0x4000, 8) | 0x742cbc | CALL@0x742cc8 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 289

## Decompiler AST

Nodes: 1180 | Edges: 1179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7429b4 | — |
| block_1 | BlockNode | B1 | 0x7429dc | — |
| block_2 | BlockNode | B2 | 0x7429d4 | — |
| block_3 | BlockNode | B3 | 0x7429e0 | — |
| block_4 | BlockNode | B4 | 0x7429f4 | — |
| block_5 | BlockNode | B5 | 0x742a08 | — |
| block_6 | BlockNode | B6 | 0x742a10 | — |
| block_7 | BlockNode | B7 | 0x742a9c | — |
| block_8 | BlockNode | B8 | 0x742a28 | — |
| block_9 | BlockNode | B9 | 0x742ab0 | — |
| block_10 | BlockNode | B10 | 0x742ae8 | — |
| block_11 | BlockNode | B11 | 0x742af4 | — |
| block_12 | BlockNode | B12 | 0x742abc | — |
| block_13 | BlockNode | B13 | 0x742ac4 | — |
| block_14 | BlockNode | B14 | 0x742b00 | — |
| block_15 | BlockNode | B15 | 0x742a34 | — |
| block_16 | BlockNode | B16 | 0x742b04 | — |
| block_17 | BlockNode | B17 | 0x742a48 | — |
| block_18 | BlockNode | B18 | 0x742a60 | — |
| block_19 | BlockNode | B19 | 0x742c7c | — |
| block_20 | BlockNode | B20 | 0x742dd4 | — |
| block_21 | BlockNode | B21 | 0x742c90 | — |
| block_22 | BlockNode | B22 | 0x742c98 | — |
| block_23 | BlockNode | B23 | 0x742cb0 | — |
| block_24 | BlockNode | B24 | 0x742a6c | — |
| block_25 | BlockNode | B25 | 0x742dfc | — |
| block_26 | BlockNode | B26 | 0x742a78 | — |
| block_27 | BlockNode | B27 | 0x742a80 | — |
| block_28 | BlockNode | B28 | 0x742cb4 | — |
| block_29 | BlockNode | B29 | 0x742cbc | — |
| block_30 | BlockNode | B30 | 0x742dfc | — |
| block_31 | BlockNode | B31 | 0x742b08 | — |
| block_32 | BlockNode | B32 | 0x742b10 | — |
| block_33 | BlockNode | B33 | 0x742b20 | — |
| block_34 | BlockNode | B34 | 0x742b20 | — |
| block_35 | BlockNode | B35 | 0x742b40 | — |
| block_36 | BlockNode | B36 | 0x742b4c | — |
| block_37 | BlockNode | B37 | 0x742b80 | — |
| block_38 | BlockNode | B38 | 0x742b34 | — |
| block_39 | BlockNode | B39 | 0x742b54 | — |
| block_40 | BlockNode | B40 | 0x742b68 | — |
| block_41 | BlockNode | B41 | 0x742b88 | — |
| block_42 | BlockNode | B42 | 0x742b90 | — |
| block_43 | BlockNode | B43 | 0x742ba4 | — |
| block_44 | BlockNode | B44 | 0x742bc8 | — |
| block_45 | BlockNode | B45 | 0x742bcc | — |
| block_46 | BlockNode | B46 | 0x742cf0 | — |
| block_47 | BlockNode | B47 | 0x742bd0 | — |
| block_48 | BlockNode | B48 | 0x742bd4 | — |
| block_49 | BlockNode | B49 | 0x742bf8 | — |
| block_50 | BlockNode | B50 | 0x742bdc | — |
| block_51 | BlockNode | B51 | 0x742c08 | — |
| block_52 | BlockNode | B52 | 0x742c18 | — |
| block_53 | BlockNode | B53 | 0x742c30 | — |
| block_54 | BlockNode | B54 | 0x742cfc | — |
| block_55 | BlockNode | B55 | 0x742d10 | — |
| block_56 | BlockNode | B56 | 0x742d2c | — |
| block_57 | BlockNode | B57 | 0x742d2c | — |
| block_58 | BlockNode | B58 | 0x742dfc | — |
| stmt_0 | StmtNode | load | 0x7429c8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7429c8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7429d0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7429d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x7429dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7429d4 | 4 |
| expr_9 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7429d4 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7429d4 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7429d8 | 7 |
| expr_15 | ExprNode | None (ram, 0x7429e0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7429dc | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7429e0 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_20 | StmtNode | call | 0x7429e8 | 10 |
| expr_21 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7429e8 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | load | 0x7429ec | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7429ec | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7429f0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7429f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x742a08, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7429f4 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7429f4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7429f8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000a9c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7429f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000157, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7429f8 | 20 |
| expr_41 | ExprNode | (unique, 0x100005e5, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7429f8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005e5, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7429f8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a9c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7429fc | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | call | 0x742a00 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_50 | StmtNode | assignment | 0x742a00 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x742a04 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x742a04 | 27 |
| expr_55 | ExprNode | None (ram, 0x742a9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x742a08 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x742a08 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x742a08 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x742a0c | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x742a0c | 32 |
| expr_65 | ExprNode | None (ram, 0x742b00, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x742a1c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (ram, 0x32ef60, 8), (unique, 0x10000127, 8), (const, 0x... | — | — |
| stmt_68 | StmtNode | assignment | 0x742a1c | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x742a1c | 35 |
| expr_71 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x742a24 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x742a24 | 37 |
| expr_75 | ExprNode | None (ram, 0x742a9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | load | 0x742a28 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x742a28 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x742a2c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x742a30 | 41 |
| expr_83 | ExprNode | None (ram, 0x742ab0, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x742a34 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x742a34 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | store | 0x742a3c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x742a3c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x742a3c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_94 | StmtNode | load | 0x742a40 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x742a40 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | call | 0x742a54 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x32ef60, 8), (unique, 0x1000012f, 8), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x742a54 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x742a54 | 51 |
| expr_103 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x742a54 | 52 |
| expr_105 | ExprNode | (unique, 0x10000a6c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x742a5c | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x742a5c | 54 |
| expr_109 | ExprNode | None (ram, 0x742dfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | load | 0x742a60 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x742a60 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x742a64 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x742a68 | 58 |
| expr_117 | ExprNode | None (ram, 0x742c7c, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x742a6c | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x742a6c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x742a70 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x742a74 | 62 |
| expr_125 | ExprNode | None (ram, 0x742dfc, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x742a78 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x742a78 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x742a7c | 65 |
| expr_131 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x742a7c | 66 |
| expr_133 | ExprNode | None (ram, 0x742cb4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_134 | StmtNode | store | 0x742a90 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x742a90 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x742a90 | 69 |
| expr_139 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x742a90 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a7, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x742a94 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x10000a6c, 4) | — | — |
| stmt_144 | StmtNode | store | 0x742a94 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x742a94 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x742a94 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x742a94 | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x742a94 | 76 |
| expr_153 | ExprNode | (unique, 0x100001bf, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x742a94 | 77 |
| expr_155 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x742a94 | 78 |
| expr_157 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001c7, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x742a98 | 79 |
| expr_159 | ExprNode | None (ram, 0x742cb4, 1) | — | — |
| stmt_160 | StmtNode | load | 0x742a9c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x742a9c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x742a9c | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_166 | StmtNode | store | 0x742aa4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a1c, 8), (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x742aa4 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x390, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x742aa4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000a0c, 8) (register, 0x4040, 8), (const, 0x2d0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x742aa4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000a14, 8) (unique, 0x10000a0c, 8), (const, 0x108, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x742aa4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000a1c, 8) (unique, 0x10000a14, 8), (const, 0xc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x742aa4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000a24, 8) (register, 0x4040, 8), (const, 0x2d0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x742aa4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000a2c, 8) (unique, 0x10000a24, 8), (const, 0x108, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x742aa4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000a34, 8) (unique, 0x10000a2c, 8), (const, 0xd, 8) | — | — |
| stmt_182 | StmtNode | store | 0x742aa4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a34, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | store | 0x742aa8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x742aa8 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x394, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x742aa8 | 94 |
| expr_189 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4040, 8), (const, 0x2d0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x742aa8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000615, 8) (unique, 0x100001ef, 8), (const, 0x108, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x742aa8 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000615, 8), (const, 0xe, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x742ab0 | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x742ab4 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x742ab8 | 99 |
| expr_199 | ExprNode | None (ram, 0x742ae8, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | load | 0x742abc | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x742abc | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x742ac0 | 102 |
| expr_205 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x742ac0 | 103 |
| expr_207 | ExprNode | None (ram, 0x742b00, 1), (unique, 0x31300, 1) | — | — |
| stmt_208 | StmtNode | load | 0x742ac8 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x742ac8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | call | 0x742ad4 | 106 |
| expr_213 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000ff, 8), (con... | — | — |
| stmt_214 | StmtNode | assignment | 0x742ad4 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x362, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x742ad4 | 108 |
| expr_217 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_218 | StmtNode | load | 0x742ad8 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x742ad8 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_222 | StmtNode | load | 0x742adc | 111 |
| expr_223 | ExprNode | (unique, 0x10000aa4, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x742adc | 112 |
| expr_225 | ExprNode | (unique, 0x10000217, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x742adc | 113 |
| expr_227 | ExprNode | (unique, 0x10000625, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x742adc | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000625, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x742adc | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (unique, 0x10000aa4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x742ae0 | 116 |
| expr_233 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x742ae4 | 117 |
| expr_235 | ExprNode | None (ram, 0x742cbc, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x742ae8 | 118 |
| expr_237 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x742aec | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x742af0 | 120 |
| expr_241 | ExprNode | None (ram, 0x742b00, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | load | 0x742af4 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x742af4 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | store | 0x742afc | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x742afc | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x742afc | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_252 | StmtNode | load | 0x742b00 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x742b00 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_256 | StmtNode | assignment | 0x742b00 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x742b04 | 129 |
| expr_259 | ExprNode | (unique, 0x100000f9, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x742b04 | 130 |
| expr_261 | ExprNode | None (ram, 0x742a48, 1), (unique, 0x100000f9, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x742b04 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x742b04 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | load | 0x742b08 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x742b08 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x742b0c | 135 |
| expr_271 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x742b0c | 136 |
| expr_273 | ExprNode | None (ram, 0x742bcc, 1), (unique, 0x31500, 1) | — | — |
| stmt_274 | StmtNode | load | 0x742b10 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x742b10 | 138 |
| expr_277 | ExprNode | (unique, 0x10000247, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x742b10 | 139 |
| expr_279 | ExprNode | (unique, 0x10000635, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x742b10 | 140 |
| expr_281 | ExprNode | (unique, 0x10000815, 8) (unique, 0x10000635, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x742b10 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000815, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x742b14 | 142 |
| expr_285 | ExprNode | (unique, 0x10000257, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x742b14 | 143 |
| expr_287 | ExprNode | (unique, 0x10000645, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x742b14 | 144 |
| expr_289 | ExprNode | (unique, 0x10000825, 8) (unique, 0x10000645, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x742b14 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000825, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x742b18 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x742b1c | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x742b20 | 148 |
| expr_297 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x742b20 | 149 |
| expr_299 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a88, 8), (unique, 0x10000a90, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x742b20 | 150 |
| expr_301 | ExprNode | (unique, 0x10000a88, 8) (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x742b20 | 151 |
| expr_303 | ExprNode | (unique, 0x10000a90, 8) (unique, 0x10000abc, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x742b20 | 152 |
| expr_305 | ExprNode | (unique, 0x10000abc, 8) (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | load | 0x742b24 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x742b24 | 154 |
| expr_309 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x742b24 | 155 |
| expr_311 | ExprNode | (unique, 0x10000655, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x742b24 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000655, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x742b28 | 157 |
| expr_315 | ExprNode | (unique, 0x59b00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x742b2c | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x153, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x742b30 | 159 |
| expr_319 | ExprNode | None (ram, 0x742b40, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x742b38 | 160 |
| expr_321 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xd9ec3c, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x742b3c | 161 |
| expr_323 | ExprNode | None (ram, 0x742b54, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x742b40 | 162 |
| expr_325 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0x155, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x742b48 | 163 |
| expr_327 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x742b48 | 164 |
| expr_329 | ExprNode | None (ram, 0x742b80, 1), (unique, 0x1d00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x742b50 | 165 |
| expr_331 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xd9ec48, 8) | — | — |
| stmt_332 | StmtNode | call | 0x742b54 | 166 |
| expr_333 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_334 | StmtNode | assignment | 0x742b54 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x742b54 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x742b54 | 169 |
| expr_339 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x742b54 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x154, 4) | — | — |
| stmt_342 | StmtNode | load | 0x742b58 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x742b58 | 172 |
| expr_345 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x742b58 | 173 |
| expr_347 | ExprNode | (unique, 0x10000665, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x742b58 | 174 |
| expr_349 | ExprNode | (unique, 0x1000083d, 8) (unique, 0x10000665, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x742b58 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000083d, 8), (const, 0x18, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x742b64 | 176 |
| expr_353 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x742b64 | 177 |
| expr_355 | ExprNode | None (ram, 0x742b88, 1), (unique, 0x31600, 1) | — | — |
| stmt_356 | StmtNode | store | 0x742b68 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x742b68 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x742b68 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x742b68 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4), (unique, 0x48000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x742b68 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15e, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x742b68 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x742b68 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_370 | StmtNode | load | 0x742b6c | 185 |
| expr_371 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x742b6c | 186 |
| expr_373 | ExprNode | (unique, 0x10000297, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x742b6c | 187 |
| expr_375 | ExprNode | (unique, 0x10000675, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x742b6c | 188 |
| expr_377 | ExprNode | (unique, 0x1000084d, 8) (unique, 0x10000675, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x742b6c | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000084d, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | store | 0x742b70 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x742b70 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x162, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x742b70 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x34, 8) | — | — |
| stmt_386 | StmtNode | load | 0x742b74 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x742b74 | 194 |
| expr_389 | ExprNode | (unique, 0x100002af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x742b74 | 195 |
| expr_391 | ExprNode | (unique, 0x10000685, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x742b74 | 196 |
| expr_393 | ExprNode | (unique, 0x1000085d, 8) (unique, 0x10000685, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x742b74 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000085d, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | store | 0x742b78 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x742b78 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x166, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x742b78 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x742b7c | 201 |
| expr_403 | ExprNode | None (ram, 0x742b90, 1) | — | — |
| stmt_404 | StmtNode | load | 0x742b80 | 202 |
| expr_405 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000086d, 8) | — | — |
| stmt_406 | StmtNode | load | 0x742b80 | 203 |
| expr_407 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x742b80 | 204 |
| expr_409 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x742b80 | 205 |
| expr_411 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x742b80 | 206 |
| expr_413 | ExprNode | (unique, 0x10000695, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x742b80 | 207 |
| expr_415 | ExprNode | (unique, 0x1000069d, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x742b80 | 208 |
| expr_417 | ExprNode | (unique, 0x1000086d, 8) (unique, 0x10000695, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x742b80 | 209 |
| expr_419 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000069d, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x742b84 | 210 |
| expr_421 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x742b84 | 211 |
| expr_423 | ExprNode | None (ram, 0x742b68, 1), (unique, 0x31400, 1) | — | — |
| stmt_424 | StmtNode | store | 0x742b88 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000087d, 8), (register, 0x4048, 4) | — | — |
| stmt_426 | StmtNode | store | 0x742b88 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x742b88 | 214 |
| expr_429 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x742b88 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4), (unique, 0x48000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x742b88 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x323, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x742b88 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x325, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x742b88 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x742b88 | 219 |
| expr_439 | ExprNode | (unique, 0x100002df, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7429c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7429c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x7429d0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7429d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7429dc, 1) |  | (ram, 0x7429dc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7429d4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x7429d4 | (register, 0x40a8, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40a8, 4) | (unique, 0x4bb00, 2) | inferred |
| 6 | 0x7429d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 7 | 0x7429d8 | branch((ram, 0x7429e0, 1)) |  | (ram, 0x7429e0, 1) | inferred |
| 8 | 0x7429dc | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x7429e0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 10 | 0x7429e8 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 11 | 0x7429e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 12 | 0x7429ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x7429ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 14 | 0x7429f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x7429f0 | if ((unique, 0x31500, 1)) goto (ram, 0x742a08, 1) |  | (ram, 0x742a08, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x7429f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x7429f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 18 | 0x7429f8 | (unique, 0x10000a9c, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a9c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7429f8 | (unique, 0x10000157, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7429f8 | (unique, 0x100005e5, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100005e5, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7429f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e5, 8), (const, 0x20, 8) | inferred |
| 22 | 0x7429f8 | (register, 0x4000, 8) = cast((unique, 0x10000a9c, 8)) | (register, 0x4000, 8) | (unique, 0x10000a9c, 8) | inferred |
| 23 | 0x7429fc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 24 | 0x742a00 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x22f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x22f00, 4) | inferred |
| 25 | 0x742a00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 26 | 0x742a04 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x742a04 | if ((unique, 0x31600, 1)) goto (ram, 0x742a9c, 1) |  | (ram, 0x742a9c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x742a08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x742a08 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 30 | 0x742a08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 31 | 0x742a0c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 32 | 0x742a0c | if ((unique, 0x31500, 1)) goto (ram, 0x742b00, 1) |  | (ram, 0x742b00, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x742a1c | (register, 0x4000, 1) = (ram, 0x32ef60, 8)((unique, 0x10000127, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x32ef60, 8), (unique, 0x10000127, 8), (const, 0x0, 4) | inferred |
| 34 | 0x742a1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 35 | 0x742a1c | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 36 | 0x742a24 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 37 | 0x742a24 | if ((unique, 0x31500, 1)) goto (ram, 0x742a9c, 1) |  | (ram, 0x742a9c, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x742a28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x742a28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 40 | 0x742a2c | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (unique, 0x48f00, 4) | inferred |
| 41 | 0x742a30 | if ((register, 0x108, 1)) goto (ram, 0x742ab0, 1) |  | (ram, 0x742ab0, 1), (register, 0x108, 1) | inferred |
| 42 | 0x742a34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x742a34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 44 | 0x742a3c | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 45 | 0x742a3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 46 | 0x742a3c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 47 | 0x742a40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x742a40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 49 | 0x742a54 | (register, 0x4000, 1) = (ram, 0x32ef60, 8)((unique, 0x1000012f, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x32ef60, 8), (unique, 0x1000012f, 8), (const, 0x0, 4) | inferred |
| 50 | 0x742a54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 51 | 0x742a54 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 52 | 0x742a54 | (unique, 0x10000a6c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000a6c, 4) | (ram, 0xcdc558, 4) | inferred |
| 53 | 0x742a5c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 54 | 0x742a5c | if ((unique, 0x31500, 1)) goto (ram, 0x742dfc, 1) |  | (ram, 0x742dfc, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x742a60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x742a60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 57 | 0x742a64 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 58 | 0x742a68 | if ((register, 0x108, 1)) goto (ram, 0x742c7c, 1) |  | (ram, 0x742c7c, 1), (register, 0x108, 1) | inferred |
| 59 | 0x742a6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x742a6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 61 | 0x742a70 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 62 | 0x742a74 | if ((register, 0x108, 1)) goto (ram, 0x742dfc, 1) |  | (ram, 0x742dfc, 1), (register, 0x108, 1) | inferred |
| 63 | 0x742a78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x742a78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 65 | 0x742a7c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 66 | 0x742a7c | if ((unique, 0x30c00, 1)) goto (ram, 0x742cb4, 1) |  | (ram, 0x742cb4, 1), (unique, 0x30c00, 1) | inferred |
| 67 | 0x742a90 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 68 | 0x742a90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 69 | 0x742a90 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 70 | 0x742a90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a7, 8), (const, 0x8, 8) | inferred |
| 71 | 0x742a94 | *((unique, 0x100001bf, 8)) = (unique, 0x10000a6c, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x10000a6c, 4) | exact |
| 72 | 0x742a94 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 73 | 0x742a94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 74 | 0x742a94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1, 4) | inferred |
| 75 | 0x742a94 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 76 | 0x742a94 | (unique, 0x100001bf, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x742a94 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 78 | 0x742a94 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001c7, 8), (const, 0x4, 8) | inferred |
| 79 | 0x742a98 | branch((ram, 0x742cb4, 1)) |  | (ram, 0x742cb4, 1) | inferred |
| 80 | 0x742a9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x742a9c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 82 | 0x742a9c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 83 | 0x742aa4 | *((unique, 0x10000a1c, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a1c, 8), (const, 0x1, 1) | exact |
| 84 | 0x742aa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x390, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x390, 4) | inferred |
| 85 | 0x742aa4 | (unique, 0x10000a0c, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d0, 8)) | (unique, 0x10000a0c, 8) | (register, 0x4040, 8), (const, 0x2d0, 8) | inferred |
| 86 | 0x742aa4 | (unique, 0x10000a14, 8) = ptrsub((unique, 0x10000a0c, 8), (const, 0x108, 8)) | (unique, 0x10000a14, 8) | (unique, 0x10000a0c, 8), (const, 0x108, 8) | inferred |
| 87 | 0x742aa4 | (unique, 0x10000a1c, 8) = ptrsub((unique, 0x10000a14, 8), (const, 0xc, 8)) | (unique, 0x10000a1c, 8) | (unique, 0x10000a14, 8), (const, 0xc, 8) | inferred |
| 88 | 0x742aa4 | (unique, 0x10000a24, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d0, 8)) | (unique, 0x10000a24, 8) | (register, 0x4040, 8), (const, 0x2d0, 8) | inferred |
| 89 | 0x742aa4 | (unique, 0x10000a2c, 8) = ptrsub((unique, 0x10000a24, 8), (const, 0x108, 8)) | (unique, 0x10000a2c, 8) | (unique, 0x10000a24, 8), (const, 0x108, 8) | inferred |
| 90 | 0x742aa4 | (unique, 0x10000a34, 8) = ptrsub((unique, 0x10000a2c, 8), (const, 0xd, 8)) | (unique, 0x10000a34, 8) | (unique, 0x10000a2c, 8), (const, 0xd, 8) | inferred |
| 91 | 0x742aa4 | *((unique, 0x10000a34, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a34, 8), (const, 0x0, 1) | exact |
| 92 | 0x742aa8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 93 | 0x742aa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x394, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x394, 4) | inferred |
| 94 | 0x742aa8 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4040, 8), (const, 0x2d0, 8) | inferred |
| 95 | 0x742aa8 | (unique, 0x10000615, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x108, 8)) | (unique, 0x10000615, 8) | (unique, 0x100001ef, 8), (const, 0x108, 8) | inferred |
| 96 | 0x742aa8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000615, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000615, 8), (const, 0xe, 8) | inferred |
| 97 | 0x742ab0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 98 | 0x742ab4 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 99 | 0x742ab8 | if ((register, 0x108, 1)) goto (ram, 0x742ae8, 1) |  | (ram, 0x742ae8, 1), (register, 0x108, 1) | inferred |
| 100 | 0x742abc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x742abc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 102 | 0x742ac0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 103 | 0x742ac0 | if ((unique, 0x31300, 1)) goto (ram, 0x742b00, 1) |  | (ram, 0x742b00, 1), (unique, 0x31300, 1) | inferred |
| 104 | 0x742ac8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x742ac8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 106 | 0x742ad4 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x100000ff, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000ff, 8),... | inferred |
| 107 | 0x742ad4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x362, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x362, 4) | inferred |
| 108 | 0x742ad4 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 109 | 0x742ad8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x742ad8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 111 | 0x742adc | (unique, 0x10000aa4, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000aa4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x742adc | (unique, 0x10000217, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 113 | 0x742adc | (unique, 0x10000625, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x10000625, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 114 | 0x742adc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000625, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000625, 8), (const, 0x20, 8) | inferred |
| 115 | 0x742adc | (register, 0x4000, 8) = cast((unique, 0x10000aa4, 8)) | (register, 0x4000, 8) | (unique, 0x10000aa4, 8) | inferred |
| 116 | 0x742ae0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 117 | 0x742ae4 | branch((ram, 0x742cbc, 1)) |  | (ram, 0x742cbc, 1) | inferred |
| 118 | 0x742ae8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 119 | 0x742aec | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 120 | 0x742af0 | if ((register, 0x108, 1)) goto (ram, 0x742b00, 1) |  | (ram, 0x742b00, 1), (register, 0x108, 1) | inferred |
| 121 | 0x742af4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x742af4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 123 | 0x742afc | *((unique, 0xc000, 8)) = (const, 0x40400000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4) | exact |
| 124 | 0x742afc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38a, 4) | inferred |
| 125 | 0x742afc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 126 | 0x742b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x742b00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 128 | 0x742b00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 129 | 0x742b04 | (unique, 0x100000f9, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 130 | 0x742b04 | if ((unique, 0x100000f9, 1)) goto (ram, 0x742a48, 1) |  | (ram, 0x742a48, 1), (unique, 0x100000f9, 1) | inferred |
| 131 | 0x742b04 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 132 | 0x742b04 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 133 | 0x742b08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x742b08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 135 | 0x742b0c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 136 | 0x742b0c | if ((unique, 0x31500, 1)) goto (ram, 0x742bcc, 1) |  | (ram, 0x742bcc, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x742b10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x742b10 | (unique, 0x10000247, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 139 | 0x742b10 | (unique, 0x10000635, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x10000635, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 140 | 0x742b10 | (unique, 0x10000815, 8) = ptrsub((unique, 0x10000635, 8), (const, 0x0, 8)) | (unique, 0x10000815, 8) | (unique, 0x10000635, 8), (const, 0x0, 8) | inferred |
| 141 | 0x742b10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000815, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000815, 8), (const, 0x18, 8) | inferred |
| 142 | 0x742b14 | (unique, 0x10000257, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 143 | 0x742b14 | (unique, 0x10000645, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x10000645, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 144 | 0x742b14 | (unique, 0x10000825, 8) = ptrsub((unique, 0x10000645, 8), (const, 0x0, 8)) | (unique, 0x10000825, 8) | (unique, 0x10000645, 8), (const, 0x0, 8) | inferred |
| 145 | 0x742b14 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000825, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000825, 8), (const, 0x8, 8) | inferred |
| 146 | 0x742b18 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 147 | 0x742b1c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x742b20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 149 | 0x742b20 | (unique, 0x3b500, 8) = phi((unique, 0x10000a88, 8), (unique, 0x10000a90, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a88, 8), (unique, 0x10000a90, 8) | inferred |
| 150 | 0x742b20 | (unique, 0x10000a88, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a88, 8) | (unique, 0x23700, 8) | inferred |
| 151 | 0x742b20 | (unique, 0x10000a90, 8) = copy((unique, 0x10000abc, 8)) | (unique, 0x10000a90, 8) | (unique, 0x10000abc, 8) | inferred |
| 152 | 0x742b20 | (unique, 0x10000abc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000abc, 8) | (unique, 0x23700, 8) | inferred |
| 153 | 0x742b24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x742b24 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 155 | 0x742b24 | (unique, 0x10000655, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x10000655, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 156 | 0x742b24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000655, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000655, 8), (const, 0x8, 8) | inferred |
| 157 | 0x742b28 | (unique, 0x59b00, 4) = int_or((register, 0x40a8, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 158 | 0x742b2c | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x153, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x153, 4) | inferred |
| 159 | 0x742b30 | if ((register, 0x108, 1)) goto (ram, 0x742b40, 1) |  | (ram, 0x742b40, 1), (register, 0x108, 1) | inferred |
| 160 | 0x742b38 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0xd9ec3c, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xd9ec3c, 8) | inferred |
| 161 | 0x742b3c | branch((ram, 0x742b54, 1)) |  | (ram, 0x742b54, 1) | inferred |
| 162 | 0x742b40 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x155, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x155, 4) | exact |
| 163 | 0x742b48 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 164 | 0x742b48 | if ((unique, 0x1d00, 1)) goto (ram, 0x742b80, 1) |  | (ram, 0x742b80, 1), (unique, 0x1d00, 1) | inferred |
| 165 | 0x742b50 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0xd9ec48, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xd9ec48, 8) | inferred |
| 166 | 0x742b54 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 167 | 0x742b54 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 168 | 0x742b54 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 169 | 0x742b54 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 170 | 0x742b54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x154, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x154, 4) | inferred |
| 171 | 0x742b58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x742b58 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 173 | 0x742b58 | (unique, 0x10000665, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x10000665, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 174 | 0x742b58 | (unique, 0x1000083d, 8) = ptrsub((unique, 0x10000665, 8), (const, 0x0, 8)) | (unique, 0x1000083d, 8) | (unique, 0x10000665, 8), (const, 0x0, 8) | inferred |
| 175 | 0x742b58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000083d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000083d, 8), (const, 0x18, 8) | inferred |
| 176 | 0x742b64 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x742b64 | if ((unique, 0x31600, 1)) goto (ram, 0x742b88, 1) |  | (ram, 0x742b88, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x742b68 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 179 | 0x742b68 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 180 | 0x742b68 | (register, 0x4048, 4) = phi((register, 0x5000, 4), (unique, 0x47c00, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4), (unique, 0x47c00, 4) | inferred |
| 181 | 0x742b68 | (register, 0x4040, 4) = phi((register, 0x5020, 4), (unique, 0x48000, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4), (unique, 0x48000, 4) | inferred |
| 182 | 0x742b68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 183 | 0x742b68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 184 | 0x742b68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 185 | 0x742b6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x742b6c | (unique, 0x10000297, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 187 | 0x742b6c | (unique, 0x10000675, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 188 | 0x742b6c | (unique, 0x1000084d, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x0, 8)) | (unique, 0x1000084d, 8) | (unique, 0x10000675, 8), (const, 0x0, 8) | inferred |
| 189 | 0x742b6c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000084d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000084d, 8), (const, 0x18, 8) | inferred |
| 190 | 0x742b70 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 191 | 0x742b70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 192 | 0x742b70 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 193 | 0x742b74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x742b74 | (unique, 0x100002af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 195 | 0x742b74 | (unique, 0x10000685, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x10000685, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 196 | 0x742b74 | (unique, 0x1000085d, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x0, 8)) | (unique, 0x1000085d, 8) | (unique, 0x10000685, 8), (const, 0x0, 8) | inferred |
| 197 | 0x742b74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000085d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000085d, 8), (const, 0x18, 8) | inferred |
| 198 | 0x742b78 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 199 | 0x742b78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x166, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x166, 4) | inferred |
| 200 | 0x742b78 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 201 | 0x742b7c | branch((ram, 0x742b90, 1)) |  | (ram, 0x742b90, 1) | inferred |
| 202 | 0x742b80 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000086d, 8) | exact |
| 203 | 0x742b80 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 204 | 0x742b80 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 205 | 0x742b80 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 206 | 0x742b80 | (unique, 0x10000695, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x10000695, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 207 | 0x742b80 | (unique, 0x1000069d, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x1000069d, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 208 | 0x742b80 | (unique, 0x1000086d, 8) = ptrsub((unique, 0x10000695, 8), (const, 0x0, 8)) | (unique, 0x1000086d, 8) | (unique, 0x10000695, 8), (const, 0x0, 8) | inferred |
| 209 | 0x742b80 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000069d, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000069d, 8), (const, 0x4, 8) | inferred |
| 210 | 0x742b84 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x742b84 | if ((unique, 0x31400, 1)) goto (ram, 0x742b68, 1) |  | (ram, 0x742b68, 1), (unique, 0x31400, 1) | inferred |
| 212 | 0x742b88 | *((unique, 0x1000087d, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x1000087d, 8), (register, 0x4048, 4) | exact |
| 213 | 0x742b88 | *((unique, 0x73e00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4) | exact |
| 214 | 0x742b88 | (register, 0x4048, 4) = phi((register, 0x5000, 4), (unique, 0x47c00, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4), (unique, 0x47c00, 4) | inferred |
| 215 | 0x742b88 | (register, 0x4040, 4) = phi((register, 0x5020, 4), (unique, 0x48000, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4), (unique, 0x48000, 4) | inferred |
| 216 | 0x742b88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x323, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x323, 4) | inferred |
| 217 | 0x742b88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x325, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x325, 4) | inferred |
| 218 | 0x742b88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 219 | 0x742b88 | (unique, 0x100002df, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 220 | 0x742b88 | (unique, 0x100002ef, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 221 | 0x742b88 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 222 | 0x742b88 | (unique, 0x100006ad, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x100006ad, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 223 | 0x742b88 | (unique, 0x100006b5, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100006b5, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 224 | 0x742b88 | (unique, 0x100006c5, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 225 | 0x742b88 | (unique, 0x1000087d, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0x0, 8)) | (unique, 0x1000087d, 8) | (unique, 0x100006ad, 8), (const, 0x0, 8) | inferred |
| 226 | 0x742b88 | (unique, 0x10000885, 8) = ptrsub((unique, 0x100006b5, 8), (const, 0x0, 8)) | (unique, 0x10000885, 8) | (unique, 0x100006b5, 8), (const, 0x0, 8) | inferred |
| 227 | 0x742b88 | (unique, 0x10000895, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x0, 8)) | (unique, 0x10000895, 8) | (unique, 0x100006c5, 8), (const, 0x0, 8) | inferred |
| 228 | 0x742b88 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000885, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000885, 8), (const, 0x8, 8) | inferred |
| 229 | 0x742b88 | (unique, 0x10000965, 8) = ptrsub((unique, 0x10000895, 8), (const, 0x8, 8)) | (unique, 0x10000965, 8) | (unique, 0x10000895, 8), (const, 0x8, 8) | inferred |
| 230 | 0x742b88 | (unique, 0x100009ad, 8) = ptrsub((unique, 0x10000965, 8), (const, 0x0, 8)) | (unique, 0x100009ad, 8) | (unique, 0x10000965, 8), (const, 0x0, 8) | inferred |
| 231 | 0x742b88 | (unique, 0x100009d5, 8) = ptrsub((unique, 0x100009ad, 8), (const, 0x0, 8)) | (unique, 0x100009d5, 8) | (unique, 0x100009ad, 8), (const, 0x0, 8) | inferred |
| 232 | 0x742b88 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100009d5, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100009d5, 8), (const, 0x4, 8) | inferred |
| 233 | 0x742b8c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 234 | 0x742b8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x327, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x327, 4) | inferred |
| 235 | 0x742b8c | (unique, 0x10000307, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 236 | 0x742b8c | (unique, 0x100006d5, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x100006d5, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 237 | 0x742b8c | (unique, 0x100008a5, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x0, 8)) | (unique, 0x100008a5, 8) | (unique, 0x100006d5, 8), (const, 0x0, 8) | inferred |
| 238 | 0x742b8c | (unique, 0x10000975, 8) = ptrsub((unique, 0x100008a5, 8), (const, 0x8, 8)) | (unique, 0x10000975, 8) | (unique, 0x100008a5, 8), (const, 0x8, 8) | inferred |
| 239 | 0x742b8c | (unique, 0x100009bd, 8) = ptrsub((unique, 0x10000975, 8), (const, 0x0, 8)) | (unique, 0x100009bd, 8) | (unique, 0x10000975, 8), (const, 0x0, 8) | inferred |
| 240 | 0x742b8c | (unique, 0x100009e5, 8) = ptrsub((unique, 0x100009bd, 8), (const, 0x0, 8)) | (unique, 0x100009e5, 8) | (unique, 0x100009bd, 8), (const, 0x0, 8) | inferred |
| 241 | 0x742b8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100009e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009e5, 8), (const, 0x8, 8) | inferred |
| 242 | 0x742b90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x742b90 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 244 | 0x742b90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 245 | 0x742b94 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 246 | 0x742b94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16e, 4) | inferred |
| 247 | 0x742b94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 248 | 0x742b98 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 249 | 0x742b9c | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 250 | 0x742ba0 | if ((register, 0x108, 1)) goto (ram, 0x742bcc, 1) |  | (ram, 0x742bcc, 1), (register, 0x108, 1) | inferred |
| 251 | 0x742ba8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x742ba8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 253 | 0x742bb0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 254 | 0x742bb4 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 255 | 0x742bb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x194, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x194, 4) | inferred |
| 256 | 0x742bb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x742bb8 | (unique, 0x1000032f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 258 | 0x742bb8 | (unique, 0x100006e5, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x100006e5, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 259 | 0x742bb8 | (unique, 0x100008b5, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x0, 8)) | (unique, 0x100008b5, 8) | (unique, 0x100006e5, 8), (const, 0x0, 8) | inferred |
| 260 | 0x742bb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008b5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008b5, 8), (const, 0x18, 8) | inferred |
| 261 | 0x742bbc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 262 | 0x742bbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x198, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x198, 4) | inferred |
| 263 | 0x742bbc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 264 | 0x742bc0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 265 | 0x742bc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19a, 4) | inferred |
| 266 | 0x742bc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 267 | 0x742bc4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x742bc4 | if ((unique, 0x31600, 1)) goto (ram, 0x742cf0, 1) |  | (ram, 0x742cf0, 1), (unique, 0x31600, 1) | inferred |
| 269 | 0x742bc8 | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 270 | 0x742bc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19e, 4) | inferred |
| 271 | 0x742bcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 272 | 0x742bcc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 273 | 0x742bcc | (unique, 0x1000034f, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 274 | 0x742bcc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034f, 8), (const, 0x8, 8) | inferred |
| 275 | 0x742bd0 | (unique, 0x100000fa, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100000fa, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 276 | 0x742bd0 | if ((unique, 0x100000fa, 1)) goto (ram, 0x742cfc, 1) |  | (ram, 0x742cfc, 1), (unique, 0x100000fa, 1) | inferred |
| 277 | 0x742bd0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 278 | 0x742bd0 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 279 | 0x742bd0 | (unique, 0x10000a70, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000a70, 4) | (ram, 0xcdc558, 4) | inferred |
| 280 | 0x742bd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 281 | 0x742bd4 | (unique, 0x1000035f, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 282 | 0x742bd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035f, 8), (const, 0x9, 8) | inferred |
| 283 | 0x742bd8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 284 | 0x742bd8 | if ((unique, 0x31500, 1)) goto (ram, 0x742bf8, 1) |  | (ram, 0x742bf8, 1), (unique, 0x31500, 1) | inferred |
| 285 | 0x742be8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 286 | 0x742be8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b2, 4) | inferred |
| 287 | 0x742be8 | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 288 | 0x742be8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036f, 8), (const, 0x9, 8) | inferred |
| 289 | 0x742bf0 | *((unique, 0x10000387, 8)) = (unique, 0x10000a70, 4) |  | (const, 0x1b1, 4), (unique, 0x10000387, 8), (unique, 0x10000a70, 4) | exact |
| 290 | 0x742bf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b5, 4) | inferred |
| 291 | 0x742bf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 292 | 0x742bf0 | (unique, 0x10000387, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x742bf4 | branch((ram, 0x742c08, 1)) |  | (ram, 0x742c08, 1) | inferred |
| 294 | 0x742bf4 | (unique, 0x10000a98, 4) = copy((unique, 0x10000a70, 4)) | (unique, 0x10000a98, 4) | (unique, 0x10000a70, 4) | inferred |
| 295 | 0x742bfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000397, 8) | exact |
| 296 | 0x742bfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 297 | 0x742bfc | (unique, 0x10000397, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x742c08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 299 | 0x742c08 | (unique, 0x100000c9, 4) = phi((unique, 0x10000a98, 4), (unique, 0x48f00, 4)) | (unique, 0x100000c9, 4) | (unique, 0x10000a98, 4), (unique, 0x48f00, 4) | inferred |
| 300 | 0x742c08 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 301 | 0x742c08 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 302 | 0x742c08 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039f, 8), (const, 0x4, 8) | inferred |
| 303 | 0x742c0c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x100000c9, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x100000c9, 4) | exact |
| 304 | 0x742c14 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000a70, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000a70, 4) | inferred |
| 305 | 0x742c14 | if ((unique, 0x1d00, 1)) goto (ram, 0x742cfc, 1) |  | (ram, 0x742cfc, 1), (unique, 0x1d00, 1) | inferred |
| 306 | 0x742c18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 307 | 0x742c18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 308 | 0x742c1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 309 | 0x742c1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 310 | 0x742c20 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 311 | 0x742c20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 312 | 0x742c24 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 313 | 0x742c28 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 314 | 0x742c28 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 315 | 0x742c2c | if ((register, 0x108, 1)) goto (ram, 0x742cfc, 1) |  | (ram, 0x742cfc, 1), (register, 0x108, 1) | inferred |
| 316 | 0x742c3c | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000107, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000107, 8),... | inferred |
| 317 | 0x742c3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1eb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1eb, 4) | inferred |
| 318 | 0x742c3c | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 319 | 0x742c40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 320 | 0x742c40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 321 | 0x742c44 | (unique, 0x10000ac4, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ac4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x742c44 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 323 | 0x742c44 | (unique, 0x10000715, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 324 | 0x742c44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000715, 8), (const, 0x20, 8) | inferred |
| 325 | 0x742c44 | (register, 0x4000, 8) = cast((unique, 0x10000ac4, 8)) | (register, 0x4000, 8) | (unique, 0x10000ac4, 8) | inferred |
| 326 | 0x742c4c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 327 | 0x742c58 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x54, 4), (unique, 0x22f00, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x54, 4), (uniqu... | inferred |
| 328 | 0x742c58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x201, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x201, 4) | inferred |
| 329 | 0x742c5c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 330 | 0x742c5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x203, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x203, 4) | inferred |
| 331 | 0x742c5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 332 | 0x742c6c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000010f, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000010f, 8),... | inferred |
| 333 | 0x742c6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x209, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x209, 4) | inferred |
| 334 | 0x742c6c | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0x742e10, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0x742e10, 8) | inferred |
| 335 | 0x742c74 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 336 | 0x742c74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20d, 4) | inferred |
| 337 | 0x742c74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 338 | 0x742c78 | branch((ram, 0x742cfc, 1)) |  | (ram, 0x742cfc, 1) | inferred |
| 339 | 0x742c7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 340 | 0x742c7c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 341 | 0x742c80 | *((unique, 0x10000a4c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a4c, 8), (const, 0x0, 1) | exact |
| 342 | 0x742c80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 343 | 0x742c80 | (unique, 0x10000a3c, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d0, 8)) | (unique, 0x10000a3c, 8) | (register, 0x4040, 8), (const, 0x2d0, 8) | inferred |
| 344 | 0x742c80 | (unique, 0x10000a44, 8) = ptrsub((unique, 0x10000a3c, 8), (const, 0x108, 8)) | (unique, 0x10000a44, 8) | (unique, 0x10000a3c, 8), (const, 0x108, 8) | inferred |
| 345 | 0x742c80 | (unique, 0x10000a4c, 8) = ptrsub((unique, 0x10000a44, 8), (const, 0xc, 8)) | (unique, 0x10000a4c, 8) | (unique, 0x10000a44, 8), (const, 0xc, 8) | inferred |
| 346 | 0x742c80 | (unique, 0x10000a54, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d0, 8)) | (unique, 0x10000a54, 8) | (register, 0x4040, 8), (const, 0x2d0, 8) | inferred |
| 347 | 0x742c80 | (unique, 0x10000a5c, 8) = ptrsub((unique, 0x10000a54, 8), (const, 0x108, 8)) | (unique, 0x10000a5c, 8) | (unique, 0x10000a54, 8), (const, 0x108, 8) | inferred |
| 348 | 0x742c80 | (unique, 0x10000a64, 8) = ptrsub((unique, 0x10000a5c, 8), (const, 0xd, 8)) | (unique, 0x10000a64, 8) | (unique, 0x10000a5c, 8), (const, 0xd, 8) | inferred |
| 349 | 0x742c80 | *((unique, 0x10000a64, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a64, 8), (const, 0x0, 1) | exact |
| 350 | 0x742c84 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 351 | 0x742c84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe5, 4) | inferred |
| 352 | 0x742c84 | (unique, 0x10000407, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d0, 8)) | (unique, 0x10000407, 8) | (register, 0x4040, 8), (const, 0x2d0, 8) | inferred |
| 353 | 0x742c84 | (unique, 0x10000735, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x108, 8)) | (unique, 0x10000735, 8) | (unique, 0x10000407, 8), (const, 0x108, 8) | inferred |
| 354 | 0x742c84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000735, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000735, 8), (const, 0xe, 8) | inferred |
| 355 | 0x742c84 | (unique, 0x10000a74, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000a74, 4) | (ram, 0xcdc558, 4) | inferred |
| 356 | 0x742c88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 357 | 0x742c88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 358 | 0x742c8c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 359 | 0x742c8c | if ((unique, 0x31500, 1)) goto (ram, 0x742dd4, 1) |  | (ram, 0x742dd4, 1), (unique, 0x31500, 1) | inferred |
| 360 | 0x742c90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x742c90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 362 | 0x742c94 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 363 | 0x742c94 | if ((unique, 0x30c00, 1)) goto (ram, 0x742cb0, 1) |  | (ram, 0x742cb0, 1), (unique, 0x30c00, 1) | inferred |
| 364 | 0x742ca8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 365 | 0x742ca8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 366 | 0x742ca8 | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 367 | 0x742ca8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000427, 8), (const, 0x8, 8) | inferred |
| 368 | 0x742cac | *((unique, 0x1000043f, 8)) = (unique, 0x10000a74, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043f, 8), (unique, 0x10000a74, 4) | exact |
| 369 | 0x742cac | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 370 | 0x742cac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 371 | 0x742cac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x102, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x102, 4) | inferred |
| 372 | 0x742cac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 373 | 0x742cac | (unique, 0x1000043f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 374 | 0x742cac | (unique, 0x10000447, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 375 | 0x742cac | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000447, 8), (const, 0x4, 8) | inferred |
| 376 | 0x742cb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x742cb0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 378 | 0x742cb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 379 | 0x742cb4 | (unique, 0x10000ab4, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ab4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x742cb4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 381 | 0x742cb4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 382 | 0x742cb4 | (unique, 0x1000045f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 383 | 0x742cb4 | (unique, 0x10000755, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x10000755, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 384 | 0x742cb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000755, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000755, 8), (const, 0x20, 8) | inferred |
| 385 | 0x742cb4 | (register, 0x4000, 8) = cast((unique, 0x10000ab4, 8)) | (register, 0x4000, 8) | (unique, 0x10000ab4, 8) | inferred |
| 386 | 0x742cb8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 387 | 0x742cbc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 388 | 0x742cbc | (register, 0x4010, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 389 | 0x742cbc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 390 | 0x742cc8 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x54, 4), (register, 0x4010, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x54, 4), (regis... | inferred |
| 391 | 0x742cc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 392 | 0x742ccc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 393 | 0x742ccc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 394 | 0x742ccc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 395 | 0x742cdc | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000117, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000117, 8),... | inferred |
| 396 | 0x742cdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd, 4) | inferred |
| 397 | 0x742cdc | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0x742e10, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0x742e10, 8) | inferred |
| 398 | 0x742ce8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 399 | 0x742ce8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 400 | 0x742ce8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 401 | 0x742cf0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 402 | 0x742cf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31a, 4) | inferred |
| 403 | 0x742cf0 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 404 | 0x742cf0 | (unique, 0x10000765, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x10000765, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 405 | 0x742cf0 | (unique, 0x100008e5, 8) = ptrsub((unique, 0x10000765, 8), (const, 0x0, 8)) | (unique, 0x100008e5, 8) | (unique, 0x10000765, 8), (const, 0x0, 8) | inferred |
| 406 | 0x742cf0 | (unique, 0x1000098d, 8) = ptrsub((unique, 0x100008e5, 8), (const, 0x8, 8)) | (unique, 0x1000098d, 8) | (unique, 0x100008e5, 8), (const, 0x8, 8) | inferred |
| 407 | 0x742cf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000098d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000098d, 8), (const, 0xc, 8) | inferred |
| 408 | 0x742cf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 409 | 0x742cf4 | (unique, 0x1000048f, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000048f, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 410 | 0x742cf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000048f, 8), (const, 0x8, 8) | inferred |
| 411 | 0x742cfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x742cfc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 413 | 0x742cfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 414 | 0x742d00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 415 | 0x742d00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 416 | 0x742d04 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 417 | 0x742d04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 418 | 0x742d08 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 419 | 0x742d08 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 420 | 0x742d0c | if ((register, 0x108, 1)) goto (ram, 0x742dfc, 1) |  | (ram, 0x742dfc, 1), (register, 0x108, 1) | inferred |
| 421 | 0x742d10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x742d10 | (unique, 0x100004b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 423 | 0x742d10 | (unique, 0x1000077d, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x0, 8)) | (unique, 0x1000077d, 8) | (unique, 0x100004b7, 8), (const, 0x0, 8) | inferred |
| 424 | 0x742d10 | (unique, 0x100008f5, 8) = ptrsub((unique, 0x1000077d, 8), (const, 0x0, 8)) | (unique, 0x100008f5, 8) | (unique, 0x1000077d, 8), (const, 0x0, 8) | inferred |
| 425 | 0x742d10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008f5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008f5, 8), (const, 0x18, 8) | inferred |
| 426 | 0x742d14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x742d14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 428 | 0x742d1c | (unique, 0x100004cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 429 | 0x742d1c | (unique, 0x1000078d, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x0, 8)) | (unique, 0x1000078d, 8) | (unique, 0x100004cf, 8), (const, 0x0, 8) | inferred |
| 430 | 0x742d1c | (unique, 0x10000905, 8) = ptrsub((unique, 0x1000078d, 8), (const, 0x0, 8)) | (unique, 0x10000905, 8) | (unique, 0x1000078d, 8), (const, 0x0, 8) | inferred |
| 431 | 0x742d1c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000905, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000905, 8), (const, 0x8, 8) | inferred |
| 432 | 0x742d24 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 433 | 0x742d28 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 434 | 0x742d2c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 435 | 0x742d2c | (unique, 0x3b500, 8) = phi((unique, 0x10000a78, 8), (unique, 0x10000a80, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a78, 8), (unique, 0x10000a80, 8) | inferred |
| 436 | 0x742d2c | (unique, 0x10000a78, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a78, 8) | (unique, 0x23700, 8) | inferred |
| 437 | 0x742d2c | (unique, 0x10000a80, 8) = copy((unique, 0x10000acc, 8)) | (unique, 0x10000a80, 8) | (unique, 0x10000acc, 8) | inferred |
| 438 | 0x742d2c | (unique, 0x10000acc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000acc, 8) | (unique, 0x23700, 8) | inferred |
| 439 | 0x742d30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004ef, 8) | exact |
| 440 | 0x742d30 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 441 | 0x742d30 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 442 | 0x742d30 | (unique, 0x100004ef, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 443 | 0x742d30 | (unique, 0x100004f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100004f7, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 444 | 0x742d30 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004f7, 8), (const, 0x4, 8) | inferred |
| 445 | 0x742d34 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000915, 8) | exact |
| 446 | 0x742d34 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 447 | 0x742d34 | (unique, 0x10000507, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 448 | 0x742d34 | (unique, 0x1000050f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 449 | 0x742d34 | (unique, 0x100007a5, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 8)) | (unique, 0x100007a5, 8) | (unique, 0x10000507, 8), (const, 0x0, 8) | inferred |
| 450 | 0x742d34 | (unique, 0x100007ad, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x0, 8)) | (unique, 0x100007ad, 8) | (unique, 0x1000050f, 8), (const, 0x0, 8) | inferred |
| 451 | 0x742d34 | (unique, 0x10000915, 8) = ptrsub((unique, 0x100007a5, 8), (const, 0x0, 8)) | (unique, 0x10000915, 8) | (unique, 0x100007a5, 8), (const, 0x0, 8) | inferred |
| 452 | 0x742d34 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007ad, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007ad, 8), (const, 0x4, 8) | inferred |
| 453 | 0x742d38 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 454 | 0x742d38 | (unique, 0x1000051f, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000051f, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 455 | 0x742d38 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051f, 8), (const, 0x8, 8) | inferred |
| 456 | 0x742d3c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 457 | 0x742d3c | (unique, 0x1000052f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 458 | 0x742d3c | (unique, 0x100007c5, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x0, 8)) | (unique, 0x100007c5, 8) | (unique, 0x1000052f, 8), (const, 0x0, 8) | inferred |
| 459 | 0x742d3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100007c5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c5, 8), (const, 0x8, 8) | inferred |
| 460 | 0x742d44 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 461 | 0x742d48 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 462 | 0x742d4c | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 463 | 0x742d50 | (register, 0x50e0, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 464 | 0x742d54 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 465 | 0x742d54 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 466 | 0x742d58 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 467 | 0x742d58 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 468 | 0x742d5c | (register, 0x50e0, 4) = float_sqrt((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 469 | 0x742d60 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x50e0, 4) | inferred |
| 470 | 0x742d64 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000053f, 8) | exact |
| 471 | 0x742d64 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 472 | 0x742d64 | (unique, 0x1000053f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 473 | 0x742d64 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 474 | 0x742d68 | (unique, 0x10000ad4, 4) = (const, 0xa9, 4)((register, 0x50e0, 4), (const, 0x3ca3d70a, 4)) | (unique, 0x10000ad4, 4) | (const, 0xa9, 4), (register, 0x50e0, 4), (const, 0x3ca3d70a, 4) | inferred |
| 475 | 0x742d68 | (register, 0x5000, 4) = cast((unique, 0x10000ad4, 4)) | (register, 0x5000, 4) | (unique, 0x10000ad4, 4) | inferred |
| 476 | 0x742d6c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 477 | 0x742d70 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 478 | 0x742d74 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 479 | 0x742d78 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 480 | 0x742d78 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 481 | 0x742d78 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 482 | 0x742d78 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 483 | 0x742d7c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 484 | 0x742d7c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 485 | 0x742d80 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 486 | 0x742d84 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 487 | 0x742d88 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 488 | 0x742d8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 489 | 0x742d8c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 490 | 0x742d90 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 491 | 0x742d94 | (register, 0x5060, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 492 | 0x742d98 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 493 | 0x742d98 | (register, 0x5080, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 494 | 0x742d9c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 495 | 0x742d9c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 496 | 0x742da0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 497 | 0x742da0 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 498 | 0x742da4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 499 | 0x742da4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x7429b4\n0x7429d0"]
    BB1["Block 1\n0x7429dc\n0x7429dc"]
    BB2["Block 2\n0x7429d4\n0x7429d8"]
    BB3["Block 3\n0x7429e0\n0x7429f0"]
    BB4["Block 4\n0x7429f4\n0x742a04"]
    BB5["Block 5\n0x742a08\n0x742a0c"]
    BB6["Block 6\n0x742a10\n0x742a24"]
    BB7["Block 7\n0x742a9c\n0x742e0c"]
    BB8["Block 8\n0x742a28\n0x742a30"]
    BB9["Block 9\n0x742ab0\n0x742ab8"]
    BB10["Block 10\n0x742ae8\n0x742af0"]
    BB11["Block 11\n0x742af4\n0x742afc"]
    BB12["Block 12\n0x742abc\n0x742ac0"]
    BB13["Block 13\n0x742ac4\n0x742ae4"]
    BB14["Block 14\n0x742b00\n0x742b04"]
    BB15["Block 15\n0x742a34\n0x742a44"]
    BB16["Block 16\n0x742b04\n0x742b04"]
    BB17["Block 17\n0x742a48\n0x742a5c"]
    BB18["Block 18\n0x742a60\n0x742a68"]
    BB19["Block 19\n0x742c7c\n0x742c8c"]
    BB20["Block 20\n0x742dd4\n0x742e0c"]
    BB21["Block 21\n0x742c90\n0x742c94"]
    BB22["Block 22\n0x742c98\n0x742cac"]
    BB23["Block 23\n0x742cb0\n0x742cb0"]
    BB24["Block 24\n0x742a6c\n0x742a74"]
    BB25["Block 25\n0x742dfc\n0x742e0c"]
    BB26["Block 26\n0x742a78\n0x742a7c"]
    BB27["Block 27\n0x742a80\n0x742a98"]
    BB28["Block 28\n0x742cb4\n0x742cb8"]
    BB29["Block 29\n0x742cbc\n0x742e0c"]
    BB30["Block 30\n0x742dfc\n0x742e0c"]
    BB31["Block 31\n0x742b08\n0x742b0c"]
    BB32["Block 32\n0x742b10\n0x742b20"]
    BB33["Block 33\n0x742b20\n0x742b20"]
    BB34["Block 34\n0x742b20\n0x742b30"]
    BB35["Block 35\n0x742b40\n0x742b48"]
    BB36["Block 36\n0x742b4c\n0x742b50"]
    BB37["Block 37\n0x742b80\n0x742b84"]
    BB38["Block 38\n0x742b34\n0x742b3c"]
    BB39["Block 39\n0x742b54\n0x742b64"]
    BB40["Block 40\n0x742b68\n0x742b7c"]
    BB41["Block 41\n0x742b88\n0x742b8c"]
    BB42["Block 42\n0x742b90\n0x742ba0"]
    BB43["Block 43\n0x742ba4\n0x742bc4"]
    BB44["Block 44\n0x742bc8\n0x742bc8"]
    BB45["Block 45\n0x742bcc\n0x742bd0"]
    BB46["Block 46\n0x742cf0\n0x742cf8"]
    BB47["Block 47\n0x742bd0\n0x742bd0"]
    BB48["Block 48\n0x742bd4\n0x742bd8"]
    BB49["Block 49\n0x742bf8\n0x742c04"]
    BB50["Block 50\n0x742bdc\n0x742bf4"]
    BB51["Block 51\n0x742c08\n0x742c14"]
    BB52["Block 52\n0x742c18\n0x742c2c"]
    BB53["Block 53\n0x742c30\n0x742c78"]
    BB54["Block 54\n0x742cfc\n0x742d0c"]
    BB55["Block 55\n0x742d10\n0x742d2c"]
    BB56["Block 56\n0x742d2c\n0x742d2c"]
    BB57["Block 57\n0x742d2c\n0x742e0c"]
    BB58["Block 58\n0x742dfc\n0x742e0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB29
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB31
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB58
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB58
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB31 -->|"branch false"| BB45
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB40
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB54
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB58
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7429b4 | 0x7429d0 | 0 | 2 |
| 1 | 0x7429dc | 0x7429dc | 1 | 1 |
| 2 | 0x7429d4 | 0x7429d8 | 1 | 1 |
| 3 | 0x7429e0 | 0x7429f0 | 2 | 2 |
| 4 | 0x7429f4 | 0x742a04 | 1 | 2 |
| 5 | 0x742a08 | 0x742a0c | 2 | 2 |
| 6 | 0x742a10 | 0x742a24 | 1 | 2 |
| 7 | 0x742a9c | 0x742e0c | 2 | 0 |
| 8 | 0x742a28 | 0x742a30 | 1 | 2 |
| 9 | 0x742ab0 | 0x742ab8 | 1 | 2 |
| 10 | 0x742ae8 | 0x742af0 | 1 | 2 |
| 11 | 0x742af4 | 0x742afc | 1 | 1 |
| 12 | 0x742abc | 0x742ac0 | 1 | 2 |
| 13 | 0x742ac4 | 0x742ae4 | 1 | 1 |
| 14 | 0x742b00 | 0x742b04 | 4 | 1 |
| 15 | 0x742a34 | 0x742a44 | 1 | 1 |
| 16 | 0x742b04 | 0x742b04 | 2 | 2 |
| 17 | 0x742a48 | 0x742a5c | 1 | 2 |
| 18 | 0x742a60 | 0x742a68 | 1 | 2 |
| 19 | 0x742c7c | 0x742c8c | 1 | 2 |
| 20 | 0x742dd4 | 0x742e0c | 1 | 0 |
| 21 | 0x742c90 | 0x742c94 | 1 | 2 |
| 22 | 0x742c98 | 0x742cac | 1 | 1 |
| 23 | 0x742cb0 | 0x742cb0 | 2 | 1 |
| 24 | 0x742a6c | 0x742a74 | 1 | 2 |
| 25 | 0x742dfc | 0x742e0c | 1 | 0 |
| 26 | 0x742a78 | 0x742a7c | 1 | 2 |
| 27 | 0x742a80 | 0x742a98 | 1 | 1 |
| 28 | 0x742cb4 | 0x742cb8 | 3 | 1 |
| 29 | 0x742cbc | 0x742e0c | 2 | 0 |
| 30 | 0x742dfc | 0x742e0c | 1 | 0 |
| 31 | 0x742b08 | 0x742b0c | 1 | 2 |
| 32 | 0x742b10 | 0x742b20 | 1 | 2 |
| 33 | 0x742b20 | 0x742b20 | 1 | 1 |
| 34 | 0x742b20 | 0x742b30 | 2 | 2 |
| 35 | 0x742b40 | 0x742b48 | 1 | 2 |
| 36 | 0x742b4c | 0x742b50 | 1 | 1 |
| 37 | 0x742b80 | 0x742b84 | 1 | 2 |
| 38 | 0x742b34 | 0x742b3c | 1 | 1 |
| 39 | 0x742b54 | 0x742b64 | 2 | 2 |
| 40 | 0x742b68 | 0x742b7c | 2 | 1 |
| 41 | 0x742b88 | 0x742b8c | 2 | 1 |
| 42 | 0x742b90 | 0x742ba0 | 2 | 2 |
| 43 | 0x742ba4 | 0x742bc4 | 1 | 2 |
| 44 | 0x742bc8 | 0x742bc8 | 1 | 1 |
| 45 | 0x742bcc | 0x742bd0 | 3 | 1 |
| 46 | 0x742cf0 | 0x742cf8 | 1 | 1 |
| 47 | 0x742bd0 | 0x742bd0 | 2 | 2 |
| 48 | 0x742bd4 | 0x742bd8 | 1 | 2 |
| 49 | 0x742bf8 | 0x742c04 | 1 | 1 |
| 50 | 0x742bdc | 0x742bf4 | 1 | 1 |
| 51 | 0x742c08 | 0x742c14 | 2 | 2 |
| 52 | 0x742c18 | 0x742c2c | 1 | 2 |
| 53 | 0x742c30 | 0x742c78 | 1 | 1 |
| 54 | 0x742cfc | 0x742d0c | 4 | 2 |
| 55 | 0x742d10 | 0x742d2c | 1 | 2 |
| 56 | 0x742d2c | 0x742d2c | 1 | 1 |
| 57 | 0x742d2c | 0x742e0c | 2 | 0 |
| 58 | 0x742dfc | 0x742e0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x7429b4\n0x7429d3"]
    BB1["Block 1\n0x7429d4\n0x7429db"]
    BB2["Block 2\n0x7429dc\n0x7429df"]
    BB3["Block 3\n0x7429e0\n0x7429f3"]
    BB4["Block 4\n0x7429f4\n0x742a07"]
    BB5["Block 5\n0x742a08\n0x742a0f"]
    BB6["Block 6\n0x742a10\n0x742a27"]
    BB7["Block 7\n0x742a28\n0x742a33"]
    BB8["Block 8\n0x742a34\n0x742a47"]
    BB9["Block 9\n0x742a48\n0x742a5f"]
    BB10["Block 10\n0x742a60\n0x742a6b"]
    BB11["Block 11\n0x742a6c\n0x742a77"]
    BB12["Block 12\n0x742a78\n0x742a7f"]
    BB13["Block 13\n0x742a80\n0x742a9b"]
    BB14["Block 14\n0x742a9c\n0x742aaf"]
    BB15["Block 15\n0x742ab0\n0x742abb"]
    BB16["Block 16\n0x742abc\n0x742ac3"]
    BB17["Block 17\n0x742ac4\n0x742ae7"]
    BB18["Block 18\n0x742ae8\n0x742af3"]
    BB19["Block 19\n0x742af4\n0x742aff"]
    BB20["Block 20\n0x742b00\n0x742b07"]
    BB21["Block 21\n0x742b08\n0x742b0f"]
    BB22["Block 22\n0x742b10\n0x742b33"]
    BB23["Block 23\n0x742b34\n0x742b3f"]
    BB24["Block 24\n0x742b40\n0x742b4b"]
    BB25["Block 25\n0x742b4c\n0x742b53"]
    BB26["Block 26\n0x742b54\n0x742b67"]
    BB27["Block 27\n0x742b68\n0x742b7f"]
    BB28["Block 28\n0x742b80\n0x742b87"]
    BB29["Block 29\n0x742b88\n0x742b8f"]
    BB30["Block 30\n0x742b90\n0x742ba3"]
    BB31["Block 31\n0x742ba4\n0x742bc7"]
    BB32["Block 32\n0x742bc8\n0x742bcb"]
    BB33["Block 33\n0x742bcc\n0x742bd3"]
    BB34["Block 34\n0x742bd4\n0x742bdb"]
    BB35["Block 35\n0x742bdc\n0x742bf7"]
    BB36["Block 36\n0x742bf8\n0x742c07"]
    BB37["Block 37\n0x742c08\n0x742c17"]
    BB38["Block 38\n0x742c18\n0x742c2f"]
    BB39["Block 39\n0x742c30\n0x742c7b"]
    BB40["Block 40\n0x742c7c\n0x742c8f"]
    BB41["Block 41\n0x742c90\n0x742c97"]
    BB42["Block 42\n0x742c98\n0x742caf"]
    BB43["Block 43\n0x742cb0\n0x742cb3"]
    BB44["Block 44\n0x742cb4\n0x742cbb"]
    BB45["Block 45\n0x742cbc\n0x742cef"]
    BB46["Block 46\n0x742cf0\n0x742cfb"]
    BB47["Block 47\n0x742cfc\n0x742d0f"]
    BB48["Block 48\n0x742d10\n0x742dd3"]
    BB49["Block 49\n0x742dd4\n0x742dfb"]
    BB50["Block 50\n0x742dfc\n0x742dff"]
    BB51["Block 51\n0x742e00\n0x742e0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB50
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB40
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB50
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB44
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB44
    BB14 -->|"UNCONDITIONAL JUMP"| BB51
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB45
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB9
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB33
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"CONDITIONAL JUMP"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB46
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB47
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB47
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB47
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB47
    BB40 -->|"CONDITIONAL JUMP"| BB49
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB51
    BB46 -->|"CONDITIONAL JUMP"| BB34
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7429b4 | 0x7429d3 | 8 |
| 1 | 0x7429d4 | 0x7429db | 2 |
| 2 | 0x7429dc | 0x7429df | 1 |
| 3 | 0x7429e0 | 0x7429f3 | 5 |
| 4 | 0x7429f4 | 0x742a07 | 5 |
| 5 | 0x742a08 | 0x742a0f | 2 |
| 6 | 0x742a10 | 0x742a27 | 6 |
| 7 | 0x742a28 | 0x742a33 | 3 |
| 8 | 0x742a34 | 0x742a47 | 5 |
| 9 | 0x742a48 | 0x742a5f | 6 |
| 10 | 0x742a60 | 0x742a6b | 3 |
| 11 | 0x742a6c | 0x742a77 | 3 |
| 12 | 0x742a78 | 0x742a7f | 2 |
| 13 | 0x742a80 | 0x742a9b | 7 |
| 14 | 0x742a9c | 0x742aaf | 5 |
| 15 | 0x742ab0 | 0x742abb | 3 |
| 16 | 0x742abc | 0x742ac3 | 2 |
| 17 | 0x742ac4 | 0x742ae7 | 9 |
| 18 | 0x742ae8 | 0x742af3 | 3 |
| 19 | 0x742af4 | 0x742aff | 3 |
| 20 | 0x742b00 | 0x742b07 | 2 |
| 21 | 0x742b08 | 0x742b0f | 2 |
| 22 | 0x742b10 | 0x742b33 | 9 |
| 23 | 0x742b34 | 0x742b3f | 3 |
| 24 | 0x742b40 | 0x742b4b | 3 |
| 25 | 0x742b4c | 0x742b53 | 2 |
| 26 | 0x742b54 | 0x742b67 | 5 |
| 27 | 0x742b68 | 0x742b7f | 6 |
| 28 | 0x742b80 | 0x742b87 | 2 |
| 29 | 0x742b88 | 0x742b8f | 2 |
| 30 | 0x742b90 | 0x742ba3 | 5 |
| 31 | 0x742ba4 | 0x742bc7 | 9 |
| 32 | 0x742bc8 | 0x742bcb | 1 |
| 33 | 0x742bcc | 0x742bd3 | 2 |
| 34 | 0x742bd4 | 0x742bdb | 2 |
| 35 | 0x742bdc | 0x742bf7 | 7 |
| 36 | 0x742bf8 | 0x742c07 | 4 |
| 37 | 0x742c08 | 0x742c17 | 4 |
| 38 | 0x742c18 | 0x742c2f | 6 |
| 39 | 0x742c30 | 0x742c7b | 19 |
| 40 | 0x742c7c | 0x742c8f | 5 |
| 41 | 0x742c90 | 0x742c97 | 2 |
| 42 | 0x742c98 | 0x742caf | 6 |
| 43 | 0x742cb0 | 0x742cb3 | 1 |
| 44 | 0x742cb4 | 0x742cbb | 2 |
| 45 | 0x742cbc | 0x742cef | 13 |
| 46 | 0x742cf0 | 0x742cfb | 3 |
| 47 | 0x742cfc | 0x742d0f | 5 |
| 48 | 0x742d10 | 0x742dd3 | 49 |
| 49 | 0x742dd4 | 0x742dfb | 10 |
| 50 | 0x742dfc | 0x742dff | 1 |
| 51 | 0x742e00 | 0x742e0f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 5 | 14 |
| 8 | 15 |
| 5 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 18 | 24 |
| 24 | 26 |
| 26 | 27 |
| 18 | 28 |
| 5 | 29 |
| 16 | 31 |
| 31 | 32 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 34 | 38 |
| 34 | 39 |
| 34 | 40 |
| 34 | 41 |
| 34 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 46 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |
| 51 | 52 |
| 52 | 53 |
| 47 | 54 |
| 54 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorLieInBed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32ef60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ef60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000a1c, 8) |
| global_write | addr: (unique, 0x10000a34, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000087d, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000387, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    AreAnimsLoaded_callee["AreAnimsLoaded"]
    ProcessPed -->|"call"| AreAnimsLoaded_callee
    AreAnimsLoaded_callee["AreAnimsLoaded"]
    ProcessPed -->|"call"| AreAnimsLoaded_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
    operator__callee["operator*"]
    ProcessPed -->|"call"| operator__callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ProcessPed -->|"call"| LimitRadianAngle_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    ProcessPed -->|"call"| SetRotateZOnly_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    None_callee[""]
    ProcessPed -->|"call"| None_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ProcessPed -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ProcessPed -->|"call"| LimitRadianAngle_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x7429e8` | No | Yes | SetMoveState |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x742a00` | No | Yes | RpAnimBlendClumpGetAssociation |
| `AreAnimsLoaded` | `InteriorManager_c` | `0x32ef60` | `0x742a1c` | No | Yes | AreAnimsLoaded |
| `AreAnimsLoaded` | `InteriorManager_c` | `0x32ef60` | `0x742a54` | No | Yes | AreAnimsLoaded |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x742ad4` | No | Yes | SetDeleteCallback |
| `operator*` | `—` | `0x3272a0` | `0x742b54` | No | Yes | operator* |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x742bb4` | No | Yes | LimitRadianAngle |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x742bc8` | No | Yes | SetRotateZOnly |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x742c3c` | No | Yes | SetDeleteCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x742c58` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x742c6c` | No | Yes | SetFinishCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x742cc8` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x742cdc` | No | Yes | SetFinishCallback |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x742d68` | No | No |  |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x742dc0` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x742dc4` | No | Yes | LimitRadianAngle |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x742de4` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x742df8` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8832a0` | — | — | INDIRECTION | No | Yes |
| `0x8fc960` | — | — | DATA | No | Yes |
| `0x93a058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskInteriorLieInBed::ProcessPed | CTaskInteriorLieInBed | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorLieInBed`

```mermaid
classDiagram
    class CTaskInteriorLieInBed {
        CTaskSimple super_CTaskSimple
        int32 m_duration
        InteriorInfo_t * m_pInteriorInfo
        bool8 m_rightHandSide
        bool8 m_doInstantly
        CTaskInteriorLieInBed()
        virtual ~CTaskInteriorLieInBed()
        virtual ~CTaskInteriorLieInBed()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a000`
