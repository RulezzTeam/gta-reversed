# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleInAir::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745550` |
| **Signature** | `bool ProcessPed(CTaskSimpleInAir * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleInAir` |
| **Class** | `CTaskSimpleInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 428 |
| **Body Range** | `0x745550` .. `0x745bff` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1079
DWARF DIE: ffaaad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleInAir * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x745550
 * Qualified namespace: CTaskSimpleInAir
 * Class / struct (namespace): CTaskSimpleInAir
 * Signature: bool ProcessPed(CTaskSimpleInAir * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: TestForClimb @ 0x745c20 | CTaskSimpleClimb
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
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
 * TYPE: CPed * | CPed
 * TYPE: undefined1 * | undefined1
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CTaskSimpleInAir * | CTaskSimpleInAir
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: byte | byte
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:1079
   DWARF DIE: ffaaad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleInAir * this, CPed * pPed) */

bool __thiscall CTaskSimpleInAir::ProcessPed(CTaskSimpleInAir *this,CPed *pPed)

{
  uint32 uVar1;
  byte bVar2;
  undefined1[12] auVar3 [12];
  uint32 uVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  CTask *pCVar8;
  CEntity *this_00;
  UInt16 Phrase;
  CMatrix *pCVar9;
  CAnimBlendAssociation *pCVar10;
  CPedFlags *pCVar11;
  undefined1 *puVar12;
  float fVar13;
  float fVar14;
  CVector vecForce;
  CColPoint CStack_80;
  CVector local_50;
  CEntity *pCStack_38;
  
                    /* Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CColPoint colPt@[???]
                       Unresolved local var: CVector vecStart@[???]
                       Unresolved local var: CVector vecEnd@[???] */
  uVar4 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  local_50.super_RwV3d.x = pCVar9->tx;
  local_50.super_RwV3d.y = pCVar9->ty;
  fVar13 = pCVar9->tz;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_50.super_RwV3d.z = fVar13;
  if ((this->m_FallScreamTimer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_FallScreamTimer).m_bIsStopped == '\0') {
      uVar1 = (this->m_FallScreamTimer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_FallScreamTimer).m_bIsStopped = '\0';
      (this->m_FallScreamTimer).m_iStartTime = uVar4;
      uVar1 = uVar4;
    }
    if ((((this->m_FallScreamTimer).m_iDuration + uVar1 <= uVar4) &&
        (pPed->m_nPedState != PED_ABSEIL_FROM_HELI)) &&
       ((pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * 50.0 <= -20.0)) {
      bVar5 = CPed::IsPlayer(pPed);
      if (bVar5) {
        Phrase = 0x166;
      }
      else {
        Phrase = 0x15a;
      }
      CPed::Say(pPed,Phrase,0,1.0,'\0','\0','\0');
      (this->m_FallScreamTimer).m_bIsActive = '\0';
    }
  }
  pCVar10 = this->m_pAnim;
  if (pCVar10 == (CAnimBlendAssociation *)0x0) {
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x200;
    if ((this->field_0x34 & 1) == 0) {
      if (((byte)this->field_0x34 >> 1 & 1) == 0) {
        pCVar10 = this->m_pAnim;
        if (pCVar10 == (CAnimBlendAssociation *)0x0) {
          pCVar10 = RpAnimBlendClumpGetAssociation
                              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x80);
          this->m_pAnim = pCVar10;
          if (pCVar10 != (CAnimBlendAssociation *)0x0) goto LAB_007456f8;
        }
        else {
LAB_007456f8:
          if ((1.0 <= pCVar10->m_fBlendAmount) || (0.0 < pCVar10->m_fBlendDelta)) goto LAB_007457a8;
        }
        pCVar10 = CAnimManager::BlendAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                             ANIM_STD_PED,ANIM_STD_FALL_GLIDE,4.0);
        this->m_pAnim = pCVar10;
      }
      else if (0.0 < (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z) {
LAB_007457a8:
        pCVar10 = this->m_pAnim;
      }
      else {
        pCVar10 = CAnimManager::BlendAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                             ANIM_STD_PED,ANIM_STD_FALL_GLIDE,4.0);
        this->m_pAnim = pCVar10;
        CAnimBlendAssociation::SetDeleteCallback(pCVar10,DeleteInAirAnimCB,this);
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        this->m_pAnim->m_fBlendDelta = 0.5;
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
        this->m_pAnim->m_fBlendAmount = 1.0;
        pCVar10 = this->m_pAnim;
      }
    }
    else {
      pCVar10 = RpAnimBlendClumpGetAssociation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x76);
      this->m_pAnim = pCVar10;
      if (pCVar10 == (CAnimBlendAssociation *)0x0) {
        pCVar10 = RpAnimBlendClumpGetAssociation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x80);
        this->m_pAnim = pCVar10;
        if (pCVar10 != (CAnimBlendAssociation *)0x0) goto LAB_00745760;
      }
      else {
LAB_00745760:
        if ((1.0 <= pCVar10->m_fBlendAmount) || (0.0 < pCVar10->m_fBlendDelta)) goto LAB_007457a8;
      }
      CAnimManager::BlendAnimation
                ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                 ANIM_STD_JUMP_GLIDE,4.0);
      pCVar10 = this->m_pAnim;
    }
    if (pCVar10 != (CAnimBlendAssociation *)0x0) {
      CAnimBlendAssociation::SetDeleteCallback(pCVar10,DeleteInAirAnimCB,this);
      pCVar10 = this->m_pAnim;
      if (pCVar10 != (CAnimBlendAssociation *)0x0) goto LAB_00745638;
    }
  }
  else {
LAB_00745638:
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
    if ((((pCVar10->m_animId == 0x80) &&
         ((undefined1  [16])((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x1) ==
          (undefined1  [16])0x0)) &&
        (pCVar10->m_fCurrentTime < pCVar10->m_pAnimBlendHierarchy->m_fTotalTime)) &&
       ((1.0 <= pCVar10->m_fBlendAmount || (0.0 < pCVar10->m_fBlendDelta)))) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, float xd, float yd, float
                       zd) */
      auVar3._4_8_ = 0;
      auVar3._0_4_ = (pPed->super_CPhysical).m_fMass * 0.0028000001 * CTimer::ms_fTimeStep;
      CPhysical::ApplyMoveForce(&pPed->super_CPhysical,(CVector)(auVar3 << 0x40));
      bVar2 = this->field_0x34;
      goto joined_r0x007458d4;
    }
  }
  fVar14 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  if (fVar14 <= 0.0) {
LAB_007457f4:
    puVar12 = &this->field_0x34;
    if ((((byte)*puVar12 >> 1 & 1) == 0) && ((pPed->m_nPedState & ~PED_IDLE) == PED_DIE))
    goto LAB_00745810;
                    /* Begin: lexical_block_24 - Disjoint
                       Unresolved local var: bool bHitGround@[???] */
    if (fVar14 < this->m_fFallVel) {
      this->m_fFallVel = fVar14;
    }
                    /* Begin: inline bool GetIsStanding(CPed * this) */
    if ((undefined1  [16])((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x1) ==
        (undefined1  [16])0x0) {
      bVar6 = CWorld::ProcessVerticalLine
                        (&local_50,fVar13 + -4.0,&CStack_80,&pCStack_38,true,true,false,true,false,
                         false,(CStoredCollPoly *)0x0);
      bVar5 = bVar6;
      if (((byte)*puVar12 >> 1 & 1) == 0) goto LAB_0074599c;
LAB_00745948:
      bVar6 = bVar5;
      fVar13 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      if ((0.0 < fVar13) || (fVar13 <= ms_fMaxStuckVelocity)) {
        this->m_iNumStuckFrames = 0;
        goto LAB_0074599c;
      }
      iVar7 = this->m_iNumStuckFrames;
      this->m_iNumStuckFrames = iVar7 + 1;
      if (iVar7 < ms_iNumStuckFallingFramesBeforeQuitting) goto LAB_0074599c;
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
      *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 1;
LAB_007459a0:
      pCVar11 = &pPed->m_nPedFlags;
                    /* Begin: inline bool GetIsStanding(CPed * this) */
      if (((((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz -
            CStack_80.m_vecPosition.super_RwV3d.z < 1.3) ||
          ((undefined1  [16])((undefined1  [16])*pCVar11 & (undefined1  [16])0x1) !=
           (undefined1  [16])0x0)) || ((pPed->super_CPhysical).m_pAttachToEntity != (CEntity *)0x0))
      {
        if ((this->m_pAnim != (CAnimBlendAssociation *)0x0) && (((byte)*puVar12 >> 1 & 1) != 0)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
          this->m_pAnim->m_fBlendDelta = -1000.0;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
          this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 4;
          CAnimBlendAssociation::SetFinishCallback
                    (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
          this->m_pAnim = (CAnimBlendAssociation *)0x0;
        }
        *(ulong *)pCVar11 = *(ulong *)pCVar11 & 0xfffffffffffffdff;
        return true;
      }
    }
    else {
      bVar6 = true;
      bVar5 = true;
      if (((byte)*puVar12 >> 1 & 1) != 0) goto LAB_00745948;
LAB_0074599c:
      if (bVar6 != false) goto LAB_007459a0;
      if ((((pPed->m_nPedState != PED_ABSEIL_FROM_HELI) &&
           ((pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z < -0.1)) &&
          (pCVar10 = this->m_pAnim, pCVar10 != (CAnimBlendAssociation *)0x0)) &&
         (pCVar10->m_animId != 0x78)) {
        CAnimBlendAssociation::SetDeleteCallback
                  (pCVar10,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        pCVar10 = CAnimManager::BlendAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                             ANIM_STD_PED,ANIM_STD_FALL,4.0);
        this->m_pAnim = pCVar10;
        CAnimBlendAssociation::SetDeleteCallback(pCVar10,DeleteInAirAnimCB,this);
      }
    }
  }
  else {
    if ((pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x == 0.0) {
      bVar5 = false;
      if (((pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y == 0.0) &&
         (bVar5 = false, !NAN(fVar14))) {
        bVar5 = fVar14 == 0.0;
      }
      if (bVar5) goto LAB_007457f4;
    }
LAB_00745810:
    if ((((((byte)this->field_0x34 >> 1 & 1) == 0) &&
         (pCVar8 = (this->super_CTaskSimple).super_CTask.m_pParent, pCVar8 != (CTask *)0x0)) &&
        (pCVar8 = pCVar8->m_pParent, pCVar8 != (CTask *)0x0)) &&
       (iVar7 = (*pCVar8->_vptr_CTask[5])(), iVar7 == 0xd3)) {
                    /* Begin: lexical_block_23
                       Unresolved local var: float fFwdSpeed@[???] */
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar13 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * pCVar9->yy +
               pCVar9->xy * (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
               pCVar9->zy * (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      if ((fVar13 < 0.05) && (this->m_iNumStuckFrames < 1000)) {
        fVar13 = (0.05 - fVar13) * (pPed->super_CPhysical).m_fMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        vecForce.super_RwV3d.x = pCVar9->xy * fVar13;
        vecForce.super_RwV3d.y = pCVar9->yy * fVar13;
        vecForce.super_RwV3d.z = pCVar9->zy * fVar13;
        CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce);
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
        this->m_iNumStuckFrames =
             this->m_iNumStuckFrames + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
        bVar2 = this->field_0x34;
        goto joined_r0x007458d4;
      }
    }
  }
  bVar2 = this->field_0x34;
joined_r0x007458d4:
  if ((((bVar2 & 1) != 0) && (this->m_pClimbEnt == (CEntity *)0x0)) &&
     ((pPed->m_nPedState & ~PED_IDLE) != PED_DIE)) {
    bVar5 = CPed::IsPlayer(pPed);
    if (!bVar5) {
      return false;
    }
    if (CGame::currArea != AREA_MAIN_MAP) {
      return false;
    }
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if ((-0.2 < (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z) &&
       (fVar14 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
       fVar13 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
       0.05 < SQRT(fVar13 * fVar13 + fVar14 * fVar14))) {
                    /* Begin: lexical_block_27 - Disjoint
                       Unresolved local var: CTaskComplexInAirAndLand * pParent@[???]
                       Begin: inline CTask * GetParent(CTask * this) */
      pCVar8 = (this->super_CTaskSimple).super_CTask.m_pParent;
      if ((pCVar8 == (CTask *)0x0) || (iVar7 = (*pCVar8->_vptr_CTask[5])(), iVar7 != 0xf0)) {
        pCVar8 = (CTask *)0x0;
      }
      else {
                    /* Begin: inline CTask * GetParent(CTask * this) */
        pCVar8 = (this->super_CTaskSimple).super_CTask.m_pParent;
                    /* Begin: inline bool IsClimbDisabled(CTaskComplexInAirAndLand * this) */
        if ((pCVar8 != (CTask *)0x0) && (*(char *)((long)&pCVar8[1].m_pParent + 2) != '\0')) {
          return false;
        }
      }
      this_00 = CTaskSimpleClimb::TestForClimb
                          (pPed,&this->m_vecEdge,&this->m_fEdgeHeading,&this->m_nEdgeSurfaceType,
                           false);
      this->m_pClimbEnt = this_00;
      if (this_00 != (CEntity *)0x0) {
        CEntity::RegisterReference(this_00,&this->m_pClimbEnt);
        return false;
      }
      if (pCVar8 != (CTask *)0x0) {
        if (this->m_fEdgeHeading < -1000.0) {
                    /* Begin: inline void DisableClimb(CTaskComplexInAirAndLand * this) */
          *(undefined1 *)((long)&pCVar8[1].m_pParent + 2) = 1;
          return false;
        }
        return false;
      }
      return false;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745550` | **COPY** | `(unique, 0x10000be9, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x74556c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x74556c` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74556c` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74556c` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74556c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000295, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x745574` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x745574` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x745574` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x745574` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x745578` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x745578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x745584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x745584` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x745584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x745588` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x745588` | **CBRANCH** | `` | `(ram, 0x745630, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x745588` | **COPY** | `(unique, 0x10000bf5, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 18 | `0x74558c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x74558c` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74558c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002dd, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x745590` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x745590` | **CBRANCH** | `` | `(ram, 0x7455b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7455a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x7455a0` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7455a0` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7455a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7455a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7455a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7455a0` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7455a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f5, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7455a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000315, 8), (unique, 0x10000be9, 4)` | Store value to memory address |
| 32 | `0x7455a8` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7455a8` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7455a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7455a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7455a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7455a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7455a8` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7455ac` | **BRANCH** | `` | `(ram, 0x7455c0, 1)` | Unconditional jump to target address |
| 40 | `0x7455ac` | **COPY** | `(unique, 0x10000bed, 4)` | `(unique, 0x10000be9, 4)` | Direct copy/assignment of a value |
| 41 | `0x7455b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000325, 8)` | Load value from memory address |
| 42 | `0x7455b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7455b4` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7455c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x7455c0` | **MULTIEQUAL** | `(unique, 0x100000fe, 4)` | `(unique, 0x10000bed, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7455c0` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7455c0` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7455c0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7455c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7455c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7455c0` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7455c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7455c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100000fe, 4)` | Integer addition |
| 54 | `0x7455cc` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000be9, 4)` | Unsigned integer less-than-or-equal (<=) |
| 55 | `0x7455cc` | **CBRANCH** | `` | `(ram, 0x745630, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7455d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x7455d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7455d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x27, 4)` | Integer inequality comparison (!=) |
| 59 | `0x7455d8` | **CBRANCH** | `` | `(ram, 0x745630, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7455e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x7455e0` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7455e0` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x1000034d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7455e0` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7455e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7455e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 66 | `0x7455f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0xc1a00000, 4)` | Floating-point less-than-or-equal |
| 67 | `0x7455f4` | **CBRANCH** | `` | `(ram, 0x745630, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7455fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 69 | `0x7455fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7455fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x47c00, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7455fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x48000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7455fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000bf5, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7455fc` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7455fc` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7455fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7455fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7455fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x745604` | **CBRANCH** | `` | `(ram, 0x745610, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 79 | `0x745608` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x166, 2)` | Direct copy/assignment of a value |
| 80 | `0x74560c` | **BRANCH** | `` | `(ram, 0x745614, 1)` | Unconditional jump to target address |
| 81 | `0x745610` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x15a, 2)` | Direct copy/assignment of a value |
| 82 | `0x745614` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x745628` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 84 | `0x745628` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x745628` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x745628` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x745628` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x745628` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x745628` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x745628` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x745628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x745628` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x74562c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x74562c` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x74562c` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x74562c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x74562c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x74562c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x74562c` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x74562c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000385, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x745630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x745630` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x745630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x745630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4), (unique, 0x48000, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x745630` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000bf5, 4), (unique, 0x10000bf5, 4), (unique, 0x10000bf5...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x745630` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x745630` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x745630` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x745630` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x745630` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x745630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x745634` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 113 | `0x745634` | **CBRANCH** | `` | `(ram, 0x7456bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x745638` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 115 | `0x745638` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x745638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x745638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x745638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x745638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x745638` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x745638` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x745638` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x745638` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x745638` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x745638` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x74563c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Integer equality comparison (==) |
| 127 | `0x745640` | **CBRANCH** | `` | `(ram, 0x7457c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x745644` | **LOAD** | `(unique, 0x10000bb9, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x745644` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x745648` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c59, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 131 | `0x745648` | **CBRANCH** | `` | `(ram, 0x7457c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x745648` | **INT_AND** | `(unique, 0x100001d3, 1)` | `(unique, 0x10000c49, 16), (const, 0x1, 16)` | Bitwise AND |
| 133 | `0x745648` | **CAST** | `(unique, 0x10000c49, 16)` | `(unique, 0x10000bb9, 16)` | Type cast without changing bit representation |
| 134 | `0x745648` | **CAST** | `(unique, 0x10000c59, 1)` | `(unique, 0x100001d3, 1)` | Type cast without changing bit representation |
| 135 | `0x74564c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x74564c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x745650` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x745650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x745654` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x745654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x745658` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 142 | `0x74565c` | **CBRANCH** | `` | `(ram, 0x7457c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 143 | `0x745660` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x745660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x745668` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 146 | `0x74566c` | **CBRANCH** | `` | `(ram, 0x74567c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 147 | `0x745670` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x745670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x745678` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 150 | `0x745678` | **CBRANCH** | `` | `(ram, 0x7457c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x745688` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x745688` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x745688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003dd, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x745694` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b378035, 4)` | Floating-point multiplication |
| 155 | `0x7456a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 156 | `0x7456a8` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000cb1, 8), (unique, 0x10000cb9, 12)` | Direct function call |
| 157 | `0x7456a8` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x100001e2, 12), (const, 0x40, 4)` | Left bit shift |
| 158 | `0x7456a8` | **PIECE** | `(unique, 0x100001e2, 12)` | `(unique, 0x100001e6, 8), (unique, 0x100001e2, 4)` | Concatenate two values into a larger one |
| 159 | `0x7456a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7456a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7456a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7456a8` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7456a8` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7456a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7456a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7456a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7456a8` | **COPY** | `(unique, 0x100001e6, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 168 | `0x7456a8` | **COPY** | `(unique, 0x100001e2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 169 | `0x7456a8` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x7456a8` | **CAST** | `(unique, 0x10000cb9, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 171 | `0x7456ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7456b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 173 | `0x7456bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7456c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c08, 8)` | Load value from memory address |
| 175 | `0x7456c0` | **CAST** | `(unique, 0x10000c08, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 176 | `0x7456c4` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x200, 8)` | Bitwise OR |
| 177 | `0x7456c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c10, 8), (register, 0x4048, 8)` | Store value to memory address |
| 178 | `0x7456c8` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7456c8` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7456c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7456c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7456c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7456c8` | **CAST** | `(unique, 0x10000c10, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 184 | `0x7456cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x7456cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7456d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 187 | `0x7456d0` | **CBRANCH** | `` | `(ram, 0x745738, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7456d0` | **INT_AND** | `(unique, 0x100001d5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 189 | `0x7456d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000139, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 190 | `0x7456d4` | **CBRANCH** | `` | `(ram, 0x74579c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7456d4` | **INT_RIGHT** | `(unique, 0x10000138, 1)` | `(unique, 0x10000c30, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 192 | `0x7456d4` | **INT_AND** | `(unique, 0x10000139, 1)` | `(unique, 0x10000138, 1), (const, 0x1, 1)` | Bitwise AND |
| 193 | `0x7456d4` | **CAST** | `(unique, 0x10000c30, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 194 | `0x7456d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x7456d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7456dc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 197 | `0x7456dc` | **CBRANCH** | `` | `(ram, 0x7456f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 198 | `0x7456e4` | **LOAD** | `(unique, 0x10000c31, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 199 | `0x7456e4` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7456e4` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7456e4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000425, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7456e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c31, 8)` | Type cast without changing bit representation |
| 203 | `0x7456ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x80, 4)` | Direct function call |
| 204 | `0x7456ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7456ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7456ec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7456ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7456ec` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7456ec` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7456ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7456ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7456ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7456f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 214 | `0x7456f0` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7456f0` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7456f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7456f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7456f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7456f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7456f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 221 | `0x7456f4` | **CBRANCH** | `` | `(ram, 0x745718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 222 | `0x7456f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x7456f8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7456f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7456f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7456f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7456f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7456f8` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7456f8` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7456f8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7456f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7456f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7456f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x745700` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 235 | `0x745704` | **CBRANCH** | `` | `(ram, 0x7457a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 236 | `0x745708` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x745708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x745710` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 239 | `0x745710` | **CBRANCH** | `` | `(ram, 0x7457a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 240 | `0x745718` | **LOAD** | `(unique, 0x10000c39, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 241 | `0x745718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x745718` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x745718` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x745718` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x745718` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x745718` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x745718` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x745718` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x745718` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x745718` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x745718` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x745718` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000465, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x745718` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c39, 8)` | Type cast without changing bit representation |
| 254 | `0x745728` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 255 | `0x745728` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x745728` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x745728` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x745728` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x745728` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x745728` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x745728` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x745728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x745728` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x74572c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 265 | `0x74572c` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x74572c` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x74572c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x74572c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x74572c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x74572c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x745738` | **LOAD** | `(unique, 0x10000c18, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x745738` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x745738` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x10000485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x745738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000495, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x745738` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c18, 8)` | Type cast without changing bit representation |
| 276 | `0x745740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x76, 4)` | Direct function call |
| 277 | `0x745740` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x745740` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x745740` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x745740` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x745740` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x745740` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x745740` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x745740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x745740` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x745744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 287 | `0x745744` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x745744` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x745744` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x745744` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x745744` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x745744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x745748` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 294 | `0x745748` | **CBRANCH** | `` | `(ram, 0x745760, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 295 | `0x74574c` | **LOAD** | `(unique, 0x10000c20, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x74574c` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x74574c` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x100004b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x74574c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x74574c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c20, 8)` | Type cast without changing bit representation |
| 300 | `0x745754` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x80, 4)` | Direct function call |
| 301 | `0x745754` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x745754` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x745754` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x745754` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x745754` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x745754` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x745754` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x745754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x745754` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x745758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 311 | `0x745758` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x745758` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x745758` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x745758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x745758` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x745758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x74575c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 318 | `0x74575c` | **CBRANCH** | `` | `(ram, 0x74577c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 319 | `0x745760` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 320 | `0x745760` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x745760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x745760` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x745760` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x745760` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x745760` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x745760` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x745760` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x745760` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x745760` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x745760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x745768` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 332 | `0x74576c` | **CBRANCH** | `` | `(ram, 0x7457a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 333 | `0x745770` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x745770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x745778` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 336 | `0x745778` | **CBRANCH** | `` | `(ram, 0x7457a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 337 | `0x74577c` | **LOAD** | `(unique, 0x10000c28, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x74577c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x74577c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x74577c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x74577c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x74577c` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x74577c` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x74577c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x74577c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x74577c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x74577c` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x74577c` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x74577c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000505, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x74577c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c28, 8)` | Type cast without changing bit representation |
| 351 | `0x74578c` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 352 | `0x74578c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x74578c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x74578c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x74578c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x74578c` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x74578c` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x74578c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x74578c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x74578c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x745790` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 362 | `0x745790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x74579c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 364 | `0x74579c` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x74579c` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x10000525, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x74579c` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(unique, 0x10000535, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x74579c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000545, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7457a4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 369 | `0x7457a4` | **CBRANCH** | `` | `(ram, 0x745b54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 370 | `0x7457a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x7457a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7457a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7457a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7457a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7457a8` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7457a8` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7457a8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7457a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7457a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7457a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7457bc` | **CALL** | `` | `(ram, 0x3220d0, 8), (unique, 0x10000b7a, 8), (unique, 0x1000025d, 8),...` | Direct function call |
| 382 | `0x7457bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000b83, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7457bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000b87, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7457bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000b8b, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7457bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000b8f, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7457bc` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(unique, 0x10000b93, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7457bc` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(unique, 0x10000b97, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7457bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000b9b, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7457bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000b9f, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7457bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000ba3, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7457bc` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(const, 0x0, 8), (const, 0x745c00, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7457c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x7457c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7457c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 395 | `0x7457c4` | **CBRANCH** | `` | `(ram, 0x745638, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 396 | `0x7457c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 397 | `0x7457c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7457c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7457c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7457c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7457c8` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x7457c8` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7457c8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7457c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7457c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7457c8` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7457c8` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x1000056d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7457c8` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0x1000057d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7457c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000058d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7457d0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 411 | `0x7457d0` | **CBRANCH** | `` | `(ram, 0x7457f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 412 | `0x7457d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000af7, 8)` | Load value from memory address |
| 413 | `0x7457d4` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7457d4` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7457d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7457d4` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7457d8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 418 | `0x7457dc` | **CBRANCH** | `` | `(ram, 0x745810, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 419 | `0x7457e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 420 | `0x7457e0` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7457e0` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x100005c5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7457e0` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x100005d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7457e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7457e4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 425 | `0x7457ec` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 426 | `0x7457ec` | **CBRANCH** | `` | `(ram, 0x7457f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 427 | `0x7457ec` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 428 | `0x7457ec` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 429 | `0x7457ec` | **CBRANCH** | `` | `(ram, 0x7457f0, 1), (unique, 0x1000020e, 1)` | Conditional branch based on boolean condition |
| 430 | `0x7457ec` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 431 | `0x7457ec` | **BOOL_NEGATE** | `(unique, 0x1000020e, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 432 | `0x7457f0` | **CBRANCH** | `` | `(ram, 0x745810, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 433 | `0x7457f0` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7457f8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 435 | `0x7457f8` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7457fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 437 | `0x7457fc` | **CBRANCH** | `` | `(ram, 0x7458dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 438 | `0x7457fc` | **INT_RIGHT** | `(unique, 0x100001d6, 1)` | `(unique, 0x10000c5a, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 439 | `0x7457fc` | **INT_AND** | `(unique, 0x100001d7, 1)` | `(unique, 0x100001d6, 1), (const, 0x1, 1)` | Bitwise AND |
| 440 | `0x7457fc` | **CAST** | `(unique, 0x10000c5a, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 441 | `0x745800` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 442 | `0x745800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x745804` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 444 | `0x745808` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 445 | `0x74580c` | **CBRANCH** | `` | `(ram, 0x7458dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 446 | `0x745814` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 447 | `0x745814` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x745818` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 449 | `0x745818` | **CBRANCH** | `` | `(ram, 0x745a90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 450 | `0x745818` | **INT_RIGHT** | `(unique, 0x100001d8, 1)` | `(unique, 0x10000ca8, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 451 | `0x745818` | **INT_AND** | `(unique, 0x100001d9, 1)` | `(unique, 0x100001d8, 1), (const, 0x1, 1)` | Bitwise AND |
| 452 | `0x745818` | **CAST** | `(unique, 0x10000ca8, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 453 | `0x74581c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 454 | `0x74581c` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x74581c` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x10000615, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x74581c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000625, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x745820` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 458 | `0x745820` | **CBRANCH** | `` | `(ram, 0x745a90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 459 | `0x745824` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x745824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x745828` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 462 | `0x745828` | **CBRANCH** | `` | `(ram, 0x745a90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 463 | `0x74582c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000645, 8)` | Load value from memory address |
| 464 | `0x74582c` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x745830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x745830` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x745834` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 468 | `0x745834` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x745834` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x745834` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x745834` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x745834` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x745834` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x745834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x745834` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x745838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd3, 4)` | Integer equality comparison (==) |
| 477 | `0x74583c` | **CBRANCH** | `` | `(ram, 0x745a90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 478 | `0x745840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 479 | `0x745840` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x745840` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x745840` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x1000065d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x745840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000066d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x745844` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b07, 8)` | Load value from memory address |
| 484 | `0x745844` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 485 | `0x745844` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x745844` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x745844` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x745844` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000685, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x745844` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x1000069d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x745844` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x100006b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x745844` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x745844` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(unique, 0x10000695, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x745848` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 494 | `0x745848` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x745848` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x100006dd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x745848` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x100006ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x745848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x74584c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 499 | `0x74584c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 500 | `0x74584c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x74584c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x745850` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 503 | `0x745850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x74585c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 505 | `0x745860` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 506 | `0x745860` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 507 | `0x745864` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 508 | `0x745864` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 509 | `0x745868` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 510 | `0x74586c` | **CBRANCH** | `` | `(ram, 0x745a90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 511 | `0x745870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 512 | `0x745870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x745878` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 514 | `0x745878` | **CBRANCH** | `` | `(ram, 0x745a90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 515 | `0x74587c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 516 | `0x74587c` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x74587c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000735, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x745880` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3d4ccccd, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 519 | `0x745888` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 520 | `0x74588c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 521 | `0x745890` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 522 | `0x745894` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 523 | `0x745898` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000ca9, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 524 | `0x745898` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 525 | `0x745898` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 526 | `0x745898` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x745898` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x745898` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x745898` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x745898` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x745898` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x745898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x745898` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x745898` | **PTRSUB** | `(unique, 0x10000ca9, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 535 | `0x7458b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 536 | `0x7458b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x7458bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 538 | `0x7458c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 539 | `0x7458c4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 540 | `0x7458c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 541 | `0x7458cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 542 | `0x7458cc` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7458cc` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7458cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7458cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7458cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7458cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x7458d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 549 | `0x7458d4` | **INT_NOTEQUAL** | `(unique, 0x10000b4c, 1)` | `(unique, 0x10000b78, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 550 | `0x7458d4` | **CBRANCH** | `` | `(ram, 0x745a98, 1), (unique, 0x10000b4c, 1)` | Conditional branch based on boolean condition |
| 551 | `0x7458d4` | **INT_AND** | `(unique, 0x10000b78, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 552 | `0x7458d4` | **MULTIEQUAL** | `(unique, 0x10000b4d, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7458d4` | **MULTIEQUAL** | `(unique, 0x10000b51, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7458d4` | **MULTIEQUAL** | `(unique, 0x10000b55, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7458d4` | **MULTIEQUAL** | `(unique, 0x10000b59, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7458d4` | **MULTIEQUAL** | `(unique, 0x10000b5d, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7458d4` | **MULTIEQUAL** | `(unique, 0x10000b61, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7458d4` | **MULTIEQUAL** | `(unique, 0x10000b65, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7458d4` | **MULTIEQUAL** | `(unique, 0x10000b69, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7458d4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7458dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 562 | `0x7458dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x7458e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 564 | `0x7458e4` | **CBRANCH** | `` | `(ram, 0x7458ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 565 | `0x7458e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 566 | `0x7458e8` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7458e8` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7458e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7458e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7458e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7458e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x7458ec` | **LOAD** | `(unique, 0x10000bc9, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 573 | `0x7458ec` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7458ec` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7458ec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x7458ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7458ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7458ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x7458f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c6b, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 580 | `0x7458f0` | **CBRANCH** | `` | `(ram, 0x74593c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 581 | `0x7458f0` | **INT_AND** | `(unique, 0x100001db, 1)` | `(unique, 0x10000c5b, 16), (const, 0x1, 16)` | Bitwise AND |
| 582 | `0x7458f0` | **CAST** | `(unique, 0x10000c5b, 16)` | `(unique, 0x10000bc9, 16)` | Type cast without changing bit representation |
| 583 | `0x7458f0` | **CAST** | `(unique, 0x10000c6b, 1)` | `(unique, 0x100001db, 1)` | Type cast without changing bit representation |
| 584 | `0x7458fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 585 | `0x745900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x745904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x745908` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x745928` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 589 | `0x745928` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x745928` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x745928` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x745928` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x745928` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x745928` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x745928` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x745928` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x745928` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x74592c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 599 | `0x745934` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001dd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 600 | `0x745934` | **CBRANCH** | `` | `(ram, 0x745948, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 601 | `0x745934` | **INT_RIGHT** | `(unique, 0x100001dc, 1)` | `(unique, 0x10000c6d, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 602 | `0x745934` | **INT_AND** | `(unique, 0x100001dd, 1)` | `(unique, 0x100001dc, 1), (const, 0x1, 1)` | Bitwise AND |
| 603 | `0x745934` | **COPY** | `(unique, 0x10000c05, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 604 | `0x745934` | **CAST** | `(unique, 0x10000c6d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 605 | `0x74593c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 606 | `0x74593c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 607 | `0x745944` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000018d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 608 | `0x745944` | **CBRANCH** | `` | `(ram, 0x74599c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 609 | `0x745944` | **INT_RIGHT** | `(unique, 0x1000018c, 1)` | `(unique, 0x10000c6c, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 610 | `0x745944` | **INT_AND** | `(unique, 0x1000018d, 1)` | `(unique, 0x1000018c, 1), (const, 0x1, 1)` | Bitwise AND |
| 611 | `0x745944` | **COPY** | `(unique, 0x10000c06, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 612 | `0x745944` | **CAST** | `(unique, 0x10000c6c, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 613 | `0x745948` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 614 | `0x745948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x745948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x745948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x745948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x745948` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x745948` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x745948` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x745948` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x745948` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x745948` | **MULTIEQUAL** | `(unique, 0x10000c07, 1)` | `(unique, 0x10000c05, 1), (unique, 0x10000c06, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x745948` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x745948` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x745948` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x1000078d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x745948` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x100007a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x745948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x745948` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000c07, 1)` | Direct copy/assignment of a value |
| 630 | `0x745950` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 631 | `0x745950` | **CBRANCH** | `` | `(ram, 0x745998, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 632 | `0x745964` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (ram, 0x98cdec, 4)` | Floating-point less-than-or-equal |
| 633 | `0x745964` | **CBRANCH** | `` | `(ram, 0x745998, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 634 | `0x745968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 635 | `0x745968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x74596c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 637 | `0x745970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 638 | `0x745970` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x745970` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x745970` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x745970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x745970` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x745970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x745984` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (ram, 0x98cde8, 4)` | Signed integer less-than (<) |
| 645 | `0x745984` | **CBRANCH** | `` | `(ram, 0x74599c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 646 | `0x745988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c76, 8)` | Load value from memory address |
| 647 | `0x745988` | **CAST** | `(unique, 0x10000c76, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 648 | `0x74598c` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise OR |
| 649 | `0x745990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c7e, 8), (register, 0x4040, 8)` | Store value to memory address |
| 650 | `0x745990` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x745990` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x745990` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x745990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x745990` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x745990` | **CAST** | `(unique, 0x10000c7e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 656 | `0x745994` | **BRANCH** | `` | `(ram, 0x7459a0, 1)` | Unconditional jump to target address |
| 657 | `0x745998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 658 | `0x745998` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x745998` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x745998` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x745998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x745998` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x745998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x74599c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 665 | `0x74599c` | **CBRANCH** | `` | `(ram, 0x745a24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 666 | `0x74599c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x74599c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x74599c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x74599c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x74599c` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x74599c` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x74599c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x74599c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x74599c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x74599c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x7459a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 677 | `0x7459a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x7459a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x7459a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x7459a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x7459a0` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x7459a0` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x7459a0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x7459a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x7459a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x7459a0` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x7459a0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x7459a0` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(unique, 0x100007e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x7459a0` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(unique, 0x100007fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x7459a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000080d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x7459a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 692 | `0x7459a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x7459b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point subtraction |
| 694 | `0x7459b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3fa66666, 4)` | Floating-point less-than |
| 695 | `0x7459bc` | **CBRANCH** | `` | `(ram, 0x7459d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 696 | `0x7459c0` | **LOAD** | `(unique, 0x10000bd9, 16)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 697 | `0x7459c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c96, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 698 | `0x7459c4` | **CBRANCH** | `` | `(ram, 0x7459d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 699 | `0x7459c4` | **INT_AND** | `(unique, 0x100001de, 1)` | `(unique, 0x10000c86, 16), (const, 0x1, 16)` | Bitwise AND |
| 700 | `0x7459c4` | **CAST** | `(unique, 0x10000c86, 16)` | `(unique, 0x10000bd9, 16)` | Type cast without changing bit representation |
| 701 | `0x7459c4` | **CAST** | `(unique, 0x10000c96, 1)` | `(unique, 0x100001de, 1)` | Type cast without changing bit representation |
| 702 | `0x7459c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 703 | `0x7459c8` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x7459c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000082d, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x7459cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 706 | `0x7459cc` | **CBRANCH** | `` | `(ram, 0x745a90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 707 | `0x7459d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 708 | `0x7459d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x7459d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 710 | `0x7459d4` | **CBRANCH** | `` | `(ram, 0x745a10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 711 | `0x7459d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 712 | `0x7459dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 713 | `0x7459dc` | **CBRANCH** | `` | `(ram, 0x745a10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 714 | `0x7459dc` | **INT_RIGHT** | `(unique, 0x100001df, 1)` | `(unique, 0x10000c97, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 715 | `0x7459dc` | **INT_AND** | `(unique, 0x100001e0, 1)` | `(unique, 0x100001df, 1), (const, 0x1, 1)` | Bitwise AND |
| 716 | `0x7459dc` | **CAST** | `(unique, 0x10000c97, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 717 | `0x7459e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 718 | `0x7459e4` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7459e4` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7459e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7459e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7459e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7459e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x7459e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 725 | `0x7459e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x7459f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 727 | `0x7459f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x7459f8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 729 | `0x7459fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 730 | `0x7459fc` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7459fc` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7459fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7459fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7459fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7459fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x745a00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 737 | `0x745a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x745a08` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000024d, 8), (...` | Direct function call |
| 739 | `0x745a08` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x745a08` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x745a08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x745a08` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x745a08` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x745a08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x745a08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x745a08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x745a08` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x745a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 749 | `0x745a0c` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x745a0c` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x745a0c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x745a0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x745a0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x745a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x745a10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c98, 8)` | Load value from memory address |
| 756 | `0x745a10` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x745a10` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x745a10` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x745a10` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x745a10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x745a10` | **CAST** | `(unique, 0x10000c98, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 762 | `0x745a18` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffdff, 8)` | Bitwise AND |
| 763 | `0x745a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca0, 8), (register, 0x4040, 8)` | Store value to memory address |
| 764 | `0x745a1c` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x745a1c` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x745a1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x745a1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x745a1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x745a1c` | **CAST** | `(unique, 0x10000ca0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 770 | `0x745a24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 771 | `0x745a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x745a28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x27, 4)` | Integer inequality comparison (!=) |
| 773 | `0x745a2c` | **CBRANCH** | `` | `(ram, 0x745a90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 774 | `0x745a34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 775 | `0x745a34` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x745a34` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x10000885, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x745a34` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x10000895, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x745a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x745a3c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than |
| 780 | `0x745a40` | **CBRANCH** | `` | `(ram, 0x745a90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 781 | `0x745a44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 782 | `0x745a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x745a48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 784 | `0x745a48` | **CBRANCH** | `` | `(ram, 0x745a90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 785 | `0x745a4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 786 | `0x745a4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x745a50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x78, 2)` | Integer inequality comparison (!=) |
| 788 | `0x745a54` | **CBRANCH** | `` | `(ram, 0x745a90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 789 | `0x745a64` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000255, 8), (...` | Direct function call |
| 790 | `0x745a64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x745a64` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x745a64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x745a64` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x745a64` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x745a64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x745a64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x745a64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x745a64` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x745a68` | **LOAD** | `(unique, 0x10000c6e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 800 | `0x745a68` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x745a68` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(unique, 0x100008cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x745a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008dd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x745a68` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c6e, 8)` | Type cast without changing bit representation |
| 804 | `0x745a78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 805 | `0x745a78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x745a78` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x745a78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x745a78` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x745a78` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x745a78` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x745a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x745a78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x745a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 814 | `0x745a7c` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x745a7c` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x745a7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x745a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x745a7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x745a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x745a8c` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000265, 8), (...` | Direct function call |
| 821 | `0x745a8c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x745a8c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x745a8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x745a8c` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x745a8c` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x745a8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x745a8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x745a8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x745a8c` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(const, 0x0, 8), (const, 0x745c00, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x745a90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 831 | `0x745a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x745a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x745a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x745a90` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x745a90` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x745a90` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x745a90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x745a90` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x745a90` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x745a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 841 | `0x745a9c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x745aa0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 843 | `0x745aa0` | **CBRANCH** | `` | `(ram, 0x745b38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 844 | `0x745aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 845 | `0x745aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x745aa8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 847 | `0x745aac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 848 | `0x745ab0` | **CBRANCH** | `` | `(ram, 0x745b38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 849 | `0x745ab8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 850 | `0x745ab8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000b4d, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x745ab8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000b51, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x745ab8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000b55, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x745ab8` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(unique, 0x10000b59, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x745ab8` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(unique, 0x10000b5d, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x745ab8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000b61, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x745ab8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000b65, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x745ab8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000b69, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x745ac4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 859 | `0x745ac4` | **CBRANCH** | `` | `(ram, 0x745b3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 860 | `0x745ad4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 861 | `0x745ad4` | **CBRANCH** | `` | `(ram, 0x745b3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 862 | `0x745adc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 863 | `0x745adc` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x745adc` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(unique, 0x10000915, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x745adc` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(unique, 0x10000925, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x745adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000935, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x745ae8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbe4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 868 | `0x745ae8` | **CBRANCH** | `` | `(ram, 0x745b38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 869 | `0x745aec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b0f, 8)` | Load value from memory address |
| 870 | `0x745aec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 871 | `0x745aec` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x745aec` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x745aec` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x745aec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000094d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x745aec` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(unique, 0x10000965, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x745aec` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(unique, 0x1000097d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x745aec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000098d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x745aec` | **PTRSUB** | `(unique, 0x10000b0f, 8)` | `(unique, 0x1000095d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x745af8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 880 | `0x745afc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 881 | `0x745afc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 882 | `0x745b00` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 883 | `0x745b08` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 884 | `0x745b08` | **CBRANCH** | `` | `(ram, 0x745b38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 885 | `0x745b0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 886 | `0x745b0c` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x745b0c` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0x100009a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x745b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x745b10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 890 | `0x745b10` | **CBRANCH** | `` | `(ram, 0x745ba0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 891 | `0x745b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009cd, 8)` | Load value from memory address |
| 892 | `0x745b14` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x745b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 894 | `0x745b18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 895 | `0x745b1c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 896 | `0x745b1c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x745b1c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x745b1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x745b1c` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x745b1c` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x745b1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x745b1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x745b1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x745b20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf0, 4)` | Integer inequality comparison (!=) |
| 905 | `0x745b24` | **CBRANCH** | `` | `(ram, 0x745ba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 906 | `0x745b28` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 907 | `0x745b28` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x745b28` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x100009d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x745b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x745b2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 911 | `0x745b2c` | **CBRANCH** | `` | `(ram, 0x745ba4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 912 | `0x745b30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 913 | `0x745b30` | **PTRADD** | `(unique, 0x100009fd, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 914 | `0x745b30` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(unique, 0x100009fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x745b30` | **INT_ADD** | `(unique, 0x10000ccd, 8)` | `(unique, 0x10000cc5, 8), (const, 0x2, 8)` | Integer addition |
| 916 | `0x745b30` | **CAST** | `(unique, 0x10000cc5, 8)` | `(unique, 0x10000a05, 8)` | Type cast without changing bit representation |
| 917 | `0x745b30` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ccd, 8)` | Type cast without changing bit representation |
| 918 | `0x745b34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 919 | `0x745b34` | **CBRANCH** | `` | `(ram, 0x745ba4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 920 | `0x745b38` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(unique, 0x10000b59, 4), (unique, 0x10000b59, 4), (unique, 0x10000b59...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x745b38` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(unique, 0x10000b5d, 4), (unique, 0x10000b5d, 4), (unique, 0x10000b5d...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x745b38` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000b61, 4), (unique, 0x10000b61, 4), (unique, 0x10000b61...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x745b38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000b65, 4), (unique, 0x10000b65, 4), (unique, 0x10000b65...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x745b38` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000b69, 4), (unique, 0x10000b69, 4), (unique, 0x10000b69...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x745b3c` | **COPY** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4)` | Direct copy/assignment of a value |
| 926 | `0x745b3c` | **COPY** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4)` | Direct copy/assignment of a value |
| 927 | `0x745b3c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 928 | `0x745b3c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 929 | `0x745b3c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 930 | `0x745b50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 931 | `0x745b50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 932 | `0x745b50` | **COPY** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4)` | Direct copy/assignment of a value |
| 933 | `0x745b50` | **COPY** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4)` | Direct copy/assignment of a value |
| 934 | `0x745b50` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 935 | `0x745b50` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 936 | `0x745b50` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 937 | `0x745b50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 938 | `0x745b50` | **COPY** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4)` | Direct copy/assignment of a value |
| 939 | `0x745b50` | **COPY** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4)` | Direct copy/assignment of a value |
| 940 | `0x745b50` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 941 | `0x745b50` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 942 | `0x745b50` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 943 | `0x745b50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 944 | `0x745b50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 945 | `0x745b50` | **COPY** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4)` | Direct copy/assignment of a value |
| 946 | `0x745b50` | **COPY** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4)` | Direct copy/assignment of a value |
| 947 | `0x745b50` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 948 | `0x745b50` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 949 | `0x745b50` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 950 | `0x745b50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 951 | `0x745b50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 952 | `0x745b50` | **COPY** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4)` | Direct copy/assignment of a value |
| 953 | `0x745b50` | **COPY** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4)` | Direct copy/assignment of a value |
| 954 | `0x745b50` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 955 | `0x745b50` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 956 | `0x745b50` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 957 | `0x745b50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 958 | `0x745b50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 959 | `0x745b50` | **COPY** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4)` | Direct copy/assignment of a value |
| 960 | `0x745b50` | **COPY** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4)` | Direct copy/assignment of a value |
| 961 | `0x745b50` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 962 | `0x745b50` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 963 | `0x745b50` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 964 | `0x745b50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 965 | `0x745b50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 966 | `0x745b50` | **COPY** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4)` | Direct copy/assignment of a value |
| 967 | `0x745b50` | **COPY** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4)` | Direct copy/assignment of a value |
| 968 | `0x745b50` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 969 | `0x745b50` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 970 | `0x745b50` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 971 | `0x745b50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 972 | `0x745b50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 973 | `0x745b50` | **COPY** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4)` | Direct copy/assignment of a value |
| 974 | `0x745b50` | **COPY** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4)` | Direct copy/assignment of a value |
| 975 | `0x745b50` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 976 | `0x745b50` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 977 | `0x745b50` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 978 | `0x745b50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 979 | `0x745b50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 980 | `0x745b50` | **COPY** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4)` | Direct copy/assignment of a value |
| 981 | `0x745b50` | **COPY** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4)` | Direct copy/assignment of a value |
| 982 | `0x745b50` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 983 | `0x745b50` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 984 | `0x745b50` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 985 | `0x745b50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 986 | `0x745b50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 987 | `0x745b50` | **COPY** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4)` | Direct copy/assignment of a value |
| 988 | `0x745b50` | **COPY** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4)` | Direct copy/assignment of a value |
| 989 | `0x745b50` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 990 | `0x745b50` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 991 | `0x745b50` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 992 | `0x745b50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 993 | `0x745b54` | **LOAD** | `(unique, 0x10000c41, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 994 | `0x745b54` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x745b54` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(unique, 0x10000a15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x745b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a25, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x745b54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c41, 8)` | Type cast without changing bit representation |
| 998 | `0x745b64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 999 | `0x745b64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x745b64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x745b64` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x745b64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x745b64` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x745b64` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x745b64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x745b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x745b64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x745b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1009 | `0x745b68` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x745b68` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x745b68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x745b68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x745b68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x745b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x745b78` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000026d, 8), (...` | Direct function call |
| 1016 | `0x745b78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x745b78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x745b78` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x745b78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x745b78` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x745b78` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x745b78` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x745b78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x745b78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x745b78` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(const, 0x0, 8), (const, 0x745c00, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x745b7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1027 | `0x745b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x745b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 1029 | `0x745b84` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x745b84` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x745b84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x745b84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x745b84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x745b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x745b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1036 | `0x745b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x745b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1038 | `0x745b90` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x745b90` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x745b90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x745b90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x745b90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x745b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x745b94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1045 | `0x745b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x745b98` | **INT_NOTEQUAL** | `(unique, 0x10000b82, 1)` | `(unique, 0x10000b7a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1047 | `0x745b98` | **CBRANCH** | `` | `(ram, 0x7457b0, 1), (unique, 0x10000b82, 1)` | Conditional branch based on boolean condition |
| 1048 | `0x745b98` | **MULTIEQUAL** | `(unique, 0x10000b7a, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x745b98` | **MULTIEQUAL** | `(unique, 0x10000b83, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x745b98` | **MULTIEQUAL** | `(unique, 0x10000b87, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x745b98` | **MULTIEQUAL** | `(unique, 0x10000b8b, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x745b98` | **MULTIEQUAL** | `(unique, 0x10000b8f, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x745b98` | **MULTIEQUAL** | `(unique, 0x10000b93, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x745b98` | **MULTIEQUAL** | `(unique, 0x10000b97, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x745b98` | **MULTIEQUAL** | `(unique, 0x10000b9b, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x745b98` | **MULTIEQUAL** | `(unique, 0x10000b9f, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x745b98` | **MULTIEQUAL** | `(unique, 0x10000ba3, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x745ba0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1059 | `0x745ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x745ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x745ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x745ba0` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x745ba0` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x745ba0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x745ba0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x745ba0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x745ba4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x745ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x745ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x745ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x745ba4` | **MULTIEQUAL** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x745ba4` | **MULTIEQUAL** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x745ba4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x745ba4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x745ba4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x745ba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x745ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x745bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x745bbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x745c20, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1080 | `0x745bbc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x745bbc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x745bbc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x745bbc` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x745bbc` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x745bbc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x745bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x745bbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x745bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1089 | `0x745bc0` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x745bc0` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x745bc0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x745bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x745bc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x745bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x745bc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1096 | `0x745bc4` | **CBRANCH** | `` | `(ram, 0x745bd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1097 | `0x745bcc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 1098 | `0x745bcc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x745bcc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x745bcc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x745bcc` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x745bcc` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x745bcc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x745bcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x745bcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x745bd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1107 | `0x745bd8` | **CBRANCH** | `` | `(ram, 0x745b3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x745be0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1109 | `0x745be8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point less-than |
| 1110 | `0x745bec` | **CBRANCH** | `` | `(ram, 0x745b3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x745bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1112 | `0x745bf8` | **INDIRECT** | `(ram, 0x98cde8, 4)` | `(ram, 0x98cde8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x745bf8` | **INDIRECT** | `(ram, 0x98cdec, 4)` | `(ram, 0x98cdec, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x745bf8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x745bf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x745bf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x745bf8` | **PTRADD** | `(unique, 0x10000a8d, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1118 | `0x745bf8` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0x10000a8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x745bf8` | **INT_ADD** | `(unique, 0x10000cdd, 8)` | `(unique, 0x10000cd5, 8), (const, 0x2, 8)` | Integer addition |
| 1120 | `0x745bf8` | **CAST** | `(unique, 0x10000cd5, 8)` | `(unique, 0x10000a95, 8)` | Type cast without changing bit representation |
| 1121 | `0x745bf8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cdd, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (unique, 0x47c00, 4) | ? | — | 33 | 5147 | 5114 |
| local_50 | (unique, 0x10000b4d, 4) | ? | — | 5133 | 6270 | 1137 |
| local_50 | (unique, 0x10000b87, 4) | ? | — | 5124 | 6295 | 1171 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5115 | 5116 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5116 | 5147 | 31 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5117 | 5155 | 38 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5132 | 5155 | 23 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5132 | 6270 | 1138 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5122 | 5151 | 29 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5150 | 5152 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5123 | 5151 | 28 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5123 | 6295 | 1172 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5117 | 5153 | 36 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5118 | 5154 | 36 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5152 | 5154 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5119 | 5154 | 35 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5119 | 6295 | 1176 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5152 | 6295 | 1143 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5124 | 5155 | 31 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5125 | 5149 | 24 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5130 | 5137 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5131 | 6270 | 1139 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5125 | 5145 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5144 | 5146 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5126 | 5146 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5129 | 5146 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5129 | 5129 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5126 | 5127 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5127 | 5128 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5128 | 5137 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5137 | 6270 | 1133 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5133 | 5140 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5134 | 5141 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5120 | 5121 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5121 | 6295 | 1174 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5140 | 5141 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5135 | 5141 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5135 | 5136 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 5136 | 5136 | 0 |
| fVar14 | (register, 0x5000, 4) | ? | — | 597 | 4884 | 4287 |
| fVar14 | (register, 0x5020, 4) | ? | — | 414 | 437 | 23 |
| fVar13 | (unique, 0x48f00, 4) | ? | — | 41 | 6434 | 6393 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1213 | 1257 | 44 |
| fVar13 | (register, 0x5000, 4) | ? | — | 420 | 432 | 12 |
| fVar13 | (register, 0x5060, 4) | ? | — | 847 | 862 | 15 |
| fVar13 | (register, 0x5080, 4) | ? | — | 803 | 4873 | 4070 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 868 | 1641 | 773 |
| pPed | (register, 0x4008, 8) | ? | — | 152 | 6467 | 6315 |
| puVar12 | (register, 0x40b0, 8) | ? | — | 690 | 6079 | 5389 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 1071 | 6464 | 5393 |
| this | (register, 0x4000, 8) | ? | — | 1211 | 6224 | 5013 |
| pCVar10 | (unique, 0x10000b7a, 8) | ? | — | 1426 | 6292 | 4866 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2740 | 6045 | 3305 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1500 | 2740 | 1240 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1509 | 2740 | 1231 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1492 | 6292 | 4800 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1415 | 6292 | 4877 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1575 | 6292 | 4717 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1432 | 6292 | 4860 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2737 | 6025 | 3288 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1336 | 2737 | 1401 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1344 | 2737 | 1393 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1468 | 1476 | 8 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1167 | 6168 | 5001 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1203 | 1211 | 8 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 3143 | 6010 | 2867 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 181 | 3143 | 2962 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1428 | 3143 | 1715 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 30 | 5975 | 5945 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 751 | 6116 | 5365 |
| Phrase | (register, 0x4008, 2) | ? | — | 175 | 4789 | 4614 |
| Phrase | (register, 0x4008, 2) | ? | — | 4787 | 4789 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 4788 | 4789 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 548 | 555 | 7 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 728 | 6088 | 5360 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 460 | 6201 | 5741 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 724 | 6087 | 5363 |
| pCVar8 | (register, 0x40b8, 8) | ? | — | 559 | 6225 | 5666 |
| pCVar8 | (register, 0x40b8, 8) | ? | — | 483 | 6207 | 5724 |
| pCVar8 | (register, 0x40b8, 8) | ? | — | 595 | 3283 | 2688 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 1260 | 1286 | 26 |
| iVar7 | (register, 0x4000, 4) | ? | — | 737 | 743 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 469 | 475 | 6 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1027 | 5949 | 4922 |
| bVar6 | (register, 0x4000, 1) | ? | — | 5949 | 6440 | 491 |
| bVar6 | (register, 0x4000, 1) | ? | — | 5949 | 5950 | 1 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1008 | 6438 | 5430 |
| bVar5 | (unique, 0x10000c05, 1) | ? | — | 5951 | 6438 | 487 |
| bVar5 | (unique, 0x10000c06, 1) | ? | — | 5951 | 6439 | 488 |
| bVar5 | (unique, 0x10000c07, 1) | ? | — | 5951 | 6440 | 489 |
| bVar5 | (register, 0x101, 1) | ? | — | 687 | 2345 | 1658 |
| bVar5 | (register, 0x101, 1) | ? | — | 668 | 2345 | 1677 |
| bVar5 | (register, 0x101, 1) | ? | — | 675 | 2345 | 1670 |
| bVar5 | (register, 0x101, 1) | ? | — | 683 | 2345 | 1662 |
| bVar5 | (register, 0x4000, 1) | ? | — | 152 | 162 | 10 |
| bVar5 | (register, 0x4000, 1) | ? | — | 368 | 374 | 6 |
| uVar4 | (unique, 0x10000be9, 4) | ? | — | 73 | 6432 | 6359 |
| auVar3 | (unique, 0x100001e2, 12) | ? | — | 1647 | 4991 | 3344 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 4980 | 6290 | 1310 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 337 | 6290 | 5953 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 917 | 6290 | 5373 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 926 | 6290 | 5364 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1582 | 4770 | 3188 |
| uVar1 | (unique, 0x100000fe, 4) | ? | — | 81 | 4770 | 4689 |
| uVar1 | (unique, 0x10000bed, 4) | ? | — | 4770 | 6432 | 1662 |
| CStack_80 | (unique, 0x10000b83, 4) | ? | — | 5083 | 6294 | 1211 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5074 | 5106 | 32 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5074 | 5075 | 1 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5075 | 5106 | 31 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5076 | 5114 | 38 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5108 | 5114 | 6 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5081 | 5110 | 29 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5109 | 5111 | 2 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5082 | 5110 | 28 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5082 | 6294 | 1212 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5076 | 5112 | 36 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5077 | 5113 | 36 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5111 | 5113 | 2 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5078 | 5113 | 35 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5078 | 6294 | 1216 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5111 | 6294 | 1183 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5083 | 5114 | 31 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5084 | 5108 | 24 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5084 | 5104 | 20 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5103 | 5105 | 2 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5104 | 5105 | 1 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 1051 | 5105 | 4054 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5079 | 5080 | 1 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 5080 | 6294 | 1214 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleInAir * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (unique, 0x10000b4d, 4) | 0x7458d4 | INDIRECT@0x745ab8 |
| local_50 | (unique, 0x10000b87, 4) | 0x745b98 | INDIRECT@0x7457bc, MULTIEQUAL@0x7457c8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x745630 | INDIRECT@0x745740, INDIRECT@0x7456ec, MULTIEQUAL@0x7456f8, MULTIEQUAL@0x7457a8, INDIREC... |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x745638 | MULTIEQUAL@0x7457c8, MULTIEQUAL@0x7457c8, MULTIEQUAL@0x7457c8, MULTIEQUAL@0x7457c8, IND... |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x7456f8 | MULTIEQUAL@0x745718, MULTIEQUAL@0x7457a8, MULTIEQUAL@0x7457a8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x745718 | INDIRECT@0x745728 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x745760 | MULTIEQUAL@0x74577c, MULTIEQUAL@0x7457a8, MULTIEQUAL@0x7457a8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x74577c | INDIRECT@0x74578c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x7457a8 | MULTIEQUAL@0x745b98 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x7457c8 | INDIRECT@0x745928, MULTIEQUAL@0x745948, MULTIEQUAL@0x74599c, INDIRECT@0x745834, MULTIEQ... |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x745948 | MULTIEQUAL@0x74599c, MULTIEQUAL@0x74599c, MULTIEQUAL@0x7459a0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x74599c | INDIRECT@0x745a64, MULTIEQUAL@0x7459a0, MULTIEQUAL@0x745a90, MULTIEQUAL@0x745a90, MULTI... |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x7459a0 | INDIRECT@0x745a08, MULTIEQUAL@0x745a90 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x745a90 | MULTIEQUAL@0x7458d4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x745ba0 | MULTIEQUAL@0x745ba4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x745ba4 | INDIRECT@0x745bbc |
| pCVar10 | (unique, 0x10000b7a, 8) | 0x745b98 | INT_NOTEQUAL@0x745b98, CALL@0x7457bc |
| pCVar10 | (register, 0x4000, 8) | 0x745760 | PTRSUB@0x745760, PTRSUB@0x745770 |
| pCVar10 | (register, 0x4000, 8) | 0x7456f8 | PTRSUB@0x7456f8, PTRSUB@0x745708 |
| pCVar10 | (register, 0x4040, 8) | 0x745638 | PTRSUB@0x745638, PTRSUB@0x74564c, PTRSUB@0x745650, PTRSUB@0x745660, PTRSUB@0x745670 |
| Phrase | (register, 0x4008, 2) | 0x745614 | CALL@0x745628 |
| pCVar8 | (register, 0x40b8, 8) | 0x745ba4 | INT_NOTEQUAL@0x745bd8, PTRADD@0x745bf8 |
| bVar6 | (register, 0x4000, 1) | 0x74599c | INT_NOTEQUAL@0x74599c |
| bVar5 | (unique, 0x10000c07, 1) | 0x745948 | COPY@0x745948 |
| bVar5 | (register, 0x101, 1) | 0x7457f0 | CBRANCH@0x7457f0 |
| bVar2 | (unique, 0x4a100, 1) | 0x7458d4 | INT_AND@0x7458d4 |
| uVar1 | (unique, 0x100000fe, 4) | 0x7455c0 | INT_ADD@0x7455c4 |
| CStack_80 | (unique, 0x10000b83, 4) | 0x745b98 | INDIRECT@0x7457bc, MULTIEQUAL@0x7457c8 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x745630 | INDIRECT@0x745740, INDIRECT@0x7456ec, MULTIEQUAL@0x7456f8, MULTIEQUAL@0x7457a8, INDIREC... |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x745638 | MULTIEQUAL@0x7457c8, MULTIEQUAL@0x7457c8, MULTIEQUAL@0x7457c8, MULTIEQUAL@0x7457c8 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x7456f8 | MULTIEQUAL@0x745718, MULTIEQUAL@0x7457a8, MULTIEQUAL@0x7457a8 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x745718 | INDIRECT@0x745728 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x745760 | MULTIEQUAL@0x74577c, MULTIEQUAL@0x7457a8, MULTIEQUAL@0x7457a8 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x74577c | INDIRECT@0x74578c |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x7457a8 | MULTIEQUAL@0x745b98 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x7457c8 | INDIRECT@0x745928, MULTIEQUAL@0x745948, MULTIEQUAL@0x74599c |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x745948 | MULTIEQUAL@0x74599c, MULTIEQUAL@0x74599c, MULTIEQUAL@0x7459a0 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x74599c | MULTIEQUAL@0x7459a0 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | 0x7459a0 | FLOAT_SUB@0x7459b4 |

### SSA Def-Use Graph

Nodes: 129 | Edges: 465

## Decompiler AST

Nodes: 2342 | Edges: 2341

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x745550 | — |
| block_1 | BlockNode | B1 | 0x74558c | — |
| block_2 | BlockNode | B2 | 0x7455b0 | — |
| block_3 | BlockNode | B3 | 0x745594 | — |
| block_4 | BlockNode | B4 | 0x7455c0 | — |
| block_5 | BlockNode | B5 | 0x7455d0 | — |
| block_6 | BlockNode | B6 | 0x7455dc | — |
| block_7 | BlockNode | B7 | 0x7455f8 | — |
| block_8 | BlockNode | B8 | 0x745610 | — |
| block_9 | BlockNode | B9 | 0x745608 | — |
| block_10 | BlockNode | B10 | 0x745614 | — |
| block_11 | BlockNode | B11 | 0x745630 | — |
| block_12 | BlockNode | B12 | 0x7456bc | — |
| block_13 | BlockNode | B13 | 0x745738 | — |
| block_14 | BlockNode | B14 | 0x74574c | — |
| block_15 | BlockNode | B15 | 0x745760 | — |
| block_16 | BlockNode | B16 | 0x745770 | — |
| block_17 | BlockNode | B17 | 0x74577c | — |
| block_18 | BlockNode | B18 | 0x7456d4 | — |
| block_19 | BlockNode | B19 | 0x7456d8 | — |
| block_20 | BlockNode | B20 | 0x7456e0 | — |
| block_21 | BlockNode | B21 | 0x7456f8 | — |
| block_22 | BlockNode | B22 | 0x745708 | — |
| block_23 | BlockNode | B23 | 0x745718 | — |
| block_24 | BlockNode | B24 | 0x74579c | — |
| block_25 | BlockNode | B25 | 0x7457a8 | — |
| block_26 | BlockNode | B26 | 0x745b54 | — |
| block_27 | BlockNode | B27 | 0x745b98 | — |
| block_28 | BlockNode | B28 | 0x7457b0 | — |
| block_29 | BlockNode | B29 | 0x745638 | — |
| block_30 | BlockNode | B30 | 0x745644 | — |
| block_31 | BlockNode | B31 | 0x74564c | — |
| block_32 | BlockNode | B32 | 0x745660 | — |
| block_33 | BlockNode | B33 | 0x745670 | — |
| block_34 | BlockNode | B34 | 0x7457c8 | — |
| block_35 | BlockNode | B35 | 0x7457d4 | — |
| block_36 | BlockNode | B36 | 0x7457e0 | — |
| block_37 | BlockNode | B37 | 0x7457ec | — |
| block_38 | BlockNode | B38 | 0x7457ec | — |
| block_39 | BlockNode | B39 | 0x7457f0 | — |
| block_40 | BlockNode | B40 | 0x7457f4 | — |
| block_41 | BlockNode | B41 | 0x745800 | — |
| block_42 | BlockNode | B42 | 0x7458dc | — |
| block_43 | BlockNode | B43 | 0x7458e8 | — |
| block_44 | BlockNode | B44 | 0x7458ec | — |
| block_45 | BlockNode | B45 | 0x74593c | — |
| block_46 | BlockNode | B46 | 0x7458f4 | — |
| block_47 | BlockNode | B47 | 0x745948 | — |
| block_48 | BlockNode | B48 | 0x745954 | — |
| block_49 | BlockNode | B49 | 0x745998 | — |
| block_50 | BlockNode | B50 | 0x745968 | — |
| block_51 | BlockNode | B51 | 0x74599c | — |
| block_52 | BlockNode | B52 | 0x745a24 | — |
| block_53 | BlockNode | B53 | 0x745a30 | — |
| block_54 | BlockNode | B54 | 0x745a44 | — |
| block_55 | BlockNode | B55 | 0x745a4c | — |
| block_56 | BlockNode | B56 | 0x745a58 | — |
| block_57 | BlockNode | B57 | 0x745988 | — |
| block_58 | BlockNode | B58 | 0x7459a0 | — |
| block_59 | BlockNode | B59 | 0x7459c0 | — |
| block_60 | BlockNode | B60 | 0x7459c8 | — |
| block_61 | BlockNode | B61 | 0x7459d0 | — |
| block_62 | BlockNode | B62 | 0x7459d8 | — |
| block_63 | BlockNode | B63 | 0x7459e0 | — |
| block_64 | BlockNode | B64 | 0x745a10 | — |
| block_65 | BlockNode | B65 | 0x745810 | — |
| block_66 | BlockNode | B66 | 0x74581c | — |
| block_67 | BlockNode | B67 | 0x745824 | — |
| block_68 | BlockNode | B68 | 0x74582c | — |
| block_69 | BlockNode | B69 | 0x745840 | — |
| block_70 | BlockNode | B70 | 0x745870 | — |
| block_71 | BlockNode | B71 | 0x74587c | — |
| block_72 | BlockNode | B72 | 0x745a90 | — |
| block_73 | BlockNode | B73 | 0x74567c | — |
| block_74 | BlockNode | B74 | 0x7458d4 | — |
| block_75 | BlockNode | B75 | 0x745a98 | — |
| block_76 | BlockNode | B76 | 0x745aa4 | — |
| block_77 | BlockNode | B77 | 0x745ab4 | — |
| block_78 | BlockNode | B78 | 0x745b3c | — |
| block_79 | BlockNode | B79 | 0x745ac8 | — |
| block_80 | BlockNode | B80 | 0x745b3c | — |
| block_81 | BlockNode | B81 | 0x745ad8 | — |
| block_82 | BlockNode | B82 | 0x745aec | — |
| block_83 | BlockNode | B83 | 0x745b0c | — |
| block_84 | BlockNode | B84 | 0x745b14 | — |
| block_85 | BlockNode | B85 | 0x745ba0 | — |
| block_86 | BlockNode | B86 | 0x745b28 | — |
| block_87 | BlockNode | B87 | 0x745b30 | — |
| block_88 | BlockNode | B88 | 0x745b38 | — |
| block_89 | BlockNode | B89 | 0x745ba4 | — |
| block_90 | BlockNode | B90 | 0x745b3c | — |
| block_91 | BlockNode | B91 | 0x745bd8 | — |
| block_92 | BlockNode | B92 | 0x745b3c | — |
| block_93 | BlockNode | B93 | 0x745bdc | — |
| block_94 | BlockNode | B94 | 0x745b3c | — |
| block_95 | BlockNode | B95 | 0x745b3c | — |
| block_96 | BlockNode | B96 | 0x745b38 | — |
| stmt_0 | StmtNode | assignment | 0x745550 | 0 |
| expr_1 | ExprNode | (unique, 0x10000be9, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x74556c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74556c | 2 |
| expr_5 | ExprNode | (unique, 0x10000275, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74556c | 3 |
| expr_7 | ExprNode | (unique, 0x10000285, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74556c | 4 |
| expr_9 | ExprNode | (unique, 0x10000295, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74556c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000295, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x745574 | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x745574 | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x745574 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x745574 | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_20 | StmtNode | load | 0x745578 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x745578 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | load | 0x745584 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x745584 | 13 |
| expr_27 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x745584 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c5, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x745588 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x745588 | 16 |
| expr_33 | ExprNode | None (ram, 0x745630, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x745588 | 17 |
| expr_35 | ExprNode | (unique, 0x10000bf5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | load | 0x74558c | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74558c | 19 |
| expr_39 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74558c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002dd, 8), (const, 0x9, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x745590 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x745590 | 22 |
| expr_45 | ExprNode | None (ram, 0x7455b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | store | 0x7455a0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7455a0 | 24 |
| expr_49 | ExprNode | (ram, 0x98cde8, 4) (ram, 0x98cde8, 4), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7455a0 | 25 |
| expr_51 | ExprNode | (ram, 0x98cdec, 4) (ram, 0x98cdec, 4), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7455a0 | 26 |
| expr_53 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7455a0 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7455a0 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7455a0 | 29 |
| expr_59 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7455a0 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f5, 8), (const, 0x9, 8) | — | — |
| stmt_62 | StmtNode | store | 0x7455a8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000315, 8), (unique, 0x10000be9, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7455a8 | 32 |
| expr_65 | ExprNode | (ram, 0x98cde8, 4) (ram, 0x98cde8, 4), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7455a8 | 33 |
| expr_67 | ExprNode | (ram, 0x98cdec, 4) (ram, 0x98cdec, 4), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7455a8 | 34 |
| expr_69 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7455a8 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7455a8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x49, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7455a8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7455a8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000315, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7455ac | 39 |
| expr_79 | ExprNode | None (ram, 0x7455c0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7455ac | 40 |
| expr_81 | ExprNode | (unique, 0x10000bed, 4) (unique, 0x10000be9, 4) | — | — |
| stmt_82 | StmtNode | load | 0x7455b4 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000325, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7455b4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7455b4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000325, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7455c0 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7455c0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000fe, 4) (unique, 0x10000bed, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7455c0 | 46 |
| expr_93 | ExprNode | (ram, 0x98cde8, 4) (ram, 0x98cde8, 4), (ram, 0x98cde8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7455c0 | 47 |
| expr_95 | ExprNode | (ram, 0x98cdec, 4) (ram, 0x98cdec, 4), (ram, 0x98cdec, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7455c0 | 48 |
| expr_97 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7455c0 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7455c0 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7455c0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7455c0 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032d, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7455c4 | 53 |
| expr_107 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x100000fe, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7455cc | 54 |
| expr_109 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x10000be9, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7455cc | 55 |
| expr_111 | ExprNode | None (ram, 0x745630, 1), (unique, 0x1d00, 1) | — | — |
| stmt_112 | StmtNode | load | 0x7455d0 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7455d0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x54c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7455d4 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x27, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7455d8 | 59 |
| expr_119 | ExprNode | None (ram, 0x745630, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x7455e0 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7455e0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7455e0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x1000034d, 8), (const, 0x68, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7455e0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7455e0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036d, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7455e8 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7455f4 | 66 |
| expr_133 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0xc1a00000, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x7455f4 | 67 |
| expr_135 | ExprNode | None (ram, 0x745630, 1), (unique, 0x2800, 1) | — | — |
| stmt_136 | StmtNode | call | 0x7455fc | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7455fc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x98, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7455fc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x47c00, 4), (const, 0x98, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7455fc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x48000, 4), (const, 0x98, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7455fc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000bf5, 4), (const, 0x98, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7455fc | 73 |
| expr_147 | ExprNode | (ram, 0x98cde8, 4) (ram, 0x98cde8, 4), (const, 0x98, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7455fc | 74 |
| expr_149 | ExprNode | (ram, 0x98cdec, 4) (ram, 0x98cdec, 4), (const, 0x98, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7455fc | 75 |
| expr_151 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x98, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7455fc | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7455fc | 77 |
| expr_155 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x98, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x745604 | 78 |
| expr_157 | ExprNode | None (ram, 0x745610, 1), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x745608 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 2) (const, 0x166, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x74560c | 80 |
| expr_161 | ExprNode | None (ram, 0x745614, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x745610 | 81 |
| expr_163 | ExprNode | (register, 0x4008, 2) (const, 0x15a, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x745614 | 82 |
| expr_165 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_166 | StmtNode | call | 0x745628 | 83 |
| expr_167 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (const... | — | — |
| stmt_168 | StmtNode | assignment | 0x745628 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xaf, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x745628 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x745628 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x745628 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x745628 | 88 |
| expr_177 | ExprNode | (ram, 0x98cde8, 4) (ram, 0x98cde8, 4), (const, 0xaf, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x745628 | 89 |
| expr_179 | ExprNode | (ram, 0x98cdec, 4) (ram, 0x98cdec, 4), (const, 0xaf, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x745628 | 90 |
| expr_181 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xaf, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x745628 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x745628 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xaf, 4) | — | — |
| stmt_186 | StmtNode | store | 0x74562c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x74562c | 94 |
| expr_189 | ExprNode | (ram, 0x98cde8, 4) (ram, 0x98cde8, 4), (const, 0xb3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x74562c | 95 |
| expr_191 | ExprNode | (ram, 0x98cdec, 4) (ram, 0x98cdec, 4), (const, 0xb3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x74562c | 96 |
| expr_193 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xb3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x74562c | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x74562c | 98 |
| expr_197 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x74562c | 99 |
| expr_199 | ExprNode | (unique, 0x10000385, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x74562c | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000385, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x745630 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x745630 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x745630 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x47c00, 4), (unique, 0x47c00, 4), (u... | — | — |
| stmt_208 | StmtNode | assignment | 0x745630 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x48000, 4), (unique, 0x48000, 4), (u... | — | — |
| stmt_210 | StmtNode | assignment | 0x745630 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000bf5, 4), (unique, 0x10000bf5, ... | — | — |
| stmt_212 | StmtNode | assignment | 0x745630 | 106 |
| expr_213 | ExprNode | (ram, 0x98cde8, 4) (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4)... | — | — |
| stmt_214 | StmtNode | assignment | 0x745630 | 107 |
| expr_215 | ExprNode | (ram, 0x98cdec, 4) (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4)... | — | — |
| stmt_216 | StmtNode | assignment | 0x745630 | 108 |
| expr_217 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_218 | StmtNode | assignment | 0x745630 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_220 | StmtNode | assignment | 0x745630 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_222 | StmtNode | assignment | 0x745630 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x745634 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x745634 | 113 |
| expr_227 | ExprNode | None (ram, 0x7456bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | load | 0x745638 | 114 |
| expr_229 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x745638 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x745638 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x745638 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x745638 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x745638 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x745638 | 120 |
| expr_241 | ExprNode | (ram, 0x98cde8, 4) (ram, 0x98cde8, 4), (ram, 0x98cde8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x745638 | 121 |
| expr_243 | ExprNode | (ram, 0x98cdec, 4) (ram, 0x98cdec, 4), (ram, 0x98cdec, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x745638 | 122 |
| expr_245 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x745638 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x745638 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x745638 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x74563c | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x80, 2) | — | — |
| stmt_254 | StmtNode | branch | 0x745640 | 127 |
| expr_255 | ExprNode | None (ram, 0x7457c8, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | load | 0x745644 | 128 |
| expr_257 | ExprNode | (unique, 0x10000bb9, 16) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x745644 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x745648 | 130 |
| expr_261 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000c59, 1), (const, 0x0, 16) | — | — |
| stmt_262 | StmtNode | branch | 0x745648 | 131 |
| expr_263 | ExprNode | None (ram, 0x7457c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x745648 | 132 |
| expr_265 | ExprNode | (unique, 0x100001d3, 1) (unique, 0x10000c49, 16), (const, 0x1, 16) | — | — |
| stmt_266 | StmtNode | assignment | 0x745648 | 133 |
| expr_267 | ExprNode | (unique, 0x10000c49, 16) (unique, 0x10000bb9, 16) | — | — |
| stmt_268 | StmtNode | assignment | 0x745648 | 134 |
| expr_269 | ExprNode | (unique, 0x10000c59, 1) (unique, 0x100001d3, 1) | — | — |
| stmt_270 | StmtNode | load | 0x74564c | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x74564c | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_274 | StmtNode | load | 0x745650 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x745650 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_278 | StmtNode | load | 0x745654 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x745654 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x745658 | 141 |
| expr_283 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x74565c | 142 |
| expr_285 | ExprNode | None (ram, 0x7457c8, 1), (register, 0x100, 1) | — | — |
| stmt_286 | StmtNode | load | 0x745660 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x745660 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x745668 | 145 |
| expr_291 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x74566c | 146 |
| expr_293 | ExprNode | None (ram, 0x74567c, 1), (register, 0x100, 1) | — | — |
| stmt_294 | StmtNode | load | 0x745670 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x745670 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x745678 | 149 |
| expr_299 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x745678 | 150 |
| expr_301 | ExprNode | None (ram, 0x7457c8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_302 | StmtNode | load | 0x745688 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x745688 | 152 |
| expr_305 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x745688 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003dd, 8), (const, 0xb0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x745694 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3b378035, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7456a0 | 155 |
| expr_311 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_312 | StmtNode | call | 0x7456a8 | 156 |
| expr_313 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x10000cb1, 8), (unique, 0x10000cb9, 12) | — | — |
| stmt_314 | StmtNode | assignment | 0x7456a8 | 157 |
| expr_315 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x100001e2, 12), (const, 0x40, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7456a8 | 158 |
| expr_317 | ExprNode | (unique, 0x100001e2, 12) (unique, 0x100001e6, 8), (unique, 0x100001e2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7456a8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x148, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7456a8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x148, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7456a8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x148, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7456a8 | 162 |
| expr_325 | ExprNode | (ram, 0x98cde8, 4) (ram, 0x98cde8, 4), (const, 0x148, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7456a8 | 163 |
| expr_327 | ExprNode | (ram, 0x98cdec, 4) (ram, 0x98cdec, 4), (const, 0x148, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7456a8 | 164 |
| expr_329 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x148, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7456a8 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x148, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7456a8 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x148, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7456a8 | 167 |
| expr_335 | ExprNode | (unique, 0x100001e6, 8) (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7456a8 | 168 |
| expr_337 | ExprNode | (unique, 0x100001e2, 4) (register, 0x5040, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7456a8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000cb1, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7456a8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000cb9, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_342 | StmtNode | assignment | 0x7456ac | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_344 | StmtNode | load | 0x7456b0 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7456bc | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_348 | StmtNode | load | 0x7456c0 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000c08, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7456c0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000c08, 8) (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7456c4 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x200, 8) | — | — |
| stmt_354 | StmtNode | store | 0x7456c8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c10, 8), (register, 0x4048, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7456c8 | 178 |
| expr_357 | ExprNode | (ram, 0x98cde8, 4) (ram, 0x98cde8, 4), (const, 0x529, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7456c8 | 179 |
| expr_359 | ExprNode | (ram, 0x98cdec, 4) (ram, 0x98cdec, 4), (const, 0x529, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7456c8 | 180 |
| expr_361 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x529, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7456c8 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x529, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7456c8 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x529, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7456c8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000c10, 8) (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | load | 0x7456cc | 184 |
| expr_369 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7456cc | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7456d0 | 186 |
| expr_373 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001d5, 1), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x7456d0 | 187 |
| expr_375 | ExprNode | None (ram, 0x745738, 1), (unique, 0x30c00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7456d0 | 188 |
| expr_377 | ExprNode | (unique, 0x100001d5, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7456d4 | 189 |
| expr_379 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000139, 1), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x7456d4 | 190 |
| expr_381 | ExprNode | None (ram, 0x74579c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7456d4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000138, 1) (unique, 0x10000c30, 1), (const, 0x1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7456d4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000139, 1) (unique, 0x10000138, 1), (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7456d4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000c30, 1) (unique, 0x4a100, 1) | — | — |
| stmt_388 | StmtNode | load | 0x7456d8 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7456d8 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7456dc | 196 |
| expr_393 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x7456dc | 197 |
| expr_395 | ExprNode | None (ram, 0x7456f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_396 | StmtNode | load | 0x7456e4 | 198 |
| expr_397 | ExprNode | (unique, 0x10000c31, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7456e4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000415, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7456e4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000425, 8) (unique, 0x10000415, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x745550 | (unique, 0x10000be9, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000be9, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x74556c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x74556c | (unique, 0x10000275, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74556c | (unique, 0x10000285, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 4 | 0x74556c | (unique, 0x10000295, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 5 | 0x74556c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000295, 8), (const, 0x18, 8) | inferred |
| 6 | 0x745574 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x745574 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x745574 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 9 | 0x745574 | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 10 | 0x745578 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x745578 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 12 | 0x745584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x745584 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 14 | 0x745584 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c5, 8), (const, 0x8, 8) | inferred |
| 15 | 0x745588 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x745588 | if ((unique, 0x31500, 1)) goto (ram, 0x745630, 1) |  | (ram, 0x745630, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x745588 | (unique, 0x10000bf5, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000bf5, 4) | (unique, 0x48f00, 4) | inferred |
| 18 | 0x74558c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x74558c | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 20 | 0x74558c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002dd, 8), (const, 0x9, 8) | inferred |
| 21 | 0x745590 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 22 | 0x745590 | if ((unique, 0x31500, 1)) goto (ram, 0x7455b0, 1) |  | (ram, 0x7455b0, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x7455a0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 24 | 0x7455a0 | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0x46, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0x46, 4) | inferred |
| 25 | 0x7455a0 | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0x46, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0x46, 4) | inferred |
| 26 | 0x7455a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x46, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x46, 4) | inferred |
| 27 | 0x7455a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 28 | 0x7455a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x46, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x46, 4) | inferred |
| 29 | 0x7455a0 | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 30 | 0x7455a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f5, 8), (const, 0x9, 8) | inferred |
| 31 | 0x7455a8 | *((unique, 0x10000315, 8)) = (unique, 0x10000be9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000315, 8), (unique, 0x10000be9, 4) | exact |
| 32 | 0x7455a8 | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0x49, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0x49, 4) | inferred |
| 33 | 0x7455a8 | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0x49, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0x49, 4) | inferred |
| 34 | 0x7455a8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x49, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x49, 4) | inferred |
| 35 | 0x7455a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 36 | 0x7455a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x49, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x49, 4) | inferred |
| 37 | 0x7455a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 38 | 0x7455a8 | (unique, 0x10000315, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7455ac | branch((ram, 0x7455c0, 1)) |  | (ram, 0x7455c0, 1) | inferred |
| 40 | 0x7455ac | (unique, 0x10000bed, 4) = copy((unique, 0x10000be9, 4)) | (unique, 0x10000bed, 4) | (unique, 0x10000be9, 4) | inferred |
| 41 | 0x7455b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000325, 8) | exact |
| 42 | 0x7455b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 43 | 0x7455b4 | (unique, 0x10000325, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7455c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x7455c0 | (unique, 0x100000fe, 4) = phi((unique, 0x10000bed, 4), (unique, 0x48f00, 4)) | (unique, 0x100000fe, 4) | (unique, 0x10000bed, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x7455c0 | (ram, 0x98cde8, 4) = phi((ram, 0x98cde8, 4), (ram, 0x98cde8, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (ram, 0x98cde8, 4) | inferred |
| 47 | 0x7455c0 | (ram, 0x98cdec, 4) = phi((ram, 0x98cdec, 4), (ram, 0x98cdec, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (ram, 0x98cdec, 4) | inferred |
| 48 | 0x7455c0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 49 | 0x7455c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 50 | 0x7455c0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 51 | 0x7455c0 | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 52 | 0x7455c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032d, 8), (const, 0x4, 8) | inferred |
| 53 | 0x7455c4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x100000fe, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x100000fe, 4) | exact |
| 54 | 0x7455cc | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000be9, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000be9, 4) | inferred |
| 55 | 0x7455cc | if ((unique, 0x1d00, 1)) goto (ram, 0x745630, 1) |  | (ram, 0x745630, 1), (unique, 0x1d00, 1) | inferred |
| 56 | 0x7455d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x7455d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x54c, 8) | inferred |
| 58 | 0x7455d4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x27, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x27, 4) | inferred |
| 59 | 0x7455d8 | if ((register, 0x108, 1)) goto (ram, 0x745630, 1) |  | (ram, 0x745630, 1), (register, 0x108, 1) | inferred |
| 60 | 0x7455e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x7455e0 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7455e0 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x68, 8)) | (unique, 0x1000035d, 8) | (unique, 0x1000034d, 8), (const, 0x68, 8) | inferred |
| 63 | 0x7455e0 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7455e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036d, 8), (const, 0x8, 8) | inferred |
| 65 | 0x7455e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 66 | 0x7455f4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc1a00000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0xc1a00000, 4) | inferred |
| 67 | 0x7455f4 | if ((unique, 0x2800, 1)) goto (ram, 0x745630, 1) |  | (ram, 0x745630, 1), (unique, 0x2800, 1) | inferred |
| 68 | 0x7455fc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 69 | 0x7455fc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x98, 4) | inferred |
| 70 | 0x7455fc | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x47c00, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x47c00, 4), (const, 0x98, 4) | inferred |
| 71 | 0x7455fc | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x48000, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x48000, 4), (const, 0x98, 4) | inferred |
| 72 | 0x7455fc | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000bf5, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000bf5, 4), (const, 0x98, 4) | inferred |
| 73 | 0x7455fc | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0x98, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0x98, 4) | inferred |
| 74 | 0x7455fc | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0x98, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0x98, 4) | inferred |
| 75 | 0x7455fc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x98, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x98, 4) | inferred |
| 76 | 0x7455fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 77 | 0x7455fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x98, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x98, 4) | inferred |
| 78 | 0x745604 | if ((register, 0x4000, 1)) goto (ram, 0x745610, 1) |  | (ram, 0x745610, 1), (register, 0x4000, 1) | inferred |
| 79 | 0x745608 | (register, 0x4008, 2) = copy((const, 0x166, 2)) | (register, 0x4008, 2) | (const, 0x166, 2) | inferred |
| 80 | 0x74560c | branch((ram, 0x745614, 1)) |  | (ram, 0x745614, 1) | inferred |
| 81 | 0x745610 | (register, 0x4008, 2) = copy((const, 0x15a, 2)) | (register, 0x4008, 2) | (const, 0x15a, 2) | inferred |
| 82 | 0x745614 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 83 | 0x745628 | (ram, 0x325d10, 8)((register, 0x4008, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (... | inferred |
| 84 | 0x745628 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xaf, 4) | inferred |
| 85 | 0x745628 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4) | inferred |
| 86 | 0x745628 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4) | inferred |
| 87 | 0x745628 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4) | inferred |
| 88 | 0x745628 | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0xaf, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0xaf, 4) | inferred |
| 89 | 0x745628 | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0xaf, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0xaf, 4) | inferred |
| 90 | 0x745628 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xaf, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xaf, 4) | inferred |
| 91 | 0x745628 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 92 | 0x745628 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xaf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xaf, 4) | inferred |
| 93 | 0x74562c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 94 | 0x74562c | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0xb3, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0xb3, 4) | inferred |
| 95 | 0x74562c | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0xb3, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0xb3, 4) | inferred |
| 96 | 0x74562c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb3, 4) | inferred |
| 97 | 0x74562c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 98 | 0x74562c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb3, 4) | inferred |
| 99 | 0x74562c | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 100 | 0x74562c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000385, 8), (const, 0x8, 8) | inferred |
| 101 | 0x745630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x745630 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 103 | 0x745630 | (stack, 0xffffffffffffffb0, 4) = phi((unique, 0x47c00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x47c00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4), (... | inferred |
| 104 | 0x745630 | (stack, 0xffffffffffffffb4, 4) = phi((unique, 0x48000, 4), (unique, 0x48000, 4), (unique, 0x48000, 4), (unique, 0x48000, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x48000, 4), (unique, 0x48000, 4), (unique, 0x48000, 4), (... | inferred |
| 105 | 0x745630 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x10000bf5, 4), (unique, 0x10000bf5, 4), (unique, 0x10000bf5, 4), (unique, 0x10000bf5, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000bf5, 4), (unique, 0x10000bf5, 4), (unique, 0x10000b... | inferred |
| 106 | 0x745630 | (ram, 0x98cde8, 4) = phi((ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0... | inferred |
| 107 | 0x745630 | (ram, 0x98cdec, 4) = phi((ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0... | inferred |
| 108 | 0x745630 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 109 | 0x745630 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 110 | 0x745630 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 111 | 0x745630 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 112 | 0x745634 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x745634 | if ((unique, 0x31600, 1)) goto (ram, 0x7456bc, 1) |  | (ram, 0x7456bc, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x745638 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 115 | 0x745638 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 116 | 0x745638 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 117 | 0x745638 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 118 | 0x745638 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 119 | 0x745638 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 120 | 0x745638 | (ram, 0x98cde8, 4) = phi((ram, 0x98cde8, 4), (ram, 0x98cde8, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (ram, 0x98cde8, 4) | inferred |
| 121 | 0x745638 | (ram, 0x98cdec, 4) = phi((ram, 0x98cdec, 4), (ram, 0x98cdec, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (ram, 0x98cdec, 4) | inferred |
| 122 | 0x745638 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 123 | 0x745638 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 124 | 0x745638 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 125 | 0x745638 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 126 | 0x74563c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x80, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x80, 2) | inferred |
| 127 | 0x745640 | if ((register, 0x108, 1)) goto (ram, 0x7457c8, 1) |  | (ram, 0x7457c8, 1), (register, 0x108, 1) | inferred |
| 128 | 0x745644 | (unique, 0x10000bb9, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000bb9, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x745644 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 130 | 0x745648 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000c59, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10000c59, 1), (const, 0x0, 16) | inferred |
| 131 | 0x745648 | if ((unique, 0x30c00, 1)) goto (ram, 0x7457c8, 1) |  | (ram, 0x7457c8, 1), (unique, 0x30c00, 1) | inferred |
| 132 | 0x745648 | (unique, 0x100001d3, 1) = int_and((unique, 0x10000c49, 16), (const, 0x1, 16)) | (unique, 0x100001d3, 1) | (unique, 0x10000c49, 16), (const, 0x1, 16) | inferred |
| 133 | 0x745648 | (unique, 0x10000c49, 16) = cast((unique, 0x10000bb9, 16)) | (unique, 0x10000c49, 16) | (unique, 0x10000bb9, 16) | inferred |
| 134 | 0x745648 | (unique, 0x10000c59, 1) = cast((unique, 0x100001d3, 1)) | (unique, 0x10000c59, 1) | (unique, 0x100001d3, 1) | inferred |
| 135 | 0x74564c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x74564c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 137 | 0x745650 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x745650 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 139 | 0x745654 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x745654 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 141 | 0x745658 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x74565c | if ((register, 0x100, 1)) goto (ram, 0x7457c8, 1) |  | (ram, 0x7457c8, 1), (register, 0x100, 1) | inferred |
| 143 | 0x745660 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x745660 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 145 | 0x745668 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x74566c | if ((register, 0x100, 1)) goto (ram, 0x74567c, 1) |  | (ram, 0x74567c, 1), (register, 0x100, 1) | inferred |
| 147 | 0x745670 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x745670 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 149 | 0x745678 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x745678 | if ((unique, 0x2b00, 1)) goto (ram, 0x7457c8, 1) |  | (ram, 0x7457c8, 1), (unique, 0x2b00, 1) | inferred |
| 151 | 0x745688 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x745688 | (unique, 0x100003dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 153 | 0x745688 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100003dd, 8), (const, 0xb0, 8) | inferred |
| 154 | 0x745694 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b378035, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b378035, 4) | inferred |
| 155 | 0x7456a0 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 156 | 0x7456a8 | (ram, 0x3229c0, 8)((unique, 0x10000cb1, 8), (unique, 0x10000cb9, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000cb1, 8), (unique, 0x10000cb9, 12) | inferred |
| 157 | 0x7456a8 | (VARIABLE, 0x0, 12) = int_left((unique, 0x100001e2, 12), (const, 0x40, 4)) | (VARIABLE, 0x0, 12) | (unique, 0x100001e2, 12), (const, 0x40, 4) | inferred |
| 158 | 0x7456a8 | (unique, 0x100001e2, 12) = piece((unique, 0x100001e6, 8), (unique, 0x100001e2, 4)) | (unique, 0x100001e2, 12) | (unique, 0x100001e6, 8), (unique, 0x100001e2, 4) | inferred |
| 159 | 0x7456a8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x148, 4) | inferred |
| 160 | 0x7456a8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x148, 4) | inferred |
| 161 | 0x7456a8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x148, 4) | inferred |
| 162 | 0x7456a8 | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0x148, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0x148, 4) | inferred |
| 163 | 0x7456a8 | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0x148, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0x148, 4) | inferred |
| 164 | 0x7456a8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x148, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x148, 4) | inferred |
| 165 | 0x7456a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x148, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x148, 4) | inferred |
| 166 | 0x7456a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x148, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x148, 4) | inferred |
| 167 | 0x7456a8 | (unique, 0x100001e6, 8) = copy((const, 0x0, 8)) | (unique, 0x100001e6, 8) | (const, 0x0, 8) | inferred |
| 168 | 0x7456a8 | (unique, 0x100001e2, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001e2, 4) | (register, 0x5040, 4) | inferred |
| 169 | 0x7456a8 | (unique, 0x10000cb1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000cb1, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 170 | 0x7456a8 | (unique, 0x10000cb9, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000cb9, 12) | (VARIABLE, 0x0, 12) | inferred |
| 171 | 0x7456ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 172 | 0x7456b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 173 | 0x7456bc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 174 | 0x7456c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000c08, 8) | exact |
| 175 | 0x7456c0 | (unique, 0x10000c08, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c08, 8) | (unique, 0x23700, 8) | inferred |
| 176 | 0x7456c4 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x200, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x200, 8) | inferred |
| 177 | 0x7456c8 | *((unique, 0x10000c10, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000c10, 8), (register, 0x4048, 8) | exact |
| 178 | 0x7456c8 | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0x529, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0x529, 4) | inferred |
| 179 | 0x7456c8 | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0x529, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0x529, 4) | inferred |
| 180 | 0x7456c8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x529, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x529, 4) | inferred |
| 181 | 0x7456c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x529, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x529, 4) | inferred |
| 182 | 0x7456c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x529, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x529, 4) | inferred |
| 183 | 0x7456c8 | (unique, 0x10000c10, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c10, 8) | (unique, 0x23700, 8) | inferred |
| 184 | 0x7456cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x7456cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 186 | 0x7456d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001d5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d5, 1), (const, 0x0, 1) | inferred |
| 187 | 0x7456d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x745738, 1) |  | (ram, 0x745738, 1), (unique, 0x30c00, 1) | inferred |
| 188 | 0x7456d0 | (unique, 0x100001d5, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001d5, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 189 | 0x7456d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000139, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000139, 1), (const, 0x0, 1) | inferred |
| 190 | 0x7456d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x74579c, 1) |  | (ram, 0x74579c, 1), (unique, 0x30c00, 1) | inferred |
| 191 | 0x7456d4 | (unique, 0x10000138, 1) = int_right((unique, 0x10000c30, 1), (const, 0x1, 4)) | (unique, 0x10000138, 1) | (unique, 0x10000c30, 1), (const, 0x1, 4) | inferred |
| 192 | 0x7456d4 | (unique, 0x10000139, 1) = int_and((unique, 0x10000138, 1), (const, 0x1, 1)) | (unique, 0x10000139, 1) | (unique, 0x10000138, 1), (const, 0x1, 1) | inferred |
| 193 | 0x7456d4 | (unique, 0x10000c30, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c30, 1) | (unique, 0x4a100, 1) | inferred |
| 194 | 0x7456d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x7456d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 196 | 0x7456dc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7456dc | if ((unique, 0x31400, 1)) goto (ram, 0x7456f8, 1) |  | (ram, 0x7456f8, 1), (unique, 0x31400, 1) | inferred |
| 198 | 0x7456e4 | (unique, 0x10000c31, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000c31, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 199 | 0x7456e4 | (unique, 0x10000415, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7456e4 | (unique, 0x10000425, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x10000415, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7456e4 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (unique, 0x10000425, 8), (const, 0x20, 8) | inferred |
| 202 | 0x7456e4 | (register, 0x4000, 8) = cast((unique, 0x10000c31, 8)) | (register, 0x4000, 8) | (unique, 0x10000c31, 8) | inferred |
| 203 | 0x7456ec | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x80, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x80, 4) | inferred |
| 204 | 0x7456ec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x540, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x540, 4) | inferred |
| 205 | 0x7456ec | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x540, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x540, 4) | inferred |
| 206 | 0x7456ec | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x540, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x540, 4) | inferred |
| 207 | 0x7456ec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x540, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x540, 4) | inferred |
| 208 | 0x7456ec | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0x540, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0x540, 4) | inferred |
| 209 | 0x7456ec | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0x540, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0x540, 4) | inferred |
| 210 | 0x7456ec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x540, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x540, 4) | inferred |
| 211 | 0x7456ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x540, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x540, 4) | inferred |
| 212 | 0x7456ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x540, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x540, 4) | inferred |
| 213 | 0x7456f0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 214 | 0x7456f0 | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0x542, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0x542, 4) | inferred |
| 215 | 0x7456f0 | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0x542, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0x542, 4) | inferred |
| 216 | 0x7456f0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x542, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x542, 4) | inferred |
| 217 | 0x7456f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x542, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x542, 4) | inferred |
| 218 | 0x7456f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x542, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x542, 4) | inferred |
| 219 | 0x7456f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 220 | 0x7456f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7456f4 | if ((unique, 0x31600, 1)) goto (ram, 0x745718, 1) |  | (ram, 0x745718, 1), (unique, 0x31600, 1) | inferred |
| 222 | 0x7456f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x7456f8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 224 | 0x7456f8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 225 | 0x7456f8 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 226 | 0x7456f8 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 227 | 0x7456f8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 228 | 0x7456f8 | (ram, 0x98cde8, 4) = phi((ram, 0x98cde8, 4), (ram, 0x98cde8, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (ram, 0x98cde8, 4) | inferred |
| 229 | 0x7456f8 | (ram, 0x98cdec, 4) = phi((ram, 0x98cdec, 4), (ram, 0x98cdec, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (ram, 0x98cdec, 4) | inferred |
| 230 | 0x7456f8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 231 | 0x7456f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 232 | 0x7456f8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 233 | 0x7456f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 234 | 0x745700 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 235 | 0x745704 | if ((register, 0x100, 1)) goto (ram, 0x7457a8, 1) |  | (ram, 0x7457a8, 1), (register, 0x100, 1) | inferred |
| 236 | 0x745708 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x745708 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 238 | 0x745710 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 239 | 0x745710 | if ((unique, 0x2800, 1)) goto (ram, 0x7457a8, 1) |  | (ram, 0x7457a8, 1), (unique, 0x2800, 1) | inferred |
| 240 | 0x745718 | (unique, 0x10000c39, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000c39, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 241 | 0x745718 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 242 | 0x745718 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 243 | 0x745718 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 244 | 0x745718 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 245 | 0x745718 | (ram, 0x98cde8, 4) = phi((ram, 0x98cde8, 4), (ram, 0x98cde8, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (ram, 0x98cde8, 4) | inferred |
| 246 | 0x745718 | (ram, 0x98cdec, 4) = phi((ram, 0x98cdec, 4), (ram, 0x98cdec, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (ram, 0x98cdec, 4) | inferred |
| 247 | 0x745718 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 248 | 0x745718 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 249 | 0x745718 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 250 | 0x745718 | (unique, 0x10000455, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 251 | 0x745718 | (unique, 0x10000465, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x10000455, 8), (const, 0x0, 8) | inferred |
| 252 | 0x745718 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (unique, 0x10000465, 8), (const, 0x20, 8) | inferred |
| 253 | 0x745718 | (register, 0x4000, 8) = cast((unique, 0x10000c39, 8)) | (register, 0x4000, 8) | (unique, 0x10000c39, 8) | inferred |
| 254 | 0x745728 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x79, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 255 | 0x745728 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x587, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x587, 4) | inferred |
| 256 | 0x745728 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x587, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x587, 4) | inferred |
| 257 | 0x745728 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x587, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x587, 4) | inferred |
| 258 | 0x745728 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x587, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x587, 4) | inferred |
| 259 | 0x745728 | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0x587, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0x587, 4) | inferred |
| 260 | 0x745728 | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0x587, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0x587, 4) | inferred |
| 261 | 0x745728 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x587, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x587, 4) | inferred |
| 262 | 0x745728 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x587, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x587, 4) | inferred |
| 263 | 0x745728 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x587, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x587, 4) | inferred |
| 264 | 0x74572c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 265 | 0x74572c | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0x589, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0x589, 4) | inferred |
| 266 | 0x74572c | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0x589, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0x589, 4) | inferred |
| 267 | 0x74572c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x589, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x589, 4) | inferred |
| 268 | 0x74572c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x589, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x589, 4) | inferred |
| 269 | 0x74572c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x589, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x589, 4) | inferred |
| 270 | 0x74572c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 271 | 0x745738 | (unique, 0x10000c18, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000c18, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x745738 | (unique, 0x10000485, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 273 | 0x745738 | (unique, 0x10000495, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0x10000485, 8), (const, 0x0, 8) | inferred |
| 274 | 0x745738 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000495, 8), (const, 0x20, 8) | inferred |
| 275 | 0x745738 | (register, 0x4000, 8) = cast((unique, 0x10000c18, 8)) | (register, 0x4000, 8) | (unique, 0x10000c18, 8) | inferred |
| 276 | 0x745740 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x76, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x76, 4) | inferred |
| 277 | 0x745740 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5dc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5dc, 4) | inferred |
| 278 | 0x745740 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x5dc, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x5dc, 4) | inferred |
| 279 | 0x745740 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x5dc, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x5dc, 4) | inferred |
| 280 | 0x745740 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5dc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5dc, 4) | inferred |
| 281 | 0x745740 | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0x5dc, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0x5dc, 4) | inferred |
| 282 | 0x745740 | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0x5dc, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0x5dc, 4) | inferred |
| 283 | 0x745740 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5dc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5dc, 4) | inferred |
| 284 | 0x745740 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5dc, 4) | inferred |
| 285 | 0x745740 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5dc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5dc, 4) | inferred |
| 286 | 0x745744 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 287 | 0x745744 | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0x5de, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0x5de, 4) | inferred |
| 288 | 0x745744 | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0x5de, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0x5de, 4) | inferred |
| 289 | 0x745744 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5de, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5de, 4) | inferred |
| 290 | 0x745744 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5de, 4) | inferred |
| 291 | 0x745744 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5de, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5de, 4) | inferred |
| 292 | 0x745744 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 293 | 0x745748 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x745748 | if ((unique, 0x31400, 1)) goto (ram, 0x745760, 1) |  | (ram, 0x745760, 1), (unique, 0x31400, 1) | inferred |
| 295 | 0x74574c | (unique, 0x10000c20, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000c20, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x74574c | (unique, 0x100004b5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 297 | 0x74574c | (unique, 0x100004c5, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (unique, 0x100004b5, 8), (const, 0x0, 8) | inferred |
| 298 | 0x74574c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c5, 8), (const, 0x20, 8) | inferred |
| 299 | 0x74574c | (register, 0x4000, 8) = cast((unique, 0x10000c20, 8)) | (register, 0x4000, 8) | (unique, 0x10000c20, 8) | inferred |
| 300 | 0x745754 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x80, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x80, 4) | inferred |
| 301 | 0x745754 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5e5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5e5, 4) | inferred |
| 302 | 0x745754 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x5e5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x5e5, 4) | inferred |
| 303 | 0x745754 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x5e5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x5e5, 4) | inferred |
| 304 | 0x745754 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5e5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5e5, 4) | inferred |
| 305 | 0x745754 | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0x5e5, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0x5e5, 4) | inferred |
| 306 | 0x745754 | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0x5e5, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0x5e5, 4) | inferred |
| 307 | 0x745754 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5e5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5e5, 4) | inferred |
| 308 | 0x745754 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e5, 4) | inferred |
| 309 | 0x745754 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5e5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5e5, 4) | inferred |
| 310 | 0x745758 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 311 | 0x745758 | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0x5e7, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0x5e7, 4) | inferred |
| 312 | 0x745758 | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0x5e7, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0x5e7, 4) | inferred |
| 313 | 0x745758 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5e7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5e7, 4) | inferred |
| 314 | 0x745758 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e7, 4) | inferred |
| 315 | 0x745758 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5e7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5e7, 4) | inferred |
| 316 | 0x745758 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 317 | 0x74575c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x74575c | if ((unique, 0x31600, 1)) goto (ram, 0x74577c, 1) |  | (ram, 0x74577c, 1), (unique, 0x31600, 1) | inferred |
| 319 | 0x745760 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 320 | 0x745760 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 321 | 0x745760 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 322 | 0x745760 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 323 | 0x745760 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 324 | 0x745760 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 325 | 0x745760 | (ram, 0x98cde8, 4) = phi((ram, 0x98cde8, 4), (ram, 0x98cde8, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (ram, 0x98cde8, 4) | inferred |
| 326 | 0x745760 | (ram, 0x98cdec, 4) = phi((ram, 0x98cdec, 4), (ram, 0x98cdec, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (ram, 0x98cdec, 4) | inferred |
| 327 | 0x745760 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 328 | 0x745760 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 329 | 0x745760 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 330 | 0x745760 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 331 | 0x745768 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 332 | 0x74576c | if ((register, 0x100, 1)) goto (ram, 0x7457a8, 1) |  | (ram, 0x7457a8, 1), (register, 0x100, 1) | inferred |
| 333 | 0x745770 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x745770 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 335 | 0x745778 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 336 | 0x745778 | if ((unique, 0x2800, 1)) goto (ram, 0x7457a8, 1) |  | (ram, 0x7457a8, 1), (unique, 0x2800, 1) | inferred |
| 337 | 0x74577c | (unique, 0x10000c28, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000c28, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x74577c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 339 | 0x74577c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 340 | 0x74577c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 341 | 0x74577c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 342 | 0x74577c | (ram, 0x98cde8, 4) = phi((ram, 0x98cde8, 4), (ram, 0x98cde8, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (ram, 0x98cde8, 4) | inferred |
| 343 | 0x74577c | (ram, 0x98cdec, 4) = phi((ram, 0x98cdec, 4), (ram, 0x98cdec, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (ram, 0x98cdec, 4) | inferred |
| 344 | 0x74577c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 345 | 0x74577c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 346 | 0x74577c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 347 | 0x74577c | (unique, 0x100004f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 348 | 0x74577c | (unique, 0x10000505, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (unique, 0x100004f5, 8), (const, 0x0, 8) | inferred |
| 349 | 0x74577c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000505, 8), (const, 0x20, 8) | inferred |
| 350 | 0x74577c | (register, 0x4000, 8) = cast((unique, 0x10000c28, 8)) | (register, 0x4000, 8) | (unique, 0x10000c28, 8) | inferred |
| 351 | 0x74578c | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x76, 4), (const, 0x40800000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 352 | 0x74578c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x625, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x625, 4) | inferred |
| 353 | 0x74578c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x625, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x625, 4) | inferred |
| 354 | 0x74578c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x625, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x625, 4) | inferred |
| 355 | 0x74578c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x625, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x625, 4) | inferred |
| 356 | 0x74578c | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0x625, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0x625, 4) | inferred |
| 357 | 0x74578c | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0x625, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0x625, 4) | inferred |
| 358 | 0x74578c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x625, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x625, 4) | inferred |
| 359 | 0x74578c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x625, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x625, 4) | inferred |
| 360 | 0x74578c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x625, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x625, 4) | inferred |
| 361 | 0x745790 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 362 | 0x745790 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 363 | 0x74579c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 364 | 0x74579c | (unique, 0x10000525, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000525, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 365 | 0x74579c | (unique, 0x10000535, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x68, 8)) | (unique, 0x10000535, 8) | (unique, 0x10000525, 8), (const, 0x68, 8) | inferred |
| 366 | 0x74579c | (unique, 0x10000545, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x0, 8)) | (unique, 0x10000545, 8) | (unique, 0x10000535, 8), (const, 0x0, 8) | inferred |
| 367 | 0x74579c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000545, 8), (const, 0x8, 8) | inferred |
| 368 | 0x7457a4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 369 | 0x7457a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x745b54, 1) |  | (ram, 0x745b54, 1), (unique, 0x2b00, 1) | inferred |
| 370 | 0x7457a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x7457a8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 372 | 0x7457a8 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 373 | 0x7457a8 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 374 | 0x7457a8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 375 | 0x7457a8 | (ram, 0x98cde8, 4) = phi((ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0... | inferred |
| 376 | 0x7457a8 | (ram, 0x98cdec, 4) = phi((ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0... | inferred |
| 377 | 0x7457a8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 378 | 0x7457a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 379 | 0x7457a8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 380 | 0x7457a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 381 | 0x7457bc | (ram, 0x3220d0, 8)((unique, 0x10000b7a, 8), (unique, 0x1000025d, 8), (register, 0x4000, 8)) |  | (ram, 0x3220d0, 8), (unique, 0x10000b7a, 8), (unique, 0x1000025d, 8... | inferred |
| 382 | 0x7457bc | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000b83, 4), (const, 0x592, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000b83, 4), (const, 0x592, 4) | inferred |
| 383 | 0x7457bc | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000b87, 4), (const, 0x592, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000b87, 4), (const, 0x592, 4) | inferred |
| 384 | 0x7457bc | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000b8b, 4), (const, 0x592, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000b8b, 4), (const, 0x592, 4) | inferred |
| 385 | 0x7457bc | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000b8f, 4), (const, 0x592, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000b8f, 4), (const, 0x592, 4) | inferred |
| 386 | 0x7457bc | (ram, 0x98cde8, 4) = indirect((unique, 0x10000b93, 4), (const, 0x592, 4)) | (ram, 0x98cde8, 4) | (unique, 0x10000b93, 4), (const, 0x592, 4) | inferred |
| 387 | 0x7457bc | (ram, 0x98cdec, 4) = indirect((unique, 0x10000b97, 4), (const, 0x592, 4)) | (ram, 0x98cdec, 4) | (unique, 0x10000b97, 4), (const, 0x592, 4) | inferred |
| 388 | 0x7457bc | (ram, 0xcc2418, 4) = indirect((unique, 0x10000b9b, 4), (const, 0x592, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000b9b, 4), (const, 0x592, 4) | inferred |
| 389 | 0x7457bc | (ram, 0xcdc558, 4) = indirect((unique, 0x10000b9f, 4), (const, 0x592, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000b9f, 4), (const, 0x592, 4) | inferred |
| 390 | 0x7457bc | (ram, 0xcdc580, 4) = indirect((unique, 0x10000ba3, 4), (const, 0x592, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000ba3, 4), (const, 0x592, 4) | inferred |
| 391 | 0x7457bc | (unique, 0x1000025d, 8) = ptrsub((const, 0x0, 8), (const, 0x745c00, 8)) | (unique, 0x1000025d, 8) | (const, 0x0, 8), (const, 0x745c00, 8) | inferred |
| 392 | 0x7457c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x7457c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 394 | 0x7457c4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7457c4 | if ((unique, 0x31400, 1)) goto (ram, 0x745638, 1) |  | (ram, 0x745638, 1), (unique, 0x31400, 1) | inferred |
| 396 | 0x7457c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 397 | 0x7457c8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (unique, 0x10000b83, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 398 | 0x7457c8 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (unique, 0x10000b87, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 399 | 0x7457c8 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (unique, 0x10000b8b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 400 | 0x7457c8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (unique, 0x10000b8f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 401 | 0x7457c8 | (ram, 0x98cde8, 4) = phi((ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (unique, 0x10000b93, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0x98cde8, 4), (ram, 0... | inferred |
| 402 | 0x7457c8 | (ram, 0x98cdec, 4) = phi((ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (unique, 0x10000b97, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0x98cdec, 4), (ram, 0... | inferred |
| 403 | 0x7457c8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x10000b9b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 404 | 0x7457c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000b9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 405 | 0x7457c8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x10000ba3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 406 | 0x7457c8 | (unique, 0x1000056d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 407 | 0x7457c8 | (unique, 0x1000057d, 8) = ptrsub((unique, 0x1000056d, 8), (const, 0x68, 8)) | (unique, 0x1000057d, 8) | (unique, 0x1000056d, 8), (const, 0x68, 8) | inferred |
| 408 | 0x7457c8 | (unique, 0x1000058d, 8) = ptrsub((unique, 0x1000057d, 8), (const, 0x0, 8)) | (unique, 0x1000058d, 8) | (unique, 0x1000057d, 8), (const, 0x0, 8) | inferred |
| 409 | 0x7457c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000058d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000058d, 8), (const, 0x8, 8) | inferred |
| 410 | 0x7457d0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 411 | 0x7457d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7457f4, 1) |  | (ram, 0x7457f4, 1), (unique, 0x2b00, 1) | inferred |
| 412 | 0x7457d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000af7, 8) | exact |
| 413 | 0x7457d4 | (unique, 0x100005a5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005a5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 414 | 0x7457d4 | (unique, 0x100005b5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005b5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 415 | 0x7457d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a5, 8), (const, 0x68, 8) | inferred |
| 416 | 0x7457d4 | (unique, 0x10000af7, 8) = ptrsub((unique, 0x100005b5, 8), (const, 0x0, 8)) | (unique, 0x10000af7, 8) | (unique, 0x100005b5, 8), (const, 0x0, 8) | inferred |
| 417 | 0x7457d8 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 418 | 0x7457dc | if ((register, 0x101, 1)) goto (ram, 0x745810, 1) |  | (ram, 0x745810, 1), (register, 0x101, 1) | inferred |
| 419 | 0x7457e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 420 | 0x7457e0 | (unique, 0x100005c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 421 | 0x7457e0 | (unique, 0x100005d5, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x68, 8)) | (unique, 0x100005d5, 8) | (unique, 0x100005c5, 8), (const, 0x68, 8) | inferred |
| 422 | 0x7457e0 | (unique, 0x100005e5, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x0, 8)) | (unique, 0x100005e5, 8) | (unique, 0x100005d5, 8), (const, 0x0, 8) | inferred |
| 423 | 0x7457e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e5, 8), (const, 0x4, 8) | inferred |
| 424 | 0x7457e4 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 425 | 0x7457ec | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 426 | 0x7457ec | if ((register, 0x101, 1)) goto (ram, 0x7457f0, 1) |  | (ram, 0x7457f0, 1), (register, 0x101, 1) | inferred |
| 427 | 0x7457ec | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 428 | 0x7457ec | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 429 | 0x7457ec | if ((unique, 0x1000020e, 1)) goto (ram, 0x7457f0, 1) |  | (ram, 0x7457f0, 1), (unique, 0x1000020e, 1) | inferred |
| 430 | 0x7457ec | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 431 | 0x7457ec | (unique, 0x1000020e, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000020e, 1) | (unique, 0x1b500, 1) | inferred |
| 432 | 0x7457f0 | if ((register, 0x101, 1)) goto (ram, 0x745810, 1) |  | (ram, 0x745810, 1), (register, 0x101, 1) | inferred |
| 433 | 0x7457f0 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 434 | 0x7457f8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 435 | 0x7457f8 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 436 | 0x7457fc | (unique, 0x30c00, 1) = int_equal((unique, 0x100001d7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d7, 1), (const, 0x0, 1) | inferred |
| 437 | 0x7457fc | if ((unique, 0x30c00, 1)) goto (ram, 0x7458dc, 1) |  | (ram, 0x7458dc, 1), (unique, 0x30c00, 1) | inferred |
| 438 | 0x7457fc | (unique, 0x100001d6, 1) = int_right((unique, 0x10000c5a, 1), (const, 0x1, 4)) | (unique, 0x100001d6, 1) | (unique, 0x10000c5a, 1), (const, 0x1, 4) | inferred |
| 439 | 0x7457fc | (unique, 0x100001d7, 1) = int_and((unique, 0x100001d6, 1), (const, 0x1, 1)) | (unique, 0x100001d7, 1) | (unique, 0x100001d6, 1), (const, 0x1, 1) | inferred |
| 440 | 0x7457fc | (unique, 0x10000c5a, 1) = cast((unique, 0x49f00, 1)) | (unique, 0x10000c5a, 1) | (unique, 0x49f00, 1) | inferred |
| 441 | 0x745800 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 442 | 0x745800 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x54c, 8) | inferred |
| 443 | 0x745804 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 444 | 0x745808 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 445 | 0x74580c | if ((register, 0x108, 1)) goto (ram, 0x7458dc, 1) |  | (ram, 0x7458dc, 1), (register, 0x108, 1) | inferred |
| 446 | 0x745814 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 447 | 0x745814 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 448 | 0x745818 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001d9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d9, 1), (const, 0x0, 1) | inferred |
| 449 | 0x745818 | if ((unique, 0x30c00, 1)) goto (ram, 0x745a90, 1) |  | (ram, 0x745a90, 1), (unique, 0x30c00, 1) | inferred |
| 450 | 0x745818 | (unique, 0x100001d8, 1) = int_right((unique, 0x10000ca8, 1), (const, 0x1, 4)) | (unique, 0x100001d8, 1) | (unique, 0x10000ca8, 1), (const, 0x1, 4) | inferred |
| 451 | 0x745818 | (unique, 0x100001d9, 1) = int_and((unique, 0x100001d8, 1), (const, 0x1, 1)) | (unique, 0x100001d9, 1) | (unique, 0x100001d8, 1), (const, 0x1, 1) | inferred |
| 452 | 0x745818 | (unique, 0x10000ca8, 1) = cast((unique, 0x49f00, 1)) | (unique, 0x10000ca8, 1) | (unique, 0x49f00, 1) | inferred |
| 453 | 0x74581c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 454 | 0x74581c | (unique, 0x10000615, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000615, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 455 | 0x74581c | (unique, 0x10000625, 8) = ptrsub((unique, 0x10000615, 8), (const, 0x0, 8)) | (unique, 0x10000625, 8) | (unique, 0x10000615, 8), (const, 0x0, 8) | inferred |
| 456 | 0x74581c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000625, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000625, 8), (const, 0x8, 8) | inferred |
| 457 | 0x745820 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 458 | 0x745820 | if ((unique, 0x31600, 1)) goto (ram, 0x745a90, 1) |  | (ram, 0x745a90, 1), (unique, 0x31600, 1) | inferred |
| 459 | 0x745824 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x745824 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 461 | 0x745828 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x745828 | if ((unique, 0x31600, 1)) goto (ram, 0x745a90, 1) |  | (ram, 0x745a90, 1), (unique, 0x31600, 1) | inferred |
| 463 | 0x74582c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000645, 8) | exact |
| 464 | 0x74582c | (unique, 0x10000645, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000645, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x745830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x745830 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 467 | 0x745834 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 468 | 0x745834 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2e1, 4) | inferred |
| 469 | 0x745834 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2e1, 4) | inferred |
| 470 | 0x745834 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2e1, 4) | inferred |
| 471 | 0x745834 | (ram, 0x98cde8, 4) = indirect((ram, 0x98cde8, 4), (const, 0x2e1, 4)) | (ram, 0x98cde8, 4) | (ram, 0x98cde8, 4), (const, 0x2e1, 4) | inferred |
| 472 | 0x745834 | (ram, 0x98cdec, 4) = indirect((ram, 0x98cdec, 4), (const, 0x2e1, 4)) | (ram, 0x98cdec, 4) | (ram, 0x98cdec, 4), (const, 0x2e1, 4) | inferred |
| 473 | 0x745834 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2e1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2e1, 4) | inferred |
| 474 | 0x745834 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e1, 4) | inferred |
| 475 | 0x745834 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2e1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2e1, 4) | inferred |
| 476 | 0x745838 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd3, 4) | inferred |
| 477 | 0x74583c | if ((register, 0x108, 1)) goto (ram, 0x745a90, 1) |  | (ram, 0x745a90, 1), (register, 0x108, 1) | inferred |
| 478 | 0x745840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 479 | 0x745840 | (unique, 0x1000064d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000064d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 480 | 0x745840 | (unique, 0x1000065d, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x0, 8)) | (unique, 0x1000065d, 8) | (unique, 0x1000064d, 8), (const, 0x0, 8) | inferred |
| 481 | 0x745840 | (unique, 0x1000066d, 8) = ptrsub((unique, 0x1000065d, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (unique, 0x1000065d, 8), (const, 0x0, 8) | inferred |
| 482 | 0x745840 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000066d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000066d, 8), (const, 0x18, 8) | inferred |
| 483 | 0x745844 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000b07, 8) | exact |
| 484 | 0x745844 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 485 | 0x745844 | (unique, 0x10000685, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000685, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 486 | 0x745844 | (unique, 0x10000695, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000695, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 487 | 0x745844 | (unique, 0x1000069d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000069d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 488 | 0x745844 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000685, 8), (const, 0x68, 8) | inferred |
| 489 | 0x745844 | (unique, 0x100006b5, 8) = ptrsub((unique, 0x1000069d, 8), (const, 0x68, 8)) | (unique, 0x100006b5, 8) | (unique, 0x1000069d, 8), (const, 0x68, 8) | inferred |
| 490 | 0x745844 | (unique, 0x100006c5, 8) = ptrsub((unique, 0x100006b5, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (unique, 0x100006b5, 8), (const, 0x0, 8) | inferred |
| 491 | 0x745844 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006c5, 8), (const, 0x4, 8) | inferred |
| 492 | 0x745844 | (unique, 0x10000b07, 8) = ptrsub((unique, 0x10000695, 8), (const, 0x0, 8)) | (unique, 0x10000b07, 8) | (unique, 0x10000695, 8), (const, 0x0, 8) | inferred |
| 493 | 0x745848 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 494 | 0x745848 | (unique, 0x100006dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006dd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 495 | 0x745848 | (unique, 0x100006ed, 8) = ptrsub((unique, 0x100006dd, 8), (const, 0x68, 8)) | (unique, 0x100006ed, 8) | (unique, 0x100006dd, 8), (const, 0x68, 8) | inferred |
| 496 | 0x745848 | (unique, 0x100006fd, 8) = ptrsub((unique, 0x100006ed, 8), (const, 0x0, 8)) | (unique, 0x100006fd, 8) | (unique, 0x100006ed, 8), (const, 0x0, 8) | inferred |
| 497 | 0x745848 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006fd, 8), (const, 0x8, 8) | inferred |
| 498 | 0x74584c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 499 | 0x74584c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 97 | **Edges:** 157

```mermaid
flowchart TD
    BB0["Block 0\n0x745550\n0x745588"]
    BB1["Block 1\n0x74558c\n0x745590"]
    BB2["Block 2\n0x7455b0\n0x7455bc"]
    BB3["Block 3\n0x745594\n0x7455ac"]
    BB4["Block 4\n0x7455c0\n0x7455cc"]
    BB5["Block 5\n0x7455d0\n0x7455d8"]
    BB6["Block 6\n0x7455dc\n0x7455f4"]
    BB7["Block 7\n0x7455f8\n0x745604"]
    BB8["Block 8\n0x745610\n0x745610"]
    BB9["Block 9\n0x745608\n0x74560c"]
    BB10["Block 10\n0x745614\n0x74562c"]
    BB11["Block 11\n0x745630\n0x745634"]
    BB12["Block 12\n0x7456bc\n0x7456d0"]
    BB13["Block 13\n0x745738\n0x745748"]
    BB14["Block 14\n0x74574c\n0x74575c"]
    BB15["Block 15\n0x745760\n0x74576c"]
    BB16["Block 16\n0x745770\n0x745778"]
    BB17["Block 17\n0x74577c\n0x745794"]
    BB18["Block 18\n0x7456d4\n0x7456d4"]
    BB19["Block 19\n0x7456d8\n0x7456dc"]
    BB20["Block 20\n0x7456e0\n0x7456f4"]
    BB21["Block 21\n0x7456f8\n0x745704"]
    BB22["Block 22\n0x745708\n0x745710"]
    BB23["Block 23\n0x745718\n0x745730"]
    BB24["Block 24\n0x74579c\n0x7457a4"]
    BB25["Block 25\n0x7457a8\n0x7457ac"]
    BB26["Block 26\n0x745b54\n0x745b98"]
    BB27["Block 27\n0x745b98\n0x745b98"]
    BB28["Block 28\n0x7457b0\n0x7457c4"]
    BB29["Block 29\n0x745638\n0x745640"]
    BB30["Block 30\n0x745644\n0x745648"]
    BB31["Block 31\n0x74564c\n0x74565c"]
    BB32["Block 32\n0x745660\n0x74566c"]
    BB33["Block 33\n0x745670\n0x745678"]
    BB34["Block 34\n0x7457c8\n0x7457d0"]
    BB35["Block 35\n0x7457d4\n0x7457dc"]
    BB36["Block 36\n0x7457e0\n0x7457ec"]
    BB37["Block 37\n0x7457ec\n0x7457ec"]
    BB38["Block 38\n0x7457ec\n0x7457ec"]
    BB39["Block 39\n0x7457f0\n0x7457f0"]
    BB40["Block 40\n0x7457f4\n0x7457fc"]
    BB41["Block 41\n0x745800\n0x74580c"]
    BB42["Block 42\n0x7458dc\n0x7458e4"]
    BB43["Block 43\n0x7458e8\n0x7458e8"]
    BB44["Block 44\n0x7458ec\n0x7458f0"]
    BB45["Block 45\n0x74593c\n0x745944"]
    BB46["Block 46\n0x7458f4\n0x745934"]
    BB47["Block 47\n0x745948\n0x745950"]
    BB48["Block 48\n0x745954\n0x745964"]
    BB49["Block 49\n0x745998\n0x745998"]
    BB50["Block 50\n0x745968\n0x745984"]
    BB51["Block 51\n0x74599c\n0x74599c"]
    BB52["Block 52\n0x745a24\n0x745a2c"]
    BB53["Block 53\n0x745a30\n0x745a40"]
    BB54["Block 54\n0x745a44\n0x745a48"]
    BB55["Block 55\n0x745a4c\n0x745a54"]
    BB56["Block 56\n0x745a58\n0x745a8c"]
    BB57["Block 57\n0x745988\n0x745994"]
    BB58["Block 58\n0x7459a0\n0x7459bc"]
    BB59["Block 59\n0x7459c0\n0x7459c4"]
    BB60["Block 60\n0x7459c8\n0x7459cc"]
    BB61["Block 61\n0x7459d0\n0x7459d4"]
    BB62["Block 62\n0x7459d8\n0x7459dc"]
    BB63["Block 63\n0x7459e0\n0x745a0c"]
    BB64["Block 64\n0x745a10\n0x745b50"]
    BB65["Block 65\n0x745810\n0x745818"]
    BB66["Block 66\n0x74581c\n0x745820"]
    BB67["Block 67\n0x745824\n0x745828"]
    BB68["Block 68\n0x74582c\n0x74583c"]
    BB69["Block 69\n0x745840\n0x74586c"]
    BB70["Block 70\n0x745870\n0x745878"]
    BB71["Block 71\n0x74587c\n0x7458d4"]
    BB72["Block 72\n0x745a90\n0x745a94"]
    BB73["Block 73\n0x74567c\n0x7456b4"]
    BB74["Block 74\n0x7458d4\n0x7458d4"]
    BB75["Block 75\n0x745a98\n0x745aa0"]
    BB76["Block 76\n0x745aa4\n0x745ab0"]
    BB77["Block 77\n0x745ab4\n0x745ac4"]
    BB78["Block 78\n0x745b3c\n0x745b50"]
    BB79["Block 79\n0x745ac8\n0x745ad4"]
    BB80["Block 80\n0x745b3c\n0x745b50"]
    BB81["Block 81\n0x745ad8\n0x745ae8"]
    BB82["Block 82\n0x745aec\n0x745b08"]
    BB83["Block 83\n0x745b0c\n0x745b10"]
    BB84["Block 84\n0x745b14\n0x745b24"]
    BB85["Block 85\n0x745ba0\n0x745ba0"]
    BB86["Block 86\n0x745b28\n0x745b2c"]
    BB87["Block 87\n0x745b30\n0x745b34"]
    BB88["Block 88\n0x745b38\n0x745b50"]
    BB89["Block 89\n0x745ba4\n0x745bc4"]
    BB90["Block 90\n0x745b3c\n0x745bd4"]
    BB91["Block 91\n0x745bd8\n0x745bd8"]
    BB92["Block 92\n0x745b3c\n0x745b50"]
    BB93["Block 93\n0x745bdc\n0x745bec"]
    BB94["Block 94\n0x745b3c\n0x745b50"]
    BB95["Block 95\n0x745b3c\n0x745bfc"]
    BB96["Block 96\n0x745b38\n0x745b50"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB25
    BB17 -->|"fallthrough"| BB27
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB73
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB73
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB40
    BB35 -->|"branch false"| BB65
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB65
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB65
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB51
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB51
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"branch false"| BB57
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB58
    BB52 -->|"branch false"| BB72
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB72
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB72
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB72
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB72
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB61
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB61
    BB60 -->|"branch false"| BB72
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB65 -->|"branch false"| BB72
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB72
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB72
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB72
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB74
    BB72 -->|"fallthrough"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB96
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB96
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB96
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB95
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB95
    BB81 -->|"branch false"| BB96
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB96
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB85
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB89
    BB86 -->|"branch false"| BB89
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB96
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB95
    BB91 -->|"branch false"| BB95
    BB91 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB95
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745550 | 0x745588 | 0 | 2 |
| 1 | 0x74558c | 0x745590 | 1 | 2 |
| 2 | 0x7455b0 | 0x7455bc | 1 | 1 |
| 3 | 0x745594 | 0x7455ac | 1 | 1 |
| 4 | 0x7455c0 | 0x7455cc | 2 | 2 |
| 5 | 0x7455d0 | 0x7455d8 | 1 | 2 |
| 6 | 0x7455dc | 0x7455f4 | 1 | 2 |
| 7 | 0x7455f8 | 0x745604 | 1 | 2 |
| 8 | 0x745610 | 0x745610 | 1 | 1 |
| 9 | 0x745608 | 0x74560c | 1 | 1 |
| 10 | 0x745614 | 0x74562c | 2 | 1 |
| 11 | 0x745630 | 0x745634 | 5 | 2 |
| 12 | 0x7456bc | 0x7456d0 | 1 | 2 |
| 13 | 0x745738 | 0x745748 | 1 | 2 |
| 14 | 0x74574c | 0x74575c | 1 | 2 |
| 15 | 0x745760 | 0x74576c | 2 | 2 |
| 16 | 0x745770 | 0x745778 | 1 | 2 |
| 17 | 0x74577c | 0x745794 | 2 | 1 |
| 18 | 0x7456d4 | 0x7456d4 | 1 | 2 |
| 19 | 0x7456d8 | 0x7456dc | 1 | 2 |
| 20 | 0x7456e0 | 0x7456f4 | 1 | 2 |
| 21 | 0x7456f8 | 0x745704 | 2 | 2 |
| 22 | 0x745708 | 0x745710 | 1 | 2 |
| 23 | 0x745718 | 0x745730 | 2 | 1 |
| 24 | 0x74579c | 0x7457a4 | 1 | 2 |
| 25 | 0x7457a8 | 0x7457ac | 5 | 1 |
| 26 | 0x745b54 | 0x745b98 | 1 | 1 |
| 27 | 0x745b98 | 0x745b98 | 4 | 2 |
| 28 | 0x7457b0 | 0x7457c4 | 1 | 2 |
| 29 | 0x745638 | 0x745640 | 2 | 2 |
| 30 | 0x745644 | 0x745648 | 1 | 2 |
| 31 | 0x74564c | 0x74565c | 1 | 2 |
| 32 | 0x745660 | 0x74566c | 1 | 2 |
| 33 | 0x745670 | 0x745678 | 1 | 2 |
| 34 | 0x7457c8 | 0x7457d0 | 6 | 2 |
| 35 | 0x7457d4 | 0x7457dc | 1 | 2 |
| 36 | 0x7457e0 | 0x7457ec | 1 | 2 |
| 37 | 0x7457ec | 0x7457ec | 1 | 2 |
| 38 | 0x7457ec | 0x7457ec | 1 | 1 |
| 39 | 0x7457f0 | 0x7457f0 | 3 | 2 |
| 40 | 0x7457f4 | 0x7457fc | 2 | 2 |
| 41 | 0x745800 | 0x74580c | 1 | 2 |
| 42 | 0x7458dc | 0x7458e4 | 2 | 2 |
| 43 | 0x7458e8 | 0x7458e8 | 1 | 1 |
| 44 | 0x7458ec | 0x7458f0 | 2 | 2 |
| 45 | 0x74593c | 0x745944 | 1 | 2 |
| 46 | 0x7458f4 | 0x745934 | 1 | 2 |
| 47 | 0x745948 | 0x745950 | 2 | 2 |
| 48 | 0x745954 | 0x745964 | 1 | 2 |
| 49 | 0x745998 | 0x745998 | 2 | 1 |
| 50 | 0x745968 | 0x745984 | 1 | 2 |
| 51 | 0x74599c | 0x74599c | 4 | 2 |
| 52 | 0x745a24 | 0x745a2c | 1 | 2 |
| 53 | 0x745a30 | 0x745a40 | 1 | 2 |
| 54 | 0x745a44 | 0x745a48 | 1 | 2 |
| 55 | 0x745a4c | 0x745a54 | 1 | 2 |
| 56 | 0x745a58 | 0x745a8c | 1 | 1 |
| 57 | 0x745988 | 0x745994 | 1 | 1 |
| 58 | 0x7459a0 | 0x7459bc | 2 | 2 |
| 59 | 0x7459c0 | 0x7459c4 | 1 | 2 |
| 60 | 0x7459c8 | 0x7459cc | 1 | 2 |
| 61 | 0x7459d0 | 0x7459d4 | 3 | 2 |
| 62 | 0x7459d8 | 0x7459dc | 1 | 2 |
| 63 | 0x7459e0 | 0x745a0c | 1 | 1 |
| 64 | 0x745a10 | 0x745b50 | 3 | 0 |
| 65 | 0x745810 | 0x745818 | 3 | 2 |
| 66 | 0x74581c | 0x745820 | 1 | 2 |
| 67 | 0x745824 | 0x745828 | 1 | 2 |
| 68 | 0x74582c | 0x74583c | 1 | 2 |
| 69 | 0x745840 | 0x74586c | 1 | 2 |
| 70 | 0x745870 | 0x745878 | 1 | 2 |
| 71 | 0x74587c | 0x7458d4 | 1 | 1 |
| 72 | 0x745a90 | 0x745a94 | 12 | 1 |
| 73 | 0x74567c | 0x7456b4 | 2 | 1 |
| 74 | 0x7458d4 | 0x7458d4 | 3 | 2 |
| 75 | 0x745a98 | 0x745aa0 | 1 | 2 |
| 76 | 0x745aa4 | 0x745ab0 | 1 | 2 |
| 77 | 0x745ab4 | 0x745ac4 | 1 | 2 |
| 78 | 0x745b3c | 0x745b50 | 1 | 0 |
| 79 | 0x745ac8 | 0x745ad4 | 1 | 2 |
| 80 | 0x745b3c | 0x745b50 | 1 | 0 |
| 81 | 0x745ad8 | 0x745ae8 | 1 | 2 |
| 82 | 0x745aec | 0x745b08 | 1 | 2 |
| 83 | 0x745b0c | 0x745b10 | 1 | 2 |
| 84 | 0x745b14 | 0x745b24 | 1 | 2 |
| 85 | 0x745ba0 | 0x745ba0 | 2 | 1 |
| 86 | 0x745b28 | 0x745b2c | 1 | 2 |
| 87 | 0x745b30 | 0x745b34 | 1 | 2 |
| 88 | 0x745b38 | 0x745b50 | 1 | 0 |
| 89 | 0x745ba4 | 0x745bc4 | 3 | 2 |
| 90 | 0x745b3c | 0x745bd4 | 1 | 0 |
| 91 | 0x745bd8 | 0x745bd8 | 1 | 2 |
| 92 | 0x745b3c | 0x745b50 | 1 | 0 |
| 93 | 0x745bdc | 0x745bec | 1 | 2 |
| 94 | 0x745b3c | 0x745b50 | 1 | 0 |
| 95 | 0x745b3c | 0x745bfc | 1 | 0 |
| 96 | 0x745b38 | 0x745b50 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 95 | **Edges:** 166

```mermaid
flowchart TD
    BB0["Block 0\n0x745550\n0x74558b"]
    BB1["Block 1\n0x74558c\n0x745593"]
    BB2["Block 2\n0x745594\n0x7455af"]
    BB3["Block 3\n0x7455b0\n0x7455bf"]
    BB4["Block 4\n0x7455c0\n0x7455cf"]
    BB5["Block 5\n0x7455d0\n0x7455db"]
    BB6["Block 6\n0x7455dc\n0x7455f7"]
    BB7["Block 7\n0x7455f8\n0x745607"]
    BB8["Block 8\n0x745608\n0x74560f"]
    BB9["Block 9\n0x745610\n0x745613"]
    BB10["Block 10\n0x745614\n0x74562f"]
    BB11["Block 11\n0x745630\n0x745637"]
    BB12["Block 12\n0x745638\n0x745643"]
    BB13["Block 13\n0x745644\n0x74564b"]
    BB14["Block 14\n0x74564c\n0x74565f"]
    BB15["Block 15\n0x745660\n0x74566f"]
    BB16["Block 16\n0x745670\n0x74567b"]
    BB17["Block 17\n0x74567c\n0x7456b7"]
    BB18["Block 18\n0x7456b8\n0x7456bb"]
    BB19["Block 19\n0x7456bc\n0x7456d3"]
    BB20["Block 20\n0x7456d4\n0x7456d7"]
    BB21["Block 21\n0x7456d8\n0x7456df"]
    BB22["Block 22\n0x7456e0\n0x7456f7"]
    BB23["Block 23\n0x7456f8\n0x745707"]
    BB24["Block 24\n0x745708\n0x745713"]
    BB25["Block 25\n0x745714\n0x745717"]
    BB26["Block 26\n0x745718\n0x745733"]
    BB27["Block 27\n0x745734\n0x745737"]
    BB28["Block 28\n0x745738\n0x74574b"]
    BB29["Block 29\n0x74574c\n0x74575f"]
    BB30["Block 30\n0x745760\n0x74576f"]
    BB31["Block 31\n0x745770\n0x74577b"]
    BB32["Block 32\n0x74577c\n0x745797"]
    BB33["Block 33\n0x745798\n0x74579b"]
    BB34["Block 34\n0x74579c\n0x7457a7"]
    BB35["Block 35\n0x7457a8\n0x7457af"]
    BB36["Block 36\n0x7457b0\n0x7457c7"]
    BB37["Block 37\n0x7457c8\n0x7457d3"]
    BB38["Block 38\n0x7457d4\n0x7457df"]
    BB39["Block 39\n0x7457e0\n0x7457f3"]
    BB40["Block 40\n0x7457f4\n0x7457ff"]
    BB41["Block 41\n0x745800\n0x74580f"]
    BB42["Block 42\n0x745810\n0x74581b"]
    BB43["Block 43\n0x74581c\n0x745823"]
    BB44["Block 44\n0x745824\n0x74582b"]
    BB45["Block 45\n0x74582c\n0x74583f"]
    BB46["Block 46\n0x745840\n0x74586f"]
    BB47["Block 47\n0x745870\n0x74587b"]
    BB48["Block 48\n0x74587c\n0x7458d7"]
    BB49["Block 49\n0x7458d8\n0x7458db"]
    BB50["Block 50\n0x7458dc\n0x7458e7"]
    BB51["Block 51\n0x7458e8\n0x7458eb"]
    BB52["Block 52\n0x7458ec\n0x7458f3"]
    BB53["Block 53\n0x7458f4\n0x745937"]
    BB54["Block 54\n0x745938\n0x74593b"]
    BB55["Block 55\n0x74593c\n0x745947"]
    BB56["Block 56\n0x745948\n0x745953"]
    BB57["Block 57\n0x745954\n0x745967"]
    BB58["Block 58\n0x745968\n0x745987"]
    BB59["Block 59\n0x745988\n0x745997"]
    BB60["Block 60\n0x745998\n0x74599b"]
    BB61["Block 61\n0x74599c\n0x74599f"]
    BB62["Block 62\n0x7459a0\n0x7459bf"]
    BB63["Block 63\n0x7459c0\n0x7459c7"]
    BB64["Block 64\n0x7459c8\n0x7459cf"]
    BB65["Block 65\n0x7459d0\n0x7459d7"]
    BB66["Block 66\n0x7459d8\n0x7459df"]
    BB67["Block 67\n0x7459e0\n0x745a0f"]
    BB68["Block 68\n0x745a10\n0x745a23"]
    BB69["Block 69\n0x745a24\n0x745a2f"]
    BB70["Block 70\n0x745a30\n0x745a43"]
    BB71["Block 71\n0x745a44\n0x745a4b"]
    BB72["Block 72\n0x745a4c\n0x745a57"]
    BB73["Block 73\n0x745a58\n0x745a8f"]
    BB74["Block 74\n0x745a90\n0x745a97"]
    BB75["Block 75\n0x745a98\n0x745aa3"]
    BB76["Block 76\n0x745aa4\n0x745ab3"]
    BB77["Block 77\n0x745ab4\n0x745ac7"]
    BB78["Block 78\n0x745ac8\n0x745ad7"]
    BB79["Block 79\n0x745ad8\n0x745aeb"]
    BB80["Block 80\n0x745aec\n0x745b0b"]
    BB81["Block 81\n0x745b0c\n0x745b13"]
    BB82["Block 82\n0x745b14\n0x745b27"]
    BB83["Block 83\n0x745b28\n0x745b2f"]
    BB84["Block 84\n0x745b30\n0x745b37"]
    BB85["Block 85\n0x745b38\n0x745b3b"]
    BB86["Block 86\n0x745b3c\n0x745b53"]
    BB87["Block 87\n0x745b54\n0x745b9b"]
    BB88["Block 88\n0x745b9c\n0x745b9f"]
    BB89["Block 89\n0x745ba0\n0x745ba3"]
    BB90["Block 90\n0x745ba4\n0x745bc7"]
    BB91["Block 91\n0x745bc8\n0x745bd7"]
    BB92["Block 92\n0x745bd8\n0x745bdb"]
    BB93["Block 93\n0x745bdc\n0x745bef"]
    BB94["Block 94\n0x745bf0\n0x745bff"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB37
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB37
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB37
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB37
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB85
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB75
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB34
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB35
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB35
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB36
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB37
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"CONDITIONAL JUMP"| BB87
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB12
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB50
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB50
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB74
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB74
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB74
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB74
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB74
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB74
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB75
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB85
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB61
    BB55 -->|"CONDITIONAL JUMP"| BB61
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB69
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB74
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB86
    BB69 -->|"CONDITIONAL JUMP"| BB74
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB74
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB85
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB85
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB85
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB86
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB86
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB85
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB85
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB89
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB89
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB90
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB90
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB87 -->|"CONDITIONAL JUMP"| BB36
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB37
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB86
    BB92 -->|"CONDITIONAL JUMP"| BB86
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB86
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB86
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x745550 | 0x74558b | 15 |
| 1 | 0x74558c | 0x745593 | 2 |
| 2 | 0x745594 | 0x7455af | 7 |
| 3 | 0x7455b0 | 0x7455bf | 4 |
| 4 | 0x7455c0 | 0x7455cf | 4 |
| 5 | 0x7455d0 | 0x7455db | 3 |
| 6 | 0x7455dc | 0x7455f7 | 7 |
| 7 | 0x7455f8 | 0x745607 | 4 |
| 8 | 0x745608 | 0x74560f | 2 |
| 9 | 0x745610 | 0x745613 | 1 |
| 10 | 0x745614 | 0x74562f | 7 |
| 11 | 0x745630 | 0x745637 | 2 |
| 12 | 0x745638 | 0x745643 | 3 |
| 13 | 0x745644 | 0x74564b | 2 |
| 14 | 0x74564c | 0x74565f | 5 |
| 15 | 0x745660 | 0x74566f | 4 |
| 16 | 0x745670 | 0x74567b | 3 |
| 17 | 0x74567c | 0x7456b7 | 15 |
| 18 | 0x7456b8 | 0x7456bb | 1 |
| 19 | 0x7456bc | 0x7456d3 | 6 |
| 20 | 0x7456d4 | 0x7456d7 | 1 |
| 21 | 0x7456d8 | 0x7456df | 2 |
| 22 | 0x7456e0 | 0x7456f7 | 6 |
| 23 | 0x7456f8 | 0x745707 | 4 |
| 24 | 0x745708 | 0x745713 | 3 |
| 25 | 0x745714 | 0x745717 | 1 |
| 26 | 0x745718 | 0x745733 | 7 |
| 27 | 0x745734 | 0x745737 | 1 |
| 28 | 0x745738 | 0x74574b | 5 |
| 29 | 0x74574c | 0x74575f | 5 |
| 30 | 0x745760 | 0x74576f | 4 |
| 31 | 0x745770 | 0x74577b | 3 |
| 32 | 0x74577c | 0x745797 | 7 |
| 33 | 0x745798 | 0x74579b | 1 |
| 34 | 0x74579c | 0x7457a7 | 3 |
| 35 | 0x7457a8 | 0x7457af | 2 |
| 36 | 0x7457b0 | 0x7457c7 | 6 |
| 37 | 0x7457c8 | 0x7457d3 | 3 |
| 38 | 0x7457d4 | 0x7457df | 3 |
| 39 | 0x7457e0 | 0x7457f3 | 5 |
| 40 | 0x7457f4 | 0x7457ff | 3 |
| 41 | 0x745800 | 0x74580f | 4 |
| 42 | 0x745810 | 0x74581b | 3 |
| 43 | 0x74581c | 0x745823 | 2 |
| 44 | 0x745824 | 0x74582b | 2 |
| 45 | 0x74582c | 0x74583f | 5 |
| 46 | 0x745840 | 0x74586f | 12 |
| 47 | 0x745870 | 0x74587b | 3 |
| 48 | 0x74587c | 0x7458d7 | 23 |
| 49 | 0x7458d8 | 0x7458db | 1 |
| 50 | 0x7458dc | 0x7458e7 | 3 |
| 51 | 0x7458e8 | 0x7458eb | 1 |
| 52 | 0x7458ec | 0x7458f3 | 2 |
| 53 | 0x7458f4 | 0x745937 | 17 |
| 54 | 0x745938 | 0x74593b | 1 |
| 55 | 0x74593c | 0x745947 | 3 |
| 56 | 0x745948 | 0x745953 | 3 |
| 57 | 0x745954 | 0x745967 | 5 |
| 58 | 0x745968 | 0x745987 | 8 |
| 59 | 0x745988 | 0x745997 | 4 |
| 60 | 0x745998 | 0x74599b | 1 |
| 61 | 0x74599c | 0x74599f | 1 |
| 62 | 0x7459a0 | 0x7459bf | 8 |
| 63 | 0x7459c0 | 0x7459c7 | 2 |
| 64 | 0x7459c8 | 0x7459cf | 2 |
| 65 | 0x7459d0 | 0x7459d7 | 2 |
| 66 | 0x7459d8 | 0x7459df | 2 |
| 67 | 0x7459e0 | 0x745a0f | 12 |
| 68 | 0x745a10 | 0x745a23 | 5 |
| 69 | 0x745a24 | 0x745a2f | 3 |
| 70 | 0x745a30 | 0x745a43 | 5 |
| 71 | 0x745a44 | 0x745a4b | 2 |
| 72 | 0x745a4c | 0x745a57 | 3 |
| 73 | 0x745a58 | 0x745a8f | 14 |
| 74 | 0x745a90 | 0x745a97 | 2 |
| 75 | 0x745a98 | 0x745aa3 | 3 |
| 76 | 0x745aa4 | 0x745ab3 | 4 |
| 77 | 0x745ab4 | 0x745ac7 | 5 |
| 78 | 0x745ac8 | 0x745ad7 | 4 |
| 79 | 0x745ad8 | 0x745aeb | 5 |
| 80 | 0x745aec | 0x745b0b | 8 |
| 81 | 0x745b0c | 0x745b13 | 2 |
| 82 | 0x745b14 | 0x745b27 | 5 |
| 83 | 0x745b28 | 0x745b2f | 2 |
| 84 | 0x745b30 | 0x745b37 | 2 |
| 85 | 0x745b38 | 0x745b3b | 1 |
| 86 | 0x745b3c | 0x745b53 | 6 |
| 87 | 0x745b54 | 0x745b9b | 18 |
| 88 | 0x745b9c | 0x745b9f | 1 |
| 89 | 0x745ba0 | 0x745ba3 | 1 |
| 90 | 0x745ba4 | 0x745bc7 | 9 |
| 91 | 0x745bc8 | 0x745bd7 | 4 |
| 92 | 0x745bd8 | 0x745bdb | 1 |
| 93 | 0x745bdc | 0x745bef | 5 |
| 94 | 0x745bf0 | 0x745bff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 13 | 17 |
| 12 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 19 | 23 |
| 18 | 24 |
| 12 | 25 |
| 24 | 26 |
| 12 | 27 |
| 27 | 28 |
| 11 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 11 | 34 |
| 34 | 35 |
| 35 | 36 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 44 | 47 |
| 47 | 48 |
| 47 | 49 |
| 48 | 50 |
| 44 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 50 | 57 |
| 44 | 58 |
| 58 | 59 |
| 59 | 60 |
| 58 | 61 |
| 61 | 62 |
| 62 | 63 |
| 61 | 64 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 32 | 73 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 79 |
| 79 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 83 | 85 |
| 84 | 86 |
| 86 | 87 |
| 83 | 89 |
| 89 | 91 |
| 91 | 93 |
| 77 | 95 |
| 74 | 96 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000315, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| global_write | addr: (unique, 0x10000c10, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000c7e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000ca0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessPed -->|"call"| ApplyMoveForce_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessPed -->|"call"| ApplyMoveForce_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    ProcessPed -->|"call"| ProcessVerticalLine_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
    TestForClimb_callee["TestForClimb"]
    ProcessPed -->|"call"| TestForClimb_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x7455fc` | No | Yes | IsPlayer |
| `Say` | `CPed` | `0x325d10` | `0x745628` | No | Yes | Say |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7456a8` | No | Yes | ApplyMoveForce |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7456ec` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x745728` | No | Yes | BlendAnimation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x745740` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x745754` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x74578c` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x7457bc` | No | Yes | SetDeleteCallback |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x745834` | Yes | No |  |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x745898` | No | Yes | ApplyMoveForce |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x745928` | No | Yes | ProcessVerticalLine |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x745a08` | No | Yes | SetFinishCallback |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x745a64` | No | Yes | SetDeleteCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x745a78` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x745a8c` | No | Yes | SetDeleteCallback |
| `IsPlayer` | `CPed` | `0x328750` | `0x745ab8` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x745b1c` | Yes | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x745b64` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x745b78` | No | Yes | SetDeleteCallback |
| `TestForClimb` | `CTaskSimpleClimb` | `0x745c20` | `0x745bbc` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x745bcc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883518` | — | — | INDIRECTION | No | Yes |
| `0x8fd2f8` | — | — | DATA | No | Yes |
| `0x93a478` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleInAir`

```mermaid
classDiagram
    class CTaskSimpleInAir {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CAnimBlendAssociation * m_pAnim
        ApplyRollAndPitch()
        CTaskSimpleInAir()
        CreateTask()
        CreateTask()
        CTaskSimpleInAir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a420`
