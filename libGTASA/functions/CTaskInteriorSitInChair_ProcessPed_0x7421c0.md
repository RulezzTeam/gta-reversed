# Function: `ProcessPed`

> **Qualified Name:** `CTaskInteriorSitInChair::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7421c0` |
| **Signature** | `bool ProcessPed(CTaskInteriorSitInChair * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskInteriorSitInChair` |
| **Class** | `CTaskInteriorSitInChair` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 350 |
| **Body Range** | `0x7421c0` .. `0x742737` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1031
DWARF DIE: fe3c34
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskInteriorSitInChair * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7421c0
 * Qualified namespace: CTaskInteriorSitInChair
 * Class / struct (namespace): CTaskInteriorSitInChair
 * Signature: bool ProcessPed(CTaskInteriorSitInChair * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: AreAnimsLoaded @ 0x32ef60 | InteriorManager_c
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetPedsInteriorGroup @ 0x321a60 | InteriorManager_c
 * CALLEE: FindClosestInteriorInfo @ 0x32f650 | InteriorGroup_c
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: typedef int16 sword | typedef int16 sword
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
 * TYPE: RwV3d * | RwV3d
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskInteriorSitInChair * | CTaskInteriorSitInChair
 * TYPE: CMatrix * | CMatrix
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: uint | uint
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:1031
   DWARF DIE: fe3c34
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskInteriorSitInChair * this, CPed * pPed) */

bool __thiscall CTaskInteriorSitInChair::ProcessPed(CTaskInteriorSitInChair *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  RwV3d *pRVar2;
  int iVar3;
  uint32 uVar4;
  uint32 uVar5;
  bool8 bVar6;
  uint uVar7;
  CAnimBlendAssociation *pCVar8;
  InteriorGroup_c *this_00;
  InteriorInfo_t *pIVar9;
  CMatrix *pCVar10;
  int16 iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  CVector CVar19;
  float fStack_54;
  Interior_c *local_50;
  InteriorInfo_t *local_48;
  
                    /* Unresolved local var: int32 currAnimId@[???] */
  if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
    iVar11 = -1;
  }
  else {
                    /* Begin: inline int32 GetAnimId(CAnimBlendAssociation * this) */
    iVar11 = this->m_pAnim->m_animId;
  }
  CPed::SetMoveState(pPed,PEDMOVE_STILL);
                    /* Begin: lexical_block_1
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
  if ((this->m_taskFinished != '\0') &&
     (pCVar8 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x158),
     pCVar8 == (CAnimBlendAssociation *)0x0)) {
    return true;
  }
  if (this->m_taskAborting == '\0') {
LAB_00742360:
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) goto LAB_00742268;
LAB_00742368:
    if (this->m_updatePedPos != '\0') {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector pedPos@[???]
                       Unresolved local var: float pedZ@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar10->tx;
      }
      fVar17 = (pCVar1->m_translate).super_RwV3d.z;
      if (iVar11 == 0x158) {
        CVar19 = operator*(pCVar10,&CCarEnterExit::ms_vecPedChairAnimOffset);
        fVar14 = CVar19.super_RwV3d.y;
        fVar13 = CVar19.super_RwV3d.x;
        pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar10 != (CMatrix *)0x0) goto LAB_0074240c;
LAB_00742428:
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x
             = fVar13;
        (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y
             = fVar14;
        (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z
             = fVar17;
      }
      else {
        if (iVar11 == 0x159) {
                    /* Begin: lexical_block_6_1 - Disjoint
                       Unresolved local var: float heading@[???] */
          CVar19 = operator*(pCVar10,&CCarEnterExit::ms_vecPedChairAnimOffset);
          fVar14 = CVar19.super_RwV3d.y;
          fVar13 = CVar19.super_RwV3d.x;
          fVar12 = CGeneral::LimitRadianAngle(pPed->m_fCurrentHeading + 3.1415927);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
          pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pPed->m_fDesiredHeading = fVar12;
          pPed->m_fCurrentHeading = fVar12;
          if (pCVar10 == (CMatrix *)0x0) {
            (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar12;
            goto LAB_00742428;
          }
          CMatrix::SetRotateZOnly(pCVar10,fVar12);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
          pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        }
        else {
          fVar13 = (pCVar1->m_translate).super_RwV3d.x;
          fVar14 = (pCVar1->m_translate).super_RwV3d.y;
          pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        }
        if (pCVar10 == (CMatrix *)0x0) goto LAB_00742428;
