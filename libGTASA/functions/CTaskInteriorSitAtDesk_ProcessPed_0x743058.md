# Function: `ProcessPed`

> **Qualified Name:** `CTaskInteriorSitAtDesk::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743058` |
| **Signature** | `bool ProcessPed(CTaskInteriorSitAtDesk * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskInteriorSitAtDesk` |
| **Class** | `CTaskInteriorSitAtDesk` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 336 |
| **Body Range** | `0x743058` .. `0x743597` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1666
DWARF DIE: fe4f3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskInteriorSitAtDesk * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x743058
 * Qualified namespace: CTaskInteriorSitAtDesk
 * Class / struct (namespace): CTaskInteriorSitAtDesk
 * Signature: bool ProcessPed(CTaskInteriorSitAtDesk * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: AreAnimsLoaded @ 0x32ef60 | InteriorManager_c
 * CALLEE: StartRandomLoopAnim @ 0x7435e4 | CTaskInteriorSitAtDesk
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * TYPE: CTaskInteriorSitAtDesk * | CTaskInteriorSitAtDesk
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: AnimationId | AnimationId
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
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:1666
   DWARF DIE: fe4f3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskInteriorSitAtDesk * this, CPed * pPed) */

bool __thiscall CTaskInteriorSitAtDesk::ProcessPed(CTaskInteriorSitAtDesk *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  uint32 uVar2;
  uint32 uVar3;
  bool8 bVar4;
  uint uVar5;
  CAnimBlendAssociation *pCVar6;
  CMatrix *pCVar7;
  CVector *v;
  int iVar8;
  AnimationId AVar9;
  InteriorInfo_t *pIVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  CVector CVar18;
  CVector local_40;
  
                    /* Unresolved local var: int32 currAnimId@[???] */
  v = &local_40;
  if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
    iVar8 = -1;
  }
  else {
                    /* Begin: inline int32 GetAnimId(CAnimBlendAssociation * this) */
    iVar8 = (int)this->m_pAnim->m_animId;
  }
  CPed::SetMoveState(pPed,PEDMOVE_STILL);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
  if ((this->m_taskFinished != '\0') &&
     (pCVar6 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x149),
     pCVar6 == (CAnimBlendAssociation *)0x0)) {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: float heading@[???] */
    fVar16 = CGeneral::LimitRadianAngle(pPed->m_fCurrentHeading + 3.1415927);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pPed->m_fDesiredHeading = fVar16;
    pPed->m_fCurrentHeading = fVar16;
    if (pCVar7 != (CMatrix *)0x0) {
      CMatrix::SetRotateZOnly(pCVar7,fVar16);
      return true;
    }
                    /* Begin: inline void SetHeading(CSimpleTransform * this, float heading) */
    (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar16;
    return true;
  }
  if (this->m_taskAborting == '\0') {
LAB_00743208:
    pCVar6 = this->m_pAnim;
  }
  else {
    bVar4 = InteriorManager_c::AreAnimsLoaded(&g_interiorMan,2);
    if (bVar4 == '\0') {
      return true;
    }
    if (iVar8 != 0x148) {
      if (iVar8 - 0x14aU < 7) {
        if (this->m_updatePedPos == '\0') {
          CAnimBlendAssociation::SetDeleteCallback
                    (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
          pCVar6 = CAnimManager::BlendAnimation
                             ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                              ANIM_INT_OFFICE_PED,ANIM_INT_OFFICE_DESK_OUT,1000.0);
          this->m_pAnim = pCVar6;
          CAnimBlendAssociation::SetFinishCallback(pCVar6,FinishAnimCB,this);
          goto LAB_007431d8;
        }
      }
      else if (iVar8 == 0x149) {
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
        this->m_pAnim->m_fSpeed = 2.0;
      }
      goto LAB_00743208;
    }
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    this->m_pAnim->m_fBlendDelta = -8.0;
    pCVar6 = this->m_pAnim;
  }
  if (pCVar6 == (CAnimBlendAssociation *)0x0) {
    bVar4 = InteriorManager_c::AreAnimsLoaded(&g_interiorMan,2);
    uVar3 = CTimer::m_snTimeInMilliseconds;
    if (bVar4 == '\0') {
      return false;
    }
    AVar9 = this->m_prevAnimId;
    if (AVar9 != ANIM_INT_OFFICE_DESK_IN) {
      if (AVar9 != ~ANIM_STD_WALK) {
        if (3 < AVar9 - ANIM_INT_OFFICE_DESK_CRASH) {
          return false;
        }
        StartRandomLoopAnim(this,pPed,4.0);
        return false;
      }
      if (this->m_doInstantly == '\0') {
        pCVar6 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            ANIM_INT_OFFICE_PED,ANIM_INT_OFFICE_DESK_IN,4.0);
        this->m_pAnim = pCVar6;
        CAnimBlendAssociation::SetFinishCallback(pCVar6,FinishAnimCB,this);
        return false;
      }
    }
    iVar8 = this->m_duration;
    if (-1 < iVar8) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_taskTimer).m_bIsActive = '\x01';
      (this->m_taskTimer).m_iStartTime = uVar3;
      (this->m_taskTimer).m_iDuration = iVar8;
    }
    StartRandomLoopAnim(this,pPed,1000.0);
LAB_007431d8:
    this->m_updatePedPos = '\x01';
    return false;
  }
  if (this->m_updatePedPos != '\0') {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector pedPos@[???]
                       Unresolved local var: float pedZ@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    fVar16 = (pCVar1->m_translate).super_RwV3d.z;
    if (iVar8 - 0x14aU < 3) {
      v = &CCarEnterExit::ms_vecPedDeskAnimOffset;
LAB_00743278:
      CVar18 = operator*(pCVar7,v);
      fVar12 = CVar18.super_RwV3d.y;
      fVar11 = CVar18.super_RwV3d.x;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar7 != (CMatrix *)0x0) goto LAB_0074328c;
LAB_007432b0:
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           fVar11;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           fVar12;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           fVar16;
    }
    else {
      if (iVar8 == 0x149) {
                    /* Begin: inline CVector operator-(CVector * v) */
        local_40.super_RwV3d.x = -CCarEnterExit::ms_vecPedDeskAnimOffset.super_RwV3d.x;
        local_40.super_RwV3d.y = -CCarEnterExit::ms_vecPedDeskAnimOffset.super_RwV3d.y;
        local_40.super_RwV3d.z = -CCarEnterExit::ms_vecPedDeskAnimOffset.super_RwV3d.z;
        goto LAB_00743278;
      }
      fVar11 = (pCVar1->m_translate).super_RwV3d.x;
      fVar12 = (pCVar1->m_translate).super_RwV3d.y;
      pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar7 == (CMatrix *)0x0) goto LAB_007432b0;
LAB_0074328c:
      pCVar7->tx = fVar11;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar12;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar16;
    }
    this->m_updatePedPos = '\0';
  }
  uVar3 = CTimer::m_snTimeInMilliseconds;
  if ((this->m_taskTimer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_taskTimer).m_bIsStopped == '\0') {
      uVar2 = (this->m_taskTimer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_taskTimer).m_bIsStopped = '\0';
      (this->m_taskTimer).m_iStartTime = uVar3;
      uVar2 = uVar3;
    }
    if ((this->m_taskTimer).m_iDuration + uVar2 <= uVar3) {
      if (this->m_pAnim->m_animId != 0x149) {
        CAnimBlendAssociation::SetDeleteCallback
                  (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        pCVar6 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            ANIM_INT_OFFICE_PED,ANIM_INT_OFFICE_DESK_OUT,1000.0);
        this->m_pAnim = pCVar6;
        CAnimBlendAssociation::SetFinishCallback(pCVar6,FinishAnimCB,this);
        this->m_updatePedPos = '\x01';
      }
      goto LAB_007434ac;
    }
  }
  uVar3 = CTimer::m_snTimeInMilliseconds;
  if ((this->m_animTimer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_animTimer).m_bIsStopped == '\0') {
      uVar2 = (this->m_animTimer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_animTimer).m_bIsStopped = '\0';
      (this->m_animTimer).m_iStartTime = uVar3;
      uVar2 = uVar3;
    }
    if ((this->m_animTimer).m_iDuration + uVar2 <= uVar3) {
      (this->m_animTimer).m_bIsActive = '\0';
      uVar5 = rand();
      if ((uVar5 & 1) == 0) {
        StartRandomLoopAnim(this,pPed,4.0);
      }
      else {
                    /* Begin: inline void StartRandomOneOffAnim(CTaskInteriorSitAtDesk * this, CPed
                       * pPed)
                       Unresolved local var: int32 randNum@[???]
                       Unresolved local var: int32 animId@[???] */
        if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
          CAnimBlendAssociation::SetDeleteCallback
                    (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar5 = rand();
        iVar8 = (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 100.0);
        if (iVar8 < 0x3d) {
          if (iVar8 < 0x24) {
            AVar9 = ANIM_INT_OFFICE_DESK_WATCH;
            if (iVar8 < 0xb) {
              AVar9 = ANIM_INT_OFFICE_DESK_CRASH;
            }
          }
          else {
            AVar9 = ANIM_INT_OFFICE_DESK_DRINK;
          }
        }
        else {
          AVar9 = ANIM_INT_OFFICE_DESK_READ;
        }
        pCVar6 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            ANIM_INT_OFFICE_PED,AVar9,4.0);
        this->m_pAnim = pCVar6;
        CAnimBlendAssociation::SetFinishCallback(pCVar6,FinishAnimCB,this);
      }
    }
  }
