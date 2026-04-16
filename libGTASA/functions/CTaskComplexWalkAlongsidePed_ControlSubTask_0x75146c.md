# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexWalkAlongsidePed::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75146c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexWalkAlongsidePed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkAlongsidePed` |
| **Class** | `CTaskComplexWalkAlongsidePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 308 |
| **Body Range** | `0x75146c` .. `0x75193b` |

## Function Metadata

**Comment:**

TaskPartner.cpp:1544
DWARF DIE: 101ab02
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexWalkAlongsidePed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75146c
 * Qualified namespace: CTaskComplexWalkAlongsidePed
 * Class / struct (namespace): CTaskComplexWalkAlongsidePed
 * Signature: CTask * ControlSubTask(CTaskComplexWalkAlongsidePed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: GetMoveStateFromGoToTask @ 0x327a60 | CPedIntelligence
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SetMoveAnimSpeed @ 0x331520 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: undefined1 * | undefined1
 * TYPE: CTaskComplexWalkAlongsidePed * | CTaskComplexWalkAlongsidePed
 * TYPE: int | int
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CTask * | CTask
 * TYPE: ulong | ulong
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: float | float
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

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:1544
   DWARF DIE: 101ab02
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexWalkAlongsidePed * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexWalkAlongsidePed::ControlSubTask(CTaskComplexWalkAlongsidePed *this,CPed *pPed)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  RwReal RVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  CAnimBlendAssociation *pAnim;
  CAnimBlendAssociation *pAnim_00;
  CTask *pCVar9;
  CTaskSimpleStandStill *this_00;
  CMatrix *pCVar10;
  CTask *pCVar11;
  ulong uVar12;
  CMatrix *pCVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  CVector CVar27;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: CAnimBlendAssociation * pTargetAnim@[???]
                       Unresolved local var: int eTargetMoveState@[???]
                       Unresolved local var: float fDistSqr@[???]
                       Unresolved local var: bool bFiddledWithAnimSpeed@[???]
                       Unresolved local var: bool bFiddledWithTargetPedAnimSpeed@[???]
                       Unresolved local var: bool bTargetIsMoving@[???]
                       Unresolved local var: CVector vDiff@[???] */
  if (this->m_pTargetPed == (CPed *)0x0) {
    pCVar11 = (this->super_CTaskComplex).m_pSubTask;
    uVar7 = (*pCVar11->_vptr_CTask[7])(pCVar11,pPed,1,0);
    if ((uVar7 & 1) != 0) {
      return (CTask *)0x0;
    }
    goto LAB_00751728;
  }
  pAnim = RpAnimBlendClumpGetAssociation
                    ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0);
  pAnim_00 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(this->m_pTargetPed->super_CPhysical).super_CEntity.m_pRwObject,0
                       );
  uVar7 = CPedIntelligence::GetMoveStateFromGoToTask(this->m_pTargetPed->m_pPedIntelligence);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar4 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar10->tx;
  }
  pCVar3 = pCVar4;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar13->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar24 = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
  fVar25 = (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
  fVar26 = fVar25 * fVar25 + fVar24 * fVar24 + 0.0;
  if (this->m_giveUpDist * this->m_giveUpDist < fVar26) {
    return (CTask *)0x0;
  }
  iVar8 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar8 == 0x38b) {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: CEntitySeekPosCalculatorXYOffset * xyoffset@[???]
                       Unresolved local var: TTaskComplexSeekEntityXYOffset * pSeekEntityTask@[???]
                       Unresolved local var: CTaskComplexFollowNodeRoute * pTaskNodeRoute@[???]
                       Unresolved local var: CTaskSimpleGoToPoint * pTaskGoToPoint@[???]
                       Unresolved local var: bool bStuck@[???] */
    pCVar11 = (this->super_CTaskComplex).m_pSubTask;
    RVar5 = (this->m_Offset).super_RwV3d.z;
                    /* Begin: inline void
                       SetGoToPointDistance(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, float d) */
    iVar8 = pPed->m_pPedIntelligence->m_iStaticCounter;
                    /* Begin: inline void SetOffset(CEntitySeekPosCalculatorXYOffset * this, CVector
                       offset) */
    pCVar11[5].m_pParent = *(CTask **)&(this->m_Offset).super_RwV3d;
    *(RwReal *)&pCVar11[6]._vptr_CTask = RVar5;
    *(undefined4 *)&pCVar11[3]._vptr_CTask = 0x40400000;
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar11 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x38a);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar9 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,900);
    lVar15 = 0;
    if (pCVar11 == (CTask *)0x0) {
      lVar14 = 0;
      if (pCVar9 != (CTask *)0x0) {
                    /* Begin: lexical_block_5_8 - Disjoint
                       Unresolved local var: float fMaxSpeed@[???]
                       Unresolved local var: float fMinSpeed@[???]
                       Unresolved local var: float fSpeedEqual@[???]
                       Unresolved local var: float fSpeedInc@[???]
                       Unresolved local var: float fDistToSpeedUpSqr@[???]
                       Unresolved local var: float fDistToSlowDownSqr@[???]
                       Unresolved local var: float fDistToExtendTargetSqr@[???]
                       Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: CVector vGotoTargetDiff@[???] */
        CVar27 = operator*((this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.
                           m_pMat,&this->m_Offset);
        fVar21 = CVar27.super_RwV3d.z;
        fVar23 = CVar27.super_RwV3d.y;
        fVar22 = CVar27.super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar4 = (CSimpleTransform *)&pCVar10->tx;
        }
        lVar15 = 0;
        if ((uVar7 < 8) && ((1 << (ulong)(uVar7 & 0x1f) & 0xd0U) != 0)) {
                    /* Begin: lexical_block_5_8_2 - Disjoint
                       Unresolved local var: float fDistInFront@[???]
                       Unresolved local var: float fSpeed@[???]
                       Unresolved local var: float fDesiredSpeed@[???]
                       Unresolved local var: float plane_d@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar20 = (pCVar4->m_translate).super_RwV3d.x;
          fVar16 = (pCVar4->m_translate).super_RwV3d.y;
          pCVar10 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar17 = pCVar10->xy;
          fVar18 = pCVar10->yy;
          fVar19 = pCVar10->zy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          if (0.0 <= (fVar16 * fVar18 + fVar17 * fVar20 +
                     fVar19 * (pCVar4->m_translate).super_RwV3d.z) -
                     (fVar23 * fVar18 + fVar17 * fVar22 + fVar19 * fVar21)) {
LAB_0075180c:
            lVar15 = 0;
            lVar14 = 0;
          }
          else {
            fVar16 = fVar23 - fVar16;
            fVar20 = fVar22 - fVar20;
                    /* Begin: lexical_block_5_8_2_3 - Disjoint
                       Unresolved local var: float fGotoTargetDistSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar16 = fVar16 * fVar16 + fVar20 * fVar20 + 0.0;
            if ((pAnim != (CAnimBlendAssociation *)0x0) && (fVar16 < 2.0)) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
              fVar22 = fVar22 + fVar17 * 2.0;
              fVar23 = fVar23 + fVar18 * 2.0;
              fVar21 = fVar21 + fVar19 * 2.0;
            }
            if ((pAnim == (CAnimBlendAssociation *)0x0) || (0.0625 <= fVar16)) {
              if ((pAnim == (CAnimBlendAssociation *)0x0) || (fVar16 <= 0.0625)) {
                if (pAnim == (CAnimBlendAssociation *)0x0) goto LAB_0075180c;
                fVar16 = pAnim->m_fSpeed;
                CPed::SetMoveAnimSpeed(pPed,pAnim);
                    /* Begin: inline float GetSpeed(CAnimBlendAssociation * this) */
                    /* Begin: inline bool Eq(float val1, float val2, float epsilon) */
                if (0.013 <= ABS(fVar16 - pAnim->m_fSpeed)) {
                  if (fVar16 <= pAnim->m_fSpeed) {
                    fVar17 = 0.0125;
                  }
                  else {
                    fVar17 = -0.0125;
                  }
                  fVar16 = fVar16 + fVar17;
                }
                pAnim->m_fSpeed = fVar16;
                if (pAnim_00 == (CAnimBlendAssociation *)0x0) goto LAB_00751864;
                fVar16 = pAnim_00->m_fSpeed;
                CPed::SetMoveAnimSpeed(this->m_pTargetPed,pAnim_00);
                    /* Begin: inline bool Eq(float val1, float val2, float epsilon) */
                if (0.013 <= ABS(fVar16 - pAnim_00->m_fSpeed)) {
                  if (fVar16 <= pAnim_00->m_fSpeed) {
                    fVar17 = 0.0125;
                  }
                  else {
                    fVar17 = -0.0125;
                  }
                  fVar16 = fVar16 + fVar17;
                }
                lVar15 = 1;
                pAnim_00->m_fSpeed = fVar16;
              }
              else {
                    /* Begin: inline float Min(float v1, float v2) */
                fVar16 = (float)NEON_fminnm(pAnim->m_fSpeed + 0.0125,0x3fa00000);
                pAnim->m_fSpeed = fVar16;
                if (pAnim_00 == (CAnimBlendAssociation *)0x0) goto LAB_00751864;
                    /* Begin: inline float GetSpeed(CAnimBlendAssociation * this) */
                    /* Begin: inline float Max(float v1, float v2) */
                lVar15 = 1;
                fVar16 = pAnim_00->m_fSpeed + -0.0125;
                if (fVar16 <= 0.85) {
                  fVar16 = 0.85;
                }
                pAnim_00->m_fSpeed = fVar16;
              }
            }
            else {
                    /* Begin: inline float Max(float v1, float v2) */
              fVar16 = pAnim->m_fSpeed + -0.0125;
              if (fVar16 <= 0.85) {
                fVar16 = 0.85;
              }
              pAnim->m_fSpeed = fVar16;
              if (pAnim_00 == (CAnimBlendAssociation *)0x0) {
LAB_00751864:
                lVar15 = 0;
              }
              else {
                    /* Begin: inline float Min(float v1, float v2) */
                lVar15 = 1;
                fVar16 = (float)NEON_fminnm(pAnim_00->m_fSpeed + 0.0125,0x3fa00000);
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
                pAnim_00->m_fSpeed = fVar16;
              }
            }
            lVar14 = 1;
          }
        }
        else {
          lVar14 = 0;
        }
                    /* Begin: inline void SetTarget(CTaskSimpleGoTo * this, CVector * vTarget, float
                       fTargetRadius, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
        if ((((*(float *)((long)&pCVar9[1]._vptr_CTask + 4) != fVar22) ||
             (*(float *)&pCVar9[1].m_pParent != fVar23)) ||
            (*(float *)((long)&pCVar9[1].m_pParent + 4) != fVar21)) ||
           (*(float *)&pCVar9[2]._vptr_CTask != 0.5)) {
          bVar6 = *(byte *)((long)&pCVar9[2]._vptr_CTask + 4);
          *(float *)((long)&pCVar9[1]._vptr_CTask + 4) = fVar22;
          *(float *)&pCVar9[1].m_pParent = fVar23;
          *(float *)((long)&pCVar9[1].m_pParent + 4) = fVar21;
          *(float *)&pCVar9[2]._vptr_CTask = 0.5;
          *(byte *)((long)&pCVar9[2]._vptr_CTask + 4) = bVar6 & 0xd0 | 0x20;
        }
      }
    }
    else {
      lVar14 = 0;
    }
    if (((fVar26 < 4.0) && (8 < iVar8)) &&
       (pCVar11 = (this->super_CTaskComplex).m_pSubTask,
       uVar7 = (*pCVar11->_vptr_CTask[7])(pCVar11,pPed,1,0), (uVar7 & 1) != 0)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWalkAlongsidePed * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      (this->m_Offset).super_RwV3d.x = fVar24;
      (this->m_Offset).super_RwV3d.y = fVar25;
      (this->m_Offset).super_RwV3d.z = 0.0;
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,10,false,false,8.0);
      return (CTask *)this_00;
    }
  }
  else {
    lVar15 = 0;
    lVar14 = 0;
  }
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  uVar12 = *(ulong *)puVar1;
  *(ulong *)puVar1 = uVar12 & 0xfffe000000000000 | uVar12 & 0xffffffffffff | lVar14 << 0x30;
  puVar1 = &(this->m_pTargetPed->m_nPedFlags).field_0x8;
  uVar12 = *(ulong *)puVar1;
  *(ulong *)puVar1 = uVar12 & 0xfffe000000000000 | uVar12 & 0xffffffffffff | lVar15 << 0x30;
LAB_00751728:
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75149c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75149c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7514a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x7514a4` | **CBRANCH** | `` | `(ram, 0x751548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7514a8` | **LOAD** | `(unique, 0x10000825, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7514a8` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7514a8` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7514a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000567, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7514a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000825, 8)` | Type cast without changing bit representation |
| 9 | `0x7514b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 10 | `0x7514b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7514b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7514c0` | **LOAD** | `(unique, 0x1000082d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x7514c0` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7514c0` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7514c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000577, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7514c0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000082d, 8)` | Type cast without changing bit representation |
| 17 | `0x7514c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x0, 4)` | Direct function call |
| 18 | `0x7514cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7514cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7514d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x7514d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7514dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327a60, 8), (register, 0x4040, 8)` | Direct function call |
| 23 | `0x7514e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x7514e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7514e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7514e4` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7514e4` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7514e4` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x10000587, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7514e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7514e8` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7514e8` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7514e8` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x10000597, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7514e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7514f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x7514f0` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7514f0` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7514f0` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x100005a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7514f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000070d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7514f4` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7514f4` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7514f4` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x100005b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7514f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000071d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7514fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x751500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x751504` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x751504` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000805, 8), (unique, 0x1000080d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x751504` | **COPY** | `(unique, 0x10000805, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x751504` | **COPY** | `(unique, 0x1000080d, 8)` | `(unique, 0x10000835, 8)` | Direct copy/assignment of a value |
| 49 | `0x751504` | **CAST** | `(unique, 0x10000835, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x751508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x75150c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x751510` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x751510` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007f5, 8), (unique, 0x100007fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x751510` | **COPY** | `(unique, 0x100007f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x751510` | **COPY** | `(unique, 0x100007fd, 8)` | `(unique, 0x1000083d, 8)` | Direct copy/assignment of a value |
| 56 | `0x751510` | **CAST** | `(unique, 0x1000083d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x751514` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000072d, 8)` | Load value from memory address |
| 58 | `0x751514` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x751514` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x751514` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x751514` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x751514` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x751514` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x100005c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x751514` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x751518` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073d, 8)` | Load value from memory address |
| 66 | `0x751518` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 67 | `0x751518` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x751518` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x751518` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x751518` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x751518` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x100005df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x751518` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x75151c` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 74 | `0x751520` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x751520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x751524` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 77 | `0x751528` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 78 | `0x75152c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 79 | `0x75152c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x751530` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 81 | `0x751534` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 82 | `0x75153c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point less-than |
| 83 | `0x75153c` | **CBRANCH** | `` | `(ram, 0x751570, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x751548` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x751548` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x751548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x751558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8)` | Load value from memory address |
| 88 | `0x751558` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x75155c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x75155c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x751560` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 92 | `0x751568` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 93 | `0x751568` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x751568` | **CBRANCH** | `` | `(ram, 0x751728, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x751570` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x751570` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x751570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000267, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x751574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000277, 8)` | Load value from memory address |
| 99 | `0x751574` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x751578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x751578` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x75157c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 103 | `0x751580` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 104 | `0x751584` | **CBRANCH** | `` | `(ram, 0x7516fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x751588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x751588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x75158c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x75158c` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x75158c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000287, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x751590` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000845, 8)` | Load value from memory address |
| 111 | `0x751590` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x751590` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x751590` | **CAST** | `(unique, 0x10000845, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 114 | `0x751594` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x751594` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x751594` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x751594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x75159c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x75159c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7515a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 121 | `0x7515a0` | **PTRADD** | `(unique, 0x100002bf, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7515a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7515a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 124 | `0x7515a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7515a4` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7515a4` | **CAST** | `(unique, 0x1000084d, 8)` | `(unique, 0x100002d7, 8)` | Type cast without changing bit representation |
| 127 | `0x7515a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000855, 8), (const, 0x40400000, 4)` | Store value to memory address |
| 128 | `0x7515a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7515a8` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7515a8` | **CAST** | `(unique, 0x10000855, 8)` | `(unique, 0x100002e7, 8)` | Type cast without changing bit representation |
| 131 | `0x7515ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x7515ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7515b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7515b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x38a, 4)` | Direct function call |
| 135 | `0x7515bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x7515bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7515c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7515cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x384, 4)` | Direct function call |
| 139 | `0x7515d4` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x7515d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 141 | `0x7515d8` | **CBRANCH** | `` | `(ram, 0x75175c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7515dc` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 143 | `0x7515e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x7515e0` | **CBRANCH** | `` | `(ram, 0x7518dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7515e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x7515e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7515e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7515ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x7515ec` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7515ec` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7515ec` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0x1000062f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7515ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000755, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7515f0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 154 | `0x7515f0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x7515f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x7515f0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x7515f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x7515f4` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7515f4` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7515f4` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x1000063f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7515f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000765, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x751604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x751608` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x75160c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x75160c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007e5, 8), (unique, 0x100007ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x75160c` | **COPY** | `(unique, 0x100007e5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 167 | `0x75160c` | **COPY** | `(unique, 0x100007ed, 8)` | `(unique, 0x1000085d, 8)` | Direct copy/assignment of a value |
| 168 | `0x75160c` | **CAST** | `(unique, 0x1000085d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 169 | `0x751614` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 170 | `0x751618` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 171 | `0x751618` | **CBRANCH** | `` | `(ram, 0x751764, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x751620` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 173 | `0x751620` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x751620` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 175 | `0x751628` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xd0, 4)` | Bitwise AND |
| 176 | `0x75162c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x75162c` | **CBRANCH** | `` | `(ram, 0x751764, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 178 | `0x751630` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x751630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x751634` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000775, 8)` | Load value from memory address |
| 181 | `0x751634` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 182 | `0x751634` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x751634` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x751634` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x751634` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x751634` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x751634` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000657, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x751638` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x751638` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x751638` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x751638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000667, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x75163c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x75163c` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x75163c` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x75163c` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x10000677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x75163c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x751640` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 198 | `0x751640` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 199 | `0x751640` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x751640` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x751644` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x751644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x751648` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 204 | `0x75164c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 205 | `0x751650` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 206 | `0x751650` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 207 | `0x751654` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 208 | `0x751654` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 209 | `0x751658` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 210 | `0x751658` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 211 | `0x75165c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 212 | `0x75165c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 213 | `0x751660` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 214 | `0x751664` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 215 | `0x751668` | **CBRANCH** | `` | `(ram, 0x75180c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 216 | `0x75166c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 217 | `0x751670` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 218 | `0x751674` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 219 | `0x751678` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 220 | `0x751678` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 221 | `0x751680` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 222 | `0x751684` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 223 | `0x751684` | **CBRANCH** | `` | `(ram, 0x7516a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 224 | `0x75168c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 225 | `0x751690` | **CBRANCH** | `` | `(ram, 0x7516a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 226 | `0x751694` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 227 | `0x751694` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 228 | `0x751698` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 229 | `0x751698` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 230 | `0x75169c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 231 | `0x75169c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 232 | `0x7516a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 233 | `0x7516a0` | **CBRANCH** | `` | `(ram, 0x75176c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 234 | `0x7516a0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7516a0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7516a0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7516ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 238 | `0x7516b0` | **CBRANCH** | `` | `(ram, 0x75176c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 239 | `0x7516b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x7516b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7516c4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 242 | `0x7516c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbc4ccccd, 4)` | Floating-point addition |
| 243 | `0x7516cc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f59999a, 4)` | Floating-point less-than-or-equal |
| 244 | `0x7516cc` | **CBRANCH** | `` | `(ram, 0x7516d0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 245 | `0x7516cc` | **COPY** | `(unique, 0x1000081d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 246 | `0x7516cc` | **COPY** | `(unique, 0x10000821, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 247 | `0x7516d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 248 | `0x7516d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000081d, 4), (unique, 0x10000821, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7516d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7516d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 251 | `0x7516d4` | **CBRANCH** | `` | `(ram, 0x751864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 252 | `0x7516dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x7516dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7516e8` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 255 | `0x7516ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c4ccccd, 4)` | Floating-point addition |
| 256 | `0x7516f0` | **CALLOTHER** | `(unique, 0x10000869, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3fa00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 257 | `0x7516f0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000869, 4)` | Type cast without changing bit representation |
| 258 | `0x7516f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 259 | `0x7516f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7516f8` | **BRANCH** | `` | `(ram, 0x751880, 1)` | Unconditional jump to target address |
| 261 | `0x7516fc` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 262 | `0x751700` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 263 | `0x751704` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x751704` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x751704` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x751704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x751708` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008f5, 8)` | Load value from memory address |
| 268 | `0x751708` | **CAST** | `(unique, 0x100008f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 269 | `0x75170c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Left bit shift |
| 270 | `0x75170c` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4048, 8), (const, 0xfffe000000000000, 8)` | Bitwise AND |
| 271 | `0x75170c` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000103, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 272 | `0x75170c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 273 | `0x75170c` | **INT_AND** | `(unique, 0x10000103, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffff, 8)` | Bitwise AND |
| 274 | `0x751710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008fd, 8), (register, 0x4048, 8)` | Store value to memory address |
| 275 | `0x751710` | **CAST** | `(unique, 0x100008fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 276 | `0x751714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x751714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x751718` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x751718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x75171c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000905, 8)` | Load value from memory address |
| 281 | `0x75171c` | **CAST** | `(unique, 0x10000905, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 282 | `0x751720` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x40d8, 8), (const, 0x30, 8)` | Left bit shift |
| 283 | `0x751720` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4048, 8), (const, 0xfffe000000000000, 8)` | Bitwise AND |
| 284 | `0x751720` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000113, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 285 | `0x751720` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 286 | `0x751720` | **INT_AND** | `(unique, 0x10000113, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffff, 8)` | Bitwise AND |
| 287 | `0x751724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090d, 8), (register, 0x4048, 8)` | Store value to memory address |
| 288 | `0x751724` | **CAST** | `(unique, 0x1000090d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 289 | `0x751728` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x751728` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x751728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x75172c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 293 | `0x75172c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 294 | `0x75172c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 295 | `0x75172c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 296 | `0x751758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 297 | `0x751758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 298 | `0x751758` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100008ed, 8)` | Return from current function |
| 299 | `0x751758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 300 | `0x751758` | **CAST** | `(unique, 0x100008ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 301 | `0x75175c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 302 | `0x751760` | **BRANCH** | `` | `(ram, 0x7518dc, 1)` | Unconditional jump to target address |
| 303 | `0x751764` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 304 | `0x751768` | **BRANCH** | `` | `(ram, 0x751884, 1)` | Unconditional jump to target address |
| 305 | `0x75176c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 306 | `0x75176c` | **CBRANCH** | `` | `(ram, 0x7517c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 307 | `0x75177c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point less-than-or-equal |
| 308 | `0x75177c` | **CBRANCH** | `` | `(ram, 0x7517c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 309 | `0x751784` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x751784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x75178c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c4ccccd, 4)` | Floating-point addition |
| 312 | `0x751794` | **CALLOTHER** | `(unique, 0x10000865, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3fa00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 313 | `0x751794` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000865, 4)` | Type cast without changing bit representation |
| 314 | `0x751798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 315 | `0x751798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x75179c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 317 | `0x75179c` | **CBRANCH** | `` | `(ram, 0x751864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 318 | `0x7517a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x7517a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7517b0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 321 | `0x7517b4` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 322 | `0x7517b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbc4ccccd, 4)` | Floating-point addition |
| 323 | `0x7517bc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f59999a, 4)` | Floating-point less-than-or-equal |
| 324 | `0x7517bc` | **CBRANCH** | `` | `(ram, 0x7517c0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 325 | `0x7517bc` | **COPY** | `(unique, 0x10000815, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 326 | `0x7517bc` | **COPY** | `(unique, 0x10000819, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 327 | `0x7517c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 328 | `0x7517c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000815, 4), (unique, 0x10000819, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7517c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7517c4` | **BRANCH** | `` | `(ram, 0x751880, 1)` | Unconditional jump to target address |
| 331 | `0x7517c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 332 | `0x7517c8` | **CBRANCH** | `` | `(ram, 0x75180c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 333 | `0x7517cc` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x7517cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7517d8` | **CALL** | `` | `(ram, 0x331520, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 336 | `0x7517dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x7517dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7517e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 339 | `0x7517ec` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 340 | `0x7517f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c54fdf4, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 341 | `0x7517f4` | **CBRANCH** | `` | `(ram, 0x751824, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 342 | `0x7517fc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 343 | `0x7517fc` | **CBRANCH** | `` | `(ram, 0x751818, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 344 | `0x751804` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbc4ccccd, 4)` | Direct copy/assignment of a value |
| 345 | `0x751808` | **BRANCH** | `` | `(ram, 0x751820, 1)` | Unconditional jump to target address |
| 346 | `0x75180c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 347 | `0x75180c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x75180c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x75180c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x751810` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 351 | `0x751814` | **BRANCH** | `` | `(ram, 0x751884, 1)` | Unconditional jump to target address |
| 352 | `0x75181c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3c4ccccd, 4)` | Direct copy/assignment of a value |
| 353 | `0x751820` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 354 | `0x751820` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x751824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 356 | `0x751824` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x751824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x751828` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 359 | `0x751828` | **CBRANCH** | `` | `(ram, 0x751864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 360 | `0x75182c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x75182c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x751830` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x751830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x751838` | **CALL** | `` | `(ram, 0x331520, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 365 | `0x75183c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 366 | `0x75183c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x751840` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 368 | `0x751844` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 369 | `0x751848` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c54fdf4, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 370 | `0x75184c` | **CBRANCH** | `` | `(ram, 0x751878, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 371 | `0x751854` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 372 | `0x751854` | **CBRANCH** | `` | `(ram, 0x75186c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 373 | `0x75185c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbc4ccccd, 4)` | Direct copy/assignment of a value |
| 374 | `0x751860` | **BRANCH** | `` | `(ram, 0x751874, 1)` | Unconditional jump to target address |
| 375 | `0x751864` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 376 | `0x751868` | **BRANCH** | `` | `(ram, 0x751880, 1)` | Unconditional jump to target address |
| 377 | `0x751870` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3c4ccccd, 4)` | Direct copy/assignment of a value |
| 378 | `0x751874` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 379 | `0x751874` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x751878` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 381 | `0x751878` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x75187c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 383 | `0x75187c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x751880` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 385 | `0x751880` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x751884` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x751884` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x751884` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x751884` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x751884` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x751888` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 392 | `0x751888` | **PTRADD** | `(unique, 0x1000044f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x751888` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x751888` | **INT_ADD** | `(unique, 0x10000875, 8)` | `(unique, 0x1000086d, 8), (const, 0x4, 8)` | Integer addition |
| 395 | `0x751888` | **CAST** | `(unique, 0x1000086d, 8)` | `(unique, 0x10000457, 8)` | Type cast without changing bit representation |
| 396 | `0x751888` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000875, 8)` | Type cast without changing bit representation |
| 397 | `0x751890` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point inequality comparison |
| 398 | `0x751898` | **CBRANCH** | `` | `(ram, 0x7518c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 399 | `0x75189c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087d, 8)` | Load value from memory address |
| 400 | `0x75189c` | **PTRADD** | `(unique, 0x10000467, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x75189c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000467, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x75189c` | **CAST** | `(unique, 0x1000087d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 403 | `0x7518a0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point inequality comparison |
| 404 | `0x7518a4` | **CBRANCH** | `` | `(ram, 0x7518c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 405 | `0x7518a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 406 | `0x7518a8` | **PTRADD** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x7518a8` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000477, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7518a8` | **INT_ADD** | `(unique, 0x1000088d, 8)` | `(unique, 0x10000885, 8), (const, 0x4, 8)` | Integer addition |
| 409 | `0x7518a8` | **CAST** | `(unique, 0x10000885, 8)` | `(unique, 0x1000047f, 8)` | Type cast without changing bit representation |
| 410 | `0x7518a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000088d, 8)` | Type cast without changing bit representation |
| 411 | `0x7518ac` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point inequality comparison |
| 412 | `0x7518b0` | **CBRANCH** | `` | `(ram, 0x7518c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 413 | `0x7518b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000895, 8)` | Load value from memory address |
| 414 | `0x7518b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x7518b4` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7518b4` | **CAST** | `(unique, 0x10000895, 8)` | `(unique, 0x10000497, 8)` | Type cast without changing bit representation |
| 417 | `0x7518b8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point inequality comparison |
| 418 | `0x7518bc` | **CBRANCH** | `` | `(ram, 0x7518dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 419 | `0x7518c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 420 | `0x7518c0` | **PTRADD** | `(unique, 0x1000049f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x7518c0` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7518c0` | **INT_ADD** | `(unique, 0x100008a5, 8)` | `(unique, 0x1000089d, 8), (const, 0x4, 8)` | Integer addition |
| 423 | `0x7518c0` | **CAST** | `(unique, 0x1000089d, 8)` | `(unique, 0x100004a7, 8)` | Type cast without changing bit representation |
| 424 | `0x7518c0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100008a5, 8)` | Type cast without changing bit representation |
| 425 | `0x7518c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4)` | Store value to memory address |
| 426 | `0x7518c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bd, 8), (register, 0x5140, 4)` | Store value to memory address |
| 427 | `0x7518c8` | **PTRADD** | `(unique, 0x100004b7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x7518c8` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x7518c8` | **INT_ADD** | `(unique, 0x100008b5, 8)` | `(unique, 0x100008ad, 8), (const, 0x4, 8)` | Integer addition |
| 430 | `0x7518c8` | **PTRADD** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x7518c8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7518c8` | **CAST** | `(unique, 0x100008ad, 8)` | `(unique, 0x100004bf, 8)` | Type cast without changing bit representation |
| 433 | `0x7518c8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100008b5, 8)` | Type cast without changing bit representation |
| 434 | `0x7518c8` | **CAST** | `(unique, 0x100008bd, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 435 | `0x7518cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4)` | Store value to memory address |
| 436 | `0x7518cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d5, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 437 | `0x7518cc` | **PTRADD** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x7518cc` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x100004df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7518cc` | **INT_ADD** | `(unique, 0x100008cd, 8)` | `(unique, 0x100008c5, 8), (const, 0x4, 8)` | Integer addition |
| 440 | `0x7518cc` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x7518cc` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7518cc` | **CAST** | `(unique, 0x100008c5, 8)` | `(unique, 0x100004e7, 8)` | Type cast without changing bit representation |
| 443 | `0x7518cc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100008cd, 8)` | Type cast without changing bit representation |
| 444 | `0x7518cc` | **CAST** | `(unique, 0x100008d5, 8)` | `(unique, 0x100004ff, 8)` | Type cast without changing bit representation |
| 445 | `0x7518d0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xd0, 1)` | Bitwise AND |
| 446 | `0x7518d4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x20, 1)` | Bitwise OR |
| 447 | `0x7518d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 448 | `0x7518d8` | **PTRADD** | `(unique, 0x10000507, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x7518d8` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7518d8` | **INT_ADD** | `(unique, 0x100008e5, 8)` | `(unique, 0x100008dd, 8), (const, 0x4, 8)` | Integer addition |
| 451 | `0x7518d8` | **CAST** | `(unique, 0x100008dd, 8)` | `(unique, 0x1000050f, 8)` | Type cast without changing bit representation |
| 452 | `0x7518d8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100008e5, 8)` | Type cast without changing bit representation |
| 453 | `0x7518dc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7518dc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7518e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| 456 | `0x7518e4` | **CBRANCH** | `` | `(ram, 0x751704, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 457 | `0x7518ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x8, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 458 | `0x7518ec` | **CBRANCH** | `` | `(ram, 0x751704, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 459 | `0x7518f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x7518f0` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7518f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x751900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8)` | Load value from memory address |
| 463 | `0x751900` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x751904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 465 | `0x751904` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x751908` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 467 | `0x75190c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 468 | `0x75190c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 469 | `0x75190c` | **CBRANCH** | `` | `(ram, 0x751704, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 470 | `0x751914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006af, 8), (register, 0x5160, 4)` | Store value to memory address |
| 471 | `0x751914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5180, 4)` | Store value to memory address |
| 472 | `0x751914` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x751914` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x751914` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x751914` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(unique, 0x1000053f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x751914` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x10000547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x751914` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100006b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x751918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 479 | `0x751918` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x751918` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(unique, 0x10000557, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x751918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x75191c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 483 | `0x751934` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xa, 4), (const, 0...` | Direct function call |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| FLOAT_ABS | Floating-point absolute value |
| INT_ADD | Integer addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x23700, 8) | ? | — | 4362 | 4458 | 96 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 4363 | 4460 | 97 |
| this | (register, 0x4000, 8) | ? | — | 4201 | 4324 | 123 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 344 | 817 | 473 |
| iVar8 | (register, 0x4000, 4) | ? | — | 320 | 326 | 6 |
| pAnim | (register, 0x4000, 8) | ? | — | 70 | 4286 | 4216 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 770 | 3713 | 2943 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1205 | 1208 | 3 |
| uVar7 | (register, 0x4000, 4) | ? | — | 88 | 446 | 358 |
| uVar7 | (register, 0x4000, 4) | ? | — | 830 | 832 | 2 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 4405 | 4422 | 17 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1496 | 4262 | 2766 |
| pCVar4 | (unique, 0x100007e5, 8) | ? | — | 1496 | 4420 | 2924 |
| pCVar4 | (unique, 0x100007ed, 8) | ? | — | 1496 | 4421 | 2925 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 340 | 349 | 9 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1502 | 4224 | 2722 |
| pCVar2 | (unique, 0x10000805, 8) | ? | — | 1502 | 4424 | 2922 |
| pCVar2 | (unique, 0x1000080d, 8) | ? | — | 1502 | 4425 | 2923 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1501 | 4221 | 2720 |
| pCVar3 | (unique, 0x100007f5, 8) | ? | — | 1501 | 4422 | 2921 |
| pCVar3 | (unique, 0x100007fd, 8) | ? | — | 1501 | 4423 | 2922 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 92 | 4219 | 4127 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 879 | 2064 | 1185 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 2062 | 2064 | 2 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 382 | 2062 | 1680 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 2061 | 2062 | 1 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 680 | 2061 | 1381 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 1184 | 2061 | 877 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 1186 | 2061 | 875 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 1188 | 2062 | 874 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 1193 | 2064 | 871 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1195 | 4229 | 3034 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 363 | 380 | 17 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 820 | 4319 | 3499 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 336 | 4245 | 3909 |
| uVar12 | (register, 0x4048, 8) | ? | — | 868 | 3733 | 2865 |
| uVar12 | (register, 0x4048, 8) | ? | — | 897 | 3735 | 2838 |
| this_00 | (register, 0x4000, 8) | ? | — | 845 | 4415 | 3570 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 399 | 4257 | 3858 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 107 | 4218 | 4111 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 476 | 4268 | 3792 |
| pAnim_00 | (register, 0x4000, 8) | ? | — | 80 | 4290 | 4210 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 376 | 4314 | 3938 |
| fVar21 | (register, 0x5040, 4) | ? | — | 509 | 3627 | 3118 |
| fVar21 | (register, 0x5100, 4) | ? | — | 778 | 3704 | 2926 |
| fVar21 | (register, 0x5100, 4) | ? | — | 3625 | 3627 | 2 |
| fVar21 | (register, 0x5100, 4) | ? | — | 3625 | 3627 | 2 |
| fVar21 | (register, 0x5100, 4) | ? | — | 587 | 3626 | 3039 |
| fVar22 | (register, 0x5000, 4) | ? | — | 505 | 3615 | 3110 |
| fVar22 | (register, 0x5120, 4) | ? | — | 774 | 3692 | 2918 |
| fVar22 | (register, 0x5120, 4) | ? | — | 3613 | 3615 | 2 |
| fVar22 | (register, 0x5120, 4) | ? | — | 3613 | 3615 | 2 |
| fVar22 | (register, 0x5120, 4) | ? | — | 583 | 3614 | 3031 |
| fVar19 | (register, 0x5060, 4) | ? | — | 490 | 586 | 96 |
| fVar20 | (register, 0x5080, 4) | ? | — | 538 | 548 | 10 |
| fVar20 | (register, 0x5080, 4) | ? | — | 458 | 538 | 80 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1086 | 2107 | 1021 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1080 | 2107 | 1027 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1176 | 2107 | 931 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1159 | 2104 | 945 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1153 | 2104 | 951 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1169 | 2104 | 935 |
| fVar17 | (register, 0x5020, 4) | ? | — | 478 | 582 | 104 |
| fVar18 | (register, 0x5040, 4) | ? | — | 484 | 584 | 100 |
| lVar15 | (register, 0x40d8, 8) | ? | — | 908 | 2079 | 1171 |
| lVar15 | (register, 0x40d8, 8) | ? | — | 2077 | 2079 | 2 |
| lVar15 | (register, 0x40d8, 8) | ? | — | 379 | 2077 | 1698 |
| lVar15 | (register, 0x40d8, 8) | ? | — | 2076 | 2077 | 1 |
| lVar15 | (register, 0x40d8, 8) | ? | — | 2075 | 2076 | 1 |
| lVar15 | (register, 0x40d8, 8) | ? | — | 670 | 2075 | 1405 |
| lVar15 | (register, 0x40d8, 8) | ? | — | 919 | 2075 | 1156 |
| lVar15 | (register, 0x40d8, 8) | ? | — | 993 | 2075 | 1082 |
| lVar15 | (register, 0x40d8, 8) | ? | — | 1164 | 2075 | 911 |
| lVar15 | (register, 0x40d8, 8) | ? | — | 1182 | 2076 | 894 |
| lVar15 | (register, 0x40d8, 8) | ? | — | 441 | 2076 | 1635 |
| lVar15 | (register, 0x40d8, 8) | ? | — | 1191 | 2079 | 888 |
| fVar16 | (unique, 0x10000815, 4) | ? | — | 2109 | 4426 | 2317 |
| fVar16 | (unique, 0x10000819, 4) | ? | — | 2109 | 4427 | 2318 |
| fVar16 | (unique, 0x1000081d, 4) | ? | — | 2111 | 4428 | 2317 |
| fVar16 | (unique, 0x10000821, 4) | ? | — | 2111 | 4429 | 2318 |
| fVar16 | (register, 0x5000, 4) | ? | — | 533 | 543 | 10 |
| fVar16 | (register, 0x5000, 4) | ? | — | 464 | 533 | 69 |
| fVar16 | (register, 0x5000, 4) | ? | — | 556 | 3642 | 3086 |
| fVar16 | (register, 0x5000, 4) | ? | — | 970 | 4438 | 3468 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1012 | 2109 | 1097 |
| fVar16 | (register, 0x5000, 4) | ? | — | 994 | 4426 | 3432 |
| fVar16 | (register, 0x5000, 4) | ? | — | 649 | 2111 | 1462 |
| fVar16 | (register, 0x5000, 4) | ? | — | 631 | 4428 | 3797 |
| fVar16 | (register, 0x5000, 4) | ? | — | 678 | 4439 | 3761 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 1092 | 3657 | 2565 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 1017 | 3657 | 2640 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 1086 | 3657 | 2571 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 1166 | 3676 | 2510 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 1098 | 3676 | 2578 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 1159 | 3676 | 2517 |
| CVar27 | (VARIABLE, 0x0, 12) | ? | — | 397 | 1246 | 849 |
| fVar25 | (register, 0x5180, 4) | ? | — | 193 | 840 | 647 |
| fVar26 | (register, 0x51a0, 4) | ? | — | 205 | 3725 | 3520 |
| fVar23 | (register, 0x5020, 4) | ? | — | 495 | 3621 | 3126 |
| fVar23 | (register, 0x5140, 4) | ? | — | 776 | 3700 | 2924 |
| fVar23 | (register, 0x5140, 4) | ? | — | 3619 | 3621 | 2 |
| fVar23 | (register, 0x5140, 4) | ? | — | 3619 | 3621 | 2 |
| fVar23 | (register, 0x5140, 4) | ? | — | 585 | 3620 | 3035 |
| fVar24 | (register, 0x5160, 4) | ? | — | 182 | 838 | 656 |
| pPed | (register, 0x4008, 8) | ? | — | 830 | 4273 | 3443 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkAlongsidePed * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWalkAlongsidePed * | (register, 0x4000, 8) |
| pAnim | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pCVar11 | CTask * | (register, 0x4000, 8) |
| pCVar11 | CTask * | (register, 0x4000, 8) |
| pCVar11 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pAnim_00 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (unique, 0x3b500, 8) | 0x75160c | PTRSUB@0x751634, PTRSUB@0x751634, PTRSUB@0x751638 |
| pCVar2 | (unique, 0x3b500, 8) | 0x751504 | PTRSUB@0x751518, PTRSUB@0x751518 |
| pCVar3 | (unique, 0x3b500, 8) | 0x751510 | PTRSUB@0x751514, PTRSUB@0x751514 |
| lVar14 | (register, 0x40c8, 8) | 0x751704 | INT_LEFT@0x75170c |
| lVar14 | (register, 0x40c8, 8) | 0x7518dc | MULTIEQUAL@0x751704, MULTIEQUAL@0x751704, MULTIEQUAL@0x751704 |
| lVar14 | (register, 0x40c8, 8) | 0x751884 | MULTIEQUAL@0x7518dc, MULTIEQUAL@0x7518dc |
| fVar21 | (register, 0x5100, 4) | 0x751884 | FLOAT_NOTEQUAL@0x7518ac, STORE@0x7518cc |
| fVar21 | (register, 0x5100, 4) | 0x75180c | MULTIEQUAL@0x751884 |
| fVar21 | (register, 0x5100, 4) | 0x7516a0 | MULTIEQUAL@0x75180c, MULTIEQUAL@0x751884 |
| fVar22 | (register, 0x5120, 4) | 0x751884 | FLOAT_NOTEQUAL@0x751890, STORE@0x7518c8 |
| fVar22 | (register, 0x5120, 4) | 0x75180c | MULTIEQUAL@0x751884 |
| fVar22 | (register, 0x5120, 4) | 0x7516a0 | MULTIEQUAL@0x75180c, MULTIEQUAL@0x751884 |
| fVar17 | (register, 0x5000, 4) | 0x751820 | FLOAT_ADD@0x751820 |
| fVar17 | (register, 0x5000, 4) | 0x751874 | FLOAT_ADD@0x751874 |
| lVar15 | (register, 0x40d8, 8) | 0x751704 | INT_LEFT@0x751720 |
| lVar15 | (register, 0x40d8, 8) | 0x7518dc | MULTIEQUAL@0x751704, MULTIEQUAL@0x751704, MULTIEQUAL@0x751704 |
| lVar15 | (register, 0x40d8, 8) | 0x751884 | MULTIEQUAL@0x7518dc, MULTIEQUAL@0x7518dc |
| lVar15 | (register, 0x40d8, 8) | 0x751880 | MULTIEQUAL@0x751884 |
| fVar16 | (register, 0x5000, 4) | 0x7517c0 | STORE@0x7517c0 |
| fVar16 | (register, 0x5000, 4) | 0x7516d0 | STORE@0x7516d0 |
| fVar16 | (register, 0x51e0, 4) | 0x751824 | STORE@0x751824 |
| fVar16 | (register, 0x51e0, 4) | 0x751878 | STORE@0x75187c |
| fVar23 | (register, 0x5140, 4) | 0x751884 | FLOAT_NOTEQUAL@0x7518a0, STORE@0x7518c8 |
| fVar23 | (register, 0x5140, 4) | 0x75180c | MULTIEQUAL@0x751884 |
| fVar23 | (register, 0x5140, 4) | 0x7516a0 | MULTIEQUAL@0x75180c, MULTIEQUAL@0x751884 |

### SSA Def-Use Graph

Nodes: 105 | Edges: 345

## Decompiler AST

Nodes: 1031 | Edges: 1030

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75146c | — |
| block_1 | BlockNode | B1 | 0x751548 | — |
| block_2 | BlockNode | B2 | 0x75172c | — |
| block_3 | BlockNode | B3 | 0x7514a8 | — |
| block_4 | BlockNode | B4 | 0x751504 | — |
| block_5 | BlockNode | B5 | 0x751504 | — |
| block_6 | BlockNode | B6 | 0x751510 | — |
| block_7 | BlockNode | B7 | 0x751510 | — |
| block_8 | BlockNode | B8 | 0x751540 | — |
| block_9 | BlockNode | B9 | 0x751570 | — |
| block_10 | BlockNode | B10 | 0x7516fc | — |
| block_11 | BlockNode | B11 | 0x751588 | — |
| block_12 | BlockNode | B12 | 0x75175c | — |
| block_13 | BlockNode | B13 | 0x7515dc | — |
| block_14 | BlockNode | B14 | 0x7515e4 | — |
| block_15 | BlockNode | B15 | 0x75160c | — |
| block_16 | BlockNode | B16 | 0x75160c | — |
| block_17 | BlockNode | B17 | 0x75161c | — |
| block_18 | BlockNode | B18 | 0x751764 | — |
| block_19 | BlockNode | B19 | 0x751630 | — |
| block_20 | BlockNode | B20 | 0x75166c | — |
| block_21 | BlockNode | B21 | 0x751688 | — |
| block_22 | BlockNode | B22 | 0x751694 | — |
| block_23 | BlockNode | B23 | 0x7516a0 | — |
| block_24 | BlockNode | B24 | 0x7516a4 | — |
| block_25 | BlockNode | B25 | 0x75176c | — |
| block_26 | BlockNode | B26 | 0x751770 | — |
| block_27 | BlockNode | B27 | 0x7517c8 | — |
| block_28 | BlockNode | B28 | 0x75180c | — |
| block_29 | BlockNode | B29 | 0x7517cc | — |
| block_30 | BlockNode | B30 | 0x7517f8 | — |
| block_31 | BlockNode | B31 | 0x751818 | — |
| block_32 | BlockNode | B32 | 0x751800 | — |
| block_33 | BlockNode | B33 | 0x751820 | — |
| block_34 | BlockNode | B34 | 0x751824 | — |
| block_35 | BlockNode | B35 | 0x75182c | — |
| block_36 | BlockNode | B36 | 0x751850 | — |
| block_37 | BlockNode | B37 | 0x75186c | — |
| block_38 | BlockNode | B38 | 0x751858 | — |
| block_39 | BlockNode | B39 | 0x751874 | — |
| block_40 | BlockNode | B40 | 0x751878 | — |
| block_41 | BlockNode | B41 | 0x751780 | — |
| block_42 | BlockNode | B42 | 0x7517a0 | — |
| block_43 | BlockNode | B43 | 0x7517bc | — |
| block_44 | BlockNode | B44 | 0x7517c0 | — |
| block_45 | BlockNode | B45 | 0x7516b4 | — |
| block_46 | BlockNode | B46 | 0x7516cc | — |
| block_47 | BlockNode | B47 | 0x7516d0 | — |
| block_48 | BlockNode | B48 | 0x751864 | — |
| block_49 | BlockNode | B49 | 0x7516d8 | — |
| block_50 | BlockNode | B50 | 0x751880 | — |
| block_51 | BlockNode | B51 | 0x751884 | — |
| block_52 | BlockNode | B52 | 0x75189c | — |
| block_53 | BlockNode | B53 | 0x7518a8 | — |
| block_54 | BlockNode | B54 | 0x7518b4 | — |
| block_55 | BlockNode | B55 | 0x7518c0 | — |
| block_56 | BlockNode | B56 | 0x7518dc | — |
| block_57 | BlockNode | B57 | 0x7518e8 | — |
| block_58 | BlockNode | B58 | 0x7518f0 | — |
| block_59 | BlockNode | B59 | 0x75172c | — |
| block_60 | BlockNode | B60 | 0x751704 | — |
| block_61 | BlockNode | B61 | 0x751728 | — |
| stmt_0 | StmtNode | load | 0x75149c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75149c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7514a4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7514a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x751548, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7514a8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000825, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7514a8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000187, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7514a8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000567, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7514a8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000567, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7514a8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000825, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7514b0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x7514b4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7514b4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7514c0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000082d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7514c0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7514c0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000577, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7514c0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000577, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7514c0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x1000082d, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7514c8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x7514cc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7514cc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7514d4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7514d4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7514dc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x327a60, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7514e0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7514e0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7514e4 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7514e4 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7514e4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000587, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7514e4 | 28 |
| expr_57 | ExprNode | (unique, 0x100006ed, 8) (unique, 0x10000587, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7514e4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ed, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7514e8 | 30 |
| expr_61 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7514e8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000597, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7514e8 | 32 |
| expr_65 | ExprNode | (unique, 0x100006fd, 8) (unique, 0x10000597, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7514e8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006fd, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7514f0 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7514f0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7514f0 | 36 |
| expr_73 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7514f0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000070d, 8) (unique, 0x100005a7, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7514f0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000070d, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7514f4 | 39 |
| expr_79 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7514f4 | 40 |
| expr_81 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7514f4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000071d, 8) (unique, 0x100005b7, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7514f4 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000071d, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7514fc | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x751500 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x751504 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x751504 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000805, 8), (unique, 0x1000080d, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x751504 | 47 |
| expr_95 | ExprNode | (unique, 0x10000805, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x751504 | 48 |
| expr_97 | ExprNode | (unique, 0x1000080d, 8) (unique, 0x10000835, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x751504 | 49 |
| expr_99 | ExprNode | (unique, 0x10000835, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x751508 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75150c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x751510 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x751510 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007f5, 8), (unique, 0x100007fd, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x751510 | 54 |
| expr_109 | ExprNode | (unique, 0x100007f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x751510 | 55 |
| expr_111 | ExprNode | (unique, 0x100007fd, 8) (unique, 0x1000083d, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x751510 | 56 |
| expr_113 | ExprNode | (unique, 0x1000083d, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | load | 0x751514 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000072d, 8) | — | — |
| stmt_116 | StmtNode | load | 0x751514 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x751514 | 59 |
| expr_119 | ExprNode | (unique, 0x10000217, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x751514 | 60 |
| expr_121 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x751514 | 61 |
| expr_123 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x751514 | 62 |
| expr_125 | ExprNode | (unique, 0x100005cf, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x751514 | 63 |
| expr_127 | ExprNode | (unique, 0x1000072d, 8) (unique, 0x100005c7, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x751514 | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005cf, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x751518 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000073d, 8) | — | — |
| stmt_132 | StmtNode | load | 0x751518 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x751518 | 67 |
| expr_135 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x751518 | 68 |
| expr_137 | ExprNode | (unique, 0x10000237, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x751518 | 69 |
| expr_139 | ExprNode | (unique, 0x100005df, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x751518 | 70 |
| expr_141 | ExprNode | (unique, 0x100005e7, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x751518 | 71 |
| expr_143 | ExprNode | (unique, 0x1000073d, 8) (unique, 0x100005df, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x751518 | 72 |
| expr_145 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005e7, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x75151c | 73 |
| expr_147 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | load | 0x751520 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x751520 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x751524 | 76 |
| expr_153 | ExprNode | (register, 0x5180, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x751528 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x75152c | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x75152c | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x751530 | 80 |
| expr_161 | ExprNode | (register, 0x51a0, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x751534 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x75153c | 82 |
| expr_165 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x75153c | 83 |
| expr_167 | ExprNode | None (ram, 0x751570, 1), (unique, 0x2b00, 1) | — | — |
| stmt_168 | StmtNode | load | 0x751548 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x751548 | 85 |
| expr_171 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x751548 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024f, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | load | 0x751558 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000025f, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x751558 | 88 |
| expr_177 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x75155c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75155c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | call | 0x751560 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_184 | StmtNode | assignment | 0x751568 | 92 |
| expr_185 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x751568 | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x751568 | 94 |
| expr_189 | ExprNode | None (ram, 0x751728, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | load | 0x751570 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x751570 | 96 |
| expr_193 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x751570 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000267, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | load | 0x751574 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000277, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x751574 | 99 |
| expr_199 | ExprNode | (unique, 0x10000277, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x751578 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x751578 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | call | 0x75157c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x751580 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x751584 | 104 |
| expr_209 | ExprNode | None (ram, 0x7516fc, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | load | 0x751588 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x751588 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_214 | StmtNode | load | 0x75158c | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x75158c | 108 |
| expr_217 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x75158c | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000287, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | load | 0x751590 | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000845, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x751590 | 111 |
| expr_223 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x751590 | 112 |
| expr_225 | ExprNode | (unique, 0x1000029f, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x751590 | 113 |
| expr_227 | ExprNode | (unique, 0x10000845, 8) (unique, 0x1000029f, 8) | — | — |
| stmt_228 | StmtNode | load | 0x751594 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x751594 | 115 |
| expr_231 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x751594 | 116 |
| expr_233 | ExprNode | (unique, 0x1000061f, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x751594 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000061f, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | load | 0x75159c | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x75159c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x414, 8) | — | — |
| stmt_240 | StmtNode | store | 0x7515a0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7515a0 | 121 |
| expr_243 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7515a0 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bf, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | store | 0x7515a4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000084d, 8), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7515a4 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7515a4 | 125 |
| expr_251 | ExprNode | (unique, 0x100002d7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7515a4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000084d, 8) (unique, 0x100002d7, 8) | — | — |
| stmt_254 | StmtNode | store | 0x7515a8 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000855, 8), (const, 0x40400000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7515a8 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7515a8 | 129 |
| expr_259 | ExprNode | (unique, 0x100002e7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7515a8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000855, 8) (unique, 0x100002e7, 8) | — | — |
| stmt_262 | StmtNode | load | 0x7515ac | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7515ac | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7515b4 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | call | 0x7515b8 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x38a... | — | — |
| stmt_270 | StmtNode | load | 0x7515bc | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7515bc | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7515c8 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | call | 0x7515cc | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x384... | — | — |
| stmt_278 | StmtNode | assignment | 0x7515d4 | 139 |
| expr_279 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7515d8 | 140 |
| expr_281 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x7515d8 | 141 |
| expr_283 | ExprNode | None (ram, 0x75175c, 1), (unique, 0x31400, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7515dc | 142 |
| expr_285 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7515e0 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x7515e0 | 144 |
| expr_289 | ExprNode | None (ram, 0x7518dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | load | 0x7515e4 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7515e4 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7515e8 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_296 | StmtNode | load | 0x7515ec | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7515ec | 149 |
| expr_299 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7515ec | 150 |
| expr_301 | ExprNode | (unique, 0x1000062f, 8) (unique, 0x1000031f, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7515ec | 151 |
| expr_303 | ExprNode | (unique, 0x10000755, 8) (unique, 0x1000062f, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7515ec | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000755, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | call | 0x7515f0 | 153 |
| expr_307 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_308 | StmtNode | assignment | 0x7515f0 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7515f0 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7515f0 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | load | 0x7515f4 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7515f4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7515f4 | 159 |
| expr_319 | ExprNode | (unique, 0x1000063f, 8) (unique, 0x1000032f, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7515f4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000765, 8) (unique, 0x1000063f, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7515f4 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000765, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x751604 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x751608 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x75160c | 164 |
| expr_329 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x75160c | 165 |
| expr_331 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007e5, 8), (unique, 0x100007ed, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x75160c | 166 |
| expr_333 | ExprNode | (unique, 0x100007e5, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x75160c | 167 |
| expr_335 | ExprNode | (unique, 0x100007ed, 8) (unique, 0x1000085d, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x75160c | 168 |
| expr_337 | ExprNode | (unique, 0x1000085d, 8) (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x751614 | 169 |
| expr_339 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x751618 | 170 |
| expr_341 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x751618 | 171 |
| expr_343 | ExprNode | None (ram, 0x751764, 1), (unique, 0x1d00, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x751620 | 172 |
| expr_345 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x751620 | 173 |
| expr_347 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x751620 | 174 |
| expr_349 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x751628 | 175 |
| expr_351 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xd0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x75162c | 176 |
| expr_353 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x75162c | 177 |
| expr_355 | ExprNode | None (ram, 0x751764, 1), (unique, 0x31500, 1) | — | — |
| stmt_356 | StmtNode | load | 0x751630 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x751630 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | load | 0x751634 | 180 |
| expr_361 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000775, 8) | — | — |
| stmt_362 | StmtNode | load | 0x751634 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x751634 | 182 |
| expr_365 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x751634 | 183 |
| expr_367 | ExprNode | (unique, 0x10000357, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x751634 | 184 |
| expr_369 | ExprNode | (unique, 0x1000064f, 8) (unique, 0x1000034f, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x751634 | 185 |
| expr_371 | ExprNode | (unique, 0x10000657, 8) (unique, 0x10000357, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x751634 | 186 |
| expr_373 | ExprNode | (unique, 0x10000775, 8) (unique, 0x1000064f, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x751634 | 187 |
| expr_375 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000657, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | load | 0x751638 | 188 |
| expr_377 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x751638 | 189 |
| expr_379 | ExprNode | (unique, 0x10000367, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x751638 | 190 |
| expr_381 | ExprNode | (unique, 0x10000667, 8) (unique, 0x10000367, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x751638 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000667, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | load | 0x75163c | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x75163c | 193 |
| expr_387 | ExprNode | (unique, 0x10000377, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x75163c | 194 |
| expr_389 | ExprNode | (unique, 0x10000677, 8) (unique, 0x10000377, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x75163c | 195 |
| expr_391 | ExprNode | (unique, 0x1000078d, 8) (unique, 0x10000677, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x75163c | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000078d, 8), (const, 0x18, 8) | — | — |
| stmt_394 | StmtNode | load | 0x751640 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_396 | StmtNode | load | 0x751640 | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x751640 | 199 |
| expr_399 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x751640 | 200 |
| expr_401 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_402 | StmtNode | load | 0x751644 | 201 |
| expr_403 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x751644 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x751648 | 203 |
| expr_407 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x75164c | 204 |
| expr_409 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x751650 | 205 |
| expr_411 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x751650 | 206 |
| expr_413 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x751654 | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x751654 | 208 |
| expr_417 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x751658 | 209 |
| expr_419 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x751658 | 210 |
| expr_421 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x75165c | 211 |
| expr_423 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x75165c | 212 |
| expr_425 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x751660 | 213 |
| expr_427 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x751664 | 214 |
| expr_429 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x751668 | 215 |
| expr_431 | ExprNode | None (ram, 0x75180c, 1), (register, 0x100, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x75166c | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x751670 | 217 |
| expr_435 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x751674 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75149c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75149c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7514a4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7514a4 | if ((unique, 0x31600, 1)) goto (ram, 0x751548, 1) |  | (ram, 0x751548, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7514a8 | (unique, 0x10000825, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000825, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7514a8 | (unique, 0x10000187, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7514a8 | (unique, 0x10000567, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7514a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000567, 8), (const, 0x20, 8) | inferred |
| 8 | 0x7514a8 | (register, 0x4000, 8) = cast((unique, 0x10000825, 8)) | (register, 0x4000, 8) | (unique, 0x10000825, 8) | inferred |
| 9 | 0x7514b0 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x7514b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7514b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x7514c0 | (unique, 0x1000082d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000082d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x7514c0 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7514c0 | (unique, 0x10000577, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7514c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000577, 8), (const, 0x20, 8) | inferred |
| 16 | 0x7514c0 | (register, 0x4040, 8) = cast((unique, 0x1000082d, 8)) | (register, 0x4040, 8) | (unique, 0x1000082d, 8) | inferred |
| 17 | 0x7514c8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 18 | 0x7514cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7514cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x7514d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x7514d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 22 | 0x7514dc | (register, 0x4000, 4) = (ram, 0x327a60, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (ram, 0x327a60, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x7514e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x7514e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x7514e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7514e4 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7514e4 | (unique, 0x10000587, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7514e4 | (unique, 0x100006ed, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x0, 8)) | (unique, 0x100006ed, 8) | (unique, 0x10000587, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7514e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ed, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ed, 8), (const, 0x18, 8) | inferred |
| 30 | 0x7514e8 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7514e8 | (unique, 0x10000597, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7514e8 | (unique, 0x100006fd, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x0, 8)) | (unique, 0x100006fd, 8) | (unique, 0x10000597, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7514e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006fd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006fd, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7514f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x7514f0 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7514f0 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7514f0 | (unique, 0x1000070d, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x0, 8)) | (unique, 0x1000070d, 8) | (unique, 0x100005a7, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7514f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000070d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000070d, 8), (const, 0x18, 8) | inferred |
| 39 | 0x7514f4 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7514f4 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7514f4 | (unique, 0x1000071d, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (unique, 0x100005b7, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7514f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000071d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000071d, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7514fc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x751500 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 45 | 0x751504 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x751504 | (unique, 0x3b500, 8) = phi((unique, 0x10000805, 8), (unique, 0x1000080d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000805, 8), (unique, 0x1000080d, 8) | inferred |
| 47 | 0x751504 | (unique, 0x10000805, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000805, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x751504 | (unique, 0x1000080d, 8) = copy((unique, 0x10000835, 8)) | (unique, 0x1000080d, 8) | (unique, 0x10000835, 8) | inferred |
| 49 | 0x751504 | (unique, 0x10000835, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000835, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x751508 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 51 | 0x75150c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 52 | 0x751510 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x751510 | (unique, 0x3b500, 8) = phi((unique, 0x100007f5, 8), (unique, 0x100007fd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007f5, 8), (unique, 0x100007fd, 8) | inferred |
| 54 | 0x751510 | (unique, 0x100007f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007f5, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x751510 | (unique, 0x100007fd, 8) = copy((unique, 0x1000083d, 8)) | (unique, 0x100007fd, 8) | (unique, 0x1000083d, 8) | inferred |
| 56 | 0x751510 | (unique, 0x1000083d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000083d, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x751514 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000072d, 8) | exact |
| 58 | 0x751514 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x751514 | (unique, 0x10000217, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x751514 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x751514 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 62 | 0x751514 | (unique, 0x100005cf, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 63 | 0x751514 | (unique, 0x1000072d, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x100005c7, 8), (const, 0x0, 8) | inferred |
| 64 | 0x751514 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005cf, 8), (const, 0x4, 8) | inferred |
| 65 | 0x751518 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000073d, 8) | exact |
| 66 | 0x751518 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 67 | 0x751518 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 68 | 0x751518 | (unique, 0x10000237, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x751518 | (unique, 0x100005df, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 70 | 0x751518 | (unique, 0x100005e7, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x100005e7, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 71 | 0x751518 | (unique, 0x1000073d, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x0, 8)) | (unique, 0x1000073d, 8) | (unique, 0x100005df, 8), (const, 0x0, 8) | inferred |
| 72 | 0x751518 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005e7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005e7, 8), (const, 0x4, 8) | inferred |
| 73 | 0x75151c | (register, 0x5160, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x751520 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x751520 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 76 | 0x751524 | (register, 0x5180, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 77 | 0x751528 | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 78 | 0x75152c | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 79 | 0x75152c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x751530 | (register, 0x51a0, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 81 | 0x751534 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x75153c | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 83 | 0x75153c | if ((unique, 0x2b00, 1)) goto (ram, 0x751570, 1) |  | (ram, 0x751570, 1), (unique, 0x2b00, 1) | inferred |
| 84 | 0x751548 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x751548 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x751548 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024f, 8), (const, 0x10, 8) | inferred |
| 87 | 0x751558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025f, 8) | exact |
| 88 | 0x751558 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x75155c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x75155c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 91 | 0x751560 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 92 | 0x751568 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 93 | 0x751568 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 94 | 0x751568 | if ((unique, 0x30c00, 1)) goto (ram, 0x751728, 1) |  | (ram, 0x751728, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x751570 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x751570 | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x751570 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000267, 8), (const, 0x10, 8) | inferred |
| 98 | 0x751574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000277, 8) | exact |
| 99 | 0x751574 | (unique, 0x10000277, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x751578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x751578 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 102 | 0x75157c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 103 | 0x751580 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 104 | 0x751584 | if ((register, 0x108, 1)) goto (ram, 0x7516fc, 1) |  | (ram, 0x7516fc, 1), (register, 0x108, 1) | inferred |
| 105 | 0x751588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x751588 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 107 | 0x75158c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x75158c | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x75158c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000287, 8), (const, 0x10, 8) | inferred |
| 110 | 0x751590 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000845, 8) | exact |
| 111 | 0x751590 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 112 | 0x751590 | (unique, 0x1000029f, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 113 | 0x751590 | (unique, 0x10000845, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0x10000845, 8) | (unique, 0x1000029f, 8) | inferred |
| 114 | 0x751594 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x751594 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 116 | 0x751594 | (unique, 0x1000061f, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x1000061f, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 117 | 0x751594 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000061f, 8), (const, 0x8, 8) | inferred |
| 118 | 0x75159c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x75159c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x414, 8) | inferred |
| 120 | 0x7515a0 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 121 | 0x7515a0 | (unique, 0x100002bf, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100002bf, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 122 | 0x7515a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bf, 8), (const, 0x8, 8) | inferred |
| 123 | 0x7515a4 | *((unique, 0x1000084d, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000084d, 8), (unique, 0x48f00, 4) | exact |
| 124 | 0x7515a4 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 125 | 0x7515a4 | (unique, 0x100002d7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7515a4 | (unique, 0x1000084d, 8) = cast((unique, 0x100002d7, 8)) | (unique, 0x1000084d, 8) | (unique, 0x100002d7, 8) | inferred |
| 127 | 0x7515a8 | *((unique, 0x10000855, 8)) = (const, 0x40400000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000855, 8), (const, 0x40400000, 4) | exact |
| 128 | 0x7515a8 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 129 | 0x7515a8 | (unique, 0x100002e7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7515a8 | (unique, 0x10000855, 8) = cast((unique, 0x100002e7, 8)) | (unique, 0x10000855, 8) | (unique, 0x100002e7, 8) | inferred |
| 131 | 0x7515ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x7515ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 133 | 0x7515b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 134 | 0x7515b8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x38a, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x38a, 4) | inferred |
| 135 | 0x7515bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x7515bc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 137 | 0x7515c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 138 | 0x7515cc | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x384, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x384, 4) | inferred |
| 139 | 0x7515d4 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x7515d8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7515d8 | if ((unique, 0x31400, 1)) goto (ram, 0x75175c, 1) |  | (ram, 0x75175c, 1), (unique, 0x31400, 1) | inferred |
| 142 | 0x7515dc | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 143 | 0x7515e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7515e0 | if ((unique, 0x31600, 1)) goto (ram, 0x7518dc, 1) |  | (ram, 0x7518dc, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x7515e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x7515e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 147 | 0x7515e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 148 | 0x7515ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x7515ec | (unique, 0x1000031f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7515ec | (unique, 0x1000062f, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x1000062f, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7515ec | (unique, 0x10000755, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x0, 8)) | (unique, 0x10000755, 8) | (unique, 0x1000062f, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7515ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000755, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000755, 8), (const, 0x18, 8) | inferred |
| 153 | 0x7515f0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 154 | 0x7515f0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 155 | 0x7515f0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 156 | 0x7515f0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 157 | 0x7515f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x7515f4 | (unique, 0x1000032f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7515f4 | (unique, 0x1000063f, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x1000063f, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7515f4 | (unique, 0x10000765, 8) = ptrsub((unique, 0x1000063f, 8), (const, 0x0, 8)) | (unique, 0x10000765, 8) | (unique, 0x1000063f, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7515f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000765, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000765, 8), (const, 0x18, 8) | inferred |
| 162 | 0x751604 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 163 | 0x751608 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 164 | 0x75160c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 165 | 0x75160c | (unique, 0x3b500, 8) = phi((unique, 0x100007e5, 8), (unique, 0x100007ed, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007e5, 8), (unique, 0x100007ed, 8) | inferred |
| 166 | 0x75160c | (unique, 0x100007e5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007e5, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x75160c | (unique, 0x100007ed, 8) = copy((unique, 0x1000085d, 8)) | (unique, 0x100007ed, 8) | (unique, 0x1000085d, 8) | inferred |
| 168 | 0x75160c | (unique, 0x1000085d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000085d, 8) | (unique, 0x23700, 8) | inferred |
| 169 | 0x751614 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 170 | 0x751618 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 171 | 0x751618 | if ((unique, 0x1d00, 1)) goto (ram, 0x751764, 1) |  | (ram, 0x751764, 1), (unique, 0x1d00, 1) | inferred |
| 172 | 0x751620 | (unique, 0x4ee00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 173 | 0x751620 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 174 | 0x751620 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 175 | 0x751628 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xd0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xd0, 4) | inferred |
| 176 | 0x75162c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 177 | 0x75162c | if ((unique, 0x31500, 1)) goto (ram, 0x751764, 1) |  | (ram, 0x751764, 1), (unique, 0x31500, 1) | inferred |
| 178 | 0x751630 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x751630 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 180 | 0x751634 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000775, 8) | exact |
| 181 | 0x751634 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 182 | 0x751634 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 183 | 0x751634 | (unique, 0x10000357, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 184 | 0x751634 | (unique, 0x1000064f, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 185 | 0x751634 | (unique, 0x10000657, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x10000657, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 186 | 0x751634 | (unique, 0x10000775, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x0, 8)) | (unique, 0x10000775, 8) | (unique, 0x1000064f, 8), (const, 0x0, 8) | inferred |
| 187 | 0x751634 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000657, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000657, 8), (const, 0x4, 8) | inferred |
| 188 | 0x751638 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x751638 | (unique, 0x10000367, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 190 | 0x751638 | (unique, 0x10000667, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 191 | 0x751638 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000667, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000667, 8), (const, 0x8, 8) | inferred |
| 192 | 0x75163c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x75163c | (unique, 0x10000377, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 194 | 0x75163c | (unique, 0x10000677, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x10000677, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 195 | 0x75163c | (unique, 0x1000078d, 8) = ptrsub((unique, 0x10000677, 8), (const, 0x0, 8)) | (unique, 0x1000078d, 8) | (unique, 0x10000677, 8), (const, 0x0, 8) | inferred |
| 196 | 0x75163c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000078d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078d, 8), (const, 0x18, 8) | inferred |
| 197 | 0x751640 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 198 | 0x751640 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 199 | 0x751640 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 200 | 0x751640 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 201 | 0x751644 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x751644 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 203 | 0x751648 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 204 | 0x75164c | (register, 0x50e0, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 205 | 0x751650 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x751650 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 207 | 0x751654 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 208 | 0x751654 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 209 | 0x751658 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 210 | 0x751658 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 211 | 0x75165c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 212 | 0x75165c | (register, 0x50a0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 213 | 0x751660 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 214 | 0x751664 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 215 | 0x751668 | if ((register, 0x100, 1)) goto (ram, 0x75180c, 1) |  | (ram, 0x75180c, 1), (register, 0x100, 1) | inferred |
| 216 | 0x75166c | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x751670 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 218 | 0x751674 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x751678 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 220 | 0x751678 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 221 | 0x751680 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 222 | 0x751684 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x751684 | if ((unique, 0x31600, 1)) goto (ram, 0x7516a0, 1) |  | (ram, 0x7516a0, 1), (unique, 0x31600, 1) | inferred |
| 224 | 0x75168c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 225 | 0x751690 | if ((register, 0x100, 1)) goto (ram, 0x7516a0, 1) |  | (ram, 0x7516a0, 1), (register, 0x100, 1) | inferred |
| 226 | 0x751694 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 227 | 0x751694 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 228 | 0x751698 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 229 | 0x751698 | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 230 | 0x75169c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x40000000, 4) | inferred |
| 231 | 0x75169c | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 232 | 0x7516a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7516a0 | if ((unique, 0x31600, 1)) goto (ram, 0x75176c, 1) |  | (ram, 0x75176c, 1), (unique, 0x31600, 1) | inferred |
| 234 | 0x7516a0 | (register, 0x5120, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 235 | 0x7516a0 | (register, 0x5140, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 236 | 0x7516a0 | (register, 0x5100, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 237 | 0x7516ac | (register, 0x100, 1) = float_lessequal((const, 0x3d800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3d800000, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x7516b0 | if ((register, 0x100, 1)) goto (ram, 0x75176c, 1) |  | (ram, 0x75176c, 1), (register, 0x100, 1) | inferred |
| 239 | 0x7516b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x7516b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 241 | 0x7516c4 | (register, 0x5040, 4) = copy((const, 0x3f59999a, 4)) | (register, 0x5040, 4) | (const, 0x3f59999a, 4) | inferred |
| 242 | 0x7516c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbc4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbc4ccccd, 4) | inferred |
| 243 | 0x7516cc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f59999a, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f59999a, 4) | inferred |
| 244 | 0x7516cc | if ((unique, 0x177b00, 1)) goto (ram, 0x7516d0, 1) |  | (ram, 0x7516d0, 1), (unique, 0x177b00, 1) | inferred |
| 245 | 0x7516cc | (unique, 0x1000081d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000081d, 4) | (register, 0x5000, 4) | inferred |
| 246 | 0x7516cc | (unique, 0x10000821, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000821, 4) | (register, 0x5040, 4) | inferred |
| 247 | 0x7516d0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 248 | 0x7516d0 | (register, 0x5000, 4) = phi((unique, 0x1000081d, 4), (unique, 0x10000821, 4)) | (register, 0x5000, 4) | (unique, 0x1000081d, 4), (unique, 0x10000821, 4) | inferred |
| 249 | 0x7516d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 250 | 0x7516d4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7516d4 | if ((unique, 0x31600, 1)) goto (ram, 0x751864, 1) |  | (ram, 0x751864, 1), (unique, 0x31600, 1) | inferred |
| 252 | 0x7516dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x7516dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 254 | 0x7516e8 | (register, 0x40d8, 8) = copy((const, 0x1, 8)) | (register, 0x40d8, 8) | (const, 0x1, 8) | inferred |
| 255 | 0x7516ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3c4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c4ccccd, 4) | inferred |
| 256 | 0x7516f0 | (unique, 0x10000869, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3fa00000, 4)) | (unique, 0x10000869, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3fa00000, 4) | inferred |
| 257 | 0x7516f0 | (register, 0x5000, 4) = cast((unique, 0x10000869, 4)) | (register, 0x5000, 4) | (unique, 0x10000869, 4) | inferred |
| 258 | 0x7516f4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 259 | 0x7516f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 260 | 0x7516f8 | branch((ram, 0x751880, 1)) |  | (ram, 0x751880, 1) | inferred |
| 261 | 0x7516fc | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 262 | 0x751700 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 263 | 0x751704 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)... | inferred |
| 264 | 0x751704 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)... | inferred |
| 265 | 0x751704 | (unique, 0x100003bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100003bf, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 266 | 0x751704 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003bf, 8), (const, 0x8, 8) | inferred |
| 267 | 0x751708 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100008f5, 8) | exact |
| 268 | 0x751708 | (unique, 0x100008f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008f5, 8) | (unique, 0x23700, 8) | inferred |
| 269 | 0x75170c | (unique, 0x29400, 8) = int_left((register, 0x40c8, 8), (const, 0x30, 8)) | (unique, 0x29400, 8) | (register, 0x40c8, 8), (const, 0x30, 8) | inferred |
| 270 | 0x75170c | (unique, 0x29800, 8) = int_and((register, 0x4048, 8), (const, 0xfffe000000000000, 8)) | (unique, 0x29800, 8) | (register, 0x4048, 8), (const, 0xfffe000000000000, 8) | inferred |
| 271 | 0x75170c | (unique, 0x29900, 8) = int_or((unique, 0x10000103, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x10000103, 8), (unique, 0x29400, 8) | inferred |
| 272 | 0x75170c | (register, 0x4048, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4048, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 273 | 0x75170c | (unique, 0x10000103, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffff, 8)) | (unique, 0x10000103, 8) | (register, 0x4048, 8), (const, 0xffffffffffff, 8) | inferred |
| 274 | 0x751710 | *((unique, 0x100008fd, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100008fd, 8), (register, 0x4048, 8) | exact |
| 275 | 0x751710 | (unique, 0x100008fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008fd, 8) | (unique, 0x23700, 8) | inferred |
| 276 | 0x751714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x751714 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 278 | 0x751718 | (unique, 0x100003d7, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100003d7, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 279 | 0x751718 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d7, 8), (const, 0x8, 8) | inferred |
| 280 | 0x75171c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000905, 8) | exact |
| 281 | 0x75171c | (unique, 0x10000905, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000905, 8) | (unique, 0x23700, 8) | inferred |
| 282 | 0x751720 | (unique, 0x29400, 8) = int_left((register, 0x40d8, 8), (const, 0x30, 8)) | (unique, 0x29400, 8) | (register, 0x40d8, 8), (const, 0x30, 8) | inferred |
| 283 | 0x751720 | (unique, 0x29800, 8) = int_and((register, 0x4048, 8), (const, 0xfffe000000000000, 8)) | (unique, 0x29800, 8) | (register, 0x4048, 8), (const, 0xfffe000000000000, 8) | inferred |
| 284 | 0x751720 | (unique, 0x29900, 8) = int_or((unique, 0x10000113, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x10000113, 8), (unique, 0x29400, 8) | inferred |
| 285 | 0x751720 | (register, 0x4048, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4048, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 286 | 0x751720 | (unique, 0x10000113, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffff, 8)) | (unique, 0x10000113, 8) | (register, 0x4048, 8), (const, 0xffffffffffff, 8) | inferred |
| 287 | 0x751724 | *((unique, 0x1000090d, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000090d, 8), (register, 0x4048, 8) | exact |
| 288 | 0x751724 | (unique, 0x1000090d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000090d, 8) | (unique, 0x23700, 8) | inferred |
| 289 | 0x751728 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x751728 | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x751728 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e7, 8), (const, 0x10, 8) | inferred |
| 292 | 0x75172c | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 293 | 0x75172c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 294 | 0x75172c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 295 | 0x75172c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 296 | 0x751758 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 297 | 0x751758 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 298 | 0x751758 | return (unique, 0x100008ed, 8) |  | (const, 0x0, 8), (unique, 0x100008ed, 8) | inferred |
| 299 | 0x751758 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 300 | 0x751758 | (unique, 0x100008ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008ed, 8) | (register, 0x4000, 8) | inferred |
| 301 | 0x75175c | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 302 | 0x751760 | branch((ram, 0x7518dc, 1)) |  | (ram, 0x7518dc, 1) | inferred |
| 303 | 0x751764 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 304 | 0x751768 | branch((ram, 0x751884, 1)) |  | (ram, 0x751884, 1) | inferred |
| 305 | 0x75176c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x75176c | if ((unique, 0x31600, 1)) goto (ram, 0x7517c8, 1) |  | (ram, 0x7517c8, 1), (unique, 0x31600, 1) | inferred |
| 307 | 0x75177c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d800000, 4) | inferred |
| 308 | 0x75177c | if ((unique, 0x2b00, 1)) goto (ram, 0x7517c8, 1) |  | (ram, 0x7517c8, 1), (unique, 0x2b00, 1) | inferred |
| 309 | 0x751784 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x751784 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 311 | 0x75178c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3c4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c4ccccd, 4) | inferred |
| 312 | 0x751794 | (unique, 0x10000865, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3fa00000, 4)) | (unique, 0x10000865, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3fa00000, 4) | inferred |
| 313 | 0x751794 | (register, 0x5000, 4) = cast((unique, 0x10000865, 4)) | (register, 0x5000, 4) | (unique, 0x10000865, 4) | inferred |
| 314 | 0x751798 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 315 | 0x751798 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 316 | 0x75179c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x75179c | if ((unique, 0x31600, 1)) goto (ram, 0x751864, 1) |  | (ram, 0x751864, 1), (unique, 0x31600, 1) | inferred |
| 318 | 0x7517a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x7517a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 320 | 0x7517b0 | (register, 0x5040, 4) = copy((const, 0x3f59999a, 4)) | (register, 0x5040, 4) | (const, 0x3f59999a, 4) | inferred |
| 321 | 0x7517b4 | (register, 0x40d8, 8) = copy((const, 0x1, 8)) | (register, 0x40d8, 8) | (const, 0x1, 8) | inferred |
| 322 | 0x7517b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbc4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbc4ccccd, 4) | inferred |
| 323 | 0x7517bc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f59999a, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f59999a, 4) | inferred |
| 324 | 0x7517bc | if ((unique, 0x177b00, 1)) goto (ram, 0x7517c0, 1) |  | (ram, 0x7517c0, 1), (unique, 0x177b00, 1) | inferred |
| 325 | 0x7517bc | (unique, 0x10000815, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000815, 4) | (register, 0x5000, 4) | inferred |
| 326 | 0x7517bc | (unique, 0x10000819, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000819, 4) | (register, 0x5040, 4) | inferred |
| 327 | 0x7517c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 328 | 0x7517c0 | (register, 0x5000, 4) = phi((unique, 0x10000815, 4), (unique, 0x10000819, 4)) | (register, 0x5000, 4) | (unique, 0x10000815, 4), (unique, 0x10000819, 4) | inferred |
| 329 | 0x7517c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 330 | 0x7517c4 | branch((ram, 0x751880, 1)) |  | (ram, 0x751880, 1) | inferred |
| 331 | 0x7517c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7517c8 | if ((unique, 0x31600, 1)) goto (ram, 0x75180c, 1) |  | (ram, 0x75180c, 1), (unique, 0x31600, 1) | inferred |
| 333 | 0x7517cc | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x7517cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 335 | 0x7517d8 | (ram, 0x331520, 8)((register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x331520, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 336 | 0x7517dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x7517dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 338 | 0x7517e8 | (register, 0x5020, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 339 | 0x7517ec | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 340 | 0x7517f0 | (register, 0x100, 1) = float_lessequal((const, 0x3c54fdf4, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3c54fdf4, 4), (register, 0x5020, 4) | inferred |
| 341 | 0x7517f4 | if ((register, 0x100, 1)) goto (ram, 0x751824, 1) |  | (ram, 0x751824, 1), (register, 0x100, 1) | inferred |
| 342 | 0x7517fc | (unique, 0x2b00, 1) = float_lessequal((register, 0x51e0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 343 | 0x7517fc | if ((unique, 0x2b00, 1)) goto (ram, 0x751818, 1) |  | (ram, 0x751818, 1), (unique, 0x2b00, 1) | inferred |
| 344 | 0x751804 | (register, 0x5000, 4) = copy((const, 0xbc4ccccd, 4)) | (register, 0x5000, 4) | (const, 0xbc4ccccd, 4) | inferred |
| 345 | 0x751808 | branch((ram, 0x751820, 1)) |  | (ram, 0x751820, 1) | inferred |
| 346 | 0x75180c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 347 | 0x75180c | (register, 0x5120, 4) = phi((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 348 | 0x75180c | (register, 0x5140, 4) = phi((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 349 | 0x75180c | (register, 0x5100, 4) = phi((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 350 | 0x751810 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 351 | 0x751814 | branch((ram, 0x751884, 1)) |  | (ram, 0x751884, 1) | inferred |
| 352 | 0x75181c | (register, 0x5000, 4) = copy((const, 0x3c4ccccd, 4)) | (register, 0x5000, 4) | (const, 0x3c4ccccd, 4) | inferred |
| 353 | 0x751820 | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 354 | 0x751820 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 355 | 0x751824 | *((unique, 0xc000, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51e0, 4) | exact |
| 356 | 0x751824 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 357 | 0x751824 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 358 | 0x751828 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x751828 | if ((unique, 0x31600, 1)) goto (ram, 0x751864, 1) |  | (ram, 0x751864, 1), (unique, 0x31600, 1) | inferred |
| 360 | 0x75182c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x75182c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 362 | 0x751830 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x751830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 364 | 0x751838 | (ram, 0x331520, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x331520, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 365 | 0x75183c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 366 | 0x75183c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 367 | 0x751840 | (register, 0x5020, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 368 | 0x751844 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 369 | 0x751848 | (register, 0x100, 1) = float_lessequal((const, 0x3c54fdf4, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3c54fdf4, 4), (register, 0x5020, 4) | inferred |
| 370 | 0x75184c | if ((register, 0x100, 1)) goto (ram, 0x751878, 1) |  | (ram, 0x751878, 1), (register, 0x100, 1) | inferred |
| 371 | 0x751854 | (unique, 0x2b00, 1) = float_lessequal((register, 0x51e0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 372 | 0x751854 | if ((unique, 0x2b00, 1)) goto (ram, 0x75186c, 1) |  | (ram, 0x75186c, 1), (unique, 0x2b00, 1) | inferred |
| 373 | 0x75185c | (register, 0x5000, 4) = copy((const, 0xbc4ccccd, 4)) | (register, 0x5000, 4) | (const, 0xbc4ccccd, 4) | inferred |
| 374 | 0x751860 | branch((ram, 0x751874, 1)) |  | (ram, 0x751874, 1) | inferred |
| 375 | 0x751864 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 376 | 0x751868 | branch((ram, 0x751880, 1)) |  | (ram, 0x751880, 1) | inferred |
| 377 | 0x751870 | (register, 0x5000, 4) = copy((const, 0x3c4ccccd, 4)) | (register, 0x5000, 4) | (const, 0x3c4ccccd, 4) | inferred |
| 378 | 0x751874 | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 379 | 0x751874 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 380 | 0x751878 | (register, 0x40d8, 8) = copy((const, 0x1, 8)) | (register, 0x40d8, 8) | (const, 0x1, 8) | inferred |
| 381 | 0x751878 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 382 | 0x75187c | *((unique, 0xc000, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51e0, 4) | exact |
| 383 | 0x75187c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 384 | 0x751880 | (register, 0x40c8, 8) = copy((const, 0x1, 8)) | (register, 0x40c8, 8) | (const, 0x1, 8) | inferred |
| 385 | 0x751880 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)... | inferred |
| 386 | 0x751884 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 387 | 0x751884 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 388 | 0x751884 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 389 | 0x751884 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 390 | 0x751884 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 391 | 0x751888 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 392 | 0x751888 | (unique, 0x1000044f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000044f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 393 | 0x751888 | (unique, 0x10000457, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 394 | 0x751888 | (unique, 0x10000875, 8) = (unique, 0x1000086d, 8) + (const, 0x4, 8) | (unique, 0x10000875, 8) | (unique, 0x1000086d, 8), (const, 0x4, 8) | exact |
| 395 | 0x751888 | (unique, 0x1000086d, 8) = cast((unique, 0x10000457, 8)) | (unique, 0x1000086d, 8) | (unique, 0x10000457, 8) | inferred |
| 396 | 0x751888 | (unique, 0xc000, 8) = cast((unique, 0x10000875, 8)) | (unique, 0xc000, 8) | (unique, 0x10000875, 8) | inferred |
| 397 | 0x751890 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 398 | 0x751898 | if ((register, 0x101, 1)) goto (ram, 0x7518c0, 1) |  | (ram, 0x7518c0, 1), (register, 0x101, 1) | inferred |
| 399 | 0x75189c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000087d, 8) | exact |
| 400 | 0x75189c | (unique, 0x10000467, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000467, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 401 | 0x75189c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000467, 8), (const, 0x8, 8) | inferred |
| 402 | 0x75189c | (unique, 0x1000087d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000087d, 8) | (unique, 0xc000, 8) | inferred |
| 403 | 0x7518a0 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 404 | 0x7518a4 | if ((register, 0x101, 1)) goto (ram, 0x7518c0, 1) |  | (ram, 0x7518c0, 1), (register, 0x101, 1) | inferred |
| 405 | 0x7518a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 406 | 0x7518a8 | (unique, 0x10000477, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000477, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 407 | 0x7518a8 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x8, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000477, 8), (const, 0x8, 8) | inferred |
| 408 | 0x7518a8 | (unique, 0x1000088d, 8) = (unique, 0x10000885, 8) + (const, 0x4, 8) | (unique, 0x1000088d, 8) | (unique, 0x10000885, 8), (const, 0x4, 8) | exact |
| 409 | 0x7518a8 | (unique, 0x10000885, 8) = cast((unique, 0x1000047f, 8)) | (unique, 0x10000885, 8) | (unique, 0x1000047f, 8) | inferred |
| 410 | 0x7518a8 | (unique, 0xc000, 8) = cast((unique, 0x1000088d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000088d, 8) | inferred |
| 411 | 0x7518ac | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 412 | 0x7518b0 | if ((register, 0x101, 1)) goto (ram, 0x7518c0, 1) |  | (ram, 0x7518c0, 1), (register, 0x101, 1) | inferred |
| 413 | 0x7518b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000895, 8) | exact |
| 414 | 0x7518b4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 415 | 0x7518b4 | (unique, 0x10000497, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x7518b4 | (unique, 0x10000895, 8) = cast((unique, 0x10000497, 8)) | (unique, 0x10000895, 8) | (unique, 0x10000497, 8) | inferred |
| 417 | 0x7518b8 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 418 | 0x7518bc | if ((register, 0x101, 1)) goto (ram, 0x7518dc, 1) |  | (ram, 0x7518dc, 1), (register, 0x101, 1) | inferred |
| 419 | 0x7518c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 420 | 0x7518c0 | (unique, 0x1000049f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000049f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 421 | 0x7518c0 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000049f, 8), (const, 0x0, 8) | inferred |
| 422 | 0x7518c0 | (unique, 0x100008a5, 8) = (unique, 0x1000089d, 8) + (const, 0x4, 8) | (unique, 0x100008a5, 8) | (unique, 0x1000089d, 8), (const, 0x4, 8) | exact |
| 423 | 0x7518c0 | (unique, 0x1000089d, 8) = cast((unique, 0x100004a7, 8)) | (unique, 0x1000089d, 8) | (unique, 0x100004a7, 8) | inferred |
| 424 | 0x7518c0 | (unique, 0xbc00, 8) = cast((unique, 0x100008a5, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008a5, 8) | inferred |
| 425 | 0x7518c8 | *((unique, 0xef00, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4) | exact |
| 426 | 0x7518c8 | *((unique, 0x100008bd, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x100008bd, 8), (register, 0x5140, 4) | exact |
| 427 | 0x7518c8 | (unique, 0x100004b7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004b7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 428 | 0x7518c8 | (unique, 0x100004bf, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100004b7, 8), (const, 0x0, 8) | inferred |
| 429 | 0x7518c8 | (unique, 0x100008b5, 8) = (unique, 0x100008ad, 8) + (const, 0x4, 8) | (unique, 0x100008b5, 8) | (unique, 0x100008ad, 8), (const, 0x4, 8) | exact |
| 430 | 0x7518c8 | (unique, 0x100004cf, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 431 | 0x7518c8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100004cf, 8), (const, 0x8, 8) | inferred |
| 432 | 0x7518c8 | (unique, 0x100008ad, 8) = cast((unique, 0x100004bf, 8)) | (unique, 0x100008ad, 8) | (unique, 0x100004bf, 8) | inferred |
| 433 | 0x7518c8 | (unique, 0xef00, 8) = cast((unique, 0x100008b5, 8)) | (unique, 0xef00, 8) | (unique, 0x100008b5, 8) | inferred |
| 434 | 0x7518c8 | (unique, 0x100008bd, 8) = cast((unique, 0x282500, 8)) | (unique, 0x100008bd, 8) | (unique, 0x282500, 8) | inferred |
| 435 | 0x7518cc | *((unique, 0xef00, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | exact |
| 436 | 0x7518cc | *((unique, 0x100008d5, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100008d5, 8), (const, 0x3f000000, 4) | exact |
| 437 | 0x7518cc | (unique, 0x100004df, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004df, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 438 | 0x7518cc | (unique, 0x100004e7, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x8, 8)) | (unique, 0x100004e7, 8) | (unique, 0x100004df, 8), (const, 0x8, 8) | inferred |
| 439 | 0x7518cc | (unique, 0x100008cd, 8) = (unique, 0x100008c5, 8) + (const, 0x4, 8) | (unique, 0x100008cd, 8) | (unique, 0x100008c5, 8), (const, 0x4, 8) | exact |
| 440 | 0x7518cc | (unique, 0x282500, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 441 | 0x7518cc | (unique, 0x100004ff, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 442 | 0x7518cc | (unique, 0x100008c5, 8) = cast((unique, 0x100004e7, 8)) | (unique, 0x100008c5, 8) | (unique, 0x100004e7, 8) | inferred |
| 443 | 0x7518cc | (unique, 0xef00, 8) = cast((unique, 0x100008cd, 8)) | (unique, 0xef00, 8) | (unique, 0x100008cd, 8) | inferred |
| 444 | 0x7518cc | (unique, 0x100008d5, 8) = cast((unique, 0x100004ff, 8)) | (unique, 0x100008d5, 8) | (unique, 0x100004ff, 8) | inferred |
| 445 | 0x7518d0 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xd0, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xd0, 1) | inferred |
| 446 | 0x7518d4 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x20, 1) | inferred |
| 447 | 0x7518d8 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 448 | 0x7518d8 | (unique, 0x10000507, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000507, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 449 | 0x7518d8 | (unique, 0x1000050f, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x10000507, 8), (const, 0x0, 8) | inferred |
| 450 | 0x7518d8 | (unique, 0x100008e5, 8) = (unique, 0x100008dd, 8) + (const, 0x4, 8) | (unique, 0x100008e5, 8) | (unique, 0x100008dd, 8), (const, 0x4, 8) | exact |
| 451 | 0x7518d8 | (unique, 0x100008dd, 8) = cast((unique, 0x1000050f, 8)) | (unique, 0x100008dd, 8) | (unique, 0x1000050f, 8) | inferred |
| 452 | 0x7518d8 | (unique, 0xbc00, 8) = cast((unique, 0x100008e5, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008e5, 8) | inferred |
| 453 | 0x7518dc | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)... | inferred |
| 454 | 0x7518dc | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)... | inferred |
| 455 | 0x7518e0 | (register, 0x100, 1) = float_less((register, 0x51a0, 4), (const, 0x40800000, 4)) | (register, 0x100, 1) | (register, 0x51a0, 4), (const, 0x40800000, 4) | inferred |
| 456 | 0x7518e4 | if ((register, 0x100, 1)) goto (ram, 0x751704, 1) |  | (ram, 0x751704, 1), (register, 0x100, 1) | inferred |
| 457 | 0x7518ec | (unique, 0x2400, 1) = int_sless((const, 0x8, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x8, 4), (unique, 0x48f00, 4) | inferred |
| 458 | 0x7518ec | if ((unique, 0x2400, 1)) goto (ram, 0x751704, 1) |  | (ram, 0x751704, 1), (unique, 0x2400, 1) | inferred |
| 459 | 0x7518f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x7518f0 | (unique, 0x1000051f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 461 | 0x7518f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051f, 8), (const, 0x10, 8) | inferred |
| 462 | 0x751900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000052f, 8) | exact |
| 463 | 0x751900 | (unique, 0x1000052f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x751904 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 465 | 0x751904 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 466 | 0x751908 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 467 | 0x75190c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 468 | 0x75190c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 469 | 0x75190c | if ((unique, 0x30c00, 1)) goto (ram, 0x751704, 1) |  | (ram, 0x751704, 1), (unique, 0x30c00, 1) | inferred |
| 470 | 0x751914 | *((unique, 0x100006af, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0x100006af, 8), (register, 0x5160, 4) | exact |
| 471 | 0x751914 | *((unique, 0x282500, 8)) = (register, 0x5180, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5180, 4) | exact |
| 472 | 0x751914 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 473 | 0x751914 | (unique, 0x1000053f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 474 | 0x751914 | (unique, 0x10000547, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000547, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 475 | 0x751914 | (unique, 0x100006af, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x0, 8)) | (unique, 0x100006af, 8) | (unique, 0x1000053f, 8), (const, 0x0, 8) | inferred |
| 476 | 0x751914 | (unique, 0x100006b7, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x0, 8)) | (unique, 0x100006b7, 8) | (unique, 0x10000547, 8), (const, 0x0, 8) | inferred |
| 477 | 0x751914 | (unique, 0x282500, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100006b7, 8), (const, 0x4, 8) | inferred |
| 478 | 0x751918 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 479 | 0x751918 | (unique, 0x10000557, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000557, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 480 | 0x751918 | (unique, 0x100006c7, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x0, 8)) | (unique, 0x100006c7, 8) | (unique, 0x10000557, 8), (const, 0x0, 8) | inferred |
| 481 | 0x751918 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c7, 8), (const, 0x8, 8) | inferred |
| 482 | 0x75191c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 483 | 0x751934 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0xa, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xa, 4), (const,... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x75146c\n0x7514a4"]
    BB1["Block 1\n0x751548\n0x751568"]
    BB2["Block 2\n0x75172c\n0x751758"]
    BB3["Block 3\n0x7514a8\n0x751504"]
    BB4["Block 4\n0x751504\n0x751504"]
    BB5["Block 5\n0x751504\n0x751510"]
    BB6["Block 6\n0x751510\n0x751510"]
    BB7["Block 7\n0x751510\n0x75153c"]
    BB8["Block 8\n0x751540\n0x751758"]
    BB9["Block 9\n0x751570\n0x751584"]
    BB10["Block 10\n0x7516fc\n0x751700"]
    BB11["Block 11\n0x751588\n0x7515d8"]
    BB12["Block 12\n0x75175c\n0x751760"]
    BB13["Block 13\n0x7515dc\n0x7515e0"]
    BB14["Block 14\n0x7515e4\n0x75160c"]
    BB15["Block 15\n0x75160c\n0x75160c"]
    BB16["Block 16\n0x75160c\n0x751618"]
    BB17["Block 17\n0x75161c\n0x75162c"]
    BB18["Block 18\n0x751764\n0x751768"]
    BB19["Block 19\n0x751630\n0x751668"]
    BB20["Block 20\n0x75166c\n0x751684"]
    BB21["Block 21\n0x751688\n0x751690"]
    BB22["Block 22\n0x751694\n0x75169c"]
    BB23["Block 23\n0x7516a0\n0x7516a0"]
    BB24["Block 24\n0x7516a4\n0x7516b0"]
    BB25["Block 25\n0x75176c\n0x75176c"]
    BB26["Block 26\n0x751770\n0x75177c"]
    BB27["Block 27\n0x7517c8\n0x7517c8"]
    BB28["Block 28\n0x75180c\n0x751814"]
    BB29["Block 29\n0x7517cc\n0x7517f4"]
    BB30["Block 30\n0x7517f8\n0x7517fc"]
    BB31["Block 31\n0x751818\n0x75181c"]
    BB32["Block 32\n0x751800\n0x751808"]
    BB33["Block 33\n0x751820\n0x751820"]
    BB34["Block 34\n0x751824\n0x751828"]
    BB35["Block 35\n0x75182c\n0x75184c"]
    BB36["Block 36\n0x751850\n0x751854"]
    BB37["Block 37\n0x75186c\n0x751870"]
    BB38["Block 38\n0x751858\n0x751860"]
    BB39["Block 39\n0x751874\n0x751874"]
    BB40["Block 40\n0x751878\n0x75187c"]
    BB41["Block 41\n0x751780\n0x75179c"]
    BB42["Block 42\n0x7517a0\n0x7517bc"]
    BB43["Block 43\n0x7517bc\n0x7517bc"]
    BB44["Block 44\n0x7517c0\n0x7517c4"]
    BB45["Block 45\n0x7516b4\n0x7516cc"]
    BB46["Block 46\n0x7516cc\n0x7516cc"]
    BB47["Block 47\n0x7516d0\n0x7516d4"]
    BB48["Block 48\n0x751864\n0x751868"]
    BB49["Block 49\n0x7516d8\n0x7516f8"]
    BB50["Block 50\n0x751880\n0x751880"]
    BB51["Block 51\n0x751884\n0x751898"]
    BB52["Block 52\n0x75189c\n0x7518a4"]
    BB53["Block 53\n0x7518a8\n0x7518b0"]
    BB54["Block 54\n0x7518b4\n0x7518bc"]
    BB55["Block 55\n0x7518c0\n0x7518d8"]
    BB56["Block 56\n0x7518dc\n0x7518e4"]
    BB57["Block 57\n0x7518e8\n0x7518ec"]
    BB58["Block 58\n0x7518f0\n0x75190c"]
    BB59["Block 59\n0x75172c\n0x751938"]
    BB60["Block 60\n0x751704\n0x751724"]
    BB61["Block 61\n0x751728\n0x751758"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB61
    BB1 -->|"branch true"| BB59
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB60
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB56
    BB13 -->|"branch false"| BB56
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB51
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB45
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB41
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB51
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB48
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB50
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB50
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB55
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB55
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB60 -->|"fallthrough"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75146c | 0x7514a4 | 0 | 2 |
| 1 | 0x751548 | 0x751568 | 1 | 2 |
| 2 | 0x75172c | 0x751758 | 1 | 0 |
| 3 | 0x7514a8 | 0x751504 | 1 | 2 |
| 4 | 0x751504 | 0x751504 | 1 | 1 |
| 5 | 0x751504 | 0x751510 | 2 | 2 |
| 6 | 0x751510 | 0x751510 | 1 | 1 |
| 7 | 0x751510 | 0x75153c | 2 | 2 |
| 8 | 0x751540 | 0x751758 | 1 | 0 |
| 9 | 0x751570 | 0x751584 | 1 | 2 |
| 10 | 0x7516fc | 0x751700 | 1 | 1 |
| 11 | 0x751588 | 0x7515d8 | 1 | 2 |
| 12 | 0x75175c | 0x751760 | 1 | 1 |
| 13 | 0x7515dc | 0x7515e0 | 1 | 2 |
| 14 | 0x7515e4 | 0x75160c | 1 | 2 |
| 15 | 0x75160c | 0x75160c | 1 | 1 |
| 16 | 0x75160c | 0x751618 | 2 | 2 |
| 17 | 0x75161c | 0x75162c | 1 | 2 |
| 18 | 0x751764 | 0x751768 | 2 | 1 |
| 19 | 0x751630 | 0x751668 | 1 | 2 |
| 20 | 0x75166c | 0x751684 | 1 | 2 |
| 21 | 0x751688 | 0x751690 | 1 | 2 |
| 22 | 0x751694 | 0x75169c | 1 | 1 |
| 23 | 0x7516a0 | 0x7516a0 | 3 | 2 |
| 24 | 0x7516a4 | 0x7516b0 | 1 | 2 |
| 25 | 0x75176c | 0x75176c | 2 | 2 |
| 26 | 0x751770 | 0x75177c | 1 | 2 |
| 27 | 0x7517c8 | 0x7517c8 | 2 | 2 |
| 28 | 0x75180c | 0x751814 | 2 | 1 |
| 29 | 0x7517cc | 0x7517f4 | 1 | 2 |
| 30 | 0x7517f8 | 0x7517fc | 1 | 2 |
| 31 | 0x751818 | 0x75181c | 1 | 1 |
| 32 | 0x751800 | 0x751808 | 1 | 1 |
| 33 | 0x751820 | 0x751820 | 2 | 1 |
| 34 | 0x751824 | 0x751828 | 2 | 2 |
| 35 | 0x75182c | 0x75184c | 1 | 2 |
| 36 | 0x751850 | 0x751854 | 1 | 2 |
| 37 | 0x75186c | 0x751870 | 1 | 1 |
| 38 | 0x751858 | 0x751860 | 1 | 1 |
| 39 | 0x751874 | 0x751874 | 2 | 1 |
| 40 | 0x751878 | 0x75187c | 2 | 1 |
| 41 | 0x751780 | 0x75179c | 1 | 2 |
| 42 | 0x7517a0 | 0x7517bc | 1 | 2 |
| 43 | 0x7517bc | 0x7517bc | 1 | 1 |
| 44 | 0x7517c0 | 0x7517c4 | 2 | 1 |
| 45 | 0x7516b4 | 0x7516cc | 1 | 2 |
| 46 | 0x7516cc | 0x7516cc | 1 | 1 |
| 47 | 0x7516d0 | 0x7516d4 | 2 | 2 |
| 48 | 0x751864 | 0x751868 | 3 | 1 |
| 49 | 0x7516d8 | 0x7516f8 | 1 | 1 |
| 50 | 0x751880 | 0x751880 | 4 | 1 |
| 51 | 0x751884 | 0x751898 | 3 | 2 |
| 52 | 0x75189c | 0x7518a4 | 1 | 2 |
| 53 | 0x7518a8 | 0x7518b0 | 1 | 2 |
| 54 | 0x7518b4 | 0x7518bc | 1 | 2 |
| 55 | 0x7518c0 | 0x7518d8 | 4 | 1 |
| 56 | 0x7518dc | 0x7518e4 | 4 | 2 |
| 57 | 0x7518e8 | 0x7518ec | 1 | 2 |
| 58 | 0x7518f0 | 0x75190c | 1 | 2 |
| 59 | 0x75172c | 0x751938 | 1 | 0 |
| 60 | 0x751704 | 0x751724 | 4 | 1 |
| 61 | 0x751728 | 0x751758 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x75146c\n0x7514a7"]
    BB1["Block 1\n0x7514a8\n0x75153f"]
    BB2["Block 2\n0x751540\n0x751547"]
    BB3["Block 3\n0x751548\n0x75156b"]
    BB4["Block 4\n0x75156c\n0x75156f"]
    BB5["Block 5\n0x751570\n0x751587"]
    BB6["Block 6\n0x751588\n0x7515db"]
    BB7["Block 7\n0x7515dc\n0x7515e3"]
    BB8["Block 8\n0x7515e4\n0x75161b"]
    BB9["Block 9\n0x75161c\n0x75162f"]
    BB10["Block 10\n0x751630\n0x75166b"]
    BB11["Block 11\n0x75166c\n0x751687"]
    BB12["Block 12\n0x751688\n0x751693"]
    BB13["Block 13\n0x751694\n0x75169f"]
    BB14["Block 14\n0x7516a0\n0x7516a3"]
    BB15["Block 15\n0x7516a4\n0x7516b3"]
    BB16["Block 16\n0x7516b4\n0x7516d7"]
    BB17["Block 17\n0x7516d8\n0x7516fb"]
    BB18["Block 18\n0x7516fc\n0x751703"]
    BB19["Block 19\n0x751704\n0x751727"]
    BB20["Block 20\n0x751728\n0x75172b"]
    BB21["Block 21\n0x75172c\n0x75175b"]
    BB22["Block 22\n0x75175c\n0x751763"]
    BB23["Block 23\n0x751764\n0x75176b"]
    BB24["Block 24\n0x75176c\n0x75176f"]
    BB25["Block 25\n0x751770\n0x75177f"]
    BB26["Block 26\n0x751780\n0x75179f"]
    BB27["Block 27\n0x7517a0\n0x7517c7"]
    BB28["Block 28\n0x7517c8\n0x7517cb"]
    BB29["Block 29\n0x7517cc\n0x7517f7"]
    BB30["Block 30\n0x7517f8\n0x7517ff"]
    BB31["Block 31\n0x751800\n0x75180b"]
    BB32["Block 32\n0x75180c\n0x751817"]
    BB33["Block 33\n0x751818\n0x75181f"]
    BB34["Block 34\n0x751820\n0x751823"]
    BB35["Block 35\n0x751824\n0x75182b"]
    BB36["Block 36\n0x75182c\n0x75184f"]
    BB37["Block 37\n0x751850\n0x751857"]
    BB38["Block 38\n0x751858\n0x751863"]
    BB39["Block 39\n0x751864\n0x75186b"]
    BB40["Block 40\n0x75186c\n0x751873"]
    BB41["Block 41\n0x751874\n0x751877"]
    BB42["Block 42\n0x751878\n0x75187f"]
    BB43["Block 43\n0x751880\n0x751883"]
    BB44["Block 44\n0x751884\n0x75189b"]
    BB45["Block 45\n0x75189c\n0x7518a7"]
    BB46["Block 46\n0x7518a8\n0x7518b3"]
    BB47["Block 47\n0x7518b4\n0x7518bf"]
    BB48["Block 48\n0x7518c0\n0x7518db"]
    BB49["Block 49\n0x7518dc\n0x7518e7"]
    BB50["Block 50\n0x7518e8\n0x7518ef"]
    BB51["Block 51\n0x7518f0\n0x75190f"]
    BB52["Block 52\n0x751910\n0x75193b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB21
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB21
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB49
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB32
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB39
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB43
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"UNCONDITIONAL JUMP"| BB49
    BB23 -->|"UNCONDITIONAL JUMP"| BB44
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB39
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB43
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"UNCONDITIONAL JUMP"| BB44
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"UNCONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB19
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB19
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB19
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75146c | 0x7514a7 | 15 |
| 1 | 0x7514a8 | 0x75153f | 38 |
| 2 | 0x751540 | 0x751547 | 2 |
| 3 | 0x751548 | 0x75156b | 9 |
| 4 | 0x75156c | 0x75156f | 1 |
| 5 | 0x751570 | 0x751587 | 6 |
| 6 | 0x751588 | 0x7515db | 21 |
| 7 | 0x7515dc | 0x7515e3 | 2 |
| 8 | 0x7515e4 | 0x75161b | 14 |
| 9 | 0x75161c | 0x75162f | 5 |
| 10 | 0x751630 | 0x75166b | 15 |
| 11 | 0x75166c | 0x751687 | 7 |
| 12 | 0x751688 | 0x751693 | 3 |
| 13 | 0x751694 | 0x75169f | 3 |
| 14 | 0x7516a0 | 0x7516a3 | 1 |
| 15 | 0x7516a4 | 0x7516b3 | 4 |
| 16 | 0x7516b4 | 0x7516d7 | 9 |
| 17 | 0x7516d8 | 0x7516fb | 9 |
| 18 | 0x7516fc | 0x751703 | 2 |
| 19 | 0x751704 | 0x751727 | 9 |
| 20 | 0x751728 | 0x75172b | 1 |
| 21 | 0x75172c | 0x75175b | 12 |
| 22 | 0x75175c | 0x751763 | 2 |
| 23 | 0x751764 | 0x75176b | 2 |
| 24 | 0x75176c | 0x75176f | 1 |
| 25 | 0x751770 | 0x75177f | 4 |
| 26 | 0x751780 | 0x75179f | 8 |
| 27 | 0x7517a0 | 0x7517c7 | 10 |
| 28 | 0x7517c8 | 0x7517cb | 1 |
| 29 | 0x7517cc | 0x7517f7 | 11 |
| 30 | 0x7517f8 | 0x7517ff | 2 |
| 31 | 0x751800 | 0x75180b | 3 |
| 32 | 0x75180c | 0x751817 | 3 |
| 33 | 0x751818 | 0x75181f | 2 |
| 34 | 0x751820 | 0x751823 | 1 |
| 35 | 0x751824 | 0x75182b | 2 |
| 36 | 0x75182c | 0x75184f | 9 |
| 37 | 0x751850 | 0x751857 | 2 |
| 38 | 0x751858 | 0x751863 | 3 |
| 39 | 0x751864 | 0x75186b | 2 |
| 40 | 0x75186c | 0x751873 | 2 |
| 41 | 0x751874 | 0x751877 | 1 |
| 42 | 0x751878 | 0x75187f | 2 |
| 43 | 0x751880 | 0x751883 | 1 |
| 44 | 0x751884 | 0x75189b | 6 |
| 45 | 0x75189c | 0x7518a7 | 3 |
| 46 | 0x7518a8 | 0x7518b3 | 3 |
| 47 | 0x7518b4 | 0x7518bf | 3 |
| 48 | 0x7518c0 | 0x7518db | 7 |
| 49 | 0x7518dc | 0x7518e7 | 3 |
| 50 | 0x7518e8 | 0x7518ef | 2 |
| 51 | 0x7518f0 | 0x75190f | 8 |
| 52 | 0x751910 | 0x75193b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 16 | 17 |
| 16 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 19 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 29 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 35 | 40 |
| 26 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 24 | 45 |
| 45 | 46 |
| 45 | 47 |
| 23 | 48 |
| 47 | 49 |
| 23 | 50 |
| 16 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 51 | 55 |
| 56 | 57 |
| 57 | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkAlongsidePed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x327a60, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000084d, 8) |
| global_write | addr: (unique, 0x10000855, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008fd, 8) |
| global_write | addr: (unique, 0x1000090d, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100008ed |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331520, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331520, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100008bd, 8) |
| global_write | addr: (unique, 0xef00, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetMoveStateFromGoToTask_callee["GetMoveStateFromGoToTask"]
    ControlSubTask -->|"call"| GetMoveStateFromGoToTask_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    operator__callee["operator*"]
    ControlSubTask -->|"call"| operator__callee
    None_callee[""]
    ControlSubTask -->|"call"| None_callee
    None_callee[""]
    ControlSubTask -->|"call"| None_callee
    SetMoveAnimSpeed_callee["SetMoveAnimSpeed"]
    ControlSubTask -->|"call"| SetMoveAnimSpeed_callee
    SetMoveAnimSpeed_callee["SetMoveAnimSpeed"]
    ControlSubTask -->|"call"| SetMoveAnimSpeed_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7514b0` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7514c8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetMoveStateFromGoToTask` | `CPedIntelligence` | `0x327a60` | `0x7514dc` | No | Yes | GetMoveStateFromGoToTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x751560` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75157c` | Yes | No |  |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x7515b8` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x7515cc` | No | Yes | FindActiveTaskByType |
| `operator*` | `—` | `0x3272a0` | `0x7515f0` | No | Yes | operator* |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7516f0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x751794` | No | No |  |
| `SetMoveAnimSpeed` | `CPed` | `0x331520` | `0x7517d8` | No | Yes | SetMoveAnimSpeed |
| `SetMoveAnimSpeed` | `CPed` | `0x331520` | `0x751838` | No | Yes | SetMoveAnimSpeed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x751908` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x75191c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x751934` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883ab8` | — | — | INDIRECTION | No | Yes |
| `0x8feb98` | — | — | DATA | No | Yes |
| `0x93aba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CTaskComplexWalkAlongsidePed::ControlSubTask | CTaskComplexWalkAlongsidePed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkAlongsidePed`

```mermaid
classDiagram
    class CTaskComplexWalkAlongsidePed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexWalkAlongsidePed()
        ~CTaskComplexWalkAlongsidePed()
        CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ab38`