LAB_0074240c:
        pCVar10->tx = fVar13;
        ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar14;
        ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar17;
      }
      this->m_updatePedPos = '\0';
    }
    uVar5 = CTimer::m_snTimeInMilliseconds;
    if ((this->m_taskTimer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
      if ((this->m_taskTimer).m_bIsStopped == '\0') {
        uVar4 = (this->m_taskTimer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_taskTimer).m_bIsStopped = '\0';
        (this->m_taskTimer).m_iStartTime = uVar5;
        uVar4 = uVar5;
      }
      if (((this->m_taskTimer).m_iDuration + uVar4 <= uVar5) && (this->m_pAnim->m_animId != 0x158))
      {
        CAnimBlendAssociation::SetDeleteCallback
                  (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        pCVar8 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            ANIM_INT_HOUSE_PED,ANIM_INT_LOUNGE_CHAIR_OUT,1000.0);
        this->m_pAnim = pCVar8;
        CAnimBlendAssociation::SetFinishCallback(pCVar8,FinishAnimCB,this);
        this->m_updatePedPos = '\x01';
      }
    }
    pCVar8 = this->m_pAnim;
    if (pCVar8->m_animId != 0x157) goto LAB_007425a4;
                    /* Begin: lexical_block_11
                       Unresolved local var: float len@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: float heading@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector pedRight@[???]
                       Unresolved local var: CVector pedForward@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pIVar9 = this->m_pInteriorInfo;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar10->tx;
    }
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar12 = (pIVar9->pos).y - (pCVar1->m_translate).super_RwV3d.y;
    fVar14 = (pIVar9->pos).x - (pCVar1->m_translate).super_RwV3d.x;
    fVar15 = (pIVar9->pos).z - (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar17 = SQRT(fVar12 * fVar12 + fVar14 * fVar14 + fVar15 * fVar15);
    fVar13 = 1.0 / fVar17;
    fVar17 = (float)NEON_fminnm(fVar17,0x3ca3d70a);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar16 = pCVar10->xy;
    fVar18 = pCVar10->yy;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar14 = fVar14 * fVar13 * fVar17;
    fVar12 = fVar12 * fVar13 * fVar17;
    fVar17 = fVar15 * fVar13 * fVar17;
    fVar13 = pCVar10->zy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    (pPed->m_extractedVelocity).x =
         pCVar10->yx * fVar12 + fVar14 * pCVar10->xx + fVar17 * pCVar10->zx;
    (pPed->m_extractedVelocity).y = fVar18 * fVar12 + fVar14 * fVar16 + fVar13 * fVar17;
    fVar17 = CGeneral::GetRadianAngleBetweenPoints
                       ((this->m_pInteriorInfo->dir).x,(this->m_pInteriorInfo->dir).y,0.0,0.0);
    fVar17 = CGeneral::LimitRadianAngle(fVar17);
    pPed->m_fDesiredHeading = fVar17;
  }
  else {
    bVar6 = InteriorManager_c::AreAnimsLoaded(&g_interiorMan,0);
    if (bVar6 == '\0') {
      return true;
    }
    if (iVar11 == 0x159) {
      if (this->m_updatePedPos == '\0') {
        CAnimBlendAssociation::SetDeleteCallback
                  (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        pCVar8 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            ANIM_INT_HOUSE_PED,ANIM_INT_LOUNGE_CHAIR_OUT,1000.0);
        this->m_pAnim = pCVar8;
        CAnimBlendAssociation::SetFinishCallback(pCVar8,FinishAnimCB,this);
        this->m_updatePedPos = '\x01';
        return false;
      }
      goto LAB_00742360;
    }
    if (iVar11 == 0x158) {
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
      this->m_pAnim->m_fSpeed = 3.0;
      goto LAB_00742360;
    }
    if (iVar11 != 0x157) goto LAB_00742360;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    this->m_pAnim->m_fBlendDelta = -8.0;
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) goto LAB_00742368;
LAB_00742268:
    bVar6 = InteriorManager_c::AreAnimsLoaded(&g_interiorMan,0);
    uVar5 = CTimer::m_snTimeInMilliseconds;
    if (bVar6 != '\0') {
      if (this->m_prevAnimId == ANIM_INT_LOUNGE_CHAIR_IN) {
LAB_0074229c:
        iVar3 = this->m_duration;
        if (-1 < iVar3) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
          (this->m_taskTimer).m_bIsActive = '\x01';
          (this->m_taskTimer).m_iStartTime = uVar5;
          (this->m_taskTimer).m_iDuration = iVar3;
        }
        pCVar8 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            ANIM_INT_HOUSE_PED,ANIM_INT_LOUNGE_CHAIR_LOOP,1000.0);
        this->m_pAnim = pCVar8;
        CAnimBlendAssociation::SetFinishCallback(pCVar8,FinishAnimCB,this);
        this->m_updatePedPos = '\x01';
      }
      else if (this->m_prevAnimId == ~ANIM_STD_WALK) {
        if (this->m_doInstantly != '\0') goto LAB_0074229c;
        pCVar8 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            ANIM_INT_HOUSE_PED,ANIM_INT_LOUNGE_CHAIR_IN,4.0);
        this->m_pAnim = pCVar8;
        CAnimBlendAssociation::SetFinishCallback(pCVar8,FinishAnimCB,this);
      }
    }
  }
  pCVar8 = this->m_pAnim;
LAB_007425a4:
  if ((pCVar8 == (CAnimBlendAssociation *)0x0) || (pCVar8->m_animId != 0x159)) {
    bVar6 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
    if (bVar6 != '\0') {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    }
  }
  else {
    bVar6 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    if ((bVar6 == '\0') &&
       (uVar7 = rand(), 0x3d4 < (int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 1000.0))) {
                    /* Begin: lexical_block_14
                       Unresolved local var: InteriorGroup_c * pInteriorGroup@[???] */
      this_00 = InteriorManager_c::GetPedsInteriorGroup(&g_interiorMan,pPed);
      if (this_00 == (InteriorGroup_c *)0x0) {
        return false;
      }
                    /* Begin: lexical_block_14_0
                       Unresolved local var: InteriorInfo_t * pInteriorInfo@[???]
                       Unresolved local var: Interior_c * pInterior@[???]
                       Unresolved local var: float distSq@[???] */
      local_50 = (Interior_c *)0x0;
      local_48 = (InteriorInfo_t *)0x0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pRVar2 = (RwV3d *)&(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar10 != (CMatrix *)0x0) {
        pRVar2 = (RwV3d *)&pCVar10->tx;
      }
      InteriorGroup_c::FindClosestInteriorInfo
                (this_00,0,(CVector)*pRVar2,10.0,&local_48,&local_50,&fStack_54);
      if (local_48 != (InteriorInfo_t *)0x0) {
                    /* Begin: lexical_block_14_0_1
                       Unresolved local var: int32 timeToWatch@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar7 = rand();
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"TaskSitInChair",pPed,(CEntity *)0x0,
                   (int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 10000.0) + 10000,-1,
                   &local_48->pos,'\0',0.25,500,3,'\0');
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7421e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7421e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7421e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x7421e8` | **CBRANCH** | `` | `(ram, 0x7421f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7421ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x7421ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7421f0` | **BRANCH** | `` | `(ram, 0x7421f8, 1)` | Unconditional jump to target address |
| 7 | `0x7421f4` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 8 | `0x7421f8` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(unique, 0x4bb00, 2), (register, 0x40b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x742200` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 10 | `0x742200` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x742204` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x742204` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x742208` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x742208` | **CBRANCH** | `` | `(ram, 0x74221c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x74220c` | **LOAD** | `(unique, 0x10000b20, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x74220c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74220c` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74220c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000695, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74220c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b20, 8)` | Type cast without changing bit representation |
| 20 | `0x742214` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x158, 4)` | Direct function call |
| 21 | `0x742214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x742218` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x742218` | **CBRANCH** | `` | `(ram, 0x7422f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x74221c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x74221c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x74221c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x742220` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x742220` | **CBRANCH** | `` | `(ram, 0x742360, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x742230` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ef60, 8), (unique, 0x100001f0, 8), (const, 0x0, 4)` | Direct function call |
| 30 | `0x742230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x742230` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x742238` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x742238` | **CBRANCH** | `` | `(ram, 0x7422f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x74223c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 2), (const, 0x159, 2)` | Integer equality comparison (==) |
| 35 | `0x742240` | **CBRANCH** | `` | `(ram, 0x7422fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x742244` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 2), (const, 0x158, 2)` | Integer equality comparison (==) |
| 37 | `0x742248` | **CBRANCH** | `` | `(ram, 0x742354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x74224c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 2), (const, 0x157, 2)` | Integer inequality comparison (!=) |
| 39 | `0x742250` | **CBRANCH** | `` | `(ram, 0x742360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x742254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x742254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x74225c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 43 | `0x74225c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x74225c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x742260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x742260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x742264` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x742264` | **CBRANCH** | `` | `(ram, 0x742368, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x742268` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x742274` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ef60, 8), (unique, 0x100001f8, 8), (const, 0x0, 4)` | Direct function call |
| 51 | `0x742274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x742274` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x742274` | **COPY** | `(unique, 0x10000ae4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 54 | `0x74227c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x74227c` | **CBRANCH** | `` | `(ram, 0x7425a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x742280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x742280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x742284` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x157, 4)` | Integer equality comparison (==) |
| 59 | `0x742288` | **CBRANCH** | `` | `(ram, 0x74229c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x74228c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 61 | `0x742290` | **CBRANCH** | `` | `(ram, 0x7425a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x742294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x742294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x742298` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x742298` | **CBRANCH** | `` | `(ram, 0x74270c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x74229c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x74229c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7422a0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 69 | `0x7422a0` | **CBRANCH** | `` | `(ram, 0x7422bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7422b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 71 | `0x7422b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7422b4` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7422b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000298, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7422b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8), (unique, 0x10000ae4, 4)` | Store value to memory address |
| 75 | `0x7422b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 76 | `0x7422b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7422b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7422b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7422b8` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7422b8` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7422b8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7422bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7422c0` | **LOAD** | `(unique, 0x10000b4c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x7422c0` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7422c0` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7422c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7422c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b4c, 8)` | Type cast without changing bit representation |
| 88 | `0x7422d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x54, 4), (const, ...` | Direct function call |
| 89 | `0x7422d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7422d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 91 | `0x7422d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7422d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7422e4` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100001c8, 8), (...` | Direct function call |
| 94 | `0x7422e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7422e4` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(const, 0x0, 8), (const, 0x742738, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7422ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 97 | `0x7422ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7422ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7422f0` | **BRANCH** | `` | `(ram, 0x7425a0, 1)` | Unconditional jump to target address |
| 100 | `0x7422fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x7422fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x742300` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 103 | `0x742300` | **CBRANCH** | `` | `(ram, 0x742360, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x742308` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x742308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x742314` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100001b8, 8), (...` | Direct function call |
| 107 | `0x742314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x742314` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x74231c` | **LOAD** | `(unique, 0x10000b28, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x74231c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x74231c` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x74231c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x74231c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b28, 8)` | Type cast without changing bit representation |
| 114 | `0x74232c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x54, 4), (const, ...` | Direct function call |
| 115 | `0x74232c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x742330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 117 | `0x742330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x742330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x742340` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100001d0, 8), (...` | Direct function call |
| 120 | `0x742340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x742340` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(const, 0x0, 8), (const, 0x742738, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x74234c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 123 | `0x74234c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x74234c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x742354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x742354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x74235c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4)` | Store value to memory address |
| 128 | `0x74235c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x74235c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x742360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x742360` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x742360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x742364` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 134 | `0x742364` | **CBRANCH** | `` | `(ram, 0x742268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x742368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x742368` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x742368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x74236c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x74236c` | **CBRANCH** | `` | `(ram, 0x742434, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x742370` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x742370` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x742370` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x742370` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x100006d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x742370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x742374` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x742374` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x742374` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(unique, 0x100006e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x742374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x742378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x74237c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x742380` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x742380` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b0c, 8), (unique, 0x10000b14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x742380` | **COPY** | `(unique, 0x10000b0c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 154 | `0x742380` | **COPY** | `(unique, 0x10000b14, 8)` | `(unique, 0x10000b30, 8)` | Direct copy/assignment of a value |
| 155 | `0x742380` | **CAST** | `(unique, 0x10000b30, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 156 | `0x742384` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x742384` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x742384` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x742384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x742388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 2), (const, 0x158, 2)` | Integer equality comparison (==) |
| 161 | `0x74238c` | **CBRANCH** | `` | `(ram, 0x7423e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x742390` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 2), (const, 0x159, 2)` | Integer equality comparison (==) |
| 163 | `0x742394` | **CBRANCH** | `` | `(ram, 0x742400, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7423a0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000228, 8)` | Direct function call |
| 165 | `0x7423a0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x7423a0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x7423a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7423a0` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(const, 0x0, 8), (const, 0xd9ec60, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7423a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x7423a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7423b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 172 | `0x7423bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 173 | `0x7423bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7423c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x7423c0` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7423c0` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7423c0` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7423c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7423c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 180 | `0x7423c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7423c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7423c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 183 | `0x7423c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7423c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7423cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 186 | `0x7423cc` | **CBRANCH** | `` | `(ram, 0x742424, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7423d0` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 188 | `0x7423d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7423d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x7423d4` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7423d4` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7423d4` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7423d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7423e8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000230, 8)` | Direct function call |
| 195 | `0x7423e8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x7423e8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x7423e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7423e8` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0xd9ec60, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7423f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x7423f4` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7423f4` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7423f4` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(unique, 0x10000725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7423f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7423f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x7423f8` | **CBRANCH** | `` | `(ram, 0x74240c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 206 | `0x742400` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ff, 8)` | Load value from memory address |
| 207 | `0x742400` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 208 | `0x742400` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x742400` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x742400` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x742400` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x742400` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x10000735, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x742400` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000073d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x742404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x742404` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x742404` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x742404` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x1000074d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x742404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000090f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x742408` | **INT_EQUAL** | `(unique, 0x10000690, 1)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 220 | `0x742408` | **CBRANCH** | `` | `(ram, 0x742428, 1), (unique, 0x10000690, 1)` | Conditional branch based on boolean condition |
| 221 | `0x742408` | **MULTIEQUAL** | `(unique, 0x10000680, 4)` | `(unique, 0x47c00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x742408` | **MULTIEQUAL** | `(unique, 0x10000684, 4)` | `(unique, 0x48000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x742408` | **MULTIEQUAL** | `(unique, 0x10000688, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x742408` | **MULTIEQUAL** | `(unique, 0x10000691, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x74240c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 226 | `0x74240c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000688, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x74240c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000680, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x74240c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000684, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x74240c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x74240c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000691, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x74240c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x742410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x742410` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x742410` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x742410` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x1000075d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x742410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x742414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 238 | `0x742414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x742414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x742418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x742418` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x742418` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x742418` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x1000076d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x742418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000092f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x74241c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 246 | `0x74241c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x74241c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x742420` | **BRANCH** | `` | `(ram, 0x742430, 1)` | Unconditional jump to target address |
| 249 | `0x742424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 250 | `0x742424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x742424` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x742424` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x10000418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x742424` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x1000077d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x742424` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0x1000093f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x742424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a2f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x742428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094f, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 257 | `0x742428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 258 | `0x742428` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4), (unique, 0x10000680, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x742428` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x5020, 4), (unique, 0x10000684, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x742428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x742428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x742428` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000691, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x742428` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x742428` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x742428` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x742428` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x742428` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x742428` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x742428` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(unique, 0x1000078d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x742428` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(unique, 0x10000795, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x742428` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x100007a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x742428` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000957, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x742428` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(unique, 0x10000967, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x742428` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(unique, 0x10000a47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x742428` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(unique, 0x10000a8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x742428` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000aaf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x74242c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 278 | `0x74242c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x74242c` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x74242c` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x74242c` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x100007b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x74242c` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(unique, 0x10000977, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x74242c` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(unique, 0x10000a57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x74242c` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(unique, 0x10000a9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x74242c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000abf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x742430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 287 | `0x742430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x742430` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x742430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x742434` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 291 | `0x742434` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x742434` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x742434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000468, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x742434` | **COPY** | `(unique, 0x10000ae8, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 295 | `0x742438` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 296 | `0x742438` | **CBRANCH** | `` | `(ram, 0x7424d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 297 | `0x74243c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 298 | `0x74243c` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x74243c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000478, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x742440` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 301 | `0x742440` | **CBRANCH** | `` | `(ram, 0x742460, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 302 | `0x742450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 303 | `0x742450` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x742450` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x742450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000488, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x742458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8), (unique, 0x10000ae8, 4)` | Store value to memory address |
| 307 | `0x742458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x742458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x742458` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x74245c` | **BRANCH** | `` | `(ram, 0x742470, 1)` | Unconditional jump to target address |
| 311 | `0x74245c` | **COPY** | `(unique, 0x10000b1c, 4)` | `(unique, 0x10000ae8, 4)` | Direct copy/assignment of a value |
| 312 | `0x742464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b0, 8)` | Load value from memory address |
| 313 | `0x742464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x742464` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x742470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 316 | `0x742470` | **MULTIEQUAL** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000b1c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x742470` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x742470` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x742470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x742474` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000015c, 4)` | Integer addition |
| 321 | `0x74247c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000ae8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 322 | `0x74247c` | **CBRANCH** | `` | `(ram, 0x7424d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 323 | `0x742480` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x742480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x742484` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 326 | `0x742484` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x742488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x158, 2)` | Integer inequality comparison (!=) |
| 328 | `0x74248c` | **CBRANCH** | `` | `(ram, 0x7424d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 329 | `0x74249c` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100001c0, 8), (...` | Direct function call |
| 330 | `0x74249c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x74249c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7424a4` | **LOAD** | `(unique, 0x10000b38, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 333 | `0x7424a4` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7424a4` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7424a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7424a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b38, 8)` | Type cast without changing bit representation |
| 337 | `0x7424b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x54, 4), (const, ...` | Direct function call |
| 338 | `0x7424b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7424b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 340 | `0x7424b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7424b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7424c8` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100001d8, 8), (...` | Direct function call |
| 343 | `0x7424c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7424c8` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0x742738, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7424d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 346 | `0x7424d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7424d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7424d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x7424d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7424d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7424d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 352 | `0x7424d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7424dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x157, 2)` | Integer inequality comparison (!=) |
| 354 | `0x7424e0` | **CBRANCH** | `` | `(ram, 0x7425a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 355 | `0x7424e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 356 | `0x7424e4` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7424e4` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7424e4` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(unique, 0x100007f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7424e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7424e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x7424e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7424f0` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7424f0` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7424f0` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(unique, 0x10000805, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7424f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000099f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7424f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7424fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 368 | `0x742500` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 369 | `0x742500` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000afc, 8), (unique, 0x10000b04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x742500` | **COPY** | `(unique, 0x10000afc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 371 | `0x742500` | **COPY** | `(unique, 0x10000b04, 8)` | `(unique, 0x10000b40, 8)` | Direct copy/assignment of a value |
| 372 | `0x742500` | **CAST** | `(unique, 0x10000b40, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 373 | `0x742504` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000540, 8)` | Load value from memory address |
| 374 | `0x742504` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 375 | `0x742504` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x742504` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x742504` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x742504` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000548, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x742508` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100009af, 8)` | Load value from memory address |
| 380 | `0x742508` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 381 | `0x742508` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x742508` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x742508` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x742508` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x742508` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(unique, 0x1000081d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x742508` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000825, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x74250c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 388 | `0x74250c` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x74250c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000570, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x742510` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x742510` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x742510` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x10000580, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x742510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x742518` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 395 | `0x74251c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 396 | `0x742520` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 397 | `0x742524` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 398 | `0x742528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 399 | `0x742528` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 400 | `0x74252c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 401 | `0x74252c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 402 | `0x742530` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 403 | `0x742534` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x50e0, 4)` | Floating-point division |
| 404 | `0x742538` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000590, 8)` | Load value from memory address |
| 405 | `0x742538` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 406 | `0x742538` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x742538` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x74253c` | **CALLOTHER** | `(unique, 0x10000b48, 4)` | `(const, 0xa9, 4), (register, 0x50e0, 4), (const, 0x3ca3d70a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 409 | `0x74253c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000b48, 4)` | Type cast without changing bit representation |
| 410 | `0x742540` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 411 | `0x742544` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 412 | `0x742548` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 413 | `0x74254c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 414 | `0x74254c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 415 | `0x74254c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x74254c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x742550` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 418 | `0x742550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x742554` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 420 | `0x742558` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 421 | `0x74255c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 422 | `0x742560` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 423 | `0x742560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x742564` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 425 | `0x742568` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 426 | `0x74256c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 427 | `0x74256c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 428 | `0x742570` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 429 | `0x742570` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 430 | `0x742574` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 431 | `0x742574` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 432 | `0x742578` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 433 | `0x742578` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 434 | `0x74257c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c8, 8), (register, 0x5060, 4)` | Store value to memory address |
| 435 | `0x74257c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x74257c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x74257c` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x742580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 439 | `0x742580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x742580` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x742580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x742584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x742584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x742590` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8)` | Load value from memory address |
| 445 | `0x742590` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 446 | `0x742590` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x742590` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x742590` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x742590` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x742594` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 451 | `0x742594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x742598` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 453 | `0x742598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x74259c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 455 | `0x74259c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x74259c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7425a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 458 | `0x7425a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7425a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7425a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 461 | `0x7425a4` | **CBRANCH** | `` | `(ram, 0x7426c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 462 | `0x7425a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7425a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7425a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 465 | `0x7425a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7425ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x159, 2)` | Integer inequality comparison (!=) |
| 467 | `0x7425b0` | **CBRANCH** | `` | `(ram, 0x7426c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 468 | `0x7425c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000208, 8), (register, 0x4008, 8)` | Direct function call |
| 469 | `0x7425c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7425c0` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7425c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 472 | `0x7425c8` | **CBRANCH** | `` | `(ram, 0x7426ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 473 | `0x7425cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 474 | `0x7425cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7425e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 476 | `0x7425e4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 477 | `0x7425e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 478 | `0x7425ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 479 | `0x7425f0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 480 | `0x7425f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3d4, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 481 | `0x7425f8` | **CBRANCH** | `` | `(ram, 0x7426ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 482 | `0x742608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321a60, 8), (unique, 0x10000200, 8), (register, 0x4008, 8)` | Direct function call |
| 483 | `0x742608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x742608` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x74260c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 486 | `0x74260c` | **CBRANCH** | `` | `(ram, 0x7426f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 487 | `0x742610` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 488 | `0x742610` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 489 | `0x742614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 490 | `0x742614` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x742614` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x10000620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x742614` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(unique, 0x1000085d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x742614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x742618` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x742618` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x742618` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(unique, 0x1000086d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x742618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x742620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x742624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x742628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 501 | `0x74262c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 502 | `0x74262c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000aec, 8), (unique, 0x10000af4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x74262c` | **COPY** | `(unique, 0x10000aec, 8)` | `(unique, 0x10000b5c, 8)` | Direct copy/assignment of a value |
| 504 | `0x74262c` | **COPY** | `(unique, 0x10000af4, 8)` | `(unique, 0x10000b64, 8)` | Direct copy/assignment of a value |
| 505 | `0x74262c` | **CAST** | `(unique, 0x10000b5c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 506 | `0x74262c` | **CAST** | `(unique, 0x10000b64, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 507 | `0x742634` | **LOAD** | `(unique, 0x10000190, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 508 | `0x742638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x74263c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x742644` | **CALL** | `` | `(ram, 0x32f650, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 511 | `0x742644` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x742644` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x742644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x742644` | **CAST** | `(unique, 0x10000b6c, 12)` | `(unique, 0x10000190, 12)` | Type cast without changing bit representation |
| 515 | `0x74264c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 516 | `0x74264c` | **CBRANCH** | `` | `(ram, 0x7426ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 517 | `0x742650` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 518 | `0x742650` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x742650` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x742650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x74265c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 522 | `0x742664` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 523 | `0x742670` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 524 | `0x742678` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x461c4000, 4)` | Floating-point multiplication |
| 525 | `0x742680` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 526 | `0x742688` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x2710, 4)` | Integer addition |
| 527 | `0x74268c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7426b8` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000210, 8), (unique, 0x100001e8, 8),...` | Direct function call |
| 529 | `0x7426b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7426b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7426b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7426b8` | **COPY** | `(unique, 0x100001e8, 8)` | `(const, 0x860b51, 8)` | Direct copy/assignment of a value |
| 533 | `0x7426b8` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x7426bc` | **BRANCH** | `` | `(ram, 0x7426ec, 1)` | Unconditional jump to target address |
| 535 | `0x7426cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000218, 8), (register, 0x4008, 8)` | Direct function call |
| 536 | `0x7426cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7426cc` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x7426d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 539 | `0x7426d4` | **CBRANCH** | `` | `(ram, 0x7426ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 540 | `0x7426e8` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000220, 8), (register, 0x4008, 8), (...` | Direct function call |
| 541 | `0x7426e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7426e8` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x7426ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x7426f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 545 | `0x742708` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 546 | `0x742708` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 547 | `0x742708` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 548 | `0x742708` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 549 | `0x742708` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 550 | `0x742708` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 551 | `0x742708` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 552 | `0x742708` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 553 | `0x742708` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 554 | `0x742708` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 555 | `0x742708` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 556 | `0x742708` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 557 | `0x742708` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 558 | `0x742708` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 559 | `0x742708` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 560 | `0x74270c` | **LOAD** | `(unique, 0x10000b54, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 561 | `0x74270c` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x74270c` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0x10000668, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x74270c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000087d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x74270c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b54, 8)` | Type cast without changing bit representation |
| 565 | `0x74271c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x54, 4), (const, ...` | Direct function call |
| 566 | `0x74271c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x742720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 568 | `0x742720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x742720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x742730` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100001e0, 8), (...` | Direct function call |
| 571 | `0x742730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x742730` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0x742738, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x742734` | **BRANCH** | `` | `(ram, 0x7425a0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar18 | (register, 0x50e0, 4) | ? | — | 911 | 948 | 37 |
| fVar17 | (unique, 0x48f00, 4) | ? | — | 571 | 1015 | 444 |
| fVar17 | (register, 0x5000, 4) | ? | — | 932 | 959 | 27 |
| fVar17 | (register, 0x5000, 4) | ? | — | 922 | 5696 | 4774 |
| fVar17 | (register, 0x5000, 4) | ? | — | 992 | 994 | 2 |
| fVar17 | (register, 0x5000, 4) | ? | — | 994 | 996 | 2 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 866 | 888 | 22 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 905 | 955 | 50 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 852 | 899 | 47 |
| fVar14 | (unique, 0x48000, 4) | ? | — | 1023 | 5515 | 4492 |
| fVar14 | (unique, 0x10000684, 4) | ? | — | 4672 | 5515 | 843 |
| fVar14 | (register, 0x40b8, 4) | ? | — | 1011 | 4673 | 3662 |
| fVar14 | (register, 0x40b8, 4) | ? | — | 645 | 4672 | 4027 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1167 | 5515 | 4348 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1171 | 4673 | 3502 |
| fVar14 | (register, 0x5040, 4) | ? | — | 847 | 889 | 42 |
| fVar14 | (register, 0x5040, 4) | ? | — | 922 | 955 | 33 |
| fVar13 | (unique, 0x47c00, 4) | ? | — | 1020 | 5514 | 4494 |
| fVar13 | (unique, 0x10000680, 4) | ? | — | 4665 | 5514 | 849 |
| fVar13 | (register, 0x40b0, 4) | ? | — | 1007 | 4666 | 3659 |
| fVar13 | (register, 0x40b0, 4) | ? | — | 643 | 4665 | 4022 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1168 | 5514 | 4346 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1172 | 4666 | 3494 |
| fVar13 | (register, 0x5020, 4) | ? | — | 871 | 899 | 28 |
| fVar13 | (register, 0x5020, 4) | ? | — | 938 | 959 | 21 |
| fVar12 | (register, 0x5000, 4) | ? | — | 624 | 1018 | 394 |
| fVar12 | (register, 0x5060, 4) | ? | — | 842 | 894 | 52 |
| fVar12 | (register, 0x5060, 4) | ? | — | 927 | 948 | 21 |
| pPed | (register, 0x4008, 8) | ? | — | 43 | 5511 | 5468 |
| iVar11 | (unique, 0x4bb00, 2) | ? | — | 37 | 4715 | 4678 |
| iVar11 | (register, 0x40b0, 2) | ? | — | 77 | 4715 | 4638 |
| iVar11 | (register, 0x40b0, 2) | ? | — | 4715 | 4716 | 1 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 1035 | 1172 | 137 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 600 | 1168 | 568 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 158 | 180 | 22 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 1419 | 4713 | 3294 |
| pRVar2 | (unique, 0x10000aec, 8) | ? | — | 1419 | 5684 | 4265 |
| pRVar2 | (unique, 0x10000af4, 8) | ? | — | 1419 | 5685 | 4266 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1423 | 5426 | 4003 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1421 | 5482 | 4061 |
| pCVar1 | (unique, 0x10000afc, 8) | ? | — | 1421 | 5686 | 4265 |
| pCVar1 | (unique, 0x10000b04, 8) | ? | — | 1421 | 5687 | 4266 |
| pCVar1 | (unique, 0x10000b0c, 8) | ? | — | 1423 | 5688 | 4265 |
| pCVar1 | (unique, 0x10000b14, 8) | ? | — | 1423 | 5689 | 4266 |
| this | (register, 0x4000, 8) | ? | — | 201 | 5513 | 5312 |
| pCVar10 | (unique, 0x10000688, 8) | ? | — | 1029 | 5516 | 4487 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 541 | 5413 | 4872 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 626 | 634 | 8 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 2385 | 5430 | 3045 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1041 | 2385 | 1344 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1028 | 5516 | 4488 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 636 | 5516 | 4880 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 300 | 5507 | 5207 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 763 | 5489 | 4726 |
| pIVar9 | (register, 0x4040, 8) | ? | — | 765 | 5480 | 4715 |
| this_00 | (register, 0x4000, 8) | ? | — | 288 | 376 | 88 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 53 | 54 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1079 | 1087 | 8 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 732 | 740 | 8 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 193 | 201 | 8 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 525 | 533 | 8 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 209 | 5501 | 5292 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 208 | 2396 | 2188 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 746 | 5466 | 4720 |
| uVar7 | (register, 0x4000, 4) | ? | — | 237 | 252 | 15 |
| uVar7 | (register, 0x4000, 4) | ? | — | 382 | 390 | 8 |
| bVar6 | (register, 0x4000, 1) | ? | — | 67 | 70 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 121 | 124 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 503 | 506 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 231 | 234 | 3 |
| uVar5 | (unique, 0x10000ae4, 4) | ? | — | 178 | 5682 | 5504 |
| uVar5 | (unique, 0x10000ae8, 4) | ? | — | 674 | 5690 | 5016 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 999 | 4683 | 3684 |
| uVar4 | (unique, 0x1000015c, 4) | ? | — | 682 | 4683 | 4001 |
| uVar4 | (unique, 0x10000b1c, 4) | ? | — | 4683 | 5690 | 1007 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 296 | 4868 | 4572 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4868 | 4869 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4869 | 4870 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 4870 | 4870 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 298 | 4910 | 4612 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 379 | 4911 | 4532 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4911 | 5510 | 599 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 4912 | 4912 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskInteriorSitInChair * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar6 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar6 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar6 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar14 | (unique, 0x10000684, 4) | 0x742408 | MULTIEQUAL@0x74240c, MULTIEQUAL@0x742428 |
| fVar14 | (register, 0x40b8, 4) | 0x74240c | STORE@0x742414 |
| fVar14 | (register, 0x40b8, 4) | 0x742428 | STORE@0x742428 |
| fVar13 | (unique, 0x10000680, 4) | 0x742408 | MULTIEQUAL@0x74240c, MULTIEQUAL@0x742428 |
| fVar13 | (register, 0x40b0, 4) | 0x74240c | STORE@0x74240c |
| fVar13 | (register, 0x40b0, 4) | 0x742428 | STORE@0x742428 |
| iVar11 | (register, 0x40b0, 2) | 0x7421f8 | INT_EQUAL@0x74223c, INT_EQUAL@0x742244, INT_NOTEQUAL@0x74224c, INT_EQUAL@0x742388, INT_... |
| pRVar2 | (unique, 0x3b500, 8) | 0x74262c | LOAD@0x742634 |
| pCVar1 | (unique, 0x3b500, 8) | 0x742380 | PTRSUB@0x742384, PTRSUB@0x742400, PTRSUB@0x742400 |
| pCVar1 | (unique, 0x3b500, 8) | 0x742500 | PTRSUB@0x742508, PTRSUB@0x742508, PTRSUB@0x742510 |
| pCVar10 | (unique, 0x10000688, 8) | 0x742408 | INT_EQUAL@0x742408, MULTIEQUAL@0x74240c |
| pCVar10 | (register, 0x4040, 8) | 0x74240c | PTRSUB@0x74240c |
| pCVar8 | (register, 0x4040, 8) | 0x7425a4 | INT_EQUAL@0x7425a4, PTRSUB@0x7425a8 |
| uVar4 | (unique, 0x1000015c, 4) | 0x742470 | INT_ADD@0x742474 |

### SSA Def-Use Graph

Nodes: 83 | Edges: 294

## Decompiler AST

Nodes: 1213 | Edges: 1212

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7421c0 | — |
| block_1 | BlockNode | B1 | 0x7421f4 | — |
| block_2 | BlockNode | B2 | 0x7421ec | — |
| block_3 | BlockNode | B3 | 0x7421f8 | — |
| block_4 | BlockNode | B4 | 0x74220c | — |
| block_5 | BlockNode | B5 | 0x7422f4 | — |
| block_6 | BlockNode | B6 | 0x74221c | — |
| block_7 | BlockNode | B7 | 0x742224 | — |
| block_8 | BlockNode | B8 | 0x7422f4 | — |
| block_9 | BlockNode | B9 | 0x74223c | — |
| block_10 | BlockNode | B10 | 0x7422fc | — |
| block_11 | BlockNode | B11 | 0x742304 | — |
| block_12 | BlockNode | B12 | 0x742244 | — |
| block_13 | BlockNode | B13 | 0x742354 | — |
| block_14 | BlockNode | B14 | 0x74224c | — |
| block_15 | BlockNode | B15 | 0x742360 | — |
| block_16 | BlockNode | B16 | 0x742254 | — |
| block_17 | BlockNode | B17 | 0x742368 | — |
| block_18 | BlockNode | B18 | 0x742370 | — |
| block_19 | BlockNode | B19 | 0x742380 | — |
| block_20 | BlockNode | B20 | 0x742380 | — |
| block_21 | BlockNode | B21 | 0x7423e0 | — |
| block_22 | BlockNode | B22 | 0x742390 | — |
| block_23 | BlockNode | B23 | 0x742400 | — |
| block_24 | BlockNode | B24 | 0x742398 | — |
| block_25 | BlockNode | B25 | 0x742424 | — |
| block_26 | BlockNode | B26 | 0x7423d0 | — |
| block_27 | BlockNode | B27 | 0x742408 | — |
| block_28 | BlockNode | B28 | 0x74240c | — |
| block_29 | BlockNode | B29 | 0x742428 | — |
| block_30 | BlockNode | B30 | 0x742430 | — |
| block_31 | BlockNode | B31 | 0x742434 | — |
| block_32 | BlockNode | B32 | 0x74243c | — |
| block_33 | BlockNode | B33 | 0x742460 | — |
| block_34 | BlockNode | B34 | 0x742444 | — |
| block_35 | BlockNode | B35 | 0x742470 | — |
| block_36 | BlockNode | B36 | 0x742480 | — |
| block_37 | BlockNode | B37 | 0x742490 | — |
| block_38 | BlockNode | B38 | 0x7424d4 | — |
| block_39 | BlockNode | B39 | 0x7424e4 | — |
| block_40 | BlockNode | B40 | 0x742500 | — |
| block_41 | BlockNode | B41 | 0x742500 | — |
| block_42 | BlockNode | B42 | 0x742268 | — |
| block_43 | BlockNode | B43 | 0x742280 | — |
| block_44 | BlockNode | B44 | 0x74228c | — |
| block_45 | BlockNode | B45 | 0x742294 | — |
| block_46 | BlockNode | B46 | 0x74229c | — |
| block_47 | BlockNode | B47 | 0x7422a4 | — |
| block_48 | BlockNode | B48 | 0x7422bc | — |
| block_49 | BlockNode | B49 | 0x74270c | — |
| block_50 | BlockNode | B50 | 0x7425a0 | — |
| block_51 | BlockNode | B51 | 0x7425a4 | — |
| block_52 | BlockNode | B52 | 0x7425a8 | — |
| block_53 | BlockNode | B53 | 0x7426c0 | — |
| block_54 | BlockNode | B54 | 0x7426d8 | — |
| block_55 | BlockNode | B55 | 0x7425b4 | — |
| block_56 | BlockNode | B56 | 0x7425cc | — |
| block_57 | BlockNode | B57 | 0x7425fc | — |
| block_58 | BlockNode | B58 | 0x7426f0 | — |
| block_59 | BlockNode | B59 | 0x742610 | — |
| block_60 | BlockNode | B60 | 0x74262c | — |
| block_61 | BlockNode | B61 | 0x74262c | — |
| block_62 | BlockNode | B62 | 0x742650 | — |
| block_63 | BlockNode | B63 | 0x7426ec | — |
| stmt_0 | StmtNode | load | 0x7421e0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7421e0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7421e8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7421e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x7421f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7421ec | 4 |
| expr_9 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7421ec | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7421f0 | 6 |
| expr_13 | ExprNode | None (ram, 0x7421f8, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7421f4 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 2) (const, 0xffff, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x7421f8 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 2) (unique, 0x4bb00, 2), (register, 0x40b0, 2) | — | — |
| stmt_18 | StmtNode | call | 0x742200 | 9 |
| expr_19 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x742200 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | load | 0x742204 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x742204 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x742208 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x742208 | 14 |
| expr_29 | ExprNode | None (ram, 0x74221c, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x74220c | 15 |
| expr_31 | ExprNode | (unique, 0x10000b20, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74220c | 16 |
| expr_33 | ExprNode | (unique, 0x10000250, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74220c | 17 |
| expr_35 | ExprNode | (unique, 0x10000695, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74220c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000695, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74220c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b20, 8) | — | — |
| stmt_40 | StmtNode | call | 0x742214 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x15... | — | — |
| stmt_42 | StmtNode | assignment | 0x742214 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x742218 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x742218 | 23 |
| expr_47 | ExprNode | None (ram, 0x7422f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x74221c | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74221c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x74221c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x742220 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x742220 | 28 |
| expr_57 | ExprNode | None (ram, 0x742360, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x742230 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x32ef60, 8), (unique, 0x100001f0, 8), (const, 0x... | — | — |
| stmt_60 | StmtNode | assignment | 0x742230 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x742230 | 31 |
| expr_63 | ExprNode | (unique, 0x100001f0, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x742238 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x742238 | 33 |
| expr_67 | ExprNode | None (ram, 0x7422f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x74223c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 2), (const, 0x159, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x742240 | 35 |
| expr_71 | ExprNode | None (ram, 0x7422fc, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x742244 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 2), (const, 0x158, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x742248 | 37 |
| expr_75 | ExprNode | None (ram, 0x742354, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x74224c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 2), (const, 0x157, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x742250 | 39 |
| expr_79 | ExprNode | None (ram, 0x742360, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x742254 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x742254 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | store | 0x74225c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x74225c | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x74225c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_90 | StmtNode | load | 0x742260 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x742260 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x742264 | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x742264 | 48 |
| expr_97 | ExprNode | None (ram, 0x742368, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x742268 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_100 | StmtNode | call | 0x742274 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (ram, 0x32ef60, 8), (unique, 0x100001f8, 8), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x742274 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x742274 | 52 |
| expr_105 | ExprNode | (unique, 0x100001f8, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x742274 | 53 |
| expr_107 | ExprNode | (unique, 0x10000ae4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x74227c | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x74227c | 55 |
| expr_111 | ExprNode | None (ram, 0x7425a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | load | 0x742280 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x742280 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x742284 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x157, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x742288 | 59 |
| expr_119 | ExprNode | None (ram, 0x74229c, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x74228c | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x742290 | 61 |
| expr_123 | ExprNode | None (ram, 0x7425a0, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x742294 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x742294 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x742298 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x742298 | 65 |
| expr_131 | ExprNode | None (ram, 0x74270c, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | load | 0x74229c | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x74229c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7422a0 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x7422a0 | 69 |
| expr_139 | ExprNode | None (ram, 0x7422bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | store | 0x7422b4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7422b4 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7422b4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7422b4 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000298, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x7422b8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b0, 8), (unique, 0x10000ae4, 4) | — | — |
| stmt_150 | StmtNode | store | 0x7422b8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7422b8 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7422b8 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7422b8 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7422b8 | 79 |
| expr_159 | ExprNode | (unique, 0x100002b0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7422b8 | 80 |
| expr_161 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7422b8 | 81 |
| expr_163 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002b8, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7422bc | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_166 | StmtNode | load | 0x7422c0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000b4c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7422c0 | 84 |
| expr_169 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7422c0 | 85 |
| expr_171 | ExprNode | (unique, 0x100006b5, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7422c0 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006b5, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7422c0 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b4c, 8) | — | — |
| stmt_176 | StmtNode | call | 0x7422d0 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x54... | — | — |
| stmt_178 | StmtNode | assignment | 0x7422d0 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_180 | StmtNode | store | 0x7422d4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7422d4 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7422d4 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | call | 0x7422e4 | 93 |
| expr_187 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100001c8, 8), (reg... | — | — |
| stmt_188 | StmtNode | assignment | 0x7422e4 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7422e4 | 95 |
| expr_191 | ExprNode | (unique, 0x100001c8, 8) (const, 0x0, 8), (const, 0x742738, 8) | — | — |
| stmt_192 | StmtNode | store | 0x7422ec | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7422ec | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7422ec | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x7422f0 | 99 |
| expr_199 | ExprNode | None (ram, 0x7425a0, 1) | — | — |
| stmt_200 | StmtNode | load | 0x7422fc | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7422fc | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x742300 | 102 |
| expr_205 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x742300 | 103 |
| expr_207 | ExprNode | None (ram, 0x742360, 1), (unique, 0x31300, 1) | — | — |
| stmt_208 | StmtNode | load | 0x742308 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x742308 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | call | 0x742314 | 106 |
| expr_213 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100001b8, 8), (con... | — | — |
| stmt_214 | StmtNode | assignment | 0x742314 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x742314 | 108 |
| expr_217 | ExprNode | (unique, 0x100001b8, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_218 | StmtNode | load | 0x74231c | 109 |
| expr_219 | ExprNode | (unique, 0x10000b28, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x74231c | 110 |
| expr_221 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x74231c | 111 |
| expr_223 | ExprNode | (unique, 0x100006c5, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x74231c | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006c5, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x74231c | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b28, 8) | — | — |
| stmt_228 | StmtNode | call | 0x74232c | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x54... | — | — |
| stmt_230 | StmtNode | assignment | 0x74232c | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x437, 4) | — | — |
| stmt_232 | StmtNode | store | 0x742330 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x742330 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x439, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x742330 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | call | 0x742340 | 119 |
| expr_239 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100001d0, 8), (reg... | — | — |
| stmt_240 | StmtNode | assignment | 0x742340 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x742340 | 121 |
| expr_243 | ExprNode | (unique, 0x100001d0, 8) (const, 0x0, 8), (const, 0x742738, 8) | — | — |
| stmt_244 | StmtNode | store | 0x74234c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x74234c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x445, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x74234c | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_250 | StmtNode | load | 0x742354 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x742354 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | store | 0x74235c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x74235c | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x74235c | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_260 | StmtNode | load | 0x742360 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x742360 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_264 | StmtNode | assignment | 0x742360 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x742364 | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x742364 | 134 |
| expr_269 | ExprNode | None (ram, 0x742268, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | load | 0x742368 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x742368 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x742368 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x74236c | 138 |
| expr_277 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x74236c | 139 |
| expr_279 | ExprNode | None (ram, 0x742434, 1), (unique, 0x31500, 1) | — | — |
| stmt_280 | StmtNode | load | 0x742370 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x742370 | 141 |
| expr_283 | ExprNode | (unique, 0x10000338, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x742370 | 142 |
| expr_285 | ExprNode | (unique, 0x100006d5, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x742370 | 143 |
| expr_287 | ExprNode | (unique, 0x100008a7, 8) (unique, 0x100006d5, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x742370 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008a7, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x742374 | 145 |
| expr_291 | ExprNode | (unique, 0x10000348, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x742374 | 146 |
| expr_293 | ExprNode | (unique, 0x100006e5, 8) (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x742374 | 147 |
| expr_295 | ExprNode | (unique, 0x100008b7, 8) (unique, 0x100006e5, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x742374 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008b7, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x742378 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x74237c | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x742380 | 151 |
| expr_303 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x742380 | 152 |
| expr_305 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b0c, 8), (unique, 0x10000b14, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x742380 | 153 |
| expr_307 | ExprNode | (unique, 0x10000b0c, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x742380 | 154 |
| expr_309 | ExprNode | (unique, 0x10000b14, 8) (unique, 0x10000b30, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x742380 | 155 |
| expr_311 | ExprNode | (unique, 0x10000b30, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | load | 0x742384 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x742384 | 157 |
| expr_315 | ExprNode | (unique, 0x10000360, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x742384 | 158 |
| expr_317 | ExprNode | (unique, 0x100006f5, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x742384 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006f5, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x742388 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 2), (const, 0x158, 2) | — | — |
| stmt_322 | StmtNode | branch | 0x74238c | 161 |
| expr_323 | ExprNode | None (ram, 0x7423e0, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x742390 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 2), (const, 0x159, 2) | — | — |
| stmt_326 | StmtNode | branch | 0x742394 | 163 |
| expr_327 | ExprNode | None (ram, 0x742400, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | call | 0x7423a0 | 164 |
| expr_329 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_330 | StmtNode | assignment | 0x7423a0 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7423a0 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7423a0 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x258, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7423a0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000228, 8) (const, 0x0, 8), (const, 0xd9ec60, 8) | — | — |
| stmt_338 | StmtNode | load | 0x7423a8 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7423a8 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7423b8 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_344 | StmtNode | call | 0x7423bc | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7423bc | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x270, 4) | — | — |
| stmt_348 | StmtNode | load | 0x7423c0 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7423c0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000378, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7423c0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000705, 8) (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7423c0 | 177 |
| expr_355 | ExprNode | (unique, 0x100008cf, 8) (unique, 0x10000705, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7423c0 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008cf, 8), (const, 0x18, 8) | — | — |
| stmt_358 | StmtNode | store | 0x7423c4 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7423c4 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x274, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7423c4 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_364 | StmtNode | store | 0x7423c8 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7423c8 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x276, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7423c8 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7423cc | 185 |
| expr_371 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x7423cc | 186 |
| expr_373 | ExprNode | None (ram, 0x742424, 1), (unique, 0x31600, 1) | — | — |
| stmt_374 | StmtNode | call | 0x7423d0 | 187 |
| expr_375 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7423d0 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27a, 4) | — | — |
| stmt_378 | StmtNode | load | 0x7423d4 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7423d4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000398, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7423d4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000715, 8) (unique, 0x10000398, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7423d4 | 192 |
| expr_385 | ExprNode | (unique, 0x100008df, 8) (unique, 0x10000715, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7423d4 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008df, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | call | 0x7423e8 | 194 |
| expr_389 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_390 | StmtNode | assignment | 0x7423e8 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7423e8 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7423e8 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7423e8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000230, 8) (const, 0x0, 8), (const, 0xd9ec60, 8) | — | — |
| stmt_398 | StmtNode | load | 0x7423f4 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7423f4 | 200 |
| expr_401 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7423f4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000725, 8) (unique, 0x100003a8, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7423f4 | 202 |
| expr_405 | ExprNode | (unique, 0x100008ef, 8) (unique, 0x10000725, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7423f4 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008ef, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7423f8 | 204 |
| expr_409 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x7423f8 | 205 |
| expr_411 | ExprNode | None (ram, 0x74240c, 1), (unique, 0x31400, 1) | — | — |
| stmt_412 | StmtNode | load | 0x742400 | 206 |
| expr_413 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100008ff, 8) | — | — |
| stmt_414 | StmtNode | load | 0x742400 | 207 |
| expr_415 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x742400 | 208 |
| expr_417 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x742400 | 209 |
| expr_419 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x742400 | 210 |
| expr_421 | ExprNode | (unique, 0x10000735, 8) (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x742400 | 211 |
| expr_423 | ExprNode | (unique, 0x1000073d, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x742400 | 212 |
| expr_425 | ExprNode | (unique, 0x100008ff, 8) (unique, 0x10000735, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x742400 | 213 |
| expr_427 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000073d, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | load | 0x742404 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x742404 | 215 |
| expr_431 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x742404 | 216 |
| expr_433 | ExprNode | (unique, 0x1000074d, 8) (unique, 0x100003d0, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x742404 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7421e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7421e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x7421e8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7421e8 | if ((unique, 0x31600, 1)) goto (ram, 0x7421f4, 1) |  | (ram, 0x7421f4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7421ec | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x7421ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 6 | 0x7421f0 | branch((ram, 0x7421f8, 1)) |  | (ram, 0x7421f8, 1) | inferred |
| 7 | 0x7421f4 | (register, 0x40b0, 2) = copy((const, 0xffff, 2)) | (register, 0x40b0, 2) | (const, 0xffff, 2) | inferred |
| 8 | 0x7421f8 | (register, 0x40b0, 2) = phi((unique, 0x4bb00, 2), (register, 0x40b0, 2)) | (register, 0x40b0, 2) | (unique, 0x4bb00, 2), (register, 0x40b0, 2) | inferred |
| 9 | 0x742200 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 10 | 0x742200 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 11 | 0x742204 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x742204 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 13 | 0x742208 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x742208 | if ((unique, 0x31500, 1)) goto (ram, 0x74221c, 1) |  | (ram, 0x74221c, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x74220c | (unique, 0x10000b20, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b20, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x74220c | (unique, 0x10000250, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74220c | (unique, 0x10000695, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000695, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 18 | 0x74220c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000695, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000695, 8), (const, 0x20, 8) | inferred |
| 19 | 0x74220c | (register, 0x4000, 8) = cast((unique, 0x10000b20, 8)) | (register, 0x4000, 8) | (unique, 0x10000b20, 8) | inferred |
| 20 | 0x742214 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x158, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x158, 4) | inferred |
| 21 | 0x742214 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 22 | 0x742218 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x742218 | if ((unique, 0x31600, 1)) goto (ram, 0x7422f4, 1) |  | (ram, 0x7422f4, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x74221c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x74221c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 26 | 0x74221c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 27 | 0x742220 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x742220 | if ((unique, 0x31500, 1)) goto (ram, 0x742360, 1) |  | (ram, 0x742360, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x742230 | (register, 0x4000, 1) = (ram, 0x32ef60, 8)((unique, 0x100001f0, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x32ef60, 8), (unique, 0x100001f0, 8), (const, 0x0, 4) | inferred |
| 30 | 0x742230 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 31 | 0x742230 | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 32 | 0x742238 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 33 | 0x742238 | if ((unique, 0x31500, 1)) goto (ram, 0x7422f4, 1) |  | (ram, 0x7422f4, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x74223c | (register, 0x108, 1) = int_equal((register, 0x40b0, 2), (const, 0x159, 2)) | (register, 0x108, 1) | (register, 0x40b0, 2), (const, 0x159, 2) | inferred |
| 35 | 0x742240 | if ((register, 0x108, 1)) goto (ram, 0x7422fc, 1) |  | (ram, 0x7422fc, 1), (register, 0x108, 1) | inferred |
| 36 | 0x742244 | (register, 0x108, 1) = int_equal((register, 0x40b0, 2), (const, 0x158, 2)) | (register, 0x108, 1) | (register, 0x40b0, 2), (const, 0x158, 2) | inferred |
| 37 | 0x742248 | if ((register, 0x108, 1)) goto (ram, 0x742354, 1) |  | (ram, 0x742354, 1), (register, 0x108, 1) | inferred |
| 38 | 0x74224c | (register, 0x108, 1) = int_notequal((register, 0x40b0, 2), (const, 0x157, 2)) | (register, 0x108, 1) | (register, 0x40b0, 2), (const, 0x157, 2) | inferred |
| 39 | 0x742250 | if ((register, 0x108, 1)) goto (ram, 0x742360, 1) |  | (ram, 0x742360, 1), (register, 0x108, 1) | inferred |
| 40 | 0x742254 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x742254 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 42 | 0x74225c | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 43 | 0x74225c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 44 | 0x74225c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 45 | 0x742260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x742260 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 47 | 0x742264 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x742264 | if ((unique, 0x31400, 1)) goto (ram, 0x742368, 1) |  | (ram, 0x742368, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x742268 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 50 | 0x742274 | (register, 0x4000, 1) = (ram, 0x32ef60, 8)((unique, 0x100001f8, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x32ef60, 8), (unique, 0x100001f8, 8), (const, 0x0, 4) | inferred |
| 51 | 0x742274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 52 | 0x742274 | (unique, 0x100001f8, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100001f8, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 53 | 0x742274 | (unique, 0x10000ae4, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000ae4, 4) | (ram, 0xcdc558, 4) | inferred |
| 54 | 0x74227c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 55 | 0x74227c | if ((unique, 0x31500, 1)) goto (ram, 0x7425a0, 1) |  | (ram, 0x7425a0, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x742280 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x742280 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 58 | 0x742284 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x157, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x157, 4) | inferred |
| 59 | 0x742288 | if ((register, 0x108, 1)) goto (ram, 0x74229c, 1) |  | (ram, 0x74229c, 1), (register, 0x108, 1) | inferred |
| 60 | 0x74228c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 61 | 0x742290 | if ((register, 0x108, 1)) goto (ram, 0x7425a0, 1) |  | (ram, 0x7425a0, 1), (register, 0x108, 1) | inferred |
| 62 | 0x742294 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x742294 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 64 | 0x742298 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 65 | 0x742298 | if ((unique, 0x31500, 1)) goto (ram, 0x74270c, 1) |  | (ram, 0x74270c, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x74229c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x74229c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x7422a0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 69 | 0x7422a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7422bc, 1) |  | (ram, 0x7422bc, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x7422b4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 71 | 0x7422b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 72 | 0x7422b4 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 73 | 0x7422b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000298, 8), (const, 0x8, 8) | inferred |
| 74 | 0x7422b8 | *((unique, 0x100002b0, 8)) = (unique, 0x10000ae4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b0, 8), (unique, 0x10000ae4, 4) | exact |
| 75 | 0x7422b8 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 76 | 0x7422b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 77 | 0x7422b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 78 | 0x7422b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 79 | 0x7422b8 | (unique, 0x100002b0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7422b8 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 81 | 0x7422b8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002b8, 8), (const, 0x4, 8) | inferred |
| 82 | 0x7422bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 83 | 0x7422c0 | (unique, 0x10000b4c, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b4c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x7422c0 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7422c0 | (unique, 0x100006b5, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100006b5, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7422c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006b5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b5, 8), (const, 0x20, 8) | inferred |
| 87 | 0x7422c0 | (register, 0x4000, 8) = cast((unique, 0x10000b4c, 8)) | (register, 0x4000, 8) | (unique, 0x10000b4c, 8) | inferred |
| 88 | 0x7422d0 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x54, 4), (const, 0x159, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x54, 4), (const... | inferred |
| 89 | 0x7422d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 90 | 0x7422d4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 91 | 0x7422d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 92 | 0x7422d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 93 | 0x7422e4 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100001c8, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100001c8, 8),... | inferred |
| 94 | 0x7422e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 95 | 0x7422e4 | (unique, 0x100001c8, 8) = ptrsub((const, 0x0, 8), (const, 0x742738, 8)) | (unique, 0x100001c8, 8) | (const, 0x0, 8), (const, 0x742738, 8) | inferred |
| 96 | 0x7422ec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 97 | 0x7422ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 98 | 0x7422ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 99 | 0x7422f0 | branch((ram, 0x7425a0, 1)) |  | (ram, 0x7425a0, 1) | inferred |
| 100 | 0x7422fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x7422fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 102 | 0x742300 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 103 | 0x742300 | if ((unique, 0x31300, 1)) goto (ram, 0x742360, 1) |  | (ram, 0x742360, 1), (unique, 0x31300, 1) | inferred |
| 104 | 0x742308 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x742308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 106 | 0x742314 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x100001b8, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100001b8, 8),... | inferred |
| 107 | 0x742314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42a, 4) | inferred |
| 108 | 0x742314 | (unique, 0x100001b8, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x100001b8, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 109 | 0x74231c | (unique, 0x10000b28, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b28, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x74231c | (unique, 0x100002f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 111 | 0x74231c | (unique, 0x100006c5, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 112 | 0x74231c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c5, 8), (const, 0x20, 8) | inferred |
| 113 | 0x74231c | (register, 0x4000, 8) = cast((unique, 0x10000b28, 8)) | (register, 0x4000, 8) | (unique, 0x10000b28, 8) | inferred |
| 114 | 0x74232c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x54, 4), (const, 0x158, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x54, 4), (const... | inferred |
| 115 | 0x74232c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x437, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x437, 4) | inferred |
| 116 | 0x742330 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 117 | 0x742330 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x439, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x439, 4) | inferred |
| 118 | 0x742330 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 119 | 0x742340 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100001d0, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100001d0, 8),... | inferred |
| 120 | 0x742340 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43f, 4) | inferred |
| 121 | 0x742340 | (unique, 0x100001d0, 8) = ptrsub((const, 0x0, 8), (const, 0x742738, 8)) | (unique, 0x100001d0, 8) | (const, 0x0, 8), (const, 0x742738, 8) | inferred |
| 122 | 0x74234c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 123 | 0x74234c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x445, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x445, 4) | inferred |
| 124 | 0x74234c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 125 | 0x742354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x742354 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 127 | 0x74235c | *((unique, 0xc000, 8)) = (const, 0x40400000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4) | exact |
| 128 | 0x74235c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41d, 4) | inferred |
| 129 | 0x74235c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 130 | 0x742360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x742360 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 132 | 0x742360 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 133 | 0x742364 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x742364 | if ((unique, 0x31600, 1)) goto (ram, 0x742268, 1) |  | (ram, 0x742268, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x742368 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x742368 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 137 | 0x742368 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 138 | 0x74236c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 139 | 0x74236c | if ((unique, 0x31500, 1)) goto (ram, 0x742434, 1) |  | (ram, 0x742434, 1), (unique, 0x31500, 1) | inferred |
| 140 | 0x742370 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x742370 | (unique, 0x10000338, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 142 | 0x742370 | (unique, 0x100006d5, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x100006d5, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 143 | 0x742370 | (unique, 0x100008a7, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x0, 8)) | (unique, 0x100008a7, 8) | (unique, 0x100006d5, 8), (const, 0x0, 8) | inferred |
| 144 | 0x742370 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008a7, 8), (const, 0x18, 8) | inferred |
| 145 | 0x742374 | (unique, 0x10000348, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 146 | 0x742374 | (unique, 0x100006e5, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x100006e5, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 147 | 0x742374 | (unique, 0x100008b7, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x0, 8)) | (unique, 0x100008b7, 8) | (unique, 0x100006e5, 8), (const, 0x0, 8) | inferred |
| 148 | 0x742374 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008b7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008b7, 8), (const, 0x8, 8) | inferred |
| 149 | 0x742378 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 150 | 0x74237c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x742380 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 152 | 0x742380 | (unique, 0x3b500, 8) = phi((unique, 0x10000b0c, 8), (unique, 0x10000b14, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b0c, 8), (unique, 0x10000b14, 8) | inferred |
| 153 | 0x742380 | (unique, 0x10000b0c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b0c, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x742380 | (unique, 0x10000b14, 8) = copy((unique, 0x10000b30, 8)) | (unique, 0x10000b14, 8) | (unique, 0x10000b30, 8) | inferred |
| 155 | 0x742380 | (unique, 0x10000b30, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b30, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x742384 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x742384 | (unique, 0x10000360, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 158 | 0x742384 | (unique, 0x100006f5, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x100006f5, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 159 | 0x742384 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f5, 8), (const, 0x8, 8) | inferred |
| 160 | 0x742388 | (register, 0x108, 1) = int_equal((register, 0x40b0, 2), (const, 0x158, 2)) | (register, 0x108, 1) | (register, 0x40b0, 2), (const, 0x158, 2) | inferred |
| 161 | 0x74238c | if ((register, 0x108, 1)) goto (ram, 0x7423e0, 1) |  | (ram, 0x7423e0, 1), (register, 0x108, 1) | inferred |
| 162 | 0x742390 | (register, 0x108, 1) = int_equal((register, 0x40b0, 2), (const, 0x159, 2)) | (register, 0x108, 1) | (register, 0x40b0, 2), (const, 0x159, 2) | inferred |
| 163 | 0x742394 | if ((register, 0x108, 1)) goto (ram, 0x742400, 1) |  | (ram, 0x742400, 1), (register, 0x108, 1) | inferred |
| 164 | 0x7423a0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000228, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000228, 8) | inferred |
| 165 | 0x7423a0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 166 | 0x7423a0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 167 | 0x7423a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x258, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x258, 4) | inferred |
| 168 | 0x7423a0 | (unique, 0x10000228, 8) = ptrsub((const, 0x0, 8), (const, 0xd9ec60, 8)) | (unique, 0x10000228, 8) | (const, 0x0, 8), (const, 0xd9ec60, 8) | inferred |
| 169 | 0x7423a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x7423a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 171 | 0x7423b8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x40490fdb, 4) | inferred |
| 172 | 0x7423bc | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 173 | 0x7423bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x270, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x270, 4) | inferred |
| 174 | 0x7423c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x7423c0 | (unique, 0x10000378, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7423c0 | (unique, 0x10000705, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7423c0 | (unique, 0x100008cf, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x0, 8)) | (unique, 0x100008cf, 8) | (unique, 0x10000705, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7423c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008cf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008cf, 8), (const, 0x18, 8) | inferred |
| 179 | 0x7423c4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 180 | 0x7423c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x274, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x274, 4) | inferred |
| 181 | 0x7423c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 182 | 0x7423c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 183 | 0x7423c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x276, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x276, 4) | inferred |
| 184 | 0x7423c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 185 | 0x7423cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7423cc | if ((unique, 0x31600, 1)) goto (ram, 0x742424, 1) |  | (ram, 0x742424, 1), (unique, 0x31600, 1) | inferred |
| 187 | 0x7423d0 | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 188 | 0x7423d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27a, 4) | inferred |
| 189 | 0x7423d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x7423d4 | (unique, 0x10000398, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7423d4 | (unique, 0x10000715, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7423d4 | (unique, 0x100008df, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x0, 8)) | (unique, 0x100008df, 8) | (unique, 0x10000715, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7423d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008df, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008df, 8), (const, 0x18, 8) | inferred |
| 194 | 0x7423e8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000230, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000230, 8) | inferred |
| 195 | 0x7423e8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 196 | 0x7423e8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 197 | 0x7423e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40b, 4) | inferred |
| 198 | 0x7423e8 | (unique, 0x10000230, 8) = ptrsub((const, 0x0, 8), (const, 0xd9ec60, 8)) | (unique, 0x10000230, 8) | (const, 0x0, 8), (const, 0xd9ec60, 8) | inferred |
| 199 | 0x7423f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x7423f4 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7423f4 | (unique, 0x10000725, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x10000725, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7423f4 | (unique, 0x100008ef, 8) = ptrsub((unique, 0x10000725, 8), (const, 0x0, 8)) | (unique, 0x100008ef, 8) | (unique, 0x10000725, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7423f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008ef, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008ef, 8), (const, 0x18, 8) | inferred |
| 204 | 0x7423f8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7423f8 | if ((unique, 0x31400, 1)) goto (ram, 0x74240c, 1) |  | (ram, 0x74240c, 1), (unique, 0x31400, 1) | inferred |
| 206 | 0x742400 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100008ff, 8) | exact |
| 207 | 0x742400 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 208 | 0x742400 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 209 | 0x742400 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 210 | 0x742400 | (unique, 0x10000735, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x10000735, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 211 | 0x742400 | (unique, 0x1000073d, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x1000073d, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 212 | 0x742400 | (unique, 0x100008ff, 8) = ptrsub((unique, 0x10000735, 8), (const, 0x0, 8)) | (unique, 0x100008ff, 8) | (unique, 0x10000735, 8), (const, 0x0, 8) | inferred |
| 213 | 0x742400 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000073d, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000073d, 8), (const, 0x4, 8) | inferred |
| 214 | 0x742404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x742404 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 216 | 0x742404 | (unique, 0x1000074d, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x1000074d, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 217 | 0x742404 | (unique, 0x1000090f, 8) = ptrsub((unique, 0x1000074d, 8), (const, 0x0, 8)) | (unique, 0x1000090f, 8) | (unique, 0x1000074d, 8), (const, 0x0, 8) | inferred |
| 218 | 0x742404 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000090f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000090f, 8), (const, 0x18, 8) | inferred |
| 219 | 0x742408 | (unique, 0x10000690, 1) = int_equal((unique, 0x10000688, 8), (const, 0x0, 8)) | (unique, 0x10000690, 1) | (unique, 0x10000688, 8), (const, 0x0, 8) | inferred |
| 220 | 0x742408 | if ((unique, 0x10000690, 1)) goto (ram, 0x742428, 1) |  | (ram, 0x742428, 1), (unique, 0x10000690, 1) | inferred |
| 221 | 0x742408 | (unique, 0x10000680, 4) = phi((unique, 0x47c00, 4), (register, 0x5000, 4)) | (unique, 0x10000680, 4) | (unique, 0x47c00, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x742408 | (unique, 0x10000684, 4) = phi((unique, 0x48000, 4), (register, 0x5020, 4)) | (unique, 0x10000684, 4) | (unique, 0x48000, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x742408 | (unique, 0x10000688, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000688, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 224 | 0x742408 | (unique, 0x10000691, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000691, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 225 | 0x74240c | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 226 | 0x74240c | (register, 0x4040, 8) = phi((unique, 0x10000688, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000688, 8), (register, 0x4040, 8) | inferred |
| 227 | 0x74240c | (register, 0x40b0, 4) = phi((unique, 0x10000680, 4), (register, 0x5000, 4)) | (register, 0x40b0, 4) | (unique, 0x10000680, 4), (register, 0x5000, 4) | inferred |
| 228 | 0x74240c | (register, 0x40b8, 4) = phi((unique, 0x10000684, 4), (register, 0x5020, 4)) | (register, 0x40b8, 4) | (unique, 0x10000684, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x74240c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ef, 4) | inferred |
| 230 | 0x74240c | (ram, 0xcdc558, 4) = phi((unique, 0x10000691, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000691, 4), (ram, 0xcdc558, 4) | inferred |
| 231 | 0x74240c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 232 | 0x742410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x742410 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 234 | 0x742410 | (unique, 0x1000075d, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x1000075d, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 235 | 0x742410 | (unique, 0x1000091f, 8) = ptrsub((unique, 0x1000075d, 8), (const, 0x0, 8)) | (unique, 0x1000091f, 8) | (unique, 0x1000075d, 8), (const, 0x0, 8) | inferred |
| 236 | 0x742410 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000091f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000091f, 8), (const, 0x18, 8) | inferred |
| 237 | 0x742414 | *((unique, 0xc000, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4) | exact |
| 238 | 0x742414 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f3, 4) | inferred |
| 239 | 0x742414 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 240 | 0x742418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x742418 | (unique, 0x10000400, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 242 | 0x742418 | (unique, 0x1000076d, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x1000076d, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 243 | 0x742418 | (unique, 0x1000092f, 8) = ptrsub((unique, 0x1000076d, 8), (const, 0x0, 8)) | (unique, 0x1000092f, 8) | (unique, 0x1000076d, 8), (const, 0x0, 8) | inferred |
| 244 | 0x742418 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000092f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000092f, 8), (const, 0x18, 8) | inferred |
| 245 | 0x74241c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 246 | 0x74241c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f7, 4) | inferred |
| 247 | 0x74241c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 248 | 0x742420 | branch((ram, 0x742430, 1)) |  | (ram, 0x742430, 1) | inferred |
| 249 | 0x742424 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 250 | 0x742424 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3fa, 4) | inferred |
| 251 | 0x742424 | (unique, 0x10000418, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 252 | 0x742424 | (unique, 0x1000077d, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x0, 8)) | (unique, 0x1000077d, 8) | (unique, 0x10000418, 8), (const, 0x0, 8) | inferred |
| 253 | 0x742424 | (unique, 0x1000093f, 8) = ptrsub((unique, 0x1000077d, 8), (const, 0x0, 8)) | (unique, 0x1000093f, 8) | (unique, 0x1000077d, 8), (const, 0x0, 8) | inferred |
| 254 | 0x742424 | (unique, 0x10000a2f, 8) = ptrsub((unique, 0x1000093f, 8), (const, 0x8, 8)) | (unique, 0x10000a2f, 8) | (unique, 0x1000093f, 8), (const, 0x8, 8) | inferred |
| 255 | 0x742424 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a2f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a2f, 8), (const, 0xc, 8) | inferred |
| 256 | 0x742428 | *((unique, 0x1000094f, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000094f, 8), (register, 0x40b0, 4) | exact |
| 257 | 0x742428 | *((unique, 0x73e00, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b8, 4) | exact |
| 258 | 0x742428 | (register, 0x40b0, 4) = phi((register, 0x5000, 4), (unique, 0x10000680, 4), (register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4), (unique, 0x10000680, 4), (register, 0x5000, 4) | inferred |
| 259 | 0x742428 | (register, 0x40b8, 4) = phi((register, 0x5020, 4), (unique, 0x10000684, 4), (register, 0x5020, 4)) | (register, 0x40b8, 4) | (register, 0x5020, 4), (unique, 0x10000684, 4), (register, 0x5020, 4) | inferred |
| 260 | 0x742428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x283, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x283, 4) | inferred |
| 261 | 0x742428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x285, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x285, 4) | inferred |
| 262 | 0x742428 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x10000691, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x10000691, 4), (ram, 0xcdc558, 4) | inferred |
| 263 | 0x742428 | (unique, 0x10000428, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 264 | 0x742428 | (unique, 0x10000438, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 265 | 0x742428 | (unique, 0x10000440, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 266 | 0x742428 | (unique, 0x1000078d, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x1000078d, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 267 | 0x742428 | (unique, 0x10000795, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 268 | 0x742428 | (unique, 0x100007a5, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x100007a5, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 269 | 0x742428 | (unique, 0x1000094f, 8) = ptrsub((unique, 0x1000078d, 8), (const, 0x0, 8)) | (unique, 0x1000094f, 8) | (unique, 0x1000078d, 8), (const, 0x0, 8) | inferred |
| 270 | 0x742428 | (unique, 0x10000957, 8) = ptrsub((unique, 0x10000795, 8), (const, 0x0, 8)) | (unique, 0x10000957, 8) | (unique, 0x10000795, 8), (const, 0x0, 8) | inferred |
| 271 | 0x742428 | (unique, 0x10000967, 8) = ptrsub((unique, 0x100007a5, 8), (const, 0x0, 8)) | (unique, 0x10000967, 8) | (unique, 0x100007a5, 8), (const, 0x0, 8) | inferred |
| 272 | 0x742428 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000957, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000957, 8), (const, 0x8, 8) | inferred |
| 273 | 0x742428 | (unique, 0x10000a47, 8) = ptrsub((unique, 0x10000967, 8), (const, 0x8, 8)) | (unique, 0x10000a47, 8) | (unique, 0x10000967, 8), (const, 0x8, 8) | inferred |
| 274 | 0x742428 | (unique, 0x10000a8f, 8) = ptrsub((unique, 0x10000a47, 8), (const, 0x0, 8)) | (unique, 0x10000a8f, 8) | (unique, 0x10000a47, 8), (const, 0x0, 8) | inferred |
| 275 | 0x742428 | (unique, 0x10000aaf, 8) = ptrsub((unique, 0x10000a8f, 8), (const, 0x0, 8)) | (unique, 0x10000aaf, 8) | (unique, 0x10000a8f, 8), (const, 0x0, 8) | inferred |
| 276 | 0x742428 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000aaf, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000aaf, 8), (const, 0x4, 8) | inferred |
| 277 | 0x74242c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 278 | 0x74242c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x287, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x287, 4) | inferred |
| 279 | 0x74242c | (unique, 0x10000450, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 280 | 0x74242c | (unique, 0x100007b5, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x0, 8)) | (unique, 0x100007b5, 8) | (unique, 0x10000450, 8), (const, 0x0, 8) | inferred |
| 281 | 0x74242c | (unique, 0x10000977, 8) = ptrsub((unique, 0x100007b5, 8), (const, 0x0, 8)) | (unique, 0x10000977, 8) | (unique, 0x100007b5, 8), (const, 0x0, 8) | inferred |
| 282 | 0x74242c | (unique, 0x10000a57, 8) = ptrsub((unique, 0x10000977, 8), (const, 0x8, 8)) | (unique, 0x10000a57, 8) | (unique, 0x10000977, 8), (const, 0x8, 8) | inferred |
| 283 | 0x74242c | (unique, 0x10000a9f, 8) = ptrsub((unique, 0x10000a57, 8), (const, 0x0, 8)) | (unique, 0x10000a9f, 8) | (unique, 0x10000a57, 8), (const, 0x0, 8) | inferred |
| 284 | 0x74242c | (unique, 0x10000abf, 8) = ptrsub((unique, 0x10000a9f, 8), (const, 0x0, 8)) | (unique, 0x10000abf, 8) | (unique, 0x10000a9f, 8), (const, 0x0, 8) | inferred |
| 285 | 0x74242c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000abf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000abf, 8), (const, 0x8, 8) | inferred |
| 286 | 0x742430 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 287 | 0x742430 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28b, 4) | inferred |
| 288 | 0x742430 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 289 | 0x742430 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 290 | 0x742434 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 291 | 0x742434 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 292 | 0x742434 | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 293 | 0x742434 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000468, 8), (const, 0x8, 8) | inferred |
| 294 | 0x742434 | (unique, 0x10000ae8, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000ae8, 4) | (ram, 0xcdc558, 4) | inferred |
| 295 | 0x742438 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 296 | 0x742438 | if ((unique, 0x31500, 1)) goto (ram, 0x7424d4, 1) |  | (ram, 0x7424d4, 1), (unique, 0x31500, 1) | inferred |
| 297 | 0x74243c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 298 | 0x74243c | (unique, 0x10000478, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000478, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 299 | 0x74243c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000478, 8), (const, 0x9, 8) | inferred |
| 300 | 0x742440 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 301 | 0x742440 | if ((unique, 0x31500, 1)) goto (ram, 0x742460, 1) |  | (ram, 0x742460, 1), (unique, 0x31500, 1) | inferred |
| 302 | 0x742450 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 303 | 0x742450 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29f, 4) | inferred |
| 304 | 0x742450 | (unique, 0x10000488, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000488, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 305 | 0x742450 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000488, 8), (const, 0x9, 8) | inferred |
| 306 | 0x742458 | *((unique, 0x100004a0, 8)) = (unique, 0x10000ae8, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a0, 8), (unique, 0x10000ae8, 4) | exact |
| 307 | 0x742458 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a2, 4) | inferred |
| 308 | 0x742458 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 309 | 0x742458 | (unique, 0x100004a0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x74245c | branch((ram, 0x742470, 1)) |  | (ram, 0x742470, 1) | inferred |
| 311 | 0x74245c | (unique, 0x10000b1c, 4) = copy((unique, 0x10000ae8, 4)) | (unique, 0x10000b1c, 4) | (unique, 0x10000ae8, 4) | inferred |
| 312 | 0x742464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004b0, 8) | exact |
| 313 | 0x742464 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 314 | 0x742464 | (unique, 0x100004b0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x742470 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 316 | 0x742470 | (unique, 0x1000015c, 4) = phi((unique, 0x10000b1c, 4), (unique, 0x48f00, 4)) | (unique, 0x1000015c, 4) | (unique, 0x10000b1c, 4), (unique, 0x48f00, 4) | inferred |
| 317 | 0x742470 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 318 | 0x742470 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100004b8, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 319 | 0x742470 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b8, 8), (const, 0x4, 8) | inferred |
| 320 | 0x742474 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000015c, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000015c, 4) | exact |
| 321 | 0x74247c | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000ae8, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000ae8, 4) | inferred |
| 322 | 0x74247c | if ((unique, 0x1d00, 1)) goto (ram, 0x7424d4, 1) |  | (ram, 0x7424d4, 1), (unique, 0x1d00, 1) | inferred |
| 323 | 0x742480 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x742480 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 325 | 0x742484 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 326 | 0x742484 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 327 | 0x742488 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x158, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x158, 2) | inferred |
| 328 | 0x74248c | if ((register, 0x108, 1)) goto (ram, 0x7424d4, 1) |  | (ram, 0x7424d4, 1), (register, 0x108, 1) | inferred |
| 329 | 0x74249c | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x100001c0, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100001c0, 8),... | inferred |
| 330 | 0x74249c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2cf, 4) | inferred |
| 331 | 0x74249c | (unique, 0x100001c0, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x100001c0, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 332 | 0x7424a4 | (unique, 0x10000b38, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b38, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 333 | 0x7424a4 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 334 | 0x7424a4 | (unique, 0x100007e5, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x0, 8)) | (unique, 0x100007e5, 8) | (unique, 0x100004d8, 8), (const, 0x0, 8) | inferred |
| 335 | 0x7424a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007e5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100007e5, 8), (const, 0x20, 8) | inferred |
| 336 | 0x7424a4 | (register, 0x4000, 8) = cast((unique, 0x10000b38, 8)) | (register, 0x4000, 8) | (unique, 0x10000b38, 8) | inferred |
| 337 | 0x7424b4 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x54, 4), (const, 0x158, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x54, 4), (const... | inferred |
| 338 | 0x7424b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2dc, 4) | inferred |
| 339 | 0x7424b8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 340 | 0x7424b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2de, 4) | inferred |
| 341 | 0x7424b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 342 | 0x7424c8 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100001d8, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100001d8, 8),... | inferred |
| 343 | 0x7424c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e4, 4) | inferred |
| 344 | 0x7424c8 | (unique, 0x100001d8, 8) = ptrsub((const, 0x0, 8), (const, 0x742738, 8)) | (unique, 0x100001d8, 8) | (const, 0x0, 8), (const, 0x742738, 8) | inferred |
| 345 | 0x7424d0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 346 | 0x7424d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e8, 4) | inferred |
| 347 | 0x7424d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 348 | 0x7424d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x7424d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 350 | 0x7424d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 351 | 0x7424d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 352 | 0x7424d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 353 | 0x7424dc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x157, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x157, 2) | inferred |
| 354 | 0x7424e0 | if ((register, 0x108, 1)) goto (ram, 0x7425a4, 1) |  | (ram, 0x7425a4, 1), (register, 0x108, 1) | inferred |
| 355 | 0x7424e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 356 | 0x7424e4 | (unique, 0x10000508, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 357 | 0x7424e4 | (unique, 0x100007f5, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x0, 8)) | (unique, 0x100007f5, 8) | (unique, 0x10000508, 8), (const, 0x0, 8) | inferred |
| 358 | 0x7424e4 | (unique, 0x1000098f, 8) = ptrsub((unique, 0x100007f5, 8), (const, 0x0, 8)) | (unique, 0x1000098f, 8) | (unique, 0x100007f5, 8), (const, 0x0, 8) | inferred |
| 359 | 0x7424e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000098f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000098f, 8), (const, 0x18, 8) | inferred |
| 360 | 0x7424e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x7424e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 362 | 0x7424f0 | (unique, 0x10000520, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 363 | 0x7424f0 | (unique, 0x10000805, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x0, 8)) | (unique, 0x10000805, 8) | (unique, 0x10000520, 8), (const, 0x0, 8) | inferred |
| 364 | 0x7424f0 | (unique, 0x1000099f, 8) = ptrsub((unique, 0x10000805, 8), (const, 0x0, 8)) | (unique, 0x1000099f, 8) | (unique, 0x10000805, 8), (const, 0x0, 8) | inferred |
| 365 | 0x7424f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000099f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000099f, 8), (const, 0x8, 8) | inferred |
| 366 | 0x7424f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 367 | 0x7424fc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 368 | 0x742500 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 369 | 0x742500 | (unique, 0x3b500, 8) = phi((unique, 0x10000afc, 8), (unique, 0x10000b04, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000afc, 8), (unique, 0x10000b04, 8) | inferred |
| 370 | 0x742500 | (unique, 0x10000afc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000afc, 8) | (unique, 0x23700, 8) | inferred |
| 371 | 0x742500 | (unique, 0x10000b04, 8) = copy((unique, 0x10000b40, 8)) | (unique, 0x10000b04, 8) | (unique, 0x10000b40, 8) | inferred |
| 372 | 0x742500 | (unique, 0x10000b40, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b40, 8) | (unique, 0x23700, 8) | inferred |
| 373 | 0x742504 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000540, 8) | exact |
| 374 | 0x742504 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 375 | 0x742504 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 376 | 0x742504 | (unique, 0x10000540, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 377 | 0x742504 | (unique, 0x10000548, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000548, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 378 | 0x742504 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000548, 8), (const, 0x4, 8) | inferred |
| 379 | 0x742508 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100009af, 8) | exact |
| 380 | 0x742508 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 381 | 0x742508 | (unique, 0x10000558, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 382 | 0x742508 | (unique, 0x10000560, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 383 | 0x742508 | (unique, 0x1000081d, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x1000081d, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 384 | 0x742508 | (unique, 0x10000825, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x0, 8)) | (unique, 0x10000825, 8) | (unique, 0x10000560, 8), (const, 0x0, 8) | inferred |
| 385 | 0x742508 | (unique, 0x100009af, 8) = ptrsub((unique, 0x1000081d, 8), (const, 0x0, 8)) | (unique, 0x100009af, 8) | (unique, 0x1000081d, 8), (const, 0x0, 8) | inferred |
| 386 | 0x742508 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000825, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000825, 8), (const, 0x4, 8) | inferred |
| 387 | 0x74250c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 388 | 0x74250c | (unique, 0x10000570, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000570, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 389 | 0x74250c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000570, 8), (const, 0x8, 8) | inferred |
| 390 | 0x742510 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x742510 | (unique, 0x10000580, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 392 | 0x742510 | (unique, 0x1000083d, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x0, 8)) | (unique, 0x1000083d, 8) | (unique, 0x10000580, 8), (const, 0x0, 8) | inferred |
| 393 | 0x742510 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000083d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000083d, 8), (const, 0x8, 8) | inferred |
| 394 | 0x742518 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 395 | 0x74251c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 396 | 0x742520 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 397 | 0x742524 | (register, 0x50e0, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 398 | 0x742528 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 399 | 0x742528 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 400 | 0x74252c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 401 | 0x74252c | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 402 | 0x742530 | (register, 0x50e0, 4) = float_sqrt((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 403 | 0x742534 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x50e0, 4) | inferred |
| 404 | 0x742538 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000590, 8) | exact |
| 405 | 0x742538 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 406 | 0x742538 | (unique, 0x10000590, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 407 | 0x742538 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 408 | 0x74253c | (unique, 0x10000b48, 4) = (const, 0xa9, 4)((register, 0x50e0, 4), (const, 0x3ca3d70a, 4)) | (unique, 0x10000b48, 4) | (const, 0xa9, 4), (register, 0x50e0, 4), (const, 0x3ca3d70a, 4) | inferred |
| 409 | 0x74253c | (register, 0x5000, 4) = cast((unique, 0x10000b48, 4)) | (register, 0x5000, 4) | (unique, 0x10000b48, 4) | inferred |
| 410 | 0x742540 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 411 | 0x742544 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 412 | 0x742548 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 413 | 0x74254c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 414 | 0x74254c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 415 | 0x74254c | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 416 | 0x74254c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 417 | 0x742550 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 418 | 0x742550 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 419 | 0x742554 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 420 | 0x742558 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 421 | 0x74255c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 422 | 0x742560 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 423 | 0x742560 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 424 | 0x742564 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 425 | 0x742568 | (register, 0x5060, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 426 | 0x74256c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 427 | 0x74256c | (register, 0x5080, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 428 | 0x742570 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 429 | 0x742570 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 430 | 0x742574 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 431 | 0x742574 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 432 | 0x742578 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 433 | 0x742578 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 434 | 0x74257c | *((unique, 0x100005c8, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c8, 8), (register, 0x5060, 4) | exact |
| 435 | 0x74257c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c2, 4) | inferred |
| 436 | 0x74257c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 437 | 0x74257c | (unique, 0x100005c8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x742580 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 439 | 0x742580 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c4, 4) | inferred |
| 440 | 0x742580 | (unique, 0x100005d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0x100005d0, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 441 | 0x742580 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d0, 8), (const, 0x4, 8) | inferred |
| 442 | 0x742584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 443 | 0x742584 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 444 | 0x742590 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005f0, 8) | exact |
| 445 | 0x742590 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 446 | 0x742590 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 447 | 0x742590 | (unique, 0x100005f0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 448 | 0x742590 | (unique, 0x100005f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100005f8, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 449 | 0x742590 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005f8, 8), (const, 0x4, 8) | inferred |
| 450 | 0x742594 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 451 | 0x742594 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e0, 4) | inferred |
| 452 | 0x742598 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 453 | 0x742598 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e2, 4) | inferred |
| 454 | 0x74259c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 455 | 0x74259c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e4, 4) | inferred |
| 456 | 0x74259c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 457 | 0x7425a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 458 | 0x7425a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 459 | 0x7425a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 460 | 0x7425a4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 461 | 0x7425a4 | if ((unique, 0x31600, 1)) goto (ram, 0x7426c0, 1) |  | (ram, 0x7426c0, 1), (unique, 0x31600, 1) | inferred |
| 462 | 0x7425a4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 463 | 0x7425a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 464 | 0x7425a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 465 | 0x7425a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 466 | 0x7425ac | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x159, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x159, 2) | inferred |
| 467 | 0x7425b0 | if ((register, 0x108, 1)) goto (ram, 0x7426c0, 1) |  | (ram, 0x7426c0, 1), (register, 0x108, 1) | inferred |
| 468 | 0x7425c0 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000208, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000208, 8), (register, 0x4008, 8) | inferred |
| 469 | 0x7425c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe7, 4) | inferred |
| 470 | 0x7425c0 | (unique, 0x10000208, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000208, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 471 | 0x7425c8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 472 | 0x7425c8 | if ((unique, 0x31300, 1)) goto (ram, 0x7426ec, 1) |  | (ram, 0x7426ec, 1), (unique, 0x31300, 1) | inferred |
| 473 | 0x7425cc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 474 | 0x7425cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 475 | 0x7425e0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 476 | 0x7425e4 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 477 | 0x7425e8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 478 | 0x7425ec | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 479 | 0x7425f0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 480 | 0x7425f8 | (unique, 0x2400, 1) = int_sless((const, 0x3d4, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x3d4, 4), (register, 0x4040, 4) | inferred |
| 481 | 0x7425f8 | if ((unique, 0x2400, 1)) goto (ram, 0x7426ec, 1) |  | (ram, 0x7426ec, 1), (unique, 0x2400, 1) | inferred |
| 482 | 0x742608 | (register, 0x4000, 8) = (ram, 0x321a60, 8)((unique, 0x10000200, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x321a60, 8), (unique, 0x10000200, 8), (register, 0x4008, 8) | inferred |
| 483 | 0x742608 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x120, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x120, 4) | inferred |
| 484 | 0x742608 | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 485 | 0x74260c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 486 | 0x74260c | if ((unique, 0x31600, 1)) goto (ram, 0x7426f0, 1) |  | (ram, 0x7426f0, 1), (unique, 0x31600, 1) | inferred |
| 487 | 0x742610 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 488 | 0x742610 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 489 | 0x742614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 490 | 0x742614 | (unique, 0x10000620, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000620, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 491 | 0x742614 | (unique, 0x1000085d, 8) = ptrsub((unique, 0x10000620, 8), (const, 0x0, 8)) | (unique, 0x1000085d, 8) | (unique, 0x10000620, 8), (const, 0x0, 8) | inferred |
| 492 | 0x742614 | (unique, 0x100009c7, 8) = ptrsub((unique, 0x1000085d, 8), (const, 0x0, 8)) | (unique, 0x100009c7, 8) | (unique, 0x1000085d, 8), (const, 0x0, 8) | inferred |
| 493 | 0x742614 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009c7, 8), (const, 0x18, 8) | inferred |
| 494 | 0x742618 | (unique, 0x10000630, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 495 | 0x742618 | (unique, 0x1000086d, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x0, 8)) | (unique, 0x1000086d, 8) | (unique, 0x10000630, 8), (const, 0x0, 8) | inferred |
| 496 | 0x742618 | (unique, 0x100009d7, 8) = ptrsub((unique, 0x1000086d, 8), (const, 0x0, 8)) | (unique, 0x100009d7, 8) | (unique, 0x1000086d, 8), (const, 0x0, 8) | inferred |
| 497 | 0x742618 | (unique, 0x23700, 8) = ptrsub((unique, 0x100009d7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009d7, 8), (const, 0x8, 8) | inferred |
| 498 | 0x742620 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 499 | 0x742624 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x7421c0\n0x7421e8"]
    BB1["Block 1\n0x7421f4\n0x7421f4"]
    BB2["Block 2\n0x7421ec\n0x7421f0"]
    BB3["Block 3\n0x7421f8\n0x742208"]
    BB4["Block 4\n0x74220c\n0x742218"]
    BB5["Block 5\n0x7422f4\n0x742708"]
    BB6["Block 6\n0x74221c\n0x742220"]
    BB7["Block 7\n0x742224\n0x742238"]
    BB8["Block 8\n0x7422f4\n0x742708"]
    BB9["Block 9\n0x74223c\n0x742240"]
    BB10["Block 10\n0x7422fc\n0x742300"]
    BB11["Block 11\n0x742304\n0x742708"]
    BB12["Block 12\n0x742244\n0x742248"]
    BB13["Block 13\n0x742354\n0x74235c"]
    BB14["Block 14\n0x74224c\n0x742250"]
    BB15["Block 15\n0x742360\n0x742364"]
    BB16["Block 16\n0x742254\n0x742264"]
    BB17["Block 17\n0x742368\n0x74236c"]
    BB18["Block 18\n0x742370\n0x742380"]
    BB19["Block 19\n0x742380\n0x742380"]
    BB20["Block 20\n0x742380\n0x74238c"]
    BB21["Block 21\n0x7423e0\n0x7423f8"]
    BB22["Block 22\n0x742390\n0x742394"]
    BB23["Block 23\n0x742400\n0x742408"]
    BB24["Block 24\n0x742398\n0x7423cc"]
    BB25["Block 25\n0x742424\n0x742424"]
    BB26["Block 26\n0x7423d0\n0x7423d8"]
    BB27["Block 27\n0x742408\n0x742408"]
    BB28["Block 28\n0x74240c\n0x742420"]
    BB29["Block 29\n0x742428\n0x74242c"]
    BB30["Block 30\n0x742430\n0x742430"]
    BB31["Block 31\n0x742434\n0x742438"]
    BB32["Block 32\n0x74243c\n0x742440"]
    BB33["Block 33\n0x742460\n0x74246c"]
    BB34["Block 34\n0x742444\n0x74245c"]
    BB35["Block 35\n0x742470\n0x74247c"]
    BB36["Block 36\n0x742480\n0x74248c"]
    BB37["Block 37\n0x742490\n0x7424d0"]
    BB38["Block 38\n0x7424d4\n0x7424e0"]
    BB39["Block 39\n0x7424e4\n0x742500"]
    BB40["Block 40\n0x742500\n0x742500"]
    BB41["Block 41\n0x742500\n0x74259c"]
    BB42["Block 42\n0x742268\n0x74227c"]
    BB43["Block 43\n0x742280\n0x742288"]
    BB44["Block 44\n0x74228c\n0x742290"]
    BB45["Block 45\n0x742294\n0x742298"]
    BB46["Block 46\n0x74229c\n0x7422a0"]
    BB47["Block 47\n0x7422a4\n0x7422b8"]
    BB48["Block 48\n0x7422bc\n0x7422f0"]
    BB49["Block 49\n0x74270c\n0x742734"]
    BB50["Block 50\n0x7425a0\n0x7425a0"]
    BB51["Block 51\n0x7425a4\n0x7425a4"]
    BB52["Block 52\n0x7425a8\n0x7425b0"]
    BB53["Block 53\n0x7426c0\n0x7426d4"]
    BB54["Block 54\n0x7426d8\n0x7426e8"]
    BB55["Block 55\n0x7425b4\n0x7425c8"]
    BB56["Block 56\n0x7425cc\n0x7425f8"]
    BB57["Block 57\n0x7425fc\n0x74260c"]
    BB58["Block 58\n0x7426f0\n0x742708"]
    BB59["Block 59\n0x742610\n0x74262c"]
    BB60["Block 60\n0x74262c\n0x74262c"]
    BB61["Block 61\n0x74262c\n0x74264c"]
    BB62["Block 62\n0x742650\n0x7426bc"]
    BB63["Block 63\n0x7426ec\n0x742708"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB42
    BB16 -->|"branch false"| BB42
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB28
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB51
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB50
    BB42 -->|"branch false"| BB50
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB50
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB63
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB63
    BB55 -->|"branch false"| BB63
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB63
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7421c0 | 0x7421e8 | 0 | 2 |
| 1 | 0x7421f4 | 0x7421f4 | 1 | 1 |
| 2 | 0x7421ec | 0x7421f0 | 1 | 1 |
| 3 | 0x7421f8 | 0x742208 | 2 | 2 |
| 4 | 0x74220c | 0x742218 | 1 | 2 |
| 5 | 0x7422f4 | 0x742708 | 1 | 0 |
| 6 | 0x74221c | 0x742220 | 2 | 2 |
| 7 | 0x742224 | 0x742238 | 1 | 2 |
| 8 | 0x7422f4 | 0x742708 | 1 | 0 |
| 9 | 0x74223c | 0x742240 | 1 | 2 |
| 10 | 0x7422fc | 0x742300 | 1 | 2 |
| 11 | 0x742304 | 0x742708 | 1 | 0 |
| 12 | 0x742244 | 0x742248 | 1 | 2 |
| 13 | 0x742354 | 0x74235c | 1 | 1 |
| 14 | 0x74224c | 0x742250 | 1 | 2 |
| 15 | 0x742360 | 0x742364 | 4 | 2 |
| 16 | 0x742254 | 0x742264 | 1 | 2 |
| 17 | 0x742368 | 0x74236c | 2 | 2 |
| 18 | 0x742370 | 0x742380 | 1 | 2 |
| 19 | 0x742380 | 0x742380 | 1 | 1 |
| 20 | 0x742380 | 0x74238c | 2 | 2 |
| 21 | 0x7423e0 | 0x7423f8 | 1 | 2 |
| 22 | 0x742390 | 0x742394 | 1 | 2 |
| 23 | 0x742400 | 0x742408 | 1 | 1 |
| 24 | 0x742398 | 0x7423cc | 1 | 2 |
| 25 | 0x742424 | 0x742424 | 1 | 1 |
| 26 | 0x7423d0 | 0x7423d8 | 1 | 1 |
| 27 | 0x742408 | 0x742408 | 2 | 2 |
| 28 | 0x74240c | 0x742420 | 2 | 1 |
| 29 | 0x742428 | 0x74242c | 3 | 1 |
| 30 | 0x742430 | 0x742430 | 2 | 1 |
| 31 | 0x742434 | 0x742438 | 2 | 2 |
| 32 | 0x74243c | 0x742440 | 1 | 2 |
| 33 | 0x742460 | 0x74246c | 1 | 1 |
| 34 | 0x742444 | 0x74245c | 1 | 1 |
| 35 | 0x742470 | 0x74247c | 2 | 2 |
| 36 | 0x742480 | 0x74248c | 1 | 2 |
| 37 | 0x742490 | 0x7424d0 | 1 | 1 |
| 38 | 0x7424d4 | 0x7424e0 | 4 | 2 |
| 39 | 0x7424e4 | 0x742500 | 1 | 2 |
| 40 | 0x742500 | 0x742500 | 1 | 1 |
| 41 | 0x742500 | 0x74259c | 2 | 1 |
| 42 | 0x742268 | 0x74227c | 2 | 2 |
| 43 | 0x742280 | 0x742288 | 1 | 2 |
| 44 | 0x74228c | 0x742290 | 1 | 2 |
| 45 | 0x742294 | 0x742298 | 1 | 2 |
| 46 | 0x74229c | 0x7422a0 | 2 | 2 |
| 47 | 0x7422a4 | 0x7422b8 | 1 | 1 |
| 48 | 0x7422bc | 0x7422f0 | 2 | 1 |
| 49 | 0x74270c | 0x742734 | 1 | 1 |
| 50 | 0x7425a0 | 0x7425a0 | 5 | 1 |
| 51 | 0x7425a4 | 0x7425a4 | 2 | 2 |
| 52 | 0x7425a8 | 0x7425b0 | 1 | 2 |
| 53 | 0x7426c0 | 0x7426d4 | 2 | 2 |
| 54 | 0x7426d8 | 0x7426e8 | 1 | 1 |
| 55 | 0x7425b4 | 0x7425c8 | 1 | 2 |
| 56 | 0x7425cc | 0x7425f8 | 1 | 2 |
| 57 | 0x7425fc | 0x74260c | 1 | 2 |
| 58 | 0x7426f0 | 0x742708 | 1 | 0 |
| 59 | 0x742610 | 0x74262c | 1 | 2 |
| 60 | 0x74262c | 0x74262c | 1 | 1 |
| 61 | 0x74262c | 0x74264c | 2 | 2 |
| 62 | 0x742650 | 0x7426bc | 1 | 1 |
| 63 | 0x7426ec | 0x742708 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 58 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x7421c0\n0x7421eb"]
    BB1["Block 1\n0x7421ec\n0x7421f3"]
    BB2["Block 2\n0x7421f4\n0x7421f7"]
    BB3["Block 3\n0x7421f8\n0x74220b"]
    BB4["Block 4\n0x74220c\n0x74221b"]
    BB5["Block 5\n0x74221c\n0x742223"]
    BB6["Block 6\n0x742224\n0x74223b"]
    BB7["Block 7\n0x74223c\n0x742243"]
    BB8["Block 8\n0x742244\n0x74224b"]
    BB9["Block 9\n0x74224c\n0x742253"]
    BB10["Block 10\n0x742254\n0x742267"]
    BB11["Block 11\n0x742268\n0x74227f"]
    BB12["Block 12\n0x742280\n0x74228b"]
    BB13["Block 13\n0x74228c\n0x742293"]
    BB14["Block 14\n0x742294\n0x74229b"]
    BB15["Block 15\n0x74229c\n0x7422a3"]
    BB16["Block 16\n0x7422a4\n0x7422bb"]
    BB17["Block 17\n0x7422bc\n0x7422f3"]
    BB18["Block 18\n0x7422f4\n0x7422fb"]
    BB19["Block 19\n0x7422fc\n0x742303"]
    BB20["Block 20\n0x742304\n0x742353"]
    BB21["Block 21\n0x742354\n0x74235f"]
    BB22["Block 22\n0x742360\n0x742367"]
    BB23["Block 23\n0x742368\n0x74236f"]
    BB24["Block 24\n0x742370\n0x74238f"]
    BB25["Block 25\n0x742390\n0x742397"]
    BB26["Block 26\n0x742398\n0x7423cf"]
    BB27["Block 27\n0x7423d0\n0x7423db"]
    BB28["Block 28\n0x7423dc\n0x7423df"]
    BB29["Block 29\n0x7423e0\n0x7423fb"]
    BB30["Block 30\n0x7423fc\n0x7423ff"]
    BB31["Block 31\n0x742400\n0x74240b"]
    BB32["Block 32\n0x74240c\n0x742423"]
    BB33["Block 33\n0x742424\n0x742427"]
    BB34["Block 34\n0x742428\n0x74242f"]
    BB35["Block 35\n0x742430\n0x742433"]
    BB36["Block 36\n0x742434\n0x74243b"]
    BB37["Block 37\n0x74243c\n0x742443"]
    BB38["Block 38\n0x742444\n0x74245f"]
    BB39["Block 39\n0x742460\n0x74246f"]
    BB40["Block 40\n0x742470\n0x74247f"]
    BB41["Block 41\n0x742480\n0x74248f"]
    BB42["Block 42\n0x742490\n0x7424d3"]
    BB43["Block 43\n0x7424d4\n0x7424e3"]
    BB44["Block 44\n0x7424e4\n0x74259f"]
    BB45["Block 45\n0x7425a0\n0x7425a3"]
    BB46["Block 46\n0x7425a4\n0x7425a7"]
    BB47["Block 47\n0x7425a8\n0x7425b3"]
    BB48["Block 48\n0x7425b4\n0x7425cb"]
    BB49["Block 49\n0x7425cc\n0x7425fb"]
    BB50["Block 50\n0x7425fc\n0x74260f"]
    BB51["Block 51\n0x742610\n0x74264f"]
    BB52["Block 52\n0x742650\n0x7426bf"]
    BB53["Block 53\n0x7426c0\n0x7426d7"]
    BB54["Block 54\n0x7426d8\n0x7426eb"]
    BB55["Block 55\n0x7426ec\n0x7426ef"]
    BB56["Block 56\n0x7426f0\n0x74270b"]
    BB57["Block 57\n0x74270c\n0x742737"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB45
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB45
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB57
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB45
    BB18 -->|"UNCONDITIONAL JUMP"| BB56
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB56
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB11
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB36
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB34
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB34
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB43
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB53
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB53
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB55
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB56
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB55
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB57 -->|"UNCONDITIONAL JUMP"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7421c0 | 0x7421eb | 11 |
| 1 | 0x7421ec | 0x7421f3 | 2 |
| 2 | 0x7421f4 | 0x7421f7 | 1 |
| 3 | 0x7421f8 | 0x74220b | 5 |
| 4 | 0x74220c | 0x74221b | 4 |
| 5 | 0x74221c | 0x742223 | 2 |
| 6 | 0x742224 | 0x74223b | 6 |
| 7 | 0x74223c | 0x742243 | 2 |
| 8 | 0x742244 | 0x74224b | 2 |
| 9 | 0x74224c | 0x742253 | 2 |
| 10 | 0x742254 | 0x742267 | 5 |
| 11 | 0x742268 | 0x74227f | 6 |
| 12 | 0x742280 | 0x74228b | 3 |
| 13 | 0x74228c | 0x742293 | 2 |
| 14 | 0x742294 | 0x74229b | 2 |
| 15 | 0x74229c | 0x7422a3 | 2 |
| 16 | 0x7422a4 | 0x7422bb | 6 |
| 17 | 0x7422bc | 0x7422f3 | 14 |
| 18 | 0x7422f4 | 0x7422fb | 2 |
| 19 | 0x7422fc | 0x742303 | 2 |
| 20 | 0x742304 | 0x742353 | 20 |
| 21 | 0x742354 | 0x74235f | 3 |
| 22 | 0x742360 | 0x742367 | 2 |
| 23 | 0x742368 | 0x74236f | 2 |
| 24 | 0x742370 | 0x74238f | 8 |
| 25 | 0x742390 | 0x742397 | 2 |
| 26 | 0x742398 | 0x7423cf | 14 |
| 27 | 0x7423d0 | 0x7423db | 3 |
| 28 | 0x7423dc | 0x7423df | 1 |
| 29 | 0x7423e0 | 0x7423fb | 7 |
| 30 | 0x7423fc | 0x7423ff | 1 |
| 31 | 0x742400 | 0x74240b | 3 |
| 32 | 0x74240c | 0x742423 | 6 |
| 33 | 0x742424 | 0x742427 | 1 |
| 34 | 0x742428 | 0x74242f | 2 |
| 35 | 0x742430 | 0x742433 | 1 |
| 36 | 0x742434 | 0x74243b | 2 |
| 37 | 0x74243c | 0x742443 | 2 |
| 38 | 0x742444 | 0x74245f | 7 |
| 39 | 0x742460 | 0x74246f | 4 |
| 40 | 0x742470 | 0x74247f | 4 |
| 41 | 0x742480 | 0x74248f | 4 |
| 42 | 0x742490 | 0x7424d3 | 17 |
| 43 | 0x7424d4 | 0x7424e3 | 4 |
| 44 | 0x7424e4 | 0x74259f | 47 |
| 45 | 0x7425a0 | 0x7425a3 | 1 |
| 46 | 0x7425a4 | 0x7425a7 | 1 |
| 47 | 0x7425a8 | 0x7425b3 | 3 |
| 48 | 0x7425b4 | 0x7425cb | 6 |
| 49 | 0x7425cc | 0x7425fb | 12 |
| 50 | 0x7425fc | 0x74260f | 5 |
| 51 | 0x742610 | 0x74264f | 16 |
| 52 | 0x742650 | 0x7426bf | 28 |
| 53 | 0x7426c0 | 0x7426d7 | 6 |
| 54 | 0x7426d8 | 0x7426eb | 5 |
| 55 | 0x7426ec | 0x7426ef | 1 |
| 56 | 0x7426f0 | 0x74270b | 7 |
| 57 | 0x74270c | 0x742737 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 6 |
| 6 | 7 |
| 3 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 6 | 15 |
| 14 | 16 |
| 6 | 17 |
| 17 | 18 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 22 | 27 |
| 20 | 28 |
| 20 | 29 |
| 20 | 30 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 32 | 35 |
| 35 | 36 |
| 36 | 37 |
| 31 | 38 |
| 38 | 39 |
| 6 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 46 | 47 |
| 46 | 48 |
| 45 | 49 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 52 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 61 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskInteriorSitInChair * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32ef60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ef60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002b0, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000094f, 8) |
| global_write | addr: (unique, 0x73e00, 8) |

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
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    operator__callee["operator*"]
    ProcessPed -->|"call"| operator__callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ProcessPed -->|"call"| LimitRadianAngle_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    ProcessPed -->|"call"| SetRotateZOnly_callee
    operator__callee["operator*"]
    ProcessPed -->|"call"| operator__callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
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
    IsLooking_callee["IsLooking"]
    ProcessPed -->|"call"| IsLooking_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    GetPedsInteriorGroup_callee["GetPedsInteriorGroup"]
    ProcessPed -->|"call"| GetPedsInteriorGroup_callee
    FindClosestInteriorInfo_callee["FindClosestInteriorInfo"]
    ProcessPed -->|"call"| FindClosestInteriorInfo_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    ProcessPed -->|"call"| LookAt_callee
    IsLooking_callee["IsLooking"]
    ProcessPed -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    ProcessPed -->|"call"| AbortLookAt_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x742200` | No | Yes | SetMoveState |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x742214` | No | Yes | RpAnimBlendClumpGetAssociation |
| `AreAnimsLoaded` | `InteriorManager_c` | `0x32ef60` | `0x742230` | No | Yes | AreAnimsLoaded |
| `AreAnimsLoaded` | `InteriorManager_c` | `0x32ef60` | `0x742274` | No | Yes | AreAnimsLoaded |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7422d0` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7422e4` | No | Yes | SetFinishCallback |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x742314` | No | Yes | SetDeleteCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x74232c` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x742340` | No | Yes | SetFinishCallback |
| `operator*` | `—` | `0x3272a0` | `0x7423a0` | No | Yes | operator* |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x7423bc` | No | Yes | LimitRadianAngle |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x7423d0` | No | Yes | SetRotateZOnly |
| `operator*` | `—` | `0x3272a0` | `0x7423e8` | No | Yes | operator* |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x74249c` | No | Yes | SetDeleteCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7424b4` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7424c8` | No | Yes | SetFinishCallback |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x74253c` | No | No |  |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x742594` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x742598` | No | Yes | LimitRadianAngle |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x7425c0` | No | Yes | IsLooking |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7425cc` | No | Yes | rand |
| `GetPedsInteriorGroup` | `InteriorManager_c` | `0x321a60` | `0x742608` | No | Yes | GetPedsInteriorGroup |
| `FindClosestInteriorInfo` | `InteriorGroup_c` | `0x32f650` | `0x742644` | No | Yes | FindClosestInteriorInfo |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x742650` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x7426b8` | No | Yes | LookAt |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x7426cc` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x7426e8` | No | Yes | AbortLookAt |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x74271c` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x742730` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883268` | — | — | INDIRECTION | No | Yes |
| `0x8fc870` | — | — | DATA | No | Yes |
| `0x939ff0` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorSitInChair`

```mermaid
classDiagram
    class CTaskInteriorSitInChair {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskInteriorSitInChair()
        virtual ~CTaskInteriorSitInChair()
        virtual ~CTaskInteriorSitInChair()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939f98`