LAB_007434ac:
  if (this->m_pAnim->m_animId != 0x148) {
    return false;
  }
                    /* Begin: lexical_block_16
                       Unresolved local var: float len@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: float heading@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector pedRight@[???]
                       Unresolved local var: CVector pedForward@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pIVar10 = this->m_pInteriorInfo;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
  fVar13 = (pIVar10->pos).y - (pCVar1->m_translate).super_RwV3d.y;
  fVar12 = (pIVar10->pos).x - (pCVar1->m_translate).super_RwV3d.x;
  fVar14 = (pIVar10->pos).z - (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar16 = SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14);
  fVar11 = 1.0 / fVar16;
  fVar16 = (float)NEON_fminnm(fVar16,0x3ca3d70a);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar15 = pCVar7->xy;
  fVar17 = pCVar7->yy;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar12 = fVar12 * fVar11 * fVar16;
  fVar13 = fVar13 * fVar11 * fVar16;
  fVar16 = fVar14 * fVar11 * fVar16;
  fVar11 = pCVar7->zy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  (pPed->m_extractedVelocity).x = pCVar7->yx * fVar13 + fVar12 * pCVar7->xx + fVar16 * pCVar7->zx;
  (pPed->m_extractedVelocity).y = fVar17 * fVar13 + fVar12 * fVar15 + fVar11 * fVar16;
  fVar16 = CGeneral::GetRadianAngleBetweenPoints
                     ((this->m_pInteriorInfo->dir).x,(this->m_pInteriorInfo->dir).y,0.0,0.0);
  fVar16 = CGeneral::LimitRadianAngle(fVar16);
                    /* Begin: inline void SetDesiredHeading(CPed * this, float fDesiredHeading) */
  pPed->m_fDesiredHeading = fVar16;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743058` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x743070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x743070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x743078` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x743078` | **CBRANCH** | `` | `(ram, 0x743084, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x74307c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x74307c` | **INT_SEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x74307c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x743080` | **BRANCH** | `` | `(ram, 0x743088, 1)` | Unconditional jump to target address |
| 9 | `0x743084` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 10 | `0x743088` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x743090` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 12 | `0x743090` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x743090` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x743090` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x743090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x743090` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x743090` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x743090` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x743094` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x743094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x743098` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x743098` | **CBRANCH** | `` | `(ram, 0x7430ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x74309c` | **LOAD** | `(unique, 0x10000a50, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x74309c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74309c` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74309c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000616, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74309c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a50, 8)` | Type cast without changing bit representation |
| 28 | `0x7430a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x149, 4)` | Direct function call |
| 29 | `0x7430a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7430a4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7430a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7430a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7430a4` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7430a4` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7430a4` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7430a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x7430a8` | **CBRANCH** | `` | `(ram, 0x743154, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7430ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x7430ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7430ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7430ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7430ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7430ac` | **MULTIEQUAL** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7430ac` | **MULTIEQUAL** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7430ac` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7430ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7430b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x7430b0` | **CBRANCH** | `` | `(ram, 0x743208, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7430c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ef60, 8), (unique, 0x100001ac, 8), (const, 0x2, 4)` | Direct function call |
| 50 | `0x7430c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7430c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7430c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7430c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7430c0` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7430c0` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7430c0` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7430c0` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7430c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x7430c8` | **CBRANCH** | `` | `(ram, 0x74317c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7430cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x148, 4)` | Integer inequality comparison (!=) |
| 61 | `0x7430d0` | **CBRANCH** | `` | `(ram, 0x743184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7430d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x7430d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7430dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 65 | `0x7430dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7430dc` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7430dc` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7430dc` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7430dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7430e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x7430e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7430f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ef60, 8), (unique, 0x100001b4, 8), (const, 0x2, 4)` | Direct function call |
| 73 | `0x7430f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7430f4` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7430f4` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7430f4` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7430f4` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7430f4` | **COPY** | `(unique, 0x10000a1c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 79 | `0x7430fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 80 | `0x7430fc` | **CBRANCH** | `` | `(ram, 0x743580, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x743100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x743100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x743104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x148, 4)` | Integer inequality comparison (!=) |
| 84 | `0x743108` | **CBRANCH** | `` | `(ram, 0x74311c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x74310c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 86 | `0x743110` | **CBRANCH** | `` | `(ram, 0x7433cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x743114` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x743114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x743118` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x743118` | **CBRANCH** | `` | `(ram, 0x74344c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x74311c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x74311c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x743120` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 94 | `0x743120` | **CBRANCH** | `` | `(ram, 0x74313c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x743134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 96 | `0x743134` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x743134` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x743134` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x743134` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x743134` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x743134` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000224, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x743138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x10000a1c, 4)` | Store value to memory address |
| 103 | `0x743138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 104 | `0x743138` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x743138` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x743138` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x743138` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x743138` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x743138` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x743138` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x743138` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x743138` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x743138` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x743138` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x743138` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000244, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x74313c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x74313c` | **MULTIEQUAL** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x74313c` | **MULTIEQUAL** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x74313c` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x74314c` | **CALL** | `` | `(ram, 0x7435e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 121 | `0x74314c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x74314c` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x74314c` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x74314c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x743150` | **BRANCH** | `` | `(ram, 0x7431d8, 1)` | Unconditional jump to target address |
| 126 | `0x743158` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x743158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x743160` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 129 | `0x743164` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 130 | `0x743164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x743164` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x743164` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x743164` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x743168` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x743168` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x743168` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x743168` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x743168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000080e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x74316c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 140 | `0x74316c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x74316c` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x74316c` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x74316c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x74316c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x743170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 146 | `0x743170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x743170` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x743170` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x743170` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x743170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x743174` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x743174` | **CBRANCH** | `` | `(ram, 0x7431e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x743178` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 154 | `0x743178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x743178` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x743178` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x743178` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x743184` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x14a, 4)` | Integer subtraction |
| 159 | `0x74318c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 160 | `0x74318c` | **CBRANCH** | `` | `(ram, 0x7431f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x743190` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x743190` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x743194` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 164 | `0x743194` | **CBRANCH** | `` | `(ram, 0x743208, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 165 | `0x74319c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x74319c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7431a8` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000174, 8), (...` | Direct function call |
| 168 | `0x7431a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7431a8` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7431a8` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7431a8` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7431a8` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7431b0` | **LOAD** | `(unique, 0x10000a58, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x7431b0` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7431b0` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7431b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000646, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7431b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a58, 8)` | Type cast without changing bit representation |
| 178 | `0x7431c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x55, 4), (const, ...` | Direct function call |
| 179 | `0x7431c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7431c0` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7431c0` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7431c0` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7431c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 184 | `0x7431c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7431c4` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7431c4` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7431c4` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7431c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7431d4` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000018c, 8), (...` | Direct function call |
| 190 | `0x7431d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7431d4` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7431d4` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7431d4` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7431d4` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0x743598, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7431d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7431d8` | **MULTIEQUAL** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7431d8` | **MULTIEQUAL** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7431d8` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7431e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 200 | `0x7431e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7431e0` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7431e0` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7431e0` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7431e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7431e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 206 | `0x7431e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7431e8` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7431e8` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7431e8` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7431e8` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7431e8` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7431e8` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7431e8` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0x10000826, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7431e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000093e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7431f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x149, 4)` | Integer equality comparison (==) |
| 216 | `0x7431f8` | **CBRANCH** | `` | `(ram, 0x743208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x7431fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x7431fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x743204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 220 | `0x743204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x743204` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x743204` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x743204` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x743204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x743208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x743208` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x743208` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x743208` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x743208` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x743208` | **MULTIEQUAL** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x743208` | **MULTIEQUAL** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x743208` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x743208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x74320c` | **INT_EQUAL** | `(unique, 0x10000165, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 235 | `0x74320c` | **CBRANCH** | `` | `(ram, 0x7430e8, 1), (unique, 0x10000165, 1)` | Conditional branch based on boolean condition |
| 236 | `0x74320c` | **MULTIEQUAL** | `(unique, 0x10000166, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x74320c` | **MULTIEQUAL** | `(unique, 0x1000016a, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x74320c` | **MULTIEQUAL** | `(unique, 0x1000016e, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x74320c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x74320c` | **MULTIEQUAL** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x74320c` | **MULTIEQUAL** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x74320c` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x74320c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x743210` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 245 | `0x743210` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x743214` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 247 | `0x743214` | **CBRANCH** | `` | `(ram, 0x7432bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 248 | `0x743218` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x743218` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x743218` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x743218` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x10000666, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x743218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000836, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x74321c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x74321c` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x74321c` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x10000676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x74321c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000846, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x743220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x743224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 259 | `0x743228` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x743228` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a38, 8), (unique, 0x10000a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x743228` | **COPY** | `(unique, 0x10000a38, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 262 | `0x743228` | **COPY** | `(unique, 0x10000a40, 8)` | `(unique, 0x10000a68, 8)` | Direct copy/assignment of a value |
| 263 | `0x743228` | **CAST** | `(unique, 0x10000a68, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 264 | `0x74322c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x74322c` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x74322c` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x74322c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000686, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x743230` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x14a, 4)` | Integer subtraction |
| 269 | `0x743238` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 270 | `0x743238` | **CBRANCH** | `` | `(ram, 0x743248, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 271 | `0x743240` | **PTRSUB** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xd9ec54, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x743244` | **BRANCH** | `` | `(ram, 0x743278, 1)` | Unconditional jump to target address |
| 273 | `0x743248` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x149, 4)` | Integer equality comparison (==) |
| 274 | `0x74324c` | **CBRANCH** | `` | `(ram, 0x7432a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x743264` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(ram, 0xd9ec54, 4)` | Floating-point negation (unary minus) |
| 276 | `0x743268` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(ram, 0xd9ec58, 4)` | Floating-point negation (unary minus) |
| 277 | `0x74326c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(ram, 0xd9ec5c, 4)` | Floating-point negation (unary minus) |
| 278 | `0x743278` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 279 | `0x743278` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x743278` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x743278` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x743278` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x743278` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000166, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x743278` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x743278` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000016a, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x743278` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x743278` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000016e, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x743278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x743278` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x743278` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x743278` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x743284` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x743284` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x743284` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x743284` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(unique, 0x10000696, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x743284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x743288` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 298 | `0x743288` | **CBRANCH** | `` | `(ram, 0x7432b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 299 | `0x74328c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 300 | `0x74328c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x74328c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x5000, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x74328c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x5020, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x74328c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x10000166, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x74328c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x1000016a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x74328c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x1000016e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x74328c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x74328c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x74328c` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x74328c` | **MULTIEQUAL** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x74328c` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x74328c` | **MULTIEQUAL** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x74328c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x74328c` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x74328c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x743290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x743290` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x743290` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x743290` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(unique, 0x100006a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x743290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000086e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x743294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 321 | `0x743294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x743294` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x743294` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x743294` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x743294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x743298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x743298` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x743298` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x743298` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x100006b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x743298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000087e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x74329c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 332 | `0x74329c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x74329c` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x74329c` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x74329c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x74329c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7432a0` | **BRANCH** | `` | `(ram, 0x7432b8, 1)` | Unconditional jump to target address |
| 338 | `0x7432a4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000088e, 8)` | Load value from memory address |
| 339 | `0x7432a4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 340 | `0x7432a4` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7432a4` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7432a4` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7432a4` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7432a4` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x100006c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7432a4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100006ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7432a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x7432a8` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7432a8` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7432a8` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7432a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000089e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7432ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 352 | `0x7432ac` | **CBRANCH** | `` | `(ram, 0x74328c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 353 | `0x7432b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ae, 8), (register, 0x4040, 4)` | Store value to memory address |
| 354 | `0x7432b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 355 | `0x7432b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x5000, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7432b0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x5020, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7432b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x10000166, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7432b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x1000016a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7432b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x1000016e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7432b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7432b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7432b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7432b0` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7432b0` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7432b0` | **MULTIEQUAL** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7432b0` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7432b0` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7432b0` | **MULTIEQUAL** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7432b0` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7432b0` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7432b0` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7432b0` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7432b0` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7432b0` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7432b0` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7432b0` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7432b0` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7432b0` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(unique, 0x100006ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7432b0` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7432b0` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x10000706, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7432b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7432b0` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(unique, 0x100008c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7432b0` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(unique, 0x10000986, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7432b0` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(unique, 0x100009be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7432b0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100009de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x7432b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 387 | `0x7432b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7432b4` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7432b4` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7432b4` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7432b4` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7432b4` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7432b4` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(unique, 0x10000716, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7432b4` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(unique, 0x100008d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7432b4` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(unique, 0x10000996, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7432b4` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(unique, 0x100009ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7432b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7432b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 399 | `0x7432b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7432b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7432b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x7432b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7432b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7432b8` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7432b8` | **MULTIEQUAL** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7432b8` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7432b8` | **MULTIEQUAL** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7432b8` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7432b8` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7432b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7432bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 412 | `0x7432bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000166, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7432bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000016a, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x7432bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000016e, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7432bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7432bc` | **MULTIEQUAL** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x7432bc` | **MULTIEQUAL** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x7432bc` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7432bc` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7432bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7432bc` | **COPY** | `(unique, 0x10000a20, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 422 | `0x7432c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 423 | `0x7432c0` | **CBRANCH** | `` | `(ram, 0x743308, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 424 | `0x7432c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 425 | `0x7432c4` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7432c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d4, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7432c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 428 | `0x7432c8` | **CBRANCH** | `` | `(ram, 0x7432e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 429 | `0x7432d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 430 | `0x7432d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7432d8` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7432d8` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7432d8` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7432d8` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7432d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e4, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7432e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fc, 8), (unique, 0x10000a20, 4)` | Store value to memory address |
| 437 | `0x7432e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7432e0` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7432e0` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7432e0` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7432e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7432e0` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7432e4` | **BRANCH** | `` | `(ram, 0x7432f8, 1)` | Unconditional jump to target address |
| 444 | `0x7432e4` | **COPY** | `(unique, 0x10000a48, 4)` | `(unique, 0x10000a20, 4)` | Direct copy/assignment of a value |
| 445 | `0x7432ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8)` | Load value from memory address |
| 446 | `0x7432ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7432ec` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7432f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 449 | `0x7432f8` | **MULTIEQUAL** | `(unique, 0x10000119, 4)` | `(unique, 0x10000a48, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x7432f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x7432f8` | **MULTIEQUAL** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7432f8` | **MULTIEQUAL** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7432f8` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7432f8` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7432f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000414, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7432fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000119, 4)` | Integer addition |
| 457 | `0x743304` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000a20, 4)` | Unsigned integer less-than-or-equal (<=) |
| 458 | `0x743304` | **CBRANCH** | `` | `(ram, 0x743334, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 459 | `0x743308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 460 | `0x743308` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x743308` | **MULTIEQUAL** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x743308` | **MULTIEQUAL** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x743308` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x743308` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x743308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000424, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x743308` | **COPY** | `(unique, 0x10000a24, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 467 | `0x74330c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 468 | `0x74330c` | **CBRANCH** | `` | `(ram, 0x7434ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 469 | `0x743310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 470 | `0x743310` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x743310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000434, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x743314` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 473 | `0x743314` | **CBRANCH** | `` | `(ram, 0x74338c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 474 | `0x743324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 475 | `0x743324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x743324` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x743324` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x743324` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x743324` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x743324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000444, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x74332c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045c, 8), (unique, 0x10000a24, 4)` | Store value to memory address |
| 482 | `0x74332c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x74332c` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x74332c` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x74332c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x74332c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x74332c` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x743330` | **BRANCH** | `` | `(ram, 0x74339c, 1)` | Unconditional jump to target address |
| 489 | `0x743330` | **COPY** | `(unique, 0x10000a4c, 4)` | `(unique, 0x10000a24, 4)` | Direct copy/assignment of a value |
| 490 | `0x743334` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 491 | `0x743334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x743338` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 493 | `0x743338` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x74333c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x149, 2)` | Integer inequality comparison (!=) |
| 495 | `0x743340` | **CBRANCH** | `` | `(ram, 0x7434ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 496 | `0x743350` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000017c, 8), (...` | Direct function call |
| 497 | `0x743350` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x743350` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x743350` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x743350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x743350` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x743350` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x743350` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x743350` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x743358` | **LOAD** | `(unique, 0x10000a78, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 506 | `0x743358` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x743358` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(unique, 0x10000474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x743358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000075e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x743358` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a78, 8)` | Type cast without changing bit representation |
| 510 | `0x743368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x55, 4), (const, ...` | Direct function call |
| 511 | `0x743368` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x743368` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x743368` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x743368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x743368` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x743368` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x743368` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x74336c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 519 | `0x74336c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x74336c` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x74336c` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x74336c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x74336c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x74337c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000194, 8), (...` | Direct function call |
| 525 | `0x74337c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x74337c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x74337c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x74337c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x74337c` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x74337c` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x74337c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x74337c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0x743598, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x743384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 534 | `0x743384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x743384` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x743384` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x743384` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x743384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x743388` | **BRANCH** | `` | `(ram, 0x7434ac, 1)` | Unconditional jump to target address |
| 540 | `0x743390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049c, 8)` | Load value from memory address |
| 541 | `0x743390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x743390` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x74339c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 544 | `0x74339c` | **MULTIEQUAL** | `(unique, 0x10000125, 4)` | `(unique, 0x10000a4c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x74339c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x74339c` | **MULTIEQUAL** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x74339c` | **MULTIEQUAL** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x74339c` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x74339c` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x74339c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x7433a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000125, 4)` | Integer addition |
| 552 | `0x7433a8` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000a24, 4)` | Unsigned integer less-than-or-equal (<=) |
| 553 | `0x7433a8` | **CBRANCH** | `` | `(ram, 0x7434ac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 554 | `0x7433ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 555 | `0x7433ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7433ac` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7433ac` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7433ac` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7433ac` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x7433ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x7433b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 562 | `0x7433b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7433b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7433b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7433b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7433b0` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7433b0` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7433b0` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7433b4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 570 | `0x7433b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 571 | `0x7433b4` | **CBRANCH** | `` | `(ram, 0x7433ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 572 | `0x7433c4` | **CALL** | `` | `(ram, 0x7435e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 573 | `0x7433c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7433c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7433c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7433c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7433c4` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7433c4` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7433c4` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7433c8` | **BRANCH** | `` | `(ram, 0x7434ac, 1)` | Unconditional jump to target address |
| 581 | `0x7433cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x14d, 4)` | Integer subtraction |
| 582 | `0x7433d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 583 | `0x7433d4` | **CBRANCH** | `` | `(ram, 0x743580, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 584 | `0x7433e4` | **CALL** | `` | `(ram, 0x7435e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 585 | `0x7433e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7433e4` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7433e4` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7433e4` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7433ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 590 | `0x7433ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x7433f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 592 | `0x7433f0` | **CBRANCH** | `` | `(ram, 0x743404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 593 | `0x743400` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000184, 8), (...` | Direct function call |
| 594 | `0x743400` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x743400` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x743400` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x743400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x743400` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x743400` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x743400` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x743400` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x743404` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 603 | `0x743404` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x743404` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x743404` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x743404` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x743404` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x743404` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x743404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x743404` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x743404` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x743404` | **MULTIEQUAL** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x743404` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x743404` | **MULTIEQUAL** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x743404` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x743404` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x743418` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 618 | `0x74341c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 619 | `0x743420` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 620 | `0x743424` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 621 | `0x743428` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 622 | `0x743430` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x3d, 4)` | Signed integer less-than (<) |
| 623 | `0x743430` | **CBRANCH** | `` | `(ram, 0x74343c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 624 | `0x743434` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x14f, 4)` | Direct copy/assignment of a value |
| 625 | `0x743438` | **BRANCH** | `` | `(ram, 0x743488, 1)` | Unconditional jump to target address |
| 626 | `0x743440` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x24, 4)` | Signed integer less-than (<) |
| 627 | `0x743440` | **CBRANCH** | `` | `(ram, 0x743478, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 628 | `0x743444` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x14e, 4)` | Direct copy/assignment of a value |
| 629 | `0x743448` | **BRANCH** | `` | `(ram, 0x743488, 1)` | Unconditional jump to target address |
| 630 | `0x74344c` | **LOAD** | `(unique, 0x10000a60, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 631 | `0x74344c` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x74344c` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x74344c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x74344c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a60, 8)` | Type cast without changing bit representation |
| 635 | `0x74345c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x55, 4), (const, ...` | Direct function call |
| 636 | `0x74345c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x74345c` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x74345c` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x74345c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x743460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 641 | `0x743460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x743460` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x743460` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x743460` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x743460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x743470` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000019c, 8), (...` | Direct function call |
| 647 | `0x743470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x743470` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x743470` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x743470` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x743470` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0x743598, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x743484` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 653 | `0x743484` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 654 | `0x743484` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x14d, 4)` | Direct copy/assignment of a value |
| 655 | `0x743484` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x150, 4)` | Direct copy/assignment of a value |
| 656 | `0x743488` | **LOAD** | `(unique, 0x10000a70, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 657 | `0x743488` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x743488` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x743488` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x743488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x743488` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a70, 8)` | Type cast without changing bit representation |
| 662 | `0x743494` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x55, 4), (registe...` | Direct function call |
| 663 | `0x743494` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x743494` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x743494` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x743494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x743494` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x743494` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x743494` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x743498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 671 | `0x743498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x743498` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x743498` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x743498` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x743498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x7434a8` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100001a4, 8), (...` | Direct function call |
| 677 | `0x7434a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7434a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7434a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7434a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7434a8` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7434a8` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7434a8` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7434a8` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0x743598, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x7434ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 686 | `0x7434ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7434ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7434ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7434ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7434ac` | **MULTIEQUAL** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7434ac` | **MULTIEQUAL** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7434ac` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7434ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x7434b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 695 | `0x7434b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x7434b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x148, 2)` | Integer inequality comparison (!=) |
| 697 | `0x7434b8` | **CBRANCH** | `` | `(ram, 0x743580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 698 | `0x7434bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 699 | `0x7434bc` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x7434bc` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x7434bc` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(unique, 0x1000079e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x7434bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x7434c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 704 | `0x7434c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x7434c8` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x7434c8` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(unique, 0x10000524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x7434c8` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0x100007ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x7434c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000090e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x7434d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x7434d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 711 | `0x7434d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 712 | `0x7434d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a28, 8), (unique, 0x10000a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7434d8` | **COPY** | `(unique, 0x10000a28, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 714 | `0x7434d8` | **COPY** | `(unique, 0x10000a30, 8)` | `(unique, 0x10000a80, 8)` | Direct copy/assignment of a value |
| 715 | `0x7434d8` | **CAST** | `(unique, 0x10000a80, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 716 | `0x7434dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000544, 8)` | Load value from memory address |
| 717 | `0x7434dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 718 | `0x7434dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x7434dc` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x7434dc` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x7434dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000054c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x7434e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000091e, 8)` | Load value from memory address |
| 723 | `0x7434e0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 724 | `0x7434e0` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x7434e0` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x7434e0` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x1000055c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x7434e0` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x10000564, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x7434e0` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0x100007c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x7434e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x7434e4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 731 | `0x7434e4` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x7434e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000574, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x7434e8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 734 | `0x7434e8` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x7434e8` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x10000584, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x7434e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x7434f0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 738 | `0x7434f4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 739 | `0x7434f8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 740 | `0x7434fc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 741 | `0x743500` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 742 | `0x743500` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 743 | `0x743504` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 744 | `0x743504` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 745 | `0x743508` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 746 | `0x74350c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x50e0, 4)` | Floating-point division |
| 747 | `0x743510` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000594, 8)` | Load value from memory address |
| 748 | `0x743510` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 749 | `0x743510` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x743510` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x743514` | **CALLOTHER** | `(unique, 0x10000a88, 4)` | `(const, 0xa9, 4), (register, 0x50e0, 4), (const, 0x3ca3d70a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 752 | `0x743514` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000a88, 4)` | Type cast without changing bit representation |
| 753 | `0x743518` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 754 | `0x74351c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 755 | `0x743520` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 756 | `0x743524` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 757 | `0x743524` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 758 | `0x743524` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x743524` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x743528` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 761 | `0x743528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x74352c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 763 | `0x743530` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 764 | `0x743534` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 765 | `0x743538` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 766 | `0x743538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x74353c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 768 | `0x743540` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 769 | `0x743544` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 770 | `0x743544` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 771 | `0x743548` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 772 | `0x743548` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 773 | `0x74354c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 774 | `0x74354c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 775 | `0x743550` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 776 | `0x743550` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 777 | `0x743554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cc, 8), (register, 0x5060, 4)` | Store value to memory address |
| 778 | `0x743554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x743554` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x743554` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x743554` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x743554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x743554` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x743558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 785 | `0x743558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x743558` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x743558` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x743558` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x743558` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x743558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x74355c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 792 | `0x74355c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x743568` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f4, 8)` | Load value from memory address |
| 794 | `0x743568` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 795 | `0x743568` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x743568` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x743568` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x743568` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x74356c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 800 | `0x74356c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x74356c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x74356c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x74356c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x74356c` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x74356c` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x74356c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x743570` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 808 | `0x743570` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x743570` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x743570` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x743570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x743570` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x743570` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x743570` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x743578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 816 | `0x743578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x743578` | **INDIRECT** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x743578` | **INDIRECT** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x743578` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x743578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x743584` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 822 | `0x743584` | **COPY** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4)` | Direct copy/assignment of a value |
| 823 | `0x743584` | **COPY** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4)` | Direct copy/assignment of a value |
| 824 | `0x743584` | **COPY** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4)` | Direct copy/assignment of a value |
| 825 | `0x743594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 826 | `0x743594` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 827 | `0x743594` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 828 | `0x743594` | **COPY** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4)` | Direct copy/assignment of a value |
| 829 | `0x743594` | **COPY** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4)` | Direct copy/assignment of a value |
| 830 | `0x743594` | **COPY** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4)` | Direct copy/assignment of a value |
| 831 | `0x743594` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 832 | `0x743594` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 833 | `0x743594` | **COPY** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4)` | Direct copy/assignment of a value |
| 834 | `0x743594` | **COPY** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4)` | Direct copy/assignment of a value |
| 835 | `0x743594` | **COPY** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4)` | Direct copy/assignment of a value |
| 836 | `0x743594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 837 | `0x743594` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 838 | `0x743594` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 839 | `0x743594` | **COPY** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4)` | Direct copy/assignment of a value |
| 840 | `0x743594` | **COPY** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4)` | Direct copy/assignment of a value |
| 841 | `0x743594` | **COPY** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4)` | Direct copy/assignment of a value |
| 842 | `0x743594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 843 | `0x743594` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 844 | `0x743594` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 845 | `0x743594` | **COPY** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4)` | Direct copy/assignment of a value |
| 846 | `0x743594` | **COPY** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4)` | Direct copy/assignment of a value |
| 847 | `0x743594` | **COPY** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4)` | Direct copy/assignment of a value |
| 848 | `0x743594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 849 | `0x743594` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 850 | `0x743594` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 851 | `0x743594` | **COPY** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4)` | Direct copy/assignment of a value |
| 852 | `0x743594` | **COPY** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4)` | Direct copy/assignment of a value |
| 853 | `0x743594` | **COPY** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4)` | Direct copy/assignment of a value |
| 854 | `0x743594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 855 | `0x743594` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 856 | `0x743594` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 857 | `0x743594` | **COPY** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4)` | Direct copy/assignment of a value |
| 858 | `0x743594` | **COPY** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4)` | Direct copy/assignment of a value |
| 859 | `0x743594` | **COPY** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4)` | Direct copy/assignment of a value |
| 860 | `0x743594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 861 | `0x743594` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 862 | `0x743594` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 863 | `0x743594` | **COPY** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4)` | Direct copy/assignment of a value |
| 864 | `0x743594` | **COPY** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4)` | Direct copy/assignment of a value |
| 865 | `0x743594` | **COPY** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4)` | Direct copy/assignment of a value |
| 866 | `0x743594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 867 | `0x743594` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 868 | `0x743594` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 869 | `0x743594` | **COPY** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4)` | Direct copy/assignment of a value |
| 870 | `0x743594` | **COPY** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4)` | Direct copy/assignment of a value |
| 871 | `0x743594` | **COPY** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4)` | Direct copy/assignment of a value |
| 872 | `0x743594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 873 | `0x743594` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 874 | `0x743594` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 875 | `0x743594` | **COPY** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4)` | Direct copy/assignment of a value |
| 876 | `0x743594` | **COPY** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4)` | Direct copy/assignment of a value |
| 877 | `0x743594` | **COPY** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4)` | Direct copy/assignment of a value |
| 878 | `0x743594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 879 | `0x743594` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 880 | `0x743594` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 881 | `0x743594` | **COPY** | `(ram, 0xd9ec54, 4)` | `(ram, 0xd9ec54, 4)` | Direct copy/assignment of a value |
| 882 | `0x743594` | **COPY** | `(ram, 0xd9ec58, 4)` | `(ram, 0xd9ec58, 4)` | Direct copy/assignment of a value |
| 883 | `0x743594` | **COPY** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4)` | Direct copy/assignment of a value |
| 884 | `0x743594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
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
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 163 | 4976 | 4813 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1375 | 4896 | 3521 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1373 | 4964 | 3591 |
| pCVar1 | (unique, 0x10000a28, 8) | ? | — | 1373 | 5238 | 3865 |
| pCVar1 | (unique, 0x10000a30, 8) | ? | — | 1373 | 5239 | 3866 |
| pCVar1 | (unique, 0x10000a38, 8) | ? | — | 1375 | 5240 | 3865 |
| pCVar1 | (unique, 0x10000a40, 8) | ? | — | 1375 | 5241 | 3866 |
| uVar5 | (register, 0x4000, 4) | ? | — | 425 | 427 | 2 |
| uVar5 | (register, 0x4000, 4) | ? | — | 707 | 722 | 15 |
| bVar4 | (register, 0x4000, 1) | ? | — | 62 | 65 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 93 | 96 | 3 |
| uVar3 | (unique, 0x10000a1c, 4) | ? | — | 150 | 5235 | 5085 |
| uVar3 | (unique, 0x10000a20, 4) | ? | — | 350 | 5242 | 4892 |
| uVar3 | (unique, 0x10000a24, 4) | ? | — | 396 | 5243 | 4847 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 867 | 4125 | 3258 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 810 | 4136 | 3326 |
| uVar2 | (unique, 0x10000119, 4) | ? | — | 358 | 4125 | 3767 |
| uVar2 | (unique, 0x10000125, 4) | ? | — | 404 | 4136 | 3732 |
| uVar2 | (unique, 0x10000a48, 4) | ? | — | 4125 | 5242 | 1117 |
| uVar2 | (unique, 0x10000a4c, 4) | ? | — | 4136 | 5243 | 1107 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 130 | 152 | 22 |
| iVar8 | (register, 0x4040, 4) | ? | — | 739 | 803 | 64 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 72 | 4082 | 4010 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 4080 | 4082 | 2 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 4081 | 4082 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1042 | 1050 | 8 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 252 | 4883 | 4631 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 459 | 4971 | 4512 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 2230 | 4888 | 2658 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 310 | 2230 | 1920 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 946 | 2230 | 1284 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 49 | 50 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 989 | 997 | 8 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 209 | 217 | 8 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 765 | 773 | 8 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 851 | 859 | 8 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1000 | 4831 | 3831 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 999 | 4831 | 3832 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 85 | 4831 | 4746 |
| fVar12 | (unique, 0x48000, 4) | ? | — | 941 | 4118 | 3177 |
| fVar12 | (register, 0x4048, 4) | ? | — | 879 | 4118 | 3239 |
| fVar12 | (register, 0x4048, 4) | ? | — | 318 | 4117 | 3799 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1112 | 4118 | 3006 |
| fVar12 | (register, 0x5040, 4) | ? | — | 543 | 585 | 42 |
| fVar12 | (register, 0x5040, 4) | ? | — | 618 | 651 | 33 |
| fVar11 | (unique, 0x47c00, 4) | ? | — | 938 | 4112 | 3174 |
| fVar11 | (register, 0x4040, 4) | ? | — | 877 | 4112 | 3235 |
| fVar11 | (register, 0x4040, 4) | ? | — | 314 | 4111 | 3797 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1113 | 4112 | 2999 |
| fVar11 | (register, 0x5020, 4) | ? | — | 567 | 595 | 28 |
| fVar11 | (register, 0x5020, 4) | ? | — | 634 | 655 | 21 |
| pIVar10 | (register, 0x4040, 8) | ? | — | 461 | 4962 | 4501 |
| AVar9 | (unique, 0x48f00, 4) | ? | — | 99 | 221 | 122 |
| AVar9 | (register, 0x4010, 4) | ? | — | 765 | 4153 | 3388 |
| AVar9 | (register, 0x4010, 4) | ? | — | 4153 | 4155 | 2 |
| AVar9 | (register, 0x4010, 4) | ? | — | 4153 | 4154 | 1 |
| AVar9 | (register, 0x4040, 4) | ? | — | 2067 | 4153 | 2086 |
| AVar9 | (register, 0x4048, 4) | ? | — | 2141 | 4153 | 2012 |
| fVar16 | (unique, 0x48f00, 4) | ? | — | 282 | 881 | 599 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1040 | 1052 | 12 |
| fVar16 | (register, 0x5000, 4) | ? | — | 628 | 655 | 27 |
| fVar16 | (register, 0x5000, 4) | ? | — | 618 | 5251 | 4633 |
| fVar16 | (register, 0x5000, 4) | ? | — | 688 | 690 | 2 |
| fVar16 | (register, 0x5000, 4) | ? | — | 690 | 694 | 4 |
| fVar16 | (register, 0x50e0, 4) | ? | — | 562 | 584 | 22 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 601 | 651 | 50 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 548 | 595 | 47 |
| fVar13 | (register, 0x5060, 4) | ? | — | 538 | 590 | 52 |
| fVar13 | (register, 0x5060, 4) | ? | — | 623 | 644 | 21 |
| local_40 | (unique, 0x10000166, 4) | ? | — | 4189 | 4540 | 351 |
| local_40 | (register, 0x5000, 4) | ? | — | 916 | 4189 | 3273 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4159 | 4159 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4159 | 4198 | 39 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4160 | 4198 | 38 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4163 | 4198 | 35 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4163 | 4540 | 377 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4195 | 4540 | 345 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4167 | 4191 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4167 | 4189 | 22 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4191 | 4192 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4190 | 4192 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4192 | 4193 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4168 | 4193 | 25 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4168 | 4169 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4169 | 4170 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4170 | 4184 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4171 | 4185 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4176 | 4184 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4172 | 4185 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4173 | 4174 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4173 | 4185 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4174 | 4175 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4175 | 4184 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4177 | 4184 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4177 | 4178 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 4178 | 4178 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 39 | 4981 | 4942 |
| CVar18 | (VARIABLE, 0x0, 12) | ? | — | 304 | 1113 | 809 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 607 | 644 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorSitAtDesk * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar4 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x743228 | PTRSUB@0x74322c, PTRSUB@0x7432a4, PTRSUB@0x7432a4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7434d8 | PTRSUB@0x7434e0, PTRSUB@0x7434e0, PTRSUB@0x7434e8 |
| uVar2 | (unique, 0x10000119, 4) | 0x7432f8 | INT_ADD@0x7432fc |
| uVar2 | (unique, 0x10000125, 4) | 0x74339c | INT_ADD@0x7433a0 |
| iVar8 | (register, 0x40a8, 4) | 0x743088 | INT_NOTEQUAL@0x7430cc, INT_SUB@0x743184, INT_EQUAL@0x7431f4, INT_SUB@0x743230, INT_EQUA... |
| pCVar7 | (register, 0x4050, 8) | 0x74328c | PTRSUB@0x74328c |
| pCVar6 | (register, 0x4040, 8) | 0x74320c | INT_EQUAL@0x74320c |
| fVar12 | (register, 0x4048, 4) | 0x7432b0 | STORE@0x7432b0 |
| fVar12 | (register, 0x4048, 4) | 0x74328c | STORE@0x743294 |
| fVar11 | (register, 0x4040, 4) | 0x7432b0 | STORE@0x7432b0 |
| fVar11 | (register, 0x4040, 4) | 0x74328c | STORE@0x74328c |
| AVar9 | (register, 0x4010, 4) | 0x743488 | CALL@0x743494 |
| local_40 | (unique, 0x10000166, 4) | 0x74320c | MULTIEQUAL@0x743278, MULTIEQUAL@0x7432b0, MULTIEQUAL@0x74328c, MULTIEQUAL@0x7432bc |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7430ac | INDIRECT@0x7430c0, MULTIEQUAL@0x743208 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x743208 | MULTIEQUAL@0x74320c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x743278 | INDIRECT@0x743278 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x74328c | MULTIEQUAL@0x7432b8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7432b0 | MULTIEQUAL@0x7432b8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7432b8 | MULTIEQUAL@0x7432bc |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7432bc | INDIRECT@0x7433b0, INDIRECT@0x743350, MULTIEQUAL@0x7434ac, MULTIEQUAL@0x7434ac, MULTIEQ... |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x743404 | INDIRECT@0x743404 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7434ac | INDIRECT@0x74356c |

### SSA Def-Use Graph

Nodes: 99 | Edges: 341

## Decompiler AST

Nodes: 1844 | Edges: 1843

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x743058 | — |
| block_1 | BlockNode | B1 | 0x743084 | — |
| block_2 | BlockNode | B2 | 0x74307c | — |
| block_3 | BlockNode | B3 | 0x743088 | — |
| block_4 | BlockNode | B4 | 0x74309c | — |
| block_5 | BlockNode | B5 | 0x743154 | — |
| block_6 | BlockNode | B6 | 0x7431e8 | — |
| block_7 | BlockNode | B7 | 0x743178 | — |
| block_8 | BlockNode | B8 | 0x7430ac | — |
| block_9 | BlockNode | B9 | 0x7430b4 | — |
| block_10 | BlockNode | B10 | 0x74317c | — |
| block_11 | BlockNode | B11 | 0x7430cc | — |
| block_12 | BlockNode | B12 | 0x743184 | — |
| block_13 | BlockNode | B13 | 0x7431f4 | — |
| block_14 | BlockNode | B14 | 0x7431fc | — |
| block_15 | BlockNode | B15 | 0x743190 | — |
| block_16 | BlockNode | B16 | 0x743198 | — |
| block_17 | BlockNode | B17 | 0x743208 | — |
| block_18 | BlockNode | B18 | 0x7430d4 | — |
| block_19 | BlockNode | B19 | 0x74320c | — |
| block_20 | BlockNode | B20 | 0x7430e8 | — |
| block_21 | BlockNode | B21 | 0x743580 | — |
| block_22 | BlockNode | B22 | 0x743100 | — |
| block_23 | BlockNode | B23 | 0x74310c | — |
| block_24 | BlockNode | B24 | 0x7433cc | — |
| block_25 | BlockNode | B25 | 0x7433d8 | — |
| block_26 | BlockNode | B26 | 0x743580 | — |
| block_27 | BlockNode | B27 | 0x743114 | — |
| block_28 | BlockNode | B28 | 0x74344c | — |
| block_29 | BlockNode | B29 | 0x74311c | — |
| block_30 | BlockNode | B30 | 0x743124 | — |
| block_31 | BlockNode | B31 | 0x74313c | — |
| block_32 | BlockNode | B32 | 0x7431d8 | — |
| block_33 | BlockNode | B33 | 0x743210 | — |
| block_34 | BlockNode | B34 | 0x743218 | — |
| block_35 | BlockNode | B35 | 0x743228 | — |
| block_36 | BlockNode | B36 | 0x743228 | — |
| block_37 | BlockNode | B37 | 0x743248 | — |
| block_38 | BlockNode | B38 | 0x743250 | — |
| block_39 | BlockNode | B39 | 0x7432a4 | — |
| block_40 | BlockNode | B40 | 0x74323c | — |
| block_41 | BlockNode | B41 | 0x743278 | — |
| block_42 | BlockNode | B42 | 0x7432b0 | — |
| block_43 | BlockNode | B43 | 0x74328c | — |
| block_44 | BlockNode | B44 | 0x7432b8 | — |
| block_45 | BlockNode | B45 | 0x7432bc | — |
| block_46 | BlockNode | B46 | 0x7432c4 | — |
| block_47 | BlockNode | B47 | 0x7432e8 | — |
| block_48 | BlockNode | B48 | 0x7432cc | — |
| block_49 | BlockNode | B49 | 0x7432f8 | — |
| block_50 | BlockNode | B50 | 0x743308 | — |
| block_51 | BlockNode | B51 | 0x743310 | — |
| block_52 | BlockNode | B52 | 0x74338c | — |
| block_53 | BlockNode | B53 | 0x743318 | — |
| block_54 | BlockNode | B54 | 0x74339c | — |
| block_55 | BlockNode | B55 | 0x7433ac | — |
| block_56 | BlockNode | B56 | 0x7433ec | — |
| block_57 | BlockNode | B57 | 0x7433f4 | — |
| block_58 | BlockNode | B58 | 0x743404 | — |
| block_59 | BlockNode | B59 | 0x74343c | — |
| block_60 | BlockNode | B60 | 0x743478 | — |
| block_61 | BlockNode | B61 | 0x743484 | — |
| block_62 | BlockNode | B62 | 0x743444 | — |
| block_63 | BlockNode | B63 | 0x743434 | — |
| block_64 | BlockNode | B64 | 0x743488 | — |
| block_65 | BlockNode | B65 | 0x7433b8 | — |
| block_66 | BlockNode | B66 | 0x743334 | — |
| block_67 | BlockNode | B67 | 0x743344 | — |
| block_68 | BlockNode | B68 | 0x7434ac | — |
| block_69 | BlockNode | B69 | 0x7434bc | — |
| block_70 | BlockNode | B70 | 0x7434d8 | — |
| block_71 | BlockNode | B71 | 0x7434d8 | — |
| block_72 | BlockNode | B72 | 0x743580 | — |
| stmt_0 | StmtNode | assignment | 0x743058 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x743070 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x743070 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x743078 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x743078 | 4 |
| expr_9 | ExprNode | None (ram, 0x743084, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x74307c | 5 |
| expr_11 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74307c | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x74307c | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x743080 | 8 |
| expr_17 | ExprNode | None (ram, 0x743088, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x743084 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x743088 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_22 | StmtNode | call | 0x743090 | 11 |
| expr_23 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x743090 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x743090 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x743090 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x743090 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x743090 | 16 |
| expr_33 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x743090 | 17 |
| expr_35 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x27, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x743090 | 18 |
| expr_37 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x27, 4) | — | — |
| stmt_38 | StmtNode | load | 0x743094 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x743094 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x743098 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x743098 | 22 |
| expr_45 | ExprNode | None (ram, 0x7430ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x74309c | 23 |
| expr_47 | ExprNode | (unique, 0x10000a50, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74309c | 24 |
| expr_49 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74309c | 25 |
| expr_51 | ExprNode | (unique, 0x10000616, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74309c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000616, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74309c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a50, 8) | — | — |
| stmt_56 | StmtNode | call | 0x7430a4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x14... | — | — |
| stmt_58 | StmtNode | assignment | 0x7430a4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x31, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7430a4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x31, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7430a4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x31, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7430a4 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7430a4 | 33 |
| expr_67 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x31, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7430a4 | 34 |
| expr_69 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x31, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7430a4 | 35 |
| expr_71 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x31, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7430a8 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7430a8 | 37 |
| expr_75 | ExprNode | None (ram, 0x743154, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7430ac | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7430ac | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x7430ac | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x7430ac | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x7430ac | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7430ac | 43 |
| expr_87 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7430ac | 44 |
| expr_89 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7430ac | 45 |
| expr_91 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7430ac | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7430b0 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x7430b0 | 48 |
| expr_97 | ExprNode | None (ram, 0x743208, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | call | 0x7430c0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x32ef60, 8), (unique, 0x100001ac, 8), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x7430c0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x3e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7430c0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x3e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7430c0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7430c0 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7430c0 | 54 |
| expr_109 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x3e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7430c0 | 55 |
| expr_111 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x3e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7430c0 | 56 |
| expr_113 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x3e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7430c0 | 57 |
| expr_115 | ExprNode | (unique, 0x100001ac, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7430c8 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x7430c8 | 59 |
| expr_119 | ExprNode | None (ram, 0x74317c, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7430cc | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x148, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7430d0 | 61 |
| expr_123 | ExprNode | None (ram, 0x743184, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x7430d4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7430d4 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | store | 0x7430dc | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7430dc | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7430dc | 66 |
| expr_133 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x53, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7430dc | 67 |
| expr_135 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x53, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7430dc | 68 |
| expr_137 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x53, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7430dc | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7430e0 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7430e0 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | call | 0x7430f4 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (ram, 0x32ef60, 8), (unique, 0x100001b4, 8), (const, 0x... | — | — |
| stmt_146 | StmtNode | assignment | 0x7430f4 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7430f4 | 74 |
| expr_149 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x5d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7430f4 | 75 |
| expr_151 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x5d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7430f4 | 76 |
| expr_153 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x5d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7430f4 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b4, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7430f4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000a1c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7430fc | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x7430fc | 80 |
| expr_161 | ExprNode | None (ram, 0x743580, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | load | 0x743100 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x743100 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x743104 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x148, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x743108 | 84 |
| expr_169 | ExprNode | None (ram, 0x74311c, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x74310c | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x743110 | 86 |
| expr_173 | ExprNode | None (ram, 0x7433cc, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | load | 0x743114 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x743114 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x743118 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x743118 | 90 |
| expr_181 | ExprNode | None (ram, 0x74344c, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | load | 0x74311c | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x74311c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x743120 | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x743120 | 94 |
| expr_189 | ExprNode | None (ram, 0x74313c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | store | 0x743134 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x743134 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x92, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x743134 | 97 |
| expr_195 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x92, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x743134 | 98 |
| expr_197 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x92, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x743134 | 99 |
| expr_199 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x92, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x743134 | 100 |
| expr_201 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x743134 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000224, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | store | 0x743138 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x10000a1c, 4) | — | — |
| stmt_206 | StmtNode | store | 0x743138 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x743138 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x743138 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x743138 | 106 |
| expr_213 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x96, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x743138 | 107 |
| expr_215 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x98, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x743138 | 108 |
| expr_217 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x96, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x743138 | 109 |
| expr_219 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x98, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x743138 | 110 |
| expr_221 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x96, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x743138 | 111 |
| expr_223 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x98, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x743138 | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x743138 | 113 |
| expr_227 | ExprNode | (unique, 0x1000023c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x743138 | 114 |
| expr_229 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x743138 | 115 |
| expr_231 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000244, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x74313c | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x74313c | 117 |
| expr_235 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x74313c | 118 |
| expr_237 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x74313c | 119 |
| expr_239 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4) | — | — |
| stmt_240 | StmtNode | call | 0x74314c | 120 |
| expr_241 | ExprNode | None (ram, 0x7435e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_242 | StmtNode | assignment | 0x74314c | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x74314c | 122 |
| expr_245 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0xa3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x74314c | 123 |
| expr_247 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0xa3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x74314c | 124 |
| expr_249 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0xa3, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x743150 | 125 |
| expr_251 | ExprNode | None (ram, 0x7431d8, 1) | — | — |
| stmt_252 | StmtNode | load | 0x743158 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x743158 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x743160 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_258 | StmtNode | call | 0x743164 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x743164 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x410, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x743164 | 131 |
| expr_263 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x410, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x743164 | 132 |
| expr_265 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x410, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x743164 | 133 |
| expr_267 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x410, 4) | — | — |
| stmt_268 | StmtNode | load | 0x743168 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x743168 | 135 |
| expr_271 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x743168 | 136 |
| expr_273 | ExprNode | (unique, 0x10000636, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x743168 | 137 |
| expr_275 | ExprNode | (unique, 0x1000080e, 8) (unique, 0x10000636, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x743168 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000080e, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | store | 0x74316c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x74316c | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x414, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x74316c | 141 |
| expr_283 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x414, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x74316c | 142 |
| expr_285 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x414, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x74316c | 143 |
| expr_287 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x414, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x74316c | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_290 | StmtNode | store | 0x743170 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x743170 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x416, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x743170 | 147 |
| expr_295 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x416, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x743170 | 148 |
| expr_297 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x416, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x743170 | 149 |
| expr_299 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x416, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x743170 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x743174 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x743174 | 152 |
| expr_305 | ExprNode | None (ram, 0x7431e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | call | 0x743178 | 153 |
| expr_307 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x743178 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x743178 | 155 |
| expr_311 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x41a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x743178 | 156 |
| expr_313 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x41a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x743178 | 157 |
| expr_315 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x41a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x743184 | 158 |
| expr_317 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0x14a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x74318c | 159 |
| expr_319 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x74318c | 160 |
| expr_321 | ExprNode | None (ram, 0x7431f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_322 | StmtNode | load | 0x743190 | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x743190 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x743194 | 163 |
| expr_327 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x743194 | 164 |
| expr_329 | ExprNode | None (ram, 0x743208, 1), (unique, 0x31300, 1) | — | — |
| stmt_330 | StmtNode | load | 0x74319c | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x74319c | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_334 | StmtNode | call | 0x7431a8 | 167 |
| expr_335 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000174, 8), (con... | — | — |
| stmt_336 | StmtNode | assignment | 0x7431a8 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7431a8 | 169 |
| expr_339 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x3d0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7431a8 | 170 |
| expr_341 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x3d0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7431a8 | 171 |
| expr_343 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x3d0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7431a8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000174, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_346 | StmtNode | load | 0x7431b0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000a58, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7431b0 | 174 |
| expr_349 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7431b0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000646, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7431b0 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000646, 8), (const, 0x20, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7431b0 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a58, 8) | — | — |
| stmt_356 | StmtNode | call | 0x7431c0 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x55... | — | — |
| stmt_358 | StmtNode | assignment | 0x7431c0 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3dd, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7431c0 | 180 |
| expr_361 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x3dd, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7431c0 | 181 |
| expr_363 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x3dd, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7431c0 | 182 |
| expr_365 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x3dd, 4) | — | — |
| stmt_366 | StmtNode | store | 0x7431c4 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7431c4 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3df, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7431c4 | 185 |
| expr_371 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x3df, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7431c4 | 186 |
| expr_373 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x3df, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7431c4 | 187 |
| expr_375 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x3df, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7431c4 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_378 | StmtNode | call | 0x7431d4 | 189 |
| expr_379 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000018c, 8), (reg... | — | — |
| stmt_380 | StmtNode | assignment | 0x7431d4 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7431d4 | 191 |
| expr_383 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x3e5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7431d4 | 192 |
| expr_385 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x3e5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7431d4 | 193 |
| expr_387 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x3e5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7431d4 | 194 |
| expr_389 | ExprNode | (unique, 0x1000018c, 8) (const, 0x0, 8), (const, 0x743598, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7431d8 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7431d8 | 196 |
| expr_393 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7431d8 | 197 |
| expr_395 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7431d8 | 198 |
| expr_397 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4) | — | — |
| stmt_398 | StmtNode | store | 0x7431e0 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7431e0 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7431e0 | 201 |
| expr_403 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0xaa, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7431e0 | 202 |
| expr_405 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0xaa, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7431e0 | 203 |
| expr_407 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0xaa, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7431e0 | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_410 | StmtNode | store | 0x7431e8 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7431e8 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7431e8 | 207 |
| expr_415 | ExprNode | (ram, 0xd9ec54, 4) (ram, 0xd9ec54, 4), (const, 0x41c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7431e8 | 208 |
| expr_417 | ExprNode | (ram, 0xd9ec58, 4) (ram, 0xd9ec58, 4), (const, 0x41c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7431e8 | 209 |
| expr_419 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x41c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7431e8 | 210 |
| expr_421 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7431e8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000656, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7431e8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000826, 8) (unique, 0x10000656, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743058 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x743070 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x743070 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x743078 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x743078 | if ((unique, 0x31600, 1)) goto (ram, 0x743084, 1) |  | (ram, 0x743084, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x74307c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x74307c | (register, 0x40a8, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40a8, 4) | (unique, 0x4bb00, 2) | inferred |
| 7 | 0x74307c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 8 | 0x743080 | branch((ram, 0x743088, 1)) |  | (ram, 0x743088, 1) | inferred |
| 9 | 0x743084 | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 10 | 0x743088 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 11 | 0x743090 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 12 | 0x743090 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x27, 4) | inferred |
| 13 | 0x743090 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x27, 4) | inferred |
| 14 | 0x743090 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x27, 4) | inferred |
| 15 | 0x743090 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 16 | 0x743090 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x27, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x27, 4) | inferred |
| 17 | 0x743090 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x27, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x27, 4) | inferred |
| 18 | 0x743090 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x27, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x27, 4) | inferred |
| 19 | 0x743094 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x743094 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4d, 8) | inferred |
| 21 | 0x743098 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 22 | 0x743098 | if ((unique, 0x31500, 1)) goto (ram, 0x7430ac, 1) |  | (ram, 0x7430ac, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x74309c | (unique, 0x10000a50, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a50, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x74309c | (unique, 0x100001dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74309c | (unique, 0x10000616, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 26 | 0x74309c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000616, 8), (const, 0x20, 8) | inferred |
| 27 | 0x74309c | (register, 0x4000, 8) = cast((unique, 0x10000a50, 8)) | (register, 0x4000, 8) | (unique, 0x10000a50, 8) | inferred |
| 28 | 0x7430a4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x149, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x149, 4) | inferred |
| 29 | 0x7430a4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x31, 4) | inferred |
| 30 | 0x7430a4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x31, 4) | inferred |
| 31 | 0x7430a4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x31, 4) | inferred |
| 32 | 0x7430a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 33 | 0x7430a4 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x31, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x31, 4) | inferred |
| 34 | 0x7430a4 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x31, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x31, 4) | inferred |
| 35 | 0x7430a4 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x31, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x31, 4) | inferred |
| 36 | 0x7430a8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7430a8 | if ((unique, 0x31600, 1)) goto (ram, 0x743154, 1) |  | (ram, 0x743154, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x7430ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x7430ac | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 40 | 0x7430ac | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 41 | 0x7430ac | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 42 | 0x7430ac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 43 | 0x7430ac | (ram, 0xd9ec54, 4) = phi((ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4) | inferred |
| 44 | 0x7430ac | (ram, 0xd9ec58, 4) = phi((ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4) | inferred |
| 45 | 0x7430ac | (ram, 0xd9ec5c, 4) = phi((ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4) | inferred |
| 46 | 0x7430ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4e, 8) | inferred |
| 47 | 0x7430b0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 48 | 0x7430b0 | if ((unique, 0x31500, 1)) goto (ram, 0x743208, 1) |  | (ram, 0x743208, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x7430c0 | (register, 0x4000, 1) = (ram, 0x32ef60, 8)((unique, 0x100001ac, 8), (const, 0x2, 4)) | (register, 0x4000, 1) | (ram, 0x32ef60, 8), (unique, 0x100001ac, 8), (const, 0x2, 4) | inferred |
| 50 | 0x7430c0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x3e, 4) | inferred |
| 51 | 0x7430c0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x3e, 4) | inferred |
| 52 | 0x7430c0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3e, 4) | inferred |
| 53 | 0x7430c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 54 | 0x7430c0 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x3e, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x3e, 4) | inferred |
| 55 | 0x7430c0 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x3e, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x3e, 4) | inferred |
| 56 | 0x7430c0 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x3e, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x3e, 4) | inferred |
| 57 | 0x7430c0 | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 58 | 0x7430c8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 59 | 0x7430c8 | if ((unique, 0x31500, 1)) goto (ram, 0x74317c, 1) |  | (ram, 0x74317c, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x7430cc | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (const, 0x148, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x148, 4) | inferred |
| 61 | 0x7430d0 | if ((register, 0x108, 1)) goto (ram, 0x743184, 1) |  | (ram, 0x743184, 1), (register, 0x108, 1) | inferred |
| 62 | 0x7430d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x7430d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 64 | 0x7430dc | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 65 | 0x7430dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 66 | 0x7430dc | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x53, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x53, 4) | inferred |
| 67 | 0x7430dc | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x53, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x53, 4) | inferred |
| 68 | 0x7430dc | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x53, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x53, 4) | inferred |
| 69 | 0x7430dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 70 | 0x7430e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x7430e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 72 | 0x7430f4 | (register, 0x4000, 1) = (ram, 0x32ef60, 8)((unique, 0x100001b4, 8), (const, 0x2, 4)) | (register, 0x4000, 1) | (ram, 0x32ef60, 8), (unique, 0x100001b4, 8), (const, 0x2, 4) | inferred |
| 73 | 0x7430f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 74 | 0x7430f4 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x5d, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x5d, 4) | inferred |
| 75 | 0x7430f4 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x5d, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x5d, 4) | inferred |
| 76 | 0x7430f4 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x5d, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x5d, 4) | inferred |
| 77 | 0x7430f4 | (unique, 0x100001b4, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 78 | 0x7430f4 | (unique, 0x10000a1c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000a1c, 4) | (ram, 0xcdc558, 4) | inferred |
| 79 | 0x7430fc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 80 | 0x7430fc | if ((unique, 0x31500, 1)) goto (ram, 0x743580, 1) |  | (ram, 0x743580, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x743100 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x743100 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 83 | 0x743104 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x148, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x148, 4) | inferred |
| 84 | 0x743108 | if ((register, 0x108, 1)) goto (ram, 0x74311c, 1) |  | (ram, 0x74311c, 1), (register, 0x108, 1) | inferred |
| 85 | 0x74310c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 86 | 0x743110 | if ((register, 0x108, 1)) goto (ram, 0x7433cc, 1) |  | (ram, 0x7433cc, 1), (register, 0x108, 1) | inferred |
| 87 | 0x743114 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x743114 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 89 | 0x743118 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 90 | 0x743118 | if ((unique, 0x31500, 1)) goto (ram, 0x74344c, 1) |  | (ram, 0x74344c, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x74311c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x74311c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 93 | 0x743120 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 94 | 0x743120 | if ((unique, 0x30c00, 1)) goto (ram, 0x74313c, 1) |  | (ram, 0x74313c, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x743134 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 96 | 0x743134 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 97 | 0x743134 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x92, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x92, 4) | inferred |
| 98 | 0x743134 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x92, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x92, 4) | inferred |
| 99 | 0x743134 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x92, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x92, 4) | inferred |
| 100 | 0x743134 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 101 | 0x743134 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000224, 8), (const, 0x8, 8) | inferred |
| 102 | 0x743138 | *((unique, 0x1000023c, 8)) = (unique, 0x10000a1c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x10000a1c, 4) | exact |
| 103 | 0x743138 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 104 | 0x743138 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 105 | 0x743138 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 106 | 0x743138 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x96, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x96, 4) | inferred |
| 107 | 0x743138 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x98, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x98, 4) | inferred |
| 108 | 0x743138 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x96, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x96, 4) | inferred |
| 109 | 0x743138 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x98, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x98, 4) | inferred |
| 110 | 0x743138 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x96, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x96, 4) | inferred |
| 111 | 0x743138 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x98, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x98, 4) | inferred |
| 112 | 0x743138 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 113 | 0x743138 | (unique, 0x1000023c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 114 | 0x743138 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 115 | 0x743138 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000244, 8), (const, 0x4, 8) | inferred |
| 116 | 0x74313c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 117 | 0x74313c | (ram, 0xd9ec54, 4) = phi((ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4) | inferred |
| 118 | 0x74313c | (ram, 0xd9ec58, 4) = phi((ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4) | inferred |
| 119 | 0x74313c | (ram, 0xd9ec5c, 4) = phi((ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4) | inferred |
| 120 | 0x74314c | (ram, 0x7435e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x447a0000, 4)) |  | (ram, 0x7435e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 121 | 0x74314c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa3, 4) | inferred |
| 122 | 0x74314c | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0xa3, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0xa3, 4) | inferred |
| 123 | 0x74314c | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0xa3, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0xa3, 4) | inferred |
| 124 | 0x74314c | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0xa3, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0xa3, 4) | inferred |
| 125 | 0x743150 | branch((ram, 0x7431d8, 1)) |  | (ram, 0x7431d8, 1) | inferred |
| 126 | 0x743158 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x743158 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 128 | 0x743160 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 129 | 0x743164 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 130 | 0x743164 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x410, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x410, 4) | inferred |
| 131 | 0x743164 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x410, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x410, 4) | inferred |
| 132 | 0x743164 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x410, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x410, 4) | inferred |
| 133 | 0x743164 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x410, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x410, 4) | inferred |
| 134 | 0x743168 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x743168 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 136 | 0x743168 | (unique, 0x10000636, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 137 | 0x743168 | (unique, 0x1000080e, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x0, 8)) | (unique, 0x1000080e, 8) | (unique, 0x10000636, 8), (const, 0x0, 8) | inferred |
| 138 | 0x743168 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000080e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000080e, 8), (const, 0x18, 8) | inferred |
| 139 | 0x74316c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 140 | 0x74316c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x414, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x414, 4) | inferred |
| 141 | 0x74316c | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x414, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x414, 4) | inferred |
| 142 | 0x74316c | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x414, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x414, 4) | inferred |
| 143 | 0x74316c | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x414, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x414, 4) | inferred |
| 144 | 0x74316c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 145 | 0x743170 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 146 | 0x743170 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x416, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x416, 4) | inferred |
| 147 | 0x743170 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x416, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x416, 4) | inferred |
| 148 | 0x743170 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x416, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x416, 4) | inferred |
| 149 | 0x743170 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x416, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x416, 4) | inferred |
| 150 | 0x743170 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 151 | 0x743174 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x743174 | if ((unique, 0x31600, 1)) goto (ram, 0x7431e8, 1) |  | (ram, 0x7431e8, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x743178 | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 154 | 0x743178 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41a, 4) | inferred |
| 155 | 0x743178 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x41a, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x41a, 4) | inferred |
| 156 | 0x743178 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x41a, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x41a, 4) | inferred |
| 157 | 0x743178 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x41a, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x41a, 4) | inferred |
| 158 | 0x743184 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x14a, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x14a, 4) | exact |
| 159 | 0x74318c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 160 | 0x74318c | if ((unique, 0x1d00, 1)) goto (ram, 0x7431f4, 1) |  | (ram, 0x7431f4, 1), (unique, 0x1d00, 1) | inferred |
| 161 | 0x743190 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x743190 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 163 | 0x743194 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 164 | 0x743194 | if ((unique, 0x31300, 1)) goto (ram, 0x743208, 1) |  | (ram, 0x743208, 1), (unique, 0x31300, 1) | inferred |
| 165 | 0x74319c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x74319c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 167 | 0x7431a8 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000174, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000174, 8),... | inferred |
| 168 | 0x7431a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d0, 4) | inferred |
| 169 | 0x7431a8 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x3d0, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x3d0, 4) | inferred |
| 170 | 0x7431a8 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x3d0, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x3d0, 4) | inferred |
| 171 | 0x7431a8 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x3d0, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x3d0, 4) | inferred |
| 172 | 0x7431a8 | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 173 | 0x7431b0 | (unique, 0x10000a58, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a58, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x7431b0 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7431b0 | (unique, 0x10000646, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7431b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000646, 8), (const, 0x20, 8) | inferred |
| 177 | 0x7431b0 | (register, 0x4000, 8) = cast((unique, 0x10000a58, 8)) | (register, 0x4000, 8) | (unique, 0x10000a58, 8) | inferred |
| 178 | 0x7431c0 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x55, 4), (const, 0x149, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x55, 4), (const... | inferred |
| 179 | 0x7431c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3dd, 4) | inferred |
| 180 | 0x7431c0 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x3dd, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x3dd, 4) | inferred |
| 181 | 0x7431c0 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x3dd, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x3dd, 4) | inferred |
| 182 | 0x7431c0 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x3dd, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x3dd, 4) | inferred |
| 183 | 0x7431c4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 184 | 0x7431c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3df, 4) | inferred |
| 185 | 0x7431c4 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x3df, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x3df, 4) | inferred |
| 186 | 0x7431c4 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x3df, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x3df, 4) | inferred |
| 187 | 0x7431c4 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x3df, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x3df, 4) | inferred |
| 188 | 0x7431c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 189 | 0x7431d4 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000018c, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000018c, 8),... | inferred |
| 190 | 0x7431d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e5, 4) | inferred |
| 191 | 0x7431d4 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x3e5, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x3e5, 4) | inferred |
| 192 | 0x7431d4 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x3e5, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x3e5, 4) | inferred |
| 193 | 0x7431d4 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x3e5, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x3e5, 4) | inferred |
| 194 | 0x7431d4 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0x743598, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0x743598, 8) | inferred |
| 195 | 0x7431d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 196 | 0x7431d8 | (ram, 0xd9ec54, 4) = phi((ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4) | inferred |
| 197 | 0x7431d8 | (ram, 0xd9ec58, 4) = phi((ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4) | inferred |
| 198 | 0x7431d8 | (ram, 0xd9ec5c, 4) = phi((ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4) | inferred |
| 199 | 0x7431e0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 200 | 0x7431e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 201 | 0x7431e0 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0xaa, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0xaa, 4) | inferred |
| 202 | 0x7431e0 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0xaa, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0xaa, 4) | inferred |
| 203 | 0x7431e0 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0xaa, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0xaa, 4) | inferred |
| 204 | 0x7431e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 205 | 0x7431e8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 206 | 0x7431e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41c, 4) | inferred |
| 207 | 0x7431e8 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x41c, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x41c, 4) | inferred |
| 208 | 0x7431e8 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x41c, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x41c, 4) | inferred |
| 209 | 0x7431e8 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x41c, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x41c, 4) | inferred |
| 210 | 0x7431e8 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7431e8 | (unique, 0x10000656, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7431e8 | (unique, 0x10000826, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7431e8 | (unique, 0x1000093e, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x8, 8)) | (unique, 0x1000093e, 8) | (unique, 0x10000826, 8), (const, 0x8, 8) | inferred |
| 214 | 0x7431e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000093e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000093e, 8), (const, 0xc, 8) | inferred |
| 215 | 0x7431f4 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0x149, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x149, 4) | inferred |
| 216 | 0x7431f8 | if ((register, 0x108, 1)) goto (ram, 0x743208, 1) |  | (ram, 0x743208, 1), (register, 0x108, 1) | inferred |
| 217 | 0x7431fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x7431fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 219 | 0x743204 | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 220 | 0x743204 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3fa, 4) | inferred |
| 221 | 0x743204 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x3fa, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x3fa, 4) | inferred |
| 222 | 0x743204 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x3fa, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x3fa, 4) | inferred |
| 223 | 0x743204 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x3fa, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x3fa, 4) | inferred |
| 224 | 0x743204 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 225 | 0x743208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x743208 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 227 | 0x743208 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 228 | 0x743208 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 229 | 0x743208 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 230 | 0x743208 | (ram, 0xd9ec54, 4) = phi((ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4), (ram, 0... | inferred |
| 231 | 0x743208 | (ram, 0xd9ec58, 4) = phi((ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4), (ram, 0... | inferred |
| 232 | 0x743208 | (ram, 0xd9ec5c, 4) = phi((ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4), (ram, 0... | inferred |
| 233 | 0x743208 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 234 | 0x74320c | (unique, 0x10000165, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000165, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 235 | 0x74320c | if ((unique, 0x10000165, 1)) goto (ram, 0x7430e8, 1) |  | (ram, 0x7430e8, 1), (unique, 0x10000165, 1) | inferred |
| 236 | 0x74320c | (unique, 0x10000166, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000166, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 237 | 0x74320c | (unique, 0x1000016a, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (unique, 0x1000016a, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 238 | 0x74320c | (unique, 0x1000016e, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x1000016e, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 239 | 0x74320c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 240 | 0x74320c | (ram, 0xd9ec54, 4) = phi((ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4) | inferred |
| 241 | 0x74320c | (ram, 0xd9ec58, 4) = phi((ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4) | inferred |
| 242 | 0x74320c | (ram, 0xd9ec5c, 4) = phi((ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4) | inferred |
| 243 | 0x74320c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 244 | 0x743210 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 245 | 0x743210 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 246 | 0x743214 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 247 | 0x743214 | if ((unique, 0x31500, 1)) goto (ram, 0x7432bc, 1) |  | (ram, 0x7432bc, 1), (unique, 0x31500, 1) | inferred |
| 248 | 0x743218 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x743218 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 250 | 0x743218 | (unique, 0x10000666, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 251 | 0x743218 | (unique, 0x10000836, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (unique, 0x10000666, 8), (const, 0x0, 8) | inferred |
| 252 | 0x743218 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000836, 8), (const, 0x18, 8) | inferred |
| 253 | 0x74321c | (unique, 0x100002ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 254 | 0x74321c | (unique, 0x10000676, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 255 | 0x74321c | (unique, 0x10000846, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (unique, 0x10000676, 8), (const, 0x0, 8) | inferred |
| 256 | 0x74321c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000846, 8), (const, 0x8, 8) | inferred |
| 257 | 0x743220 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 258 | 0x743224 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x743228 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 260 | 0x743228 | (unique, 0x3b500, 8) = phi((unique, 0x10000a38, 8), (unique, 0x10000a40, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a38, 8), (unique, 0x10000a40, 8) | inferred |
| 261 | 0x743228 | (unique, 0x10000a38, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a38, 8) | (unique, 0x23700, 8) | inferred |
| 262 | 0x743228 | (unique, 0x10000a40, 8) = copy((unique, 0x10000a68, 8)) | (unique, 0x10000a40, 8) | (unique, 0x10000a68, 8) | inferred |
| 263 | 0x743228 | (unique, 0x10000a68, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a68, 8) | (unique, 0x23700, 8) | inferred |
| 264 | 0x74322c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x74322c | (unique, 0x10000304, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 266 | 0x74322c | (unique, 0x10000686, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 267 | 0x74322c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000686, 8), (const, 0x8, 8) | inferred |
| 268 | 0x743230 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x14a, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x14a, 4) | exact |
| 269 | 0x743238 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 270 | 0x743238 | if ((unique, 0x1d00, 1)) goto (ram, 0x743248, 1) |  | (ram, 0x743248, 1), (unique, 0x1d00, 1) | inferred |
| 271 | 0x743240 | (register, 0x4008, 8) = ptrsub((const, 0x0, 8), (const, 0xd9ec54, 8)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xd9ec54, 8) | inferred |
| 272 | 0x743244 | branch((ram, 0x743278, 1)) |  | (ram, 0x743278, 1) | inferred |
| 273 | 0x743248 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0x149, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x149, 4) | inferred |
| 274 | 0x74324c | if ((register, 0x108, 1)) goto (ram, 0x7432a4, 1) |  | (ram, 0x7432a4, 1), (register, 0x108, 1) | inferred |
| 275 | 0x743264 | (register, 0x5000, 4) = float_neg((ram, 0xd9ec54, 4)) | (register, 0x5000, 4) | (ram, 0xd9ec54, 4) | inferred |
| 276 | 0x743268 | (register, 0x5020, 4) = float_neg((ram, 0xd9ec58, 4)) | (register, 0x5020, 4) | (ram, 0xd9ec58, 4) | inferred |
| 277 | 0x74326c | (register, 0x5040, 4) = float_neg((ram, 0xd9ec5c, 4)) | (register, 0x5040, 4) | (ram, 0xd9ec5c, 4) | inferred |
| 278 | 0x743278 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 279 | 0x743278 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 280 | 0x743278 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 281 | 0x743278 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x8, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x8, 8) | inferred |
| 282 | 0x743278 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x130, 4) | inferred |
| 283 | 0x743278 | (stack, 0xffffffffffffffc0, 4) = phi((unique, 0x10000166, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x10000166, 4), (register, 0x5000, 4) | inferred |
| 284 | 0x743278 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x130, 4) | inferred |
| 285 | 0x743278 | (stack, 0xffffffffffffffc4, 4) = phi((unique, 0x1000016a, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x1000016a, 4), (register, 0x5020, 4) | inferred |
| 286 | 0x743278 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x130, 4) | inferred |
| 287 | 0x743278 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x1000016e, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000016e, 4), (register, 0x5040, 4) | inferred |
| 288 | 0x743278 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x130, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x130, 4) | inferred |
| 289 | 0x743278 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x130, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x130, 4) | inferred |
| 290 | 0x743278 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x130, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x130, 4) | inferred |
| 291 | 0x743278 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x130, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x130, 4) | inferred |
| 292 | 0x743284 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x743284 | (unique, 0x10000314, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 294 | 0x743284 | (unique, 0x10000696, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 295 | 0x743284 | (unique, 0x1000085e, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x0, 8)) | (unique, 0x1000085e, 8) | (unique, 0x10000696, 8), (const, 0x0, 8) | inferred |
| 296 | 0x743284 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000085e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000085e, 8), (const, 0x18, 8) | inferred |
| 297 | 0x743288 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 298 | 0x743288 | if ((unique, 0x31600, 1)) goto (ram, 0x7432b0, 1) |  | (ram, 0x7432b0, 1), (unique, 0x31600, 1) | inferred |
| 299 | 0x74328c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 300 | 0x74328c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 301 | 0x74328c | (register, 0x4040, 4) = phi((register, 0x5000, 4), (unique, 0x47c00, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4), (unique, 0x47c00, 4) | inferred |
| 302 | 0x74328c | (register, 0x4048, 4) = phi((register, 0x5020, 4), (unique, 0x48000, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4), (unique, 0x48000, 4) | inferred |
| 303 | 0x74328c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (unique, 0x10000166, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (unique, 0x10000166, 4) | inferred |
| 304 | 0x74328c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (unique, 0x1000016a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (unique, 0x1000016a, 4) | inferred |
| 305 | 0x74328c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (unique, 0x1000016e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x1000016e, 4) | inferred |
| 306 | 0x74328c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13a, 4) | inferred |
| 307 | 0x74328c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 308 | 0x74328c | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x13a, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x13a, 4) | inferred |
| 309 | 0x74328c | (ram, 0xd9ec54, 4) = phi((ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4) | inferred |
| 310 | 0x74328c | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x13a, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x13a, 4) | inferred |
| 311 | 0x74328c | (ram, 0xd9ec58, 4) = phi((ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4) | inferred |
| 312 | 0x74328c | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x13a, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x13a, 4) | inferred |
| 313 | 0x74328c | (ram, 0xd9ec5c, 4) = phi((ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4) | inferred |
| 314 | 0x74328c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 315 | 0x743290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x743290 | (unique, 0x1000032c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 317 | 0x743290 | (unique, 0x100006a6, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 318 | 0x743290 | (unique, 0x1000086e, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x0, 8)) | (unique, 0x1000086e, 8) | (unique, 0x100006a6, 8), (const, 0x0, 8) | inferred |
| 319 | 0x743290 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000086e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000086e, 8), (const, 0x18, 8) | inferred |
| 320 | 0x743294 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 321 | 0x743294 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13e, 4) | inferred |
| 322 | 0x743294 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x13e, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x13e, 4) | inferred |
| 323 | 0x743294 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x13e, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x13e, 4) | inferred |
| 324 | 0x743294 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x13e, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x13e, 4) | inferred |
| 325 | 0x743294 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 326 | 0x743298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x743298 | (unique, 0x10000344, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 328 | 0x743298 | (unique, 0x100006b6, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 329 | 0x743298 | (unique, 0x1000087e, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x0, 8)) | (unique, 0x1000087e, 8) | (unique, 0x100006b6, 8), (const, 0x0, 8) | inferred |
| 330 | 0x743298 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000087e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000087e, 8), (const, 0x18, 8) | inferred |
| 331 | 0x74329c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 332 | 0x74329c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x142, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x142, 4) | inferred |
| 333 | 0x74329c | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x142, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x142, 4) | inferred |
| 334 | 0x74329c | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x142, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x142, 4) | inferred |
| 335 | 0x74329c | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x142, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x142, 4) | inferred |
| 336 | 0x74329c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 337 | 0x7432a0 | branch((ram, 0x7432b8, 1)) |  | (ram, 0x7432b8, 1) | inferred |
| 338 | 0x7432a4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000088e, 8) | exact |
| 339 | 0x7432a4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 340 | 0x7432a4 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 341 | 0x7432a4 | (unique, 0x10000364, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 342 | 0x7432a4 | (unique, 0x100006c6, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 343 | 0x7432a4 | (unique, 0x100006ce, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x100006ce, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 344 | 0x7432a4 | (unique, 0x1000088e, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x0, 8)) | (unique, 0x1000088e, 8) | (unique, 0x100006c6, 8), (const, 0x0, 8) | inferred |
| 345 | 0x7432a4 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100006ce, 8), (const, 0x4, 8) | inferred |
| 346 | 0x7432a8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x7432a8 | (unique, 0x10000374, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 348 | 0x7432a8 | (unique, 0x100006de, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x0, 8)) | (unique, 0x100006de, 8) | (unique, 0x10000374, 8), (const, 0x0, 8) | inferred |
| 349 | 0x7432a8 | (unique, 0x1000089e, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x0, 8)) | (unique, 0x1000089e, 8) | (unique, 0x100006de, 8), (const, 0x0, 8) | inferred |
| 350 | 0x7432a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000089e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000089e, 8), (const, 0x18, 8) | inferred |
| 351 | 0x7432ac | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 352 | 0x7432ac | if ((unique, 0x31400, 1)) goto (ram, 0x74328c, 1) |  | (ram, 0x74328c, 1), (unique, 0x31400, 1) | inferred |
| 353 | 0x7432b0 | *((unique, 0x100008ae, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x100008ae, 8), (register, 0x4040, 4) | exact |
| 354 | 0x7432b0 | *((unique, 0x73e00, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | exact |
| 355 | 0x7432b0 | (register, 0x4040, 4) = phi((register, 0x5000, 4), (unique, 0x47c00, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4), (unique, 0x47c00, 4) | inferred |
| 356 | 0x7432b0 | (register, 0x4048, 4) = phi((register, 0x5020, 4), (unique, 0x48000, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4), (unique, 0x48000, 4) | inferred |
| 357 | 0x7432b0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (unique, 0x10000166, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (unique, 0x10000166, 4) | inferred |
| 358 | 0x7432b0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (unique, 0x1000016a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (unique, 0x1000016a, 4) | inferred |
| 359 | 0x7432b0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (unique, 0x1000016e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x1000016e, 4) | inferred |
| 360 | 0x7432b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36d, 4) | inferred |
| 361 | 0x7432b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36f, 4) | inferred |
| 362 | 0x7432b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 363 | 0x7432b0 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x36d, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x36d, 4) | inferred |
| 364 | 0x7432b0 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x36f, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x36f, 4) | inferred |
| 365 | 0x7432b0 | (ram, 0xd9ec54, 4) = phi((ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4) | inferred |
| 366 | 0x7432b0 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x36d, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x36d, 4) | inferred |
| 367 | 0x7432b0 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x36f, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x36f, 4) | inferred |
| 368 | 0x7432b0 | (ram, 0xd9ec58, 4) = phi((ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4) | inferred |
| 369 | 0x7432b0 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x36d, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x36d, 4) | inferred |
| 370 | 0x7432b0 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x36f, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x36f, 4) | inferred |
| 371 | 0x7432b0 | (ram, 0xd9ec5c, 4) = phi((ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4) | inferred |
| 372 | 0x7432b0 | (unique, 0x10000384, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 373 | 0x7432b0 | (unique, 0x10000394, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 374 | 0x7432b0 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 375 | 0x7432b0 | (unique, 0x100006ee, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 376 | 0x7432b0 | (unique, 0x100006f6, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x100006f6, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 377 | 0x7432b0 | (unique, 0x10000706, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x10000706, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 378 | 0x7432b0 | (unique, 0x100008ae, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x0, 8)) | (unique, 0x100008ae, 8) | (unique, 0x100006ee, 8), (const, 0x0, 8) | inferred |
| 379 | 0x7432b0 | (unique, 0x100008b6, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x0, 8)) | (unique, 0x100008b6, 8) | (unique, 0x100006f6, 8), (const, 0x0, 8) | inferred |
| 380 | 0x7432b0 | (unique, 0x100008c6, 8) = ptrsub((unique, 0x10000706, 8), (const, 0x0, 8)) | (unique, 0x100008c6, 8) | (unique, 0x10000706, 8), (const, 0x0, 8) | inferred |
| 381 | 0x7432b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100008b6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100008b6, 8), (const, 0x8, 8) | inferred |
| 382 | 0x7432b0 | (unique, 0x10000986, 8) = ptrsub((unique, 0x100008c6, 8), (const, 0x8, 8)) | (unique, 0x10000986, 8) | (unique, 0x100008c6, 8), (const, 0x8, 8) | inferred |
| 383 | 0x7432b0 | (unique, 0x100009be, 8) = ptrsub((unique, 0x10000986, 8), (const, 0x0, 8)) | (unique, 0x100009be, 8) | (unique, 0x10000986, 8), (const, 0x0, 8) | inferred |
| 384 | 0x7432b0 | (unique, 0x100009de, 8) = ptrsub((unique, 0x100009be, 8), (const, 0x0, 8)) | (unique, 0x100009de, 8) | (unique, 0x100009be, 8), (const, 0x0, 8) | inferred |
| 385 | 0x7432b0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100009de, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100009de, 8), (const, 0x4, 8) | inferred |
| 386 | 0x7432b4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 387 | 0x7432b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x371, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x371, 4) | inferred |
| 388 | 0x7432b4 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x371, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x371, 4) | inferred |
| 389 | 0x7432b4 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x371, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x371, 4) | inferred |
| 390 | 0x7432b4 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x371, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x371, 4) | inferred |
| 391 | 0x7432b4 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 392 | 0x7432b4 | (unique, 0x10000716, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x0, 8)) | (unique, 0x10000716, 8) | (unique, 0x100003ac, 8), (const, 0x0, 8) | inferred |
| 393 | 0x7432b4 | (unique, 0x100008d6, 8) = ptrsub((unique, 0x10000716, 8), (const, 0x0, 8)) | (unique, 0x100008d6, 8) | (unique, 0x10000716, 8), (const, 0x0, 8) | inferred |
| 394 | 0x7432b4 | (unique, 0x10000996, 8) = ptrsub((unique, 0x100008d6, 8), (const, 0x8, 8)) | (unique, 0x10000996, 8) | (unique, 0x100008d6, 8), (const, 0x8, 8) | inferred |
| 395 | 0x7432b4 | (unique, 0x100009ce, 8) = ptrsub((unique, 0x10000996, 8), (const, 0x0, 8)) | (unique, 0x100009ce, 8) | (unique, 0x10000996, 8), (const, 0x0, 8) | inferred |
| 396 | 0x7432b4 | (unique, 0x100009ee, 8) = ptrsub((unique, 0x100009ce, 8), (const, 0x0, 8)) | (unique, 0x100009ee, 8) | (unique, 0x100009ce, 8), (const, 0x0, 8) | inferred |
| 397 | 0x7432b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009ee, 8), (const, 0x8, 8) | inferred |
| 398 | 0x7432b8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 399 | 0x7432b8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 400 | 0x7432b8 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 401 | 0x7432b8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 402 | 0x7432b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x147, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x147, 4) | inferred |
| 403 | 0x7432b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 404 | 0x7432b8 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x147, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x147, 4) | inferred |
| 405 | 0x7432b8 | (ram, 0xd9ec54, 4) = phi((ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4) | inferred |
| 406 | 0x7432b8 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x147, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x147, 4) | inferred |
| 407 | 0x7432b8 | (ram, 0xd9ec58, 4) = phi((ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4) | inferred |
| 408 | 0x7432b8 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x147, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x147, 4) | inferred |
| 409 | 0x7432b8 | (ram, 0xd9ec5c, 4) = phi((ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4) | inferred |
| 410 | 0x7432b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 411 | 0x7432bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 412 | 0x7432bc | (stack, 0xffffffffffffffc0, 4) = phi((unique, 0x10000166, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x10000166, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 413 | 0x7432bc | (stack, 0xffffffffffffffc4, 4) = phi((unique, 0x1000016a, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x1000016a, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 414 | 0x7432bc | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x1000016e, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000016e, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 415 | 0x7432bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 416 | 0x7432bc | (ram, 0xd9ec54, 4) = phi((ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4) | inferred |
| 417 | 0x7432bc | (ram, 0xd9ec58, 4) = phi((ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4) | inferred |
| 418 | 0x7432bc | (ram, 0xd9ec5c, 4) = phi((ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4) | inferred |
| 419 | 0x7432bc | (unique, 0x100003c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 420 | 0x7432bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c4, 8), (const, 0x8, 8) | inferred |
| 421 | 0x7432bc | (unique, 0x10000a20, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000a20, 4) | (ram, 0xcdc558, 4) | inferred |
| 422 | 0x7432c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 423 | 0x7432c0 | if ((unique, 0x31500, 1)) goto (ram, 0x743308, 1) |  | (ram, 0x743308, 1), (unique, 0x31500, 1) | inferred |
| 424 | 0x7432c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 425 | 0x7432c4 | (unique, 0x100003d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100003d4, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 426 | 0x7432c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d4, 8), (const, 0x9, 8) | inferred |
| 427 | 0x7432c8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 428 | 0x7432c8 | if ((unique, 0x31500, 1)) goto (ram, 0x7432e8, 1) |  | (ram, 0x7432e8, 1), (unique, 0x31500, 1) | inferred |
| 429 | 0x7432d8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 430 | 0x7432d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15b, 4) | inferred |
| 431 | 0x7432d8 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x15b, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x15b, 4) | inferred |
| 432 | 0x7432d8 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x15b, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x15b, 4) | inferred |
| 433 | 0x7432d8 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x15b, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x15b, 4) | inferred |
| 434 | 0x7432d8 | (unique, 0x100003e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100003e4, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 435 | 0x7432d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e4, 8), (const, 0x9, 8) | inferred |
| 436 | 0x7432e0 | *((unique, 0x100003fc, 8)) = (unique, 0x10000a20, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fc, 8), (unique, 0x10000a20, 4) | exact |
| 437 | 0x7432e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 438 | 0x7432e0 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x15e, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x15e, 4) | inferred |
| 439 | 0x7432e0 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x15e, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x15e, 4) | inferred |
| 440 | 0x7432e0 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x15e, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x15e, 4) | inferred |
| 441 | 0x7432e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 442 | 0x7432e0 | (unique, 0x100003fc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 443 | 0x7432e4 | branch((ram, 0x7432f8, 1)) |  | (ram, 0x7432f8, 1) | inferred |
| 444 | 0x7432e4 | (unique, 0x10000a48, 4) = copy((unique, 0x10000a20, 4)) | (unique, 0x10000a48, 4) | (unique, 0x10000a20, 4) | inferred |
| 445 | 0x7432ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000040c, 8) | exact |
| 446 | 0x7432ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 447 | 0x7432ec | (unique, 0x1000040c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x7432f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 449 | 0x7432f8 | (unique, 0x10000119, 4) = phi((unique, 0x10000a48, 4), (unique, 0x48f00, 4)) | (unique, 0x10000119, 4) | (unique, 0x10000a48, 4), (unique, 0x48f00, 4) | inferred |
| 450 | 0x7432f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 451 | 0x7432f8 | (ram, 0xd9ec54, 4) = phi((ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4) | inferred |
| 452 | 0x7432f8 | (ram, 0xd9ec58, 4) = phi((ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4) | inferred |
| 453 | 0x7432f8 | (ram, 0xd9ec5c, 4) = phi((ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4) | inferred |
| 454 | 0x7432f8 | (unique, 0x10000414, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 455 | 0x7432f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000414, 8), (const, 0x4, 8) | inferred |
| 456 | 0x7432fc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000119, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000119, 4) | exact |
| 457 | 0x743304 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000a20, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x10000a20, 4) | inferred |
| 458 | 0x743304 | if ((unique, 0x2000, 1)) goto (ram, 0x743334, 1) |  | (ram, 0x743334, 1), (unique, 0x2000, 1) | inferred |
| 459 | 0x743308 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 460 | 0x743308 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 461 | 0x743308 | (ram, 0xd9ec54, 4) = phi((ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (ram, 0xd9ec54, 4) | inferred |
| 462 | 0x743308 | (ram, 0xd9ec58, 4) = phi((ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (ram, 0xd9ec58, 4) | inferred |
| 463 | 0x743308 | (ram, 0xd9ec5c, 4) = phi((ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4) | inferred |
| 464 | 0x743308 | (unique, 0x10000424, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 465 | 0x743308 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000424, 8), (const, 0x8, 8) | inferred |
| 466 | 0x743308 | (unique, 0x10000a24, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000a24, 4) | (ram, 0xcdc558, 4) | inferred |
| 467 | 0x74330c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 468 | 0x74330c | if ((unique, 0x31500, 1)) goto (ram, 0x7434ac, 1) |  | (ram, 0x7434ac, 1), (unique, 0x31500, 1) | inferred |
| 469 | 0x743310 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 470 | 0x743310 | (unique, 0x10000434, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000434, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 471 | 0x743310 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000434, 8), (const, 0x9, 8) | inferred |
| 472 | 0x743314 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 473 | 0x743314 | if ((unique, 0x31500, 1)) goto (ram, 0x74338c, 1) |  | (ram, 0x74338c, 1), (unique, 0x31500, 1) | inferred |
| 474 | 0x743324 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 475 | 0x743324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x189, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x189, 4) | inferred |
| 476 | 0x743324 | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x189, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x189, 4) | inferred |
| 477 | 0x743324 | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x189, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x189, 4) | inferred |
| 478 | 0x743324 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x189, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x189, 4) | inferred |
| 479 | 0x743324 | (unique, 0x10000444, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000444, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 480 | 0x743324 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000444, 8), (const, 0x9, 8) | inferred |
| 481 | 0x74332c | *((unique, 0x1000045c, 8)) = (unique, 0x10000a24, 4) |  | (const, 0x1b1, 4), (unique, 0x1000045c, 8), (unique, 0x10000a24, 4) | exact |
| 482 | 0x74332c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18c, 4) | inferred |
| 483 | 0x74332c | (ram, 0xd9ec54, 4) = indirect((ram, 0xd9ec54, 4), (const, 0x18c, 4)) | (ram, 0xd9ec54, 4) | (ram, 0xd9ec54, 4), (const, 0x18c, 4) | inferred |
| 484 | 0x74332c | (ram, 0xd9ec58, 4) = indirect((ram, 0xd9ec58, 4), (const, 0x18c, 4)) | (ram, 0xd9ec58, 4) | (ram, 0xd9ec58, 4), (const, 0x18c, 4) | inferred |
| 485 | 0x74332c | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x18c, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x18c, 4) | inferred |
| 486 | 0x74332c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 487 | 0x74332c | (unique, 0x1000045c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 488 | 0x743330 | branch((ram, 0x74339c, 1)) |  | (ram, 0x74339c, 1) | inferred |
| 489 | 0x743330 | (unique, 0x10000a4c, 4) = copy((unique, 0x10000a24, 4)) | (unique, 0x10000a4c, 4) | (unique, 0x10000a24, 4) | inferred |
| 490 | 0x743334 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 491 | 0x743334 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 492 | 0x743338 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 493 | 0x743338 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 494 | 0x74333c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x149, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x149, 2) | inferred |
| 495 | 0x743340 | if ((register, 0x108, 1)) goto (ram, 0x7434ac, 1) |  | (ram, 0x7434ac, 1), (register, 0x108, 1) | inferred |
| 496 | 0x743350 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000017c, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000017c, 8),... | inferred |
| 497 | 0x743350 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x346, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x346, 4) | inferred |
| 498 | 0x743350 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x346, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x346, 4) | inferred |
| 499 | 0x743350 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x346, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x346, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x743058\n0x743078"]
    BB1["Block 1\n0x743084\n0x743084"]
    BB2["Block 2\n0x74307c\n0x743080"]
    BB3["Block 3\n0x743088\n0x743098"]
    BB4["Block 4\n0x74309c\n0x7430a8"]
    BB5["Block 5\n0x743154\n0x743174"]
    BB6["Block 6\n0x7431e8\n0x743594"]
    BB7["Block 7\n0x743178\n0x743594"]
    BB8["Block 8\n0x7430ac\n0x7430b0"]
    BB9["Block 9\n0x7430b4\n0x7430c8"]
    BB10["Block 10\n0x74317c\n0x743594"]
    BB11["Block 11\n0x7430cc\n0x7430d0"]
    BB12["Block 12\n0x743184\n0x74318c"]
    BB13["Block 13\n0x7431f4\n0x7431f8"]
    BB14["Block 14\n0x7431fc\n0x743204"]
    BB15["Block 15\n0x743190\n0x743194"]
    BB16["Block 16\n0x743198\n0x7431d4"]
    BB17["Block 17\n0x743208\n0x74320c"]
    BB18["Block 18\n0x7430d4\n0x7430e4"]
    BB19["Block 19\n0x74320c\n0x74320c"]
    BB20["Block 20\n0x7430e8\n0x7430fc"]
    BB21["Block 21\n0x743580\n0x743594"]
    BB22["Block 22\n0x743100\n0x743108"]
    BB23["Block 23\n0x74310c\n0x743110"]
    BB24["Block 24\n0x7433cc\n0x7433d4"]
    BB25["Block 25\n0x7433d8\n0x743594"]
    BB26["Block 26\n0x743580\n0x743594"]
    BB27["Block 27\n0x743114\n0x743118"]
    BB28["Block 28\n0x74344c\n0x743594"]
    BB29["Block 29\n0x74311c\n0x743120"]
    BB30["Block 30\n0x743124\n0x743138"]
    BB31["Block 31\n0x74313c\n0x743150"]
    BB32["Block 32\n0x7431d8\n0x743594"]
    BB33["Block 33\n0x743210\n0x743214"]
    BB34["Block 34\n0x743218\n0x743228"]
    BB35["Block 35\n0x743228\n0x743228"]
    BB36["Block 36\n0x743228\n0x743238"]
    BB37["Block 37\n0x743248\n0x74324c"]
    BB38["Block 38\n0x743250\n0x743274"]
    BB39["Block 39\n0x7432a4\n0x7432ac"]
    BB40["Block 40\n0x74323c\n0x743244"]
    BB41["Block 41\n0x743278\n0x743288"]
    BB42["Block 42\n0x7432b0\n0x7432b4"]
    BB43["Block 43\n0x74328c\n0x7432a0"]
    BB44["Block 44\n0x7432b8\n0x7432b8"]
    BB45["Block 45\n0x7432bc\n0x7432c0"]
    BB46["Block 46\n0x7432c4\n0x7432c8"]
    BB47["Block 47\n0x7432e8\n0x7432f4"]
    BB48["Block 48\n0x7432cc\n0x7432e4"]
    BB49["Block 49\n0x7432f8\n0x743304"]
    BB50["Block 50\n0x743308\n0x74330c"]
    BB51["Block 51\n0x743310\n0x743314"]
    BB52["Block 52\n0x74338c\n0x743398"]
    BB53["Block 53\n0x743318\n0x743330"]
    BB54["Block 54\n0x74339c\n0x7433a8"]
    BB55["Block 55\n0x7433ac\n0x7433b4"]
    BB56["Block 56\n0x7433ec\n0x7433f0"]
    BB57["Block 57\n0x7433f4\n0x743400"]
    BB58["Block 58\n0x743404\n0x743430"]
    BB59["Block 59\n0x74343c\n0x743440"]
    BB60["Block 60\n0x743478\n0x743484"]
    BB61["Block 61\n0x743484\n0x743484"]
    BB62["Block 62\n0x743444\n0x743448"]
    BB63["Block 63\n0x743434\n0x743438"]
    BB64["Block 64\n0x743488\n0x7434a8"]
    BB65["Block 65\n0x7433b8\n0x7433c8"]
    BB66["Block 66\n0x743334\n0x743340"]
    BB67["Block 67\n0x743344\n0x743388"]
    BB68["Block 68\n0x7434ac\n0x7434b8"]
    BB69["Block 69\n0x7434bc\n0x7434d8"]
    BB70["Block 70\n0x7434d8\n0x7434d8"]
    BB71["Block 71\n0x7434d8\n0x743594"]
    BB72["Block 72\n0x743580\n0x743594"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB32
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB33
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB72
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB72
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB45
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB42
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB66
    BB50 -->|"branch false"| BB68
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB68
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB65
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB63
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB64
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB68
    BB65 -->|"fallthrough"| BB68
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB72
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x743058 | 0x743078 | 0 | 2 |
| 1 | 0x743084 | 0x743084 | 1 | 1 |
| 2 | 0x74307c | 0x743080 | 1 | 1 |
| 3 | 0x743088 | 0x743098 | 2 | 2 |
| 4 | 0x74309c | 0x7430a8 | 1 | 2 |
| 5 | 0x743154 | 0x743174 | 1 | 2 |
| 6 | 0x7431e8 | 0x743594 | 1 | 0 |
| 7 | 0x743178 | 0x743594 | 1 | 0 |
| 8 | 0x7430ac | 0x7430b0 | 2 | 2 |
| 9 | 0x7430b4 | 0x7430c8 | 1 | 2 |
| 10 | 0x74317c | 0x743594 | 1 | 0 |
| 11 | 0x7430cc | 0x7430d0 | 1 | 2 |
| 12 | 0x743184 | 0x74318c | 1 | 2 |
| 13 | 0x7431f4 | 0x7431f8 | 1 | 2 |
| 14 | 0x7431fc | 0x743204 | 1 | 1 |
| 15 | 0x743190 | 0x743194 | 1 | 2 |
| 16 | 0x743198 | 0x7431d4 | 1 | 1 |
| 17 | 0x743208 | 0x74320c | 4 | 1 |
| 18 | 0x7430d4 | 0x7430e4 | 1 | 1 |
| 19 | 0x74320c | 0x74320c | 2 | 2 |
| 20 | 0x7430e8 | 0x7430fc | 1 | 2 |
| 21 | 0x743580 | 0x743594 | 1 | 0 |
| 22 | 0x743100 | 0x743108 | 1 | 2 |
| 23 | 0x74310c | 0x743110 | 1 | 2 |
| 24 | 0x7433cc | 0x7433d4 | 1 | 2 |
| 25 | 0x7433d8 | 0x743594 | 1 | 0 |
| 26 | 0x743580 | 0x743594 | 1 | 0 |
| 27 | 0x743114 | 0x743118 | 1 | 2 |
| 28 | 0x74344c | 0x743594 | 1 | 0 |
| 29 | 0x74311c | 0x743120 | 2 | 2 |
| 30 | 0x743124 | 0x743138 | 1 | 1 |
| 31 | 0x74313c | 0x743150 | 2 | 1 |
| 32 | 0x7431d8 | 0x743594 | 2 | 0 |
| 33 | 0x743210 | 0x743214 | 1 | 2 |
| 34 | 0x743218 | 0x743228 | 1 | 2 |
| 35 | 0x743228 | 0x743228 | 1 | 1 |
| 36 | 0x743228 | 0x743238 | 2 | 2 |
| 37 | 0x743248 | 0x74324c | 1 | 2 |
| 38 | 0x743250 | 0x743274 | 1 | 1 |
| 39 | 0x7432a4 | 0x7432ac | 1 | 2 |
| 40 | 0x74323c | 0x743244 | 1 | 1 |
| 41 | 0x743278 | 0x743288 | 2 | 2 |
| 42 | 0x7432b0 | 0x7432b4 | 2 | 1 |
| 43 | 0x74328c | 0x7432a0 | 2 | 1 |
| 44 | 0x7432b8 | 0x7432b8 | 2 | 1 |
| 45 | 0x7432bc | 0x7432c0 | 2 | 2 |
| 46 | 0x7432c4 | 0x7432c8 | 1 | 2 |
| 47 | 0x7432e8 | 0x7432f4 | 1 | 1 |
| 48 | 0x7432cc | 0x7432e4 | 1 | 1 |
| 49 | 0x7432f8 | 0x743304 | 2 | 2 |
| 50 | 0x743308 | 0x74330c | 2 | 2 |
| 51 | 0x743310 | 0x743314 | 1 | 2 |
| 52 | 0x74338c | 0x743398 | 1 | 1 |
| 53 | 0x743318 | 0x743330 | 1 | 1 |
| 54 | 0x74339c | 0x7433a8 | 2 | 2 |
| 55 | 0x7433ac | 0x7433b4 | 1 | 2 |
| 56 | 0x7433ec | 0x7433f0 | 1 | 2 |
| 57 | 0x7433f4 | 0x743400 | 1 | 1 |
| 58 | 0x743404 | 0x743430 | 2 | 2 |
| 59 | 0x74343c | 0x743440 | 1 | 2 |
| 60 | 0x743478 | 0x743484 | 1 | 2 |
| 61 | 0x743484 | 0x743484 | 1 | 1 |
| 62 | 0x743444 | 0x743448 | 1 | 1 |
| 63 | 0x743434 | 0x743438 | 1 | 1 |
| 64 | 0x743488 | 0x7434a8 | 4 | 1 |
| 65 | 0x7433b8 | 0x7433c8 | 1 | 1 |
| 66 | 0x743334 | 0x743340 | 1 | 2 |
| 67 | 0x743344 | 0x743388 | 1 | 1 |
| 68 | 0x7434ac | 0x7434b8 | 6 | 2 |
| 69 | 0x7434bc | 0x7434d8 | 1 | 2 |
| 70 | 0x7434d8 | 0x7434d8 | 1 | 1 |
| 71 | 0x7434d8 | 0x743594 | 2 | 0 |
| 72 | 0x743580 | 0x743594 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 66 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x743058\n0x74307b"]
    BB1["Block 1\n0x74307c\n0x743083"]
    BB2["Block 2\n0x743084\n0x743087"]
    BB3["Block 3\n0x743088\n0x74309b"]
    BB4["Block 4\n0x74309c\n0x7430ab"]
    BB5["Block 5\n0x7430ac\n0x7430b3"]
    BB6["Block 6\n0x7430b4\n0x7430cb"]
    BB7["Block 7\n0x7430cc\n0x7430d3"]
    BB8["Block 8\n0x7430d4\n0x7430e7"]
    BB9["Block 9\n0x7430e8\n0x7430ff"]
    BB10["Block 10\n0x743100\n0x74310b"]
    BB11["Block 11\n0x74310c\n0x743113"]
    BB12["Block 12\n0x743114\n0x74311b"]
    BB13["Block 13\n0x74311c\n0x743123"]
    BB14["Block 14\n0x743124\n0x74313b"]
    BB15["Block 15\n0x74313c\n0x743153"]
    BB16["Block 16\n0x743154\n0x743177"]
    BB17["Block 17\n0x743178\n0x74317b"]
    BB18["Block 18\n0x74317c\n0x743183"]
    BB19["Block 19\n0x743184\n0x74318f"]
    BB20["Block 20\n0x743190\n0x743197"]
    BB21["Block 21\n0x743198\n0x7431d7"]
    BB22["Block 22\n0x7431d8\n0x7431e7"]
    BB23["Block 23\n0x7431e8\n0x7431f3"]
    BB24["Block 24\n0x7431f4\n0x7431fb"]
    BB25["Block 25\n0x7431fc\n0x743207"]
    BB26["Block 26\n0x743208\n0x74320f"]
    BB27["Block 27\n0x743210\n0x743217"]
    BB28["Block 28\n0x743218\n0x74323b"]
    BB29["Block 29\n0x74323c\n0x743247"]
    BB30["Block 30\n0x743248\n0x74324f"]
    BB31["Block 31\n0x743250\n0x743277"]
    BB32["Block 32\n0x743278\n0x74328b"]
    BB33["Block 33\n0x74328c\n0x7432a3"]
    BB34["Block 34\n0x7432a4\n0x7432af"]
    BB35["Block 35\n0x7432b0\n0x7432b7"]
    BB36["Block 36\n0x7432b8\n0x7432bb"]
    BB37["Block 37\n0x7432bc\n0x7432c3"]
    BB38["Block 38\n0x7432c4\n0x7432cb"]
    BB39["Block 39\n0x7432cc\n0x7432e7"]
    BB40["Block 40\n0x7432e8\n0x7432f7"]
    BB41["Block 41\n0x7432f8\n0x743307"]
    BB42["Block 42\n0x743308\n0x74330f"]
    BB43["Block 43\n0x743310\n0x743317"]
    BB44["Block 44\n0x743318\n0x743333"]
    BB45["Block 45\n0x743334\n0x743343"]
    BB46["Block 46\n0x743344\n0x74338b"]
    BB47["Block 47\n0x74338c\n0x74339b"]
    BB48["Block 48\n0x74339c\n0x7433ab"]
    BB49["Block 49\n0x7433ac\n0x7433b7"]
    BB50["Block 50\n0x7433b8\n0x7433cb"]
    BB51["Block 51\n0x7433cc\n0x7433d7"]
    BB52["Block 52\n0x7433d8\n0x7433eb"]
    BB53["Block 53\n0x7433ec\n0x7433f3"]
    BB54["Block 54\n0x7433f4\n0x743403"]
    BB55["Block 55\n0x743404\n0x743433"]
    BB56["Block 56\n0x743434\n0x74343b"]
    BB57["Block 57\n0x74343c\n0x743443"]
    BB58["Block 58\n0x743444\n0x74344b"]
    BB59["Block 59\n0x74344c\n0x743477"]
    BB60["Block 60\n0x743478\n0x743487"]
    BB61["Block 61\n0x743488\n0x7434ab"]
    BB62["Block 62\n0x7434ac\n0x7434bb"]
    BB63["Block 63\n0x7434bc\n0x74357f"]
    BB64["Block 64\n0x743580\n0x743583"]
    BB65["Block 65\n0x743584\n0x743597"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB26
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB27
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB64
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB51
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB59
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB65
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB65
    BB23 -->|"UNCONDITIONAL JUMP"| BB65
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB9
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB37
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"CONDITIONAL JUMP"| BB33
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB62
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB48
    BB45 -->|"CONDITIONAL JUMP"| BB62
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB62
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB62
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB62
    BB51 -->|"CONDITIONAL JUMP"| BB64
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB64
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB61
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB61
    BB59 -->|"UNCONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB65
    BB64 -->|"FALL THROUGH"| BB65
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x743058 | 0x74307b | 9 |
| 1 | 0x74307c | 0x743083 | 2 |
| 2 | 0x743084 | 0x743087 | 1 |
| 3 | 0x743088 | 0x74309b | 5 |
| 4 | 0x74309c | 0x7430ab | 4 |
| 5 | 0x7430ac | 0x7430b3 | 2 |
| 6 | 0x7430b4 | 0x7430cb | 6 |
| 7 | 0x7430cc | 0x7430d3 | 2 |
| 8 | 0x7430d4 | 0x7430e7 | 5 |
| 9 | 0x7430e8 | 0x7430ff | 6 |
| 10 | 0x743100 | 0x74310b | 3 |
| 11 | 0x74310c | 0x743113 | 2 |
| 12 | 0x743114 | 0x74311b | 2 |
| 13 | 0x74311c | 0x743123 | 2 |
| 14 | 0x743124 | 0x74313b | 6 |
| 15 | 0x74313c | 0x743153 | 6 |
| 16 | 0x743154 | 0x743177 | 9 |
| 17 | 0x743178 | 0x74317b | 1 |
| 18 | 0x74317c | 0x743183 | 2 |
| 19 | 0x743184 | 0x74318f | 3 |
| 20 | 0x743190 | 0x743197 | 2 |
| 21 | 0x743198 | 0x7431d7 | 16 |
| 22 | 0x7431d8 | 0x7431e7 | 4 |
| 23 | 0x7431e8 | 0x7431f3 | 3 |
| 24 | 0x7431f4 | 0x7431fb | 2 |
| 25 | 0x7431fc | 0x743207 | 3 |
| 26 | 0x743208 | 0x74320f | 2 |
| 27 | 0x743210 | 0x743217 | 2 |
| 28 | 0x743218 | 0x74323b | 9 |
| 29 | 0x74323c | 0x743247 | 3 |
| 30 | 0x743248 | 0x74324f | 2 |
| 31 | 0x743250 | 0x743277 | 10 |
| 32 | 0x743278 | 0x74328b | 5 |
| 33 | 0x74328c | 0x7432a3 | 6 |
| 34 | 0x7432a4 | 0x7432af | 3 |
| 35 | 0x7432b0 | 0x7432b7 | 2 |
| 36 | 0x7432b8 | 0x7432bb | 1 |
| 37 | 0x7432bc | 0x7432c3 | 2 |
| 38 | 0x7432c4 | 0x7432cb | 2 |
| 39 | 0x7432cc | 0x7432e7 | 7 |
| 40 | 0x7432e8 | 0x7432f7 | 4 |
| 41 | 0x7432f8 | 0x743307 | 4 |
| 42 | 0x743308 | 0x74330f | 2 |
| 43 | 0x743310 | 0x743317 | 2 |
| 44 | 0x743318 | 0x743333 | 7 |
| 45 | 0x743334 | 0x743343 | 4 |
| 46 | 0x743344 | 0x74338b | 18 |
| 47 | 0x74338c | 0x74339b | 4 |
| 48 | 0x74339c | 0x7433ab | 4 |
| 49 | 0x7433ac | 0x7433b7 | 3 |
| 50 | 0x7433b8 | 0x7433cb | 5 |
| 51 | 0x7433cc | 0x7433d7 | 3 |
| 52 | 0x7433d8 | 0x7433eb | 5 |
| 53 | 0x7433ec | 0x7433f3 | 2 |
| 54 | 0x7433f4 | 0x743403 | 4 |
| 55 | 0x743404 | 0x743433 | 12 |
| 56 | 0x743434 | 0x74343b | 2 |
| 57 | 0x74343c | 0x743443 | 2 |
| 58 | 0x743444 | 0x74344b | 2 |
| 59 | 0x74344c | 0x743477 | 11 |
| 60 | 0x743478 | 0x743487 | 4 |
| 61 | 0x743488 | 0x7434ab | 9 |
| 62 | 0x7434ac | 0x7434bb | 4 |
| 63 | 0x7434bc | 0x74357f | 49 |
| 64 | 0x743580 | 0x743583 | 1 |
| 65 | 0x743584 | 0x743597 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 8 | 17 |
| 11 | 18 |
| 8 | 19 |
| 19 | 20 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 27 |
| 27 | 28 |
| 22 | 29 |
| 29 | 30 |
| 29 | 31 |
| 8 | 32 |
| 19 | 33 |
| 33 | 34 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 36 | 40 |
| 36 | 41 |
| 36 | 42 |
| 36 | 43 |
| 36 | 44 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 46 | 49 |
| 45 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 51 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 59 | 62 |
| 58 | 63 |
| 58 | 64 |
| 55 | 65 |
| 49 | 66 |
| 66 | 67 |
| 45 | 68 |
| 68 | 69 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorSitAtDesk * |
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
| global_write | addr: (unique, 0x1000023c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x7435e4, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008ae, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003fc, 8) |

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
    StartRandomLoopAnim_callee["StartRandomLoopAnim"]
    ProcessPed -->|"call"| StartRandomLoopAnim_callee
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
    operator__callee["operator*"]
    ProcessPed -->|"call"| operator__callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    StartRandomLoopAnim_callee["StartRandomLoopAnim"]
    ProcessPed -->|"call"| StartRandomLoopAnim_callee
    StartRandomLoopAnim_callee["StartRandomLoopAnim"]
    ProcessPed -->|"call"| StartRandomLoopAnim_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x743090` | No | Yes | SetMoveState |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7430a4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `AreAnimsLoaded` | `InteriorManager_c` | `0x32ef60` | `0x7430c0` | No | Yes | AreAnimsLoaded |
| `AreAnimsLoaded` | `InteriorManager_c` | `0x32ef60` | `0x7430f4` | No | Yes | AreAnimsLoaded |
| `StartRandomLoopAnim` | `CTaskInteriorSitAtDesk` | `0x7435e4` | `0x74314c` | No | No |  |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x743164` | No | Yes | LimitRadianAngle |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x743178` | No | Yes | SetRotateZOnly |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x7431a8` | No | Yes | SetDeleteCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7431c0` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7431d4` | No | Yes | SetFinishCallback |
| `operator*` | `—` | `0x3272a0` | `0x743278` | No | Yes | operator* |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x743350` | No | Yes | SetDeleteCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x743368` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x74337c` | No | Yes | SetFinishCallback |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7433b0` | No | Yes | rand |
| `StartRandomLoopAnim` | `CTaskInteriorSitAtDesk` | `0x7435e4` | `0x7433c4` | No | No |  |
| `StartRandomLoopAnim` | `CTaskInteriorSitAtDesk` | `0x7435e4` | `0x7433e4` | No | No |  |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x743400` | No | Yes | SetDeleteCallback |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x743404` | No | Yes | rand |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x74345c` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x743470` | No | Yes | SetFinishCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x743494` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7434a8` | No | Yes | SetFinishCallback |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x743514` | No | No |  |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x74356c` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x743570` | No | Yes | LimitRadianAngle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8832d8` | — | — | INDIRECTION | No | Yes |
| `0x8fca50` | — | — | DATA | No | Yes |
| `0x93a0c0` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorSitAtDesk`

```mermaid
classDiagram
    class CTaskInteriorSitAtDesk {
        CTaskSimple super_CTaskSimple
        int32 m_duration
        InteriorInfo_t * m_pInteriorInfo
        bool8 m_doInstantly
        CAnimBlendAssociation * m_pAnim
        CTaskInteriorSitAtDesk()
        virtual ~CTaskInteriorSitAtDesk()
        virtual ~CTaskInteriorSitAtDesk()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a068`
